//## TapeGame+<>c.<>c :: private static <>c() { }
void TapeGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f19bf0;
  if ((bRam0000000008323723 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam0000000008323723 = 1;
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
//## TapeGame+<>c.<>c :: public <>c() { }
void TapeGame+<>c_<>c(void)

{
  return;
}
//## TapeGame+<>c.<CountWays>b__145_0 :: internal int <CountWays>b__145_0(int c) { }
undefined4 TapeGame+<>c_<CountWays>b__145_0(undefined8 param_1,undefined4 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<CountWays>b__145_1 :: internal int <CountWays>b__145_1(int c) { }
undefined4 TapeGame+<>c_<CountWays>b__145_1(undefined8 param_1,undefined4 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<CountWays>b__145_2 :: internal List<List`1<Sq>> <CountWays>b__145_2(Piece q) { }
long TapeGame+<>c_<CountWays>b__145_2(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  
  puVar5 = PTR_DAT_07f21478;
  puVar4 = PTR_DAT_07f21470;
  puVar3 = PTR_DAT_07e67790;
  puVar2 = PTR_DAT_07e67788;
  if ((bRam0000000008323727 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07f21480);
    func_0x0349d694(PTR_DAT_07f21478);
    func_0x0349d694(PTR_DAT_07f21470);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323727 = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04d02684(lVar6,*(undefined8 *)puVar5);
  lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x048c5a58(lVar7,*(undefined8 *)puVar3);
  puVar4 = PTR_DAT_07f21480;
  puVar3 = PTR_DAT_07e6bf10;
  puVar2 = PTR_DAT_07e67a08;
  if (param_2 == 0) {
LAB_07827f94:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  iVar14 = 4;
  do {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = TapeGame+TrayDef_KeyOf(uVar13,0);
    if (lVar7 == 0) goto LAB_07827f94;
    uVar9 = func_0x048c6c54(lVar7,uVar8,*(undefined8 *)puVar2);
    if ((uVar9 & 1) != 0) {
      if (lVar6 == 0) goto LAB_07827f94;
      lVar11 = *(long *)(lVar6 + 0x10);
      lVar12 = *(long *)puVar4;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_07827f94;
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
        *puVar10 = uVar13;
        func_0x0349d638(puVar10,uVar13);
      }
      else {
        func_0x04d02eec(lVar6,uVar13,
                        *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = TapeGame+TrayDef_Rot(uVar13,0);
    iVar14 = iVar14 + -1;
    if (iVar14 == 0) {
      return lVar6;
    }
  } while( true );
}
//## TapeGame+<>c.<CountWays>b__145_3 :: internal string <CountWays>b__145_3(TrayDef p) { }
long TapeGame+<>c_<CountWays>b__145_3(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if ((bRam0000000008323728 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e66d08);
    bRam0000000008323728 = 1;
  }
  puVar2 = PTR_DAT_07e66d08;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar7 = *(long *)(param_2 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = TapeGame+TrayDef_ShapeOf(param_2,0);
  lVar5 = TapeGame+TrayDef_KeyOf(uVar4,0);
  lVar6 = *(long *)puVar2;
  if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) == 0)) {
    lVar7 = lVar6;
  }
  else {
    if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10) != 0)) {
      if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) {
        lVar3 = func_0x034b4760(*(int *)(lVar6 + 0x10) + *(int *)(lVar7 + 0x10) +
                                *(int *)(lVar5 + 0x10),lVar6,lVar5,0);
        String+ProbabilisticMap_FillStringChecked(lVar3,0,lVar7);
        String+ProbabilisticMap_FillStringChecked(lVar3,*(undefined4 *)(lVar7 + 0x10),lVar6);
        String+ProbabilisticMap_FillStringChecked(lVar3,*(int *)(lVar6 + 0x10) + *(int *)(lVar7 + 0x10),lVar5);
        return lVar3;
      }
      goto code_r0x065cca30;
    }
  }
  lVar6 = lVar5;
code_r0x065cca30:
  if ((lVar7 == 0) || (iVar1 = *(int *)(lVar7 + 0x10), iVar1 == 0)) {
    if ((lVar6 == 0) || (*(int *)(lVar6 + 0x10) == 0)) {
      lVar6 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
  }
  else {
    if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10) != 0)) {
      lVar5 = func_0x034b4760(*(int *)(lVar6 + 0x10) + iVar1,lVar6,lVar5,0);
      String+ProbabilisticMap_FillStringChecked(lVar5,0,lVar7);
      String+ProbabilisticMap_FillStringChecked(lVar5,iVar1,lVar6);
      return lVar5;
    }
    lVar6 = lVar7;
  }
  return lVar6;
}
//## TapeGame+<>c.<CountWays>b__145_6 :: internal string <CountWays>b__145_6(string x) { }
undefined8 TapeGame+<>c_<CountWays>b__145_6(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<CountWays>b__145_8 :: internal int <CountWays>b__145_8(ValueTuple<Int32, Boolean> z) { }
undefined8 TapeGame+<>c_<CountWays>b__145_8(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<CountWays>b__145_9 :: internal string <CountWays>b__145_9(ValueTuple<Int32, Boolean> z) { }
void TapeGame+<>c_<CountWays>b__145_9(undefined8 param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uStack_28;
  
  puVar2 = PTR_DAT_07e8b6b0;
  puVar1 = (undefined8 *)PTR_DAT_07e63b58;
  uStack_28 = param_2;
  if ((bRam0000000008323729 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e8b6b0);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323729 = 1;
  }
  uVar3 = Int32+int_ToString(&uStack_28,0);
  if ((uStack_28 & 0x100000000) != 0) {
    puVar1 = (undefined8 *)puVar2;
  }
  String+ProbabilisticMap_Concat(uVar3,*puVar1,0);
  return;
}
//## TapeGame+<>c.<Draw>b__149_2 :: internal int <Draw>b__149_2(Sq c) { }
undefined8 TapeGame+<>c_<Draw>b__149_2(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  return param_3;
}
//## TapeGame+<>c.<Draw>b__149_3 :: internal Cell <Draw>b__149_3(Sq c) { }
undefined8 TapeGame+<>c_<Draw>b__149_3(undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined1 auStack_a0 [128];
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam000000000832372a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam000000000832372a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Cell_Cell(auStack_a0 + 0x98,param_2 & 0xffffffff,param_2 >> 0x20,0);
  return 0;
}
//## TapeGame+<>c.<FromPuzzle>b__126_1 :: internal IEnumerable<Int32> <FromPuzzle>b__126_1(Cell c) { }
void TapeGame+<>c_<FromPuzzle>b__126_1(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e65210;
  if ((bRam0000000008323725 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    bRam0000000008323725 = 1;
  }
  lVar2 = func_0x0349d784(*(undefined8 *)puVar1,2);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(int *)(lVar2 + 0x18) == 0) ||
     (*(int *)(lVar2 + 0x20) = (int)param_2, *(int *)(lVar2 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  *(int *)(lVar2 + 0x24) = (int)((ulong)param_2 >> 0x20);
  return;
}
//## TapeGame+<>c.<KeyOf>b__3_0 :: internal string <KeyOf>b__3_0(Sq c) { }
void TapeGame+<>c_<KeyOf>b__3_0(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uint uStack_24;
  
  puVar2 = PTR_DAT_07e63fe8;
  uStack_40 = param_2;
  uStack_38 = param_3;
  if ((bRam0000000008323724 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e661c8);
    bRam0000000008323724 = 1;
  }
  uStack_24 = 0;
  lVar3 = func_0x0349d784(*(undefined8 *)puVar2,5);
  uVar4 = Int32+int_ToString(&uStack_40,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar3 + 0x18) != 0) {
    puVar5 = (undefined8 *)(lVar3 + 0x20);
    *puVar5 = uVar4;
    func_0x0349d638(puVar5,uVar4);
    puVar2 = PTR_DAT_07e661c8;
    if ((*(uint *)(lVar3 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)PTR_DAT_07e661c8;
      func_0x0349d638((undefined8 *)(lVar3 + 0x28));
      uVar4 = Int32+int_ToString((ulong)&uStack_40 | 4,0);
      if (2 < *(uint *)(lVar3 + 0x18)) {
        *(undefined8 *)(lVar3 + 0x30) = uVar4;
        func_0x0349d638((undefined8 *)(lVar3 + 0x30),uVar4);
        if ((*(uint *)(lVar3 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)puVar2;
          func_0x0349d638((undefined8 *)(lVar3 + 0x38));
          uStack_24 = uStack_38._4_1_ & 1;
          uVar1 = 4;
          if ((uStack_38 & 0x100000000) != 0) {
            uVar1 = uStack_24 << 2;
          }
          uVar4 = Int32+int_ToString(&uStack_24,0);
          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
            *(undefined8 *)(lVar3 + (ulong)uVar1 * 8 + 0x20) = uVar4;
            func_0x0349d638(puVar5 + uVar1);
            String+ProbabilisticMap_Concat(lVar3,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## TapeGame+<>c.<LessonsStart>b__115_0 :: internal string <LessonsStart>b__115_0(string w) { }
void TapeGame+<>c_<LessonsStart>b__115_0(undefined8 param_1,long param_2)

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
//## TapeGame+<>c.<LessonSteps>b__120_0 :: internal bool <LessonSteps>b__120_0(Step y) { }
bool TapeGame+<>c_<LessonSteps>b__120_0(undefined8 param_1,short param_2)

{
  return param_2 == 0x75;
}
//## TapeGame+<>c.<MoveOf>b__138_0 :: internal bool <MoveOf>b__138_0(Step x) { }
bool TapeGame+<>c_<MoveOf>b__138_0(undefined8 param_1,short param_2)

{
  return param_2 == 100;
}
//## TapeGame+<>c.<NextLesson>b__116_0 :: internal bool <NextLesson>b__116_0(SolDef y) { }
bool TapeGame+<>c_<NextLesson>b__116_0(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(param_2 + 0x20) == 0) {
    return false;
  }
  return *(int *)(*(long *)(param_2 + 0x20) + 0x18) != 0;
}
//## TapeGame+<>c.<Norm>b__2_0 :: internal int <Norm>b__2_0(Sq c) { }
undefined8 TapeGame+<>c_<Norm>b__2_0(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<Norm>b__2_1 :: internal int <Norm>b__2_1(Sq c) { }
ulong TapeGame+<>c_<Norm>b__2_1(undefined8 param_1,ulong param_2)

{
  return param_2 >> 0x20;
}
//## TapeGame+<>c.<Norm>b__2_3 :: internal int <Norm>b__2_3(Sq c) { }
ulong TapeGame+<>c_<Norm>b__2_3(undefined8 param_1,ulong param_2)

{
  return param_2 >> 0x20;
}
//## TapeGame+<>c.<Norm>b__2_4 :: internal int <Norm>b__2_4(Sq c) { }
undefined8 TapeGame+<>c_<Norm>b__2_4(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<Rot>b__4_0 :: internal Sq <Rot>b__4_0(Sq c) { }
undefined1  [16] TapeGame+<>c_<Rot>b__4_0(undefined8 param_1,long param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = (ulong)(uint)-(int)((ulong)param_2 >> 0x20) | param_2 << 0x20;
  auVar1._8_8_ = param_3 & 0x1ffffffff;
  return auVar1;
}
//## TapeGame+<>c.<RotCells>b__164_0 :: internal Cell <RotCells>b__164_0(Cell c) { }
undefined8 TapeGame+<>c_<RotCells>b__164_0(undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined1 auStack_a0 [128];
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam000000000832372b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam000000000832372b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Cell_Cell(auStack_a0 + 0x98,-(int)(param_2 >> 0x20),param_2 & 0xffffffff,0);
  return 0;
}
//## TapeGame+<>c.<RotCells>b__164_1 :: internal int <RotCells>b__164_1(Cell c) { }
undefined8 TapeGame+<>c_<RotCells>b__164_1(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<RotCells>b__164_2 :: internal int <RotCells>b__164_2(Cell c) { }
ulong TapeGame+<>c_<RotCells>b__164_2(undefined8 param_1,ulong param_2)

{
  return param_2 >> 0x20;
}
//## TapeGame+<>c.<ShapeSize>b__166_0 :: internal int <ShapeSize>b__166_0(Cell c) { }
undefined8 TapeGame+<>c_<ShapeSize>b__166_0(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<ShapeSize>b__166_1 :: internal int <ShapeSize>b__166_1(Cell c) { }
ulong TapeGame+<>c_<ShapeSize>b__166_1(undefined8 param_1,ulong param_2)

{
  return param_2 >> 0x20;
}
//## TapeGame+<>c.<Sim>b__134_0 :: internal SimPiece <Sim>b__134_0(Piece q) { }
long TapeGame+<>c_<Sim>b__134_0(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_07f21468;
  if ((bRam0000000008323726 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21468);
    bRam0000000008323726 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar2,0);
  if ((param_2 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(param_2 + 0x18);
  func_0x0349d638();
  uVar3 = *(undefined8 *)(param_2 + 0x28);
  *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(param_2 + 0x30);
  *(undefined8 *)(lVar2 + 0x18) = uVar3;
  *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  return lVar2;
}
//## TapeGame+<>c.<Size>b__5_0 :: internal int <Size>b__5_0(Sq c) { }
undefined8 TapeGame+<>c_<Size>b__5_0(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}
//## TapeGame+<>c.<Size>b__5_1 :: internal int <Size>b__5_1(Sq c) { }
ulong TapeGame+<>c_<Size>b__5_1(undefined8 param_1,ulong param_2)

{
  return param_2 >> 0x20;
}
//## TapeGame+<>c.<TapeLevel>b__170_3 :: internal double <TapeLevel>b__170_3(ValueTuple<ShapeDef, Double> o) { }
undefined1  [16] TapeGame+<>c_<TapeLevel>b__170_3(undefined8 param_1,long param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_2 + 0x18);
  auVar1._8_8_ = 0;
  return auVar1;
}
//## TapeGame+<>c.<TapeLevel>b__170_4 :: internal ShapeDef <TapeLevel>b__170_4(ValueTuple<ShapeDef, Double> o) { }
void TapeGame+<>c_<TapeLevel>b__170_4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *param_3;
  uVar1 = param_3[2];
  param_1[1] = param_3[1];
  *param_1 = uVar2;
  param_1[2] = uVar1;
  return;
}
//## TapeGame+<>c.<TapeSolvable>b__171_0 :: internal List<List`1<Cell>> <TapeSolvable>b__171_0(TapePiece p) { }
undefined8 TapeGame+<>c_<TapeSolvable>b__171_0(undefined8 param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar1 = PTR_DAT_07f21488;
  if ((bRam000000000832372c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21490);
    func_0x0349d694(PTR_DAT_07f1afc0);
    func_0x0349d694(PTR_DAT_07f21498);
    func_0x0349d694(PTR_DAT_07f214a0);
    func_0x0349d694(PTR_DAT_07f21488);
    bRam000000000832372c = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar5,0);
  puVar4 = PTR_DAT_07f214a0;
  puVar3 = PTR_DAT_07f21498;
  puVar2 = PTR_DAT_07f21490;
  puVar1 = PTR_DAT_07f1afc0;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar9 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  *(undefined8 *)(lVar5 + 0x18) = param_2[1];
  *(undefined8 *)(lVar5 + 0x10) = uVar9;
  *(undefined8 *)(lVar5 + 0x28) = uVar7;
  *(undefined8 *)(lVar5 + 0x20) = uVar6;
  func_0x0349d638(lVar5 + 0x18,0);
  uVar6 = Enumerable+WhereSelectListIterator_Range(0,4,0);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x0482e0c4(uVar7,lVar5,*(undefined8 *)puVar4,0);
  lVar5 = func_0x04478990(uVar6,uVar7,*(undefined8 *)puVar2);
  lVar8 = *(long *)puVar1;
  if (*(long *)(lVar8 + 0x38) == 0) {
    func_0x034d6de8(lVar8);
  }
  if (lVar5 == 0) {
    uVar6 = func_0x0349d6a8(&DAT_080f4a20);
    uVar6 = Error_ArgumentNull(uVar6,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar6,lVar8);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar8 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar6 = func_0x0349d930();
  func_0x04d027c0(uVar6,lVar5,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x10));
  return uVar6;
}
//## TapeGame+<>c.<Teach>b__137_1 :: internal bool <Teach>b__137_1(Step y) { }
bool TapeGame+<>c_<Teach>b__137_1(undefined8 param_1,short param_2)

{
  return param_2 == 0x75;
}
//## TapeGame+<>c.<Teach>b__137_2 :: internal bool <Teach>b__137_2(Step y) { }
bool TapeGame+<>c_<Teach>b__137_2(undefined8 param_1,short param_2)

{
  return param_2 == 100;
}
//## TapeGame+<>c.<Teach>b__137_3 :: internal bool <Teach>b__137_3(Step y) { }
bool TapeGame+<>c_<Teach>b__137_3(undefined8 param_1,short param_2)

{
  return param_2 == 0x75;
}
//## TapeGame+<>c.<Teach>b__137_4 :: internal bool <Teach>b__137_4(Step y) { }
bool TapeGame+<>c_<Teach>b__137_4(undefined8 param_1,short param_2)

{
  return param_2 == 0x6d;
}
//## TapeGame+<>c.<VerifyBoards>b__144_0 :: internal int <VerifyBoards>b__144_0(BotStep st) { }
undefined4 TapeGame+<>c_<VerifyBoards>b__144_0(undefined8 param_1,undefined4 *param_2)

{
  return *param_2;
}
//## TapeGame+<>c__DisplayClass107_0.<>c__DisplayClass107_0 :: public <>c__DisplayClass107_0() { }
void TapeGame+<>c__DisplayClass107_0_<>c__DisplayClass107_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass107_0.<HitPiece>b__0 :: internal bool <HitPiece>b__0(int i) { }
undefined1 TapeGame+<>c__DisplayClass107_0_<HitPiece>b__0(long param_1,undefined4 param_2)

{
  long lVar1;
  
  if ((bRam000000000832372d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19e38);
    bRam000000000832372d = 1;
  }
  if (((*(long *)(param_1 + 0x10) == 0) ||
      (lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 0x60), lVar1 == 0)) ||
     (lVar1 = func_0x04d02c1c(lVar1,param_2,*(undefined8 *)PTR_DAT_07f19e28), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(lVar1 + 0x28);
}
//## TapeGame+<>c__DisplayClass107_0.<HitPiece>b__1 :: internal int <HitPiece>b__1(int i) { }
undefined4 TapeGame+<>c__DisplayClass107_0_<HitPiece>b__1(long param_1,undefined4 param_2)

{
  long lVar1;
  
  if ((bRam000000000832372e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    bRam000000000832372e = 1;
  }
  if (((*(long *)(param_1 + 0x10) == 0) ||
      (lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 0x60), lVar1 == 0)) ||
     (lVar1 = func_0x04d02c1c(lVar1,param_2,*(undefined8 *)PTR_DAT_07f19e28), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(lVar1 + 0x54);
}
//## TapeGame+<>c__DisplayClass107_1.<>c__DisplayClass107_1 :: public <>c__DisplayClass107_1() { }
void TapeGame+<>c__DisplayClass107_1_<>c__DisplayClass107_1(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass107_1.<HitPiece>b__2 :: internal bool <HitPiece>b__2(Sq c) { }
bool TapeGame+<>c__DisplayClass107_1_<HitPiece>b__2(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  int extraout_var;
  int extraout_var_00;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam000000000832372f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e40);
    bRam000000000832372f = 1;
  }
  puVar1 = PTR_DAT_07f19e40;
  lVar3 = *(long *)(param_1 + 0x18);
  if (((lVar3 != 0) && (*(long *)(lVar3 + 0x10) != 0)) && (*(long *)(param_1 + 0x10) != 0)) {
    fVar5 = *(float *)(lVar3 + 0x18);
    fVar6 = *(float *)(*(long *)(lVar3 + 0x10) + 0x38);
    iVar2 = func_0x05096924(*(long *)(param_1 + 0x10) + 0x28,*(undefined8 *)PTR_DAT_07f19e40);
    lVar3 = *(long *)(param_1 + 0x18);
    if ((lVar3 != 0) && (lVar4 = *(long *)(lVar3 + 0x10), lVar4 != 0)) {
      if (fVar5 < fVar6 + *(float *)(lVar4 + 0x34) * (float)(iVar2 + (int)param_2)) {
        return false;
      }
      if (*(long *)(param_1 + 0x10) != 0) {
        fVar5 = *(float *)(lVar3 + 0x18);
        fVar6 = *(float *)(lVar4 + 0x38);
        iVar2 = func_0x05096924(*(long *)(param_1 + 0x10) + 0x28,*(undefined8 *)puVar1);
        lVar3 = *(long *)(param_1 + 0x18);
        if ((lVar3 != 0) && (lVar4 = *(long *)(lVar3 + 0x10), lVar4 != 0)) {
          if (fVar6 + *(float *)(lVar4 + 0x34) * (float)((int)param_2 + iVar2 + 1) <= fVar5) {
            return false;
          }
          if (*(long *)(param_1 + 0x10) != 0) {
            fVar5 = *(float *)(lVar3 + 0x1c);
            fVar6 = *(float *)(lVar4 + 0x3c);
            func_0x05096924(*(long *)(param_1 + 0x10) + 0x28,*(undefined8 *)puVar1);
            lVar3 = *(long *)(param_1 + 0x18);
            if ((lVar3 != 0) && (lVar4 = *(long *)(lVar3 + 0x10), lVar4 != 0)) {
              iVar2 = (int)((ulong)param_2 >> 0x20);
              if (fVar5 < fVar6 + *(float *)(lVar4 + 0x34) * (float)(extraout_var + iVar2)) {
                return false;
              }
              if (*(long *)(param_1 + 0x10) != 0) {
                fVar5 = *(float *)(lVar3 + 0x1c);
                fVar6 = *(float *)(lVar4 + 0x3c);
                func_0x05096924(*(long *)(param_1 + 0x10) + 0x28,*(undefined8 *)puVar1);
                if ((*(long *)(param_1 + 0x18) != 0) &&
                   (lVar3 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar3 != 0)) {
                  return fVar5 < fVar6 + *(float *)(lVar3 + 0x34) *
                                         (float)(iVar2 + extraout_var_00 + 1);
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
//## TapeGame+<>c__DisplayClass107_2.<>c__DisplayClass107_2 :: public <>c__DisplayClass107_2() { }
void TapeGame+<>c__DisplayClass107_2_<>c__DisplayClass107_2(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass107_2.<HitPiece>b__3 :: internal bool <HitPiece>b__3(Sq c) { }
bool TapeGame+<>c__DisplayClass107_2_<HitPiece>b__3(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = (int)((ulong)param_2 >> 0x20);
  lVar2 = *(long *)(param_1 + 0x20);
  if ((lVar2 == 0) || (lVar3 = *(long *)(param_1 + 0x10), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar5 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x1c);
  if (((*(float *)(lVar3 + 0x40) + fVar5 * (float)(int)param_2) - fVar4 <= *(float *)(lVar2 + 0x18))
     && (*(float *)(lVar2 + 0x18) <
         fVar4 + *(float *)(lVar3 + 0x40) + fVar5 * (float)((int)param_2 + 1))) {
    if ((fVar5 * (float)iVar1 + *(float *)(lVar3 + 0x44)) - fVar4 <= *(float *)(lVar2 + 0x1c)) {
      return *(float *)(lVar2 + 0x1c) <
             fVar4 + fVar5 * (float)(iVar1 + 1) + *(float *)(lVar3 + 0x44);
    }
  }
  return false;
}
//## TapeGame+<>c__DisplayClass109_0.<>c__DisplayClass109_0 :: public <>c__DisplayClass109_0() { }
void TapeGame+<>c__DisplayClass109_0_<>c__DisplayClass109_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass109_0.<SolShape>b__0 :: internal Sq <SolShape>b__0(int c) { }
undefined1  [16] TapeGame+<>c__DisplayClass109_0_<SolShape>b__0(long param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  if ((bRam0000000008323730 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68e90);
    bRam0000000008323730 = 1;
  }
  if ((*(long *)(param_1 + 0x10) == 0) || (*(long *)(param_1 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x2c);
  uVar4 = func_0x044592f8(*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x20),param_2,
                          *(undefined8 *)PTR_DAT_07e68e90);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = param_2 / iVar2;
  }
  uVar1 = 0x100000000;
  if ((uVar4 & 1) == 0) {
    uVar1 = 0;
  }
  auVar5._4_4_ = iVar3;
  auVar5._0_4_ = param_2 - iVar3 * iVar2;
  auVar5._8_8_ = uVar1;
  return auVar5;
}
//## TapeGame+<>c__DisplayClass116_0.<>c__DisplayClass116_0 :: public <>c__DisplayClass116_0() { }
void TapeGame+<>c__DisplayClass116_0_<>c__DisplayClass116_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass116_0.<NextLesson>b__1 :: internal bool <NextLesson>b__1(SolDef y) { }
ulong TapeGame+<>c__DisplayClass116_0_<NextLesson>b__1(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long **pplVar12;
  ulong uVar13;
  int *piVar14;
  undefined1 auVar15 [12];
  long lStack_50;
  long **pplStack_48;
  long *plStack_38;
  
  if ((bRam0000000008323731 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68e90);
    bRam0000000008323731 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar8 = *(long **)(param_2 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  lVar9 = *(long *)PTR_DAT_07e68e90;
  lVar10 = *(long *)(lVar9 + 0x38);
  if (lVar10 == 0) {
    func_0x034d6de8(lVar9);
    lVar10 = *(long *)(lVar9 + 0x38);
  }
  lVar10 = *(long *)(lVar10 + 8);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c(lVar10);
  }
  plVar5 = (long *)func_0x0349d818(plVar8,lVar10);
  if (plVar5 == (long *)0x0) {
    lVar9 = *(long *)(*(long *)(lVar9 + 0x38) + 0x20);
    if (*(long *)(lVar9 + 0x38) == 0) {
      func_0x0349d694(&DAT_0803f090,uVar1);
      func_0x0349d694(&DAT_0803f158);
      if (*(long *)(lVar9 + 0x38) == 0) {
        func_0x034d6de8(lVar9);
      }
    }
    plStack_38 = (long *)0x0;
    plVar5 = (long *)func_0x0403420c(*(undefined8 *)(*(long *)(lVar9 + 0x38) + 8));
    if (plVar8 == (long *)0x0) {
      uVar7 = func_0x0349d6a8(&DAT_080f4a20);
      uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar7,lVar9);
    }
    lVar10 = *(long *)(*(long *)(lVar9 + 0x38) + 0x20);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c(lVar10);
    }
    lVar11 = *plVar8;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == lVar10) {
          puVar6 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
          goto code_r0x04459d14;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar6 = (undefined8 *)func_0x034d70c8(plVar8,lVar10,0);
code_r0x04459d14:
    plStack_38 = (long *)(*(code *)*puVar6)(plVar8,puVar6[1]);
    puVar2 = PTR_DAT_07e63b20;
    pplStack_48 = &plStack_38;
    lStack_50 = 0;
    do {
      plVar8 = plStack_38;
      if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar10 = *plStack_38;
      uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
            goto code_r0x04459d88;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plStack_38,*(long *)puVar2,0);
code_r0x04459d88:
      uVar3 = (*(code *)*puVar6)(plVar8,puVar6[1]);
      plVar8 = plStack_38;
      if ((uVar3 & 1) == 0) {
        uVar3 = 0;
        break;
      }
      if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar10 = *(long *)(*(long *)(lVar9 + 0x38) + 0x30);
      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = func_0x034d6d8c(lVar10);
      }
      lVar11 = *plVar8;
      uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar10) {
            puVar6 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
            goto code_r0x04459e0c;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plVar8,lVar10,0);
code_r0x04459e0c:
      uVar4 = (*(code *)*puVar6)(plVar8,puVar6[1]);
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar10 = **(long **)(lVar9 + 0x38);
      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = func_0x034d6d8c(lVar10);
      }
      lVar11 = *plVar5;
      uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar10) {
            puVar6 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
            goto code_r0x04459e88;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plVar5,lVar10,0);
code_r0x04459e88:
      uVar13 = (*(code *)*puVar6)(plVar5,uVar4,uVar1,puVar6[1]);
    } while ((uVar13 & 1) == 0);
    lVar9 = 0;
    pplVar12 = &plStack_38;
    do {
      plVar8 = *pplVar12;
      if (plVar8 != (long *)0x0) {
        lVar10 = *plVar8;
        uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
              puVar6 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
              goto code_r0x04459f10;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar6 = (undefined8 *)func_0x034d70c8(plVar8,*(long *)PTR_DAT_07e63a40,0);
code_r0x04459f10:
        (*(code *)*puVar6)(plVar8,puVar6[1]);
      }
      if (lVar9 == 0) {
        return (ulong)(uVar3 & 1);
      }
      auVar15 = func_0x0349d938(lVar9);
      if (auVar15._8_4_ != 1) {
        func_0x0304459c(&lStack_50);
        func_0x035bfffc(auVar15._0_8_);
                    /* WARNING: Subroutine does not return */
        FUN_03044590();
      }
      plVar8 = (long *)func_0x07a3c2e0(auVar15._0_8_);
      lVar9 = *plVar8;
      lStack_50 = lVar9;
      func_0x07a3c2f0();
      uVar3 = 0;
      pplVar12 = pplStack_48;
    } while( true );
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 0x38) + 8);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = func_0x034d6d8c(lVar9);
  }
  lVar10 = *plVar5;
  uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == lVar9) {
        puVar6 = (undefined8 *)(lVar10 + (long)(*piVar14 + 4) * 0x10 + 0x138);
        goto code_r0x044593dc;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar6 = (undefined8 *)func_0x034d70c8(plVar5,lVar9,4);
code_r0x044593dc:
                    /* WARNING: Could not recover jumptable at 0x044593f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar13 = (*(code *)*puVar6)(plVar5,uVar1,puVar6[1]);
  return uVar13;
}
//## TapeGame+<>c__DisplayClass120_0.<>c__DisplayClass120_0 :: public <>c__DisplayClass120_0() { }
void TapeGame+<>c__DisplayClass120_0_<>c__DisplayClass120_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass120_0.<LessonSteps>b__2 :: internal bool <LessonSteps>b__2(ValueTuple<Int32, Boolean> c) { }
undefined8 TapeGame+<>c__DisplayClass120_0_<LessonSteps>b__2(long param_1,undefined4 param_2)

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
  
  if ((bRam0000000008323732 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    bRam0000000008323732 = 1;
  }
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)PTR_DAT_07e68518;
  if (*(long *)(lVar7 + 0x10) != 0) {
    iVar4 = func_0x048ba320(lVar7,param_2,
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
          uVar13 = (*(code *)*puVar5)(plVar15,uVar2,param_2,puVar5[1]);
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
//## TapeGame+<>c__DisplayClass120_1.<>c__DisplayClass120_1 :: public <>c__DisplayClass120_1() { }
void TapeGame+<>c__DisplayClass120_1_<>c__DisplayClass120_1(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass120_1.<LessonSteps>b__1 :: internal bool <LessonSteps>b__1(SolDef y) { }
bool TapeGame+<>c__DisplayClass120_1_<LessonSteps>b__1(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x10);
}
//## TapeGame+<>c__DisplayClass125_0.<>c__DisplayClass125_0 :: public <>c__DisplayClass125_0() { }
void TapeGame+<>c__DisplayClass125_0_<>c__DisplayClass125_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass125_0.<Setup>b__0 :: internal bool <Setup>b__0(int i) { }
bool TapeGame+<>c__DisplayClass125_0_<Setup>b__0(long param_1,uint param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam0000000008323733 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323733 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar2 = *(long *)(lVar2 + (long)(int)param_2 * 8 + 0x20);
    if ((lVar2 != 0) && (*(long *)(param_1 + 0x10) != 0)) {
      return *(int *)(lVar2 + 0x10) == *(int *)(*(long *)(param_1 + 0x10) + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass125_0.<Setup>b__1 :: internal Piece <Setup>b__1(TrayDef p, int i) { }
long TapeGame+<>c__DisplayClass125_0_<Setup>b__1(long param_1,long param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07f214a8;
  if ((bRam0000000008323734 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d10);
    func_0x0349d694(PTR_DAT_07f214a8);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323734 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar3,0);
  puVar1 = PTR_DAT_07e6bf10;
  if ((param_2 != 0) && (lVar3 != 0)) {
    *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    func_0x0349d638();
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = TapeGame+TrayDef_ShapeOf(param_2,0);
    *(undefined8 *)(lVar3 + 0x18) = uVar4;
    func_0x0349d638();
    if (*(long *)(param_1 + 0x18) != 0) {
      uVar2 = func_0x04cc1500(*(long *)(param_1 + 0x18),param_3,*(undefined8 *)PTR_DAT_07f19d10);
      *(undefined4 *)(lVar3 + 0x20) = uVar2;
      *(undefined4 *)(lVar3 + 0x24) = param_3;
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass126_0.<>c__DisplayClass126_0 :: public <>c__DisplayClass126_0() { }
void TapeGame+<>c__DisplayClass126_0_<>c__DisplayClass126_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass126_1.<>c__DisplayClass126_1 :: public <>c__DisplayClass126_1() { }
void TapeGame+<>c__DisplayClass126_1_<>c__DisplayClass126_1(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass126_1.<FromPuzzle>b__0 :: internal int <FromPuzzle>b__0(Cell c) { }
int TapeGame+<>c__DisplayClass126_1_<FromPuzzle>b__0(long param_1,undefined8 param_2)

{
  if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_1 + 0x20) + (int)param_2 +
         *(int *)(*(long *)(param_1 + 0x30) + 0x10) *
         (*(int *)(param_1 + 0x24) + (int)((ulong)param_2 >> 0x20));
}
//## TapeGame+<>c__DisplayClass135_0.<>c__DisplayClass135_0 :: public <>c__DisplayClass135_0() { }
void TapeGame+<>c__DisplayClass135_0_<>c__DisplayClass135_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass135_0.<StepsFor>b__0 :: internal float <StepsFor>b__0(Sq c) { }
float TapeGame+<>c__DisplayClass135_0_<StepsFor>b__0(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = NEON_scvtf(param_2,4);
  return ABS(((float)*(undefined8 *)(param_1 + 0x10) +
             ((float)uVar1 + 0.5) * *(float *)(param_1 + 0x18)) -
             (float)*(undefined8 *)(param_1 + 0x1c)) +
         ABS(((float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20) +
             ((float)((ulong)uVar1 >> 0x20) + 0.5) * *(float *)(param_1 + 0x18)) -
             (float)((ulong)*(undefined8 *)(param_1 + 0x1c) >> 0x20));
}
//## TapeGame+<>c__DisplayClass137_0.<>c__DisplayClass137_0 :: public <>c__DisplayClass137_0() { }
void TapeGame+<>c__DisplayClass137_0_<>c__DisplayClass137_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass137_0.<Teach>b__0 :: internal bool <Teach>b__0(SolDef y) { }
bool TapeGame+<>c__DisplayClass137_0_<Teach>b__0(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x10);
}
//## TapeGame+<>c__DisplayClass142_0.<>c__DisplayClass142_0 :: public <>c__DisplayClass142_0() { }
void TapeGame+<>c__DisplayClass142_0_<>c__DisplayClass142_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass142_0.<DemoStart>b__0 :: internal bool <DemoStart>b__0(SolDef y) { }
bool TapeGame+<>c__DisplayClass142_0_<DemoStart>b__0(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x10);
}
//## TapeGame+<>c__DisplayClass145_0.<>c__DisplayClass145_0 :: public <>c__DisplayClass145_0() { }
void TapeGame+<>c__DisplayClass145_0_<>c__DisplayClass145_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass145_0.<CountWays>b__5 :: internal bool <CountWays>b__5(int x) { }
bool TapeGame+<>c__DisplayClass145_0_<CountWays>b__5(long param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((bRam0000000008323736 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea85a8);
    bRam0000000008323736 = 1;
  }
  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar1 = func_0x05e5e66c(*(long *)(param_1 + 0x28),param_2,*(undefined8 *)PTR_DAT_07ea85a8);
  return 0 < iVar1;
}
//## TapeGame+<>c__DisplayClass145_0.<CountWays>b__7 :: internal bool <CountWays>b__7(ValueTuple<Int32, Boolean> z) { }
uint TapeGame+<>c__DisplayClass145_0_<CountWays>b__7(long param_1,ulong param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  if ((bRam0000000008323737 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea85a8);
    func_0x0349d694(PTR_DAT_07e68518);
    bRam0000000008323737 = 1;
  }
  puVar1 = PTR_DAT_07e68518;
  if ((*(long *)(param_1 + 0x38) == 0) ||
     (lVar4 = *(long *)(*(long *)(param_1 + 0x38) + 0x48), lVar4 == 0)) {
LAB_07829878:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = func_0x048b6ec4(lVar4,param_2 & 0xffffffff,*(undefined8 *)PTR_DAT_07e68518);
  if ((uVar5 & 1) != 0) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_07829878;
    iVar2 = func_0x05e5e66c(*(long *)(param_1 + 0x28),param_2 & 0xffffffff,
                            *(undefined8 *)PTR_DAT_07ea85a8);
    if (0 < iVar2) {
      if ((*(long *)(param_1 + 0x38) == 0) ||
         (lVar4 = *(long *)(*(long *)(param_1 + 0x38) + 0x50), lVar4 == 0)) goto LAB_07829878;
      uVar3 = func_0x048b6ec4(lVar4,param_2 & 0xffffffff,*(undefined8 *)puVar1);
      uVar3 = (uint)(param_2 >> 0x20) & 1 ^ uVar3;
      goto LAB_07829868;
    }
  }
  uVar3 = 1;
LAB_07829868:
  return uVar3 & 1;
}
//## TapeGame+<>c__DisplayClass145_0.<CountWays>g__Rec|4 :: internal void <CountWays>g__Rec|4() { }
/* WARNING: Removing unreachable block (ram,0x078293c0) */
/* WARNING: Removing unreachable block (ram,0x078292f0) */
/* WARNING: Removing unreachable block (ram,0x078292f4) */
/* WARNING: Removing unreachable block (ram,0x07828fa4) */
/* WARNING: Removing unreachable block (ram,0x07829404) */
/* WARNING: Removing unreachable block (ram,0x07829550) */
/* WARNING: Removing unreachable block (ram,0x078293ac) */
/* WARNING: Removing unreachable block (ram,0x07829534) */

long TapeGame+<>c__DisplayClass145_0_<CountWays>g__Rec|4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int *piVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  int iVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d8;
  long lStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  uint uStack_64;
  
  lVar8 = param_1;
  if ((bRam0000000008323735 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea85a8);
    func_0x0349d694(PTR_DAT_07e82958);
    func_0x0349d694(PTR_DAT_07f19f60);
    func_0x0349d694(PTR_DAT_07ec4c10);
    func_0x0349d694(PTR_DAT_07f214b0);
    func_0x0349d694(PTR_DAT_07f214b8);
    func_0x0349d694(PTR_DAT_07f19f68);
    func_0x0349d694(PTR_DAT_07f214c0);
    func_0x0349d694(PTR_DAT_07f19f70);
    func_0x0349d694(PTR_DAT_07f1a2b8);
    func_0x0349d694(PTR_DAT_07f19f78);
    func_0x0349d694(PTR_DAT_07f1a2c0);
    func_0x0349d694(PTR_DAT_07f214c8);
    func_0x0349d694(PTR_DAT_07f19f80);
    func_0x0349d694(PTR_DAT_07f1a2c8);
    func_0x0349d694(PTR_DAT_07f214d0);
    func_0x0349d694(PTR_DAT_07f19f88);
    func_0x0349d694(PTR_DAT_07e673e0);
    func_0x0349d694(PTR_DAT_07f214d8);
    func_0x0349d694(PTR_DAT_07f214e0);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e6be58);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07f214e8);
    func_0x0349d694(PTR_DAT_07f214f0);
    func_0x0349d694(PTR_DAT_07f1a2d8);
    func_0x0349d694(PTR_DAT_07f19f90);
    func_0x0349d694(PTR_DAT_07e851c8);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e6b5f0);
    func_0x0349d694(PTR_DAT_07f214f8);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e825e0);
    func_0x0349d694(PTR_DAT_07e69e88);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f21500);
    func_0x0349d694(PTR_DAT_07f21508);
    func_0x0349d694(PTR_DAT_07f21510);
    func_0x0349d694(PTR_DAT_07f21518);
    func_0x0349d694(PTR_DAT_07f21520);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07e6e148);
    func_0x0349d694(PTR_DAT_07e91df8);
    lVar8 = func_0x0349d694(PTR_DAT_07e661c8);
    bRam0000000008323735 = 1;
  }
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  puStack_98 = (undefined8 *)0x0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  if (*(long *)(param_1 + 0x10) == 0) {
LAB_07829720:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(param_1 + 0x18) <= *(int *)(*(long *)(param_1 + 0x10) + 0x20)) {
    return lVar8;
  }
  lVar8 = *(long *)(param_1 + 0x20);
  uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e825e0);
  func_0x051a2aa8(uVar9,param_1,*(undefined8 *)PTR_DAT_07f21518,0);
  if (lVar8 == 0) goto LAB_07829720;
  iVar6 = func_0x04cbf754(lVar8,uVar9,*(undefined8 *)PTR_DAT_07f214e8);
  puVar1 = PTR_DAT_07f19bf0;
  if (-1 < iVar6) {
    if (*(long *)(param_1 + 0x20) != 0) {
      lVar8 = func_0x04cbebcc(*(long *)(param_1 + 0x20),iVar6,*(undefined8 *)PTR_DAT_07e65148);
      puVar3 = PTR_DAT_07f19f78;
      puVar2 = PTR_DAT_07ea85a8;
      puVar1 = PTR_DAT_07e82958;
      lVar17 = *(long *)(param_1 + 0x38);
      if (lVar17 != 0) {
        iVar6 = *(int *)(lVar17 + 0x2c);
        uVar28 = 0;
        iVar26 = 0;
        iVar14 = (int)lVar8;
        if (iVar6 != 0) {
          iVar26 = iVar14 / iVar6;
        }
        puVar18 = (undefined8 *)PTR_DAT_07f1a2c0;
        while (*(long *)(lVar17 + 0x60) != 0) {
          if ((long)*(int *)(*(long *)(lVar17 + 0x60) + 0x18) <= (long)uVar28) {
            return lVar8;
          }
          lVar17 = *(long *)(param_1 + 0x40);
          if (lVar17 == 0) break;
          if (*(uint *)(lVar17 + 0x18) <= uVar28) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (*(char *)(lVar17 + uVar28 + 0x20) == '\0') {
            if ((*(long *)(param_1 + 0x48) == 0) ||
               (lVar8 = func_0x04d02c1c(*(long *)(param_1 + 0x48),uVar28 & 0xffffffff,
                                        *(undefined8 *)PTR_DAT_07f214f8), lVar8 == 0)) break;
            func_0x04d03ae0(&uStack_f0,lVar8,*(undefined8 *)PTR_DAT_07f214f0);
            uStack_70 = uStack_e0;
            puStack_c8 = &uStack_80;
            puStack_78 = puStack_e8;
            uStack_80 = uStack_f0;
            lStack_d0 = 0;
            while (uVar10 = func_0x0612bba4(&uStack_80,*(undefined8 *)PTR_DAT_07f214c8),
                  uVar5 = uStack_70, lVar17 = lStack_d0, (uVar10 & 1) != 0) {
              if (uStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x04eed45c(&uStack_f0,uStack_70,*(undefined8 *)PTR_DAT_07f1a2d8);
              puStack_98 = puStack_e8;
              uStack_a0 = uStack_f0;
              uStack_88 = uStack_d8;
              uStack_90 = uStack_e0;
LAB_07828df4:
              uVar10 = func_0x0616b460(&uStack_a0,*puVar18);
              if ((uVar10 & 1) != 0) {
                iVar7 = (int)uStack_90;
                iVar4 = uStack_90._4_4_;
                if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar9 = TapeGame+TrayDef_Size(uVar5,0);
                uVar22 = (iVar14 - iVar26 * iVar6) - iVar7;
                uVar24 = iVar26 - iVar4;
                if (-1 < (int)(uVar24 | uVar22)) {
                  lVar8 = *(long *)(param_1 + 0x38);
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  if (((int)(uVar22 + (int)uVar9) <= *(int *)(lVar8 + 0x2c)) &&
                     ((int)(uVar24 + (int)((ulong)uVar9 >> 0x20)) <= *(int *)(lVar8 + 0x30))) {
                    uStack_f0 = 0;
                    Cell_Cell(&uStack_f0,uVar22,uVar24,0);
                    uVar9 = TapeGame+TrayDef_CellsAt(lVar8,uVar5,uStack_f0,0);
                    lVar8 = func_0x04493e5c(uVar9,*(undefined8 *)PTR_DAT_07f19f68);
                    lVar17 = *(long *)(param_1 + 0x58);
                    if (lVar17 == 0) {
                      lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19f88);
                      func_0x048192cc(lVar17,param_1,*(undefined8 *)PTR_DAT_07f21520,0);
                      *(long *)(param_1 + 0x58) = lVar17;
                      func_0x0349d638(param_1 + 0x58,lVar17);
                    }
                    uVar10 = Enumerable+WhereSelectListIterator_Any(lVar8,lVar17,*(undefined8 *)PTR_DAT_07f19f60);
                    if ((uVar10 & 1) == 0) {
                      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      func_0x04b429f0(&uStack_f0,lVar8,*(undefined8 *)PTR_DAT_07f19f90);
                      uStack_b0 = uStack_e0;
                      puStack_b8 = puStack_e8;
                      uStack_c0 = uStack_f0;
                      uStack_f0 = 0;
                      puStack_e8 = &uStack_c0;
                      while (uVar11 = func_0x061009b8(&uStack_c0,*(undefined8 *)puVar3),
                            uVar10 = uStack_b0, (uVar11 & 1) != 0) {
                        lVar17 = *(long *)(param_1 + 0x28);
                        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_0349d940();
                        }
                        iVar7 = func_0x05e5e66c(lVar17,uStack_b0 & 0xffffffff,*(undefined8 *)puVar2)
                        ;
                        func_0x05e5e6f4(lVar17,uVar10 & 0xffffffff,iVar7 + -1,*(undefined8 *)puVar1)
                        ;
                      }
                      func_0x061009b4(&uStack_c0,*(undefined8 *)PTR_DAT_07f19f70);
                      lVar17 = *(long *)(param_1 + 0x40);
                      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      if (*(uint *)(lVar17 + 0x18) <= uVar28) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      *(undefined1 *)(lVar17 + uVar28 + 0x20) = 1;
                      if (*(long *)(param_1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      lVar23 = *(long *)(param_1 + 0x30);
                      uVar9 = func_0x04d02c1c(*(long *)(param_1 + 0x50),uVar28 & 0xffffffff,
                                              *(undefined8 *)PTR_DAT_07e6b5f0);
                      lVar17 = *(long *)PTR_DAT_07f19bf0;
                      if (*(int *)(lVar17 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar17 = *(long *)PTR_DAT_07f19bf0;
                      }
                      puVar18 = *(undefined8 **)(lVar17 + 0xb8);
                      lVar25 = puVar18[0x19];
                      uVar19 = *(undefined8 *)PTR_DAT_07e661c8;
                      uVar20 = *(undefined8 *)PTR_DAT_07e6e148;
                      if (lVar25 == 0) {
                        if (*(int *)(lVar17 + 0xe4) == 0) {
                          func_0x0349d814();
                          puVar18 = *(undefined8 **)(*(long *)PTR_DAT_07f19bf0 + 0xb8);
                        }
                        uVar27 = *puVar18;
                        lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f214d8);
                        func_0x0481959c(lVar25,uVar27,*(undefined8 *)PTR_DAT_07f21508,0);
                        plVar12 = (long *)(*(long *)(*(long *)PTR_DAT_07f19bf0 + 0xb8) + 200);
                        *plVar12 = lVar25;
                        func_0x0349d638(plVar12,lVar25);
                      }
                      uVar27 = func_0x0446c304(lVar8,lVar25,*(undefined8 *)PTR_DAT_07f214b0);
                      lVar17 = *(long *)PTR_DAT_07f19bf0;
                      if (*(int *)(lVar17 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar17 = *(long *)PTR_DAT_07f19bf0;
                      }
                      puVar18 = *(undefined8 **)(lVar17 + 0xb8);
                      lVar25 = puVar18[0x1a];
                      if (lVar25 == 0) {
                        if (*(int *)(lVar17 + 0xe4) == 0) {
                          func_0x0349d814();
                          puVar18 = *(undefined8 **)(*(long *)PTR_DAT_07f19bf0 + 0xb8);
                        }
                        uVar29 = *puVar18;
                        lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f214e0);
                        func_0x048197b8(lVar25,uVar29,*(undefined8 *)PTR_DAT_07f21510,0);
                        plVar12 = (long *)(*(long *)(*(long *)PTR_DAT_07f19bf0 + 0xb8) + 0xd0);
                        *plVar12 = lVar25;
                        func_0x0349d638(plVar12,lVar25);
                      }
                      uVar27 = func_0x0447140c(uVar27,lVar25,*(undefined8 *)PTR_DAT_07f214b8);
                      puVar18 = (undefined8 *)PTR_DAT_07f1a2c0;
                      uVar19 = String+ProbabilisticMap_Join(uVar19,uVar27,0);
                      uVar9 = String+ProbabilisticMap_Concat(uVar9,uVar20,uVar19,0);
                      if (lVar23 != 0) {
                        lVar17 = *(long *)(lVar23 + 0x10);
                        lVar25 = *(long *)PTR_DAT_07e64680;
                        *(int *)(lVar23 + 0x1c) = *(int *)(lVar23 + 0x1c) + 1;
                        if (lVar17 != 0) {
                          uVar22 = *(uint *)(lVar23 + 0x18);
                          if (uVar22 < *(uint *)(lVar17 + 0x18)) {
                            *(uint *)(lVar23 + 0x18) = uVar22 + 1;
                            *(undefined8 *)(lVar17 + (long)(int)uVar22 * 8 + 0x20) = uVar9;
                            func_0x0349d638();
                          }
                          else {
                            func_0x04d02eec(lVar23,uVar9,
                                            *(undefined8 *)
                                             (*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
                          }
                          TapeGame+<>c__DisplayClass145_0_<CountWays>g__Rec|4(param_1);
                          lVar17 = *(long *)(param_1 + 0x30);
                          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          func_0x04d047a0(lVar17,*(int *)(lVar17 + 0x18) + -1,
                                          *(undefined8 *)PTR_DAT_07e851c8);
                          lVar17 = *(long *)(param_1 + 0x40);
                          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          if (*(uint *)(lVar17 + 0x18) <= uVar28) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          *(undefined1 *)(lVar17 + uVar28 + 0x20) = 0;
                          func_0x04b429f0(&uStack_f0,lVar8,*(undefined8 *)PTR_DAT_07f19f90);
                          uStack_b0 = uStack_e0;
                          puStack_b8 = puStack_e8;
                          uStack_c0 = uStack_f0;
                          uStack_f0 = 0;
                          puStack_e8 = &uStack_c0;
                          while (uVar11 = func_0x061009b8(&uStack_c0,*(undefined8 *)puVar3),
                                uVar10 = uStack_b0, (uVar11 & 1) != 0) {
                            lVar8 = *(long *)(param_1 + 0x28);
                            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_0349d940();
                            }
                            iVar7 = func_0x05e5e66c(lVar8,uStack_b0 & 0xffffffff,
                                                    *(undefined8 *)puVar2);
                            func_0x05e5e6f4(lVar8,uVar10 & 0xffffffff,iVar7 + 1,
                                            *(undefined8 *)puVar1);
                          }
                          func_0x061009b4(&uStack_c0,*(undefined8 *)PTR_DAT_07f19f70);
                          goto LAB_07828df4;
                        }
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                  }
                }
                goto LAB_07828df4;
              }
              func_0x0616b45c(&uStack_a0,*(undefined8 *)PTR_DAT_07f1a2b8);
            }
            lVar8 = func_0x0612bba0(puStack_c8,*(undefined8 *)PTR_DAT_07f214c0);
            if (lVar17 != 0) {
              func_0x0349d938(lVar17);
                    /* WARNING: Subroutine does not return */
              FUN_03044590();
            }
          }
          lVar17 = *(long *)(param_1 + 0x38);
          uVar28 = uVar28 + 1;
          if (lVar17 == 0) break;
        }
      }
    }
    goto LAB_07829720;
  }
  lVar17 = *(long *)(param_1 + 0x10);
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  lVar8 = *(long *)PTR_DAT_07f19bf0;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar1;
  }
  puVar18 = *(undefined8 **)(lVar8 + 0xb8);
  lVar23 = puVar18[0x18];
  uVar19 = *(undefined8 *)PTR_DAT_07e91df8;
  if (lVar23 == 0) {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      puVar18 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar20 = *puVar18;
    lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e673e0);
    func_0x048357ec(lVar23,uVar20,*(undefined8 *)PTR_DAT_07f21500,0);
    plVar12 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc0);
    *plVar12 = lVar23;
    func_0x0349d638(plVar12,lVar23);
  }
  puVar1 = PTR_DAT_07e69e88;
  if (*(int *)(*(long *)PTR_DAT_07e69e88 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam000000000830a7fb == '\0') {
    func_0x0349d694(PTR_DAT_07e69e88);
    cRam000000000830a7fb = '\x01';
  }
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar1;
  }
  uVar9 = Enumerable+WhereSelectListIterator_OrderBy(uVar9,lVar23,*(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x10),
                          *(undefined8 *)PTR_DAT_07ec4c10);
  uVar9 = String+ProbabilisticMap_Join(uVar19,uVar9,0);
  if (lVar17 == 0) goto LAB_07829720;
  lVar8 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_07e67a08 + 0x20) + 0xc0) + 0xa8);
  if (*(long *)(lVar17 + 0x10) == 0) {
    func_0x048c7d88(lVar17,0,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
  }
  iVar6 = func_0x048c95c4(lVar17,uVar9,
                          *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0xb0));
  lVar23 = *(long *)(lVar17 + 0x10);
  if (lVar23 == 0) goto code_r0x048c8354;
  uVar22 = *(uint *)(lVar23 + 0x18);
  iVar26 = 0;
  if (uVar22 != 0) {
    iVar26 = iVar6 / (int)uVar22;
  }
  uVar24 = iVar6 - iVar26 * uVar22;
  if (uVar24 < uVar22) {
    lVar25 = *(long *)(lVar17 + 0x18);
    uVar22 = *(int *)(lVar23 + (ulong)uVar24 * 4 + 0x20) - 1;
    uStack_64 = uVar24;
    if (-1 < (int)uVar22) {
      if (lVar25 == 0) goto code_r0x048c8354;
      uVar19 = *(undefined8 *)(lVar25 + 0x18);
      iVar26 = 0;
      do {
        if ((uint)uVar19 <= uVar22) goto code_r0x048c8314;
        lVar23 = lVar25 + 0x20 + (ulong)uVar22 * 0x10;
        if (*(int *)(lVar25 + 0x20 + (ulong)uVar22 * 0x10) == iVar6) {
          plVar12 = *(long **)(lVar17 + 0x30);
          if (plVar12 == (long *)0x0) goto code_r0x048c8354;
          uVar19 = *(undefined8 *)(lVar23 + 8);
          lVar13 = *(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x20);
          if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = func_0x034d6d8c(lVar13);
          }
          lVar16 = *plVar12;
          uVar28 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar28 != 0) {
            piVar21 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == lVar13) {
                puVar18 = (undefined8 *)(lVar16 + (long)*piVar21 * 0x10 + 0x138);
                goto code_r0x048c81a4;
              }
              uVar28 = uVar28 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar28 != 0);
          }
          puVar18 = (undefined8 *)func_0x034d70c8(plVar12,lVar13,0);
code_r0x048c81a4:
          uVar28 = (*(code *)*puVar18)(plVar12,uVar19,uVar9,puVar18[1]);
          if ((uVar28 & 1) != 0) {
            return 0;
          }
          uVar19 = *(undefined8 *)(lVar25 + 0x18);
        }
        if ((int)(uint)uVar19 <= iVar26) {
          func_0x0349d6a8(PTR_DAT_07e669d8);
          uVar9 = func_0x0349d930();
          uVar19 = func_0x0349d6a8(PTR_DAT_07ea4760);
          InvalidOperationException_InvalidOperationException(uVar9,uVar19,0);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar9,lVar8);
        }
        if ((uint)uVar19 <= uVar22) goto code_r0x048c8314;
        uVar22 = *(uint *)(lVar23 + 4);
        iVar26 = iVar26 + 1;
      } while (-1 < (int)uVar22);
    }
    uVar22 = *(uint *)(lVar17 + 0x28);
    uVar28 = (ulong)uVar22;
    uVar24 = uStack_64;
    if ((int)uVar22 < 0) {
      if (lVar25 == 0) goto code_r0x048c8354;
      uVar22 = *(uint *)(lVar17 + 0x24);
      uVar28 = (ulong)uVar22;
      uVar15 = *(uint *)(lVar25 + 0x18);
      if (uVar22 == uVar15) {
        func_0x048c7e64(lVar17,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x188));
        if (*(long *)(lVar17 + 0x10) == 0) goto code_r0x048c8354;
        uVar28 = (ulong)*(uint *)(lVar17 + 0x24);
        lVar25 = *(long *)(lVar17 + 0x18);
        uVar19 = *(undefined8 *)(*(long *)(lVar17 + 0x10) + 0x18);
        *(uint *)(lVar17 + 0x24) = *(uint *)(lVar17 + 0x24) + 1;
        if (lVar25 == 0) goto code_r0x048c8354;
        iVar26 = 0;
        iVar14 = (int)uVar19;
        if (iVar14 != 0) {
          iVar26 = iVar6 / iVar14;
        }
        uVar15 = *(uint *)(lVar25 + 0x18);
        uVar24 = iVar6 - iVar26 * iVar14;
      }
      else {
        *(uint *)(lVar17 + 0x24) = uVar22 + 1;
      }
    }
    else {
      if (lVar25 == 0) goto code_r0x048c8354;
      uVar15 = *(uint *)(lVar25 + 0x18);
      if (uVar15 <= uVar22) goto code_r0x048c8314;
      *(undefined4 *)(lVar17 + 0x28) = *(undefined4 *)(lVar25 + uVar28 * 0x10 + 0x24);
    }
    uVar22 = (uint)uVar28;
    if (uVar22 < uVar15) {
      lVar23 = lVar25 + 0x20;
      *(int *)(lVar23 + (-(uVar28 >> 0x1f) & 0xfffffff000000000 | uVar28 << 4)) = iVar6;
      puVar18 = (undefined8 *)(lVar23 + (long)(int)uVar22 * 0x10 + 8);
      *puVar18 = uVar9;
      func_0x0349d638(puVar18,uVar9);
      lVar8 = *(long *)(lVar17 + 0x10);
      if (lVar8 == 0) {
code_r0x048c8354:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar24 < *(uint *)(lVar8 + 0x18)) && (uVar22 < *(uint *)(lVar25 + 0x18))) {
        lVar8 = lVar8 + (ulong)uVar24 * 4;
        *(int *)(lVar23 + (long)(int)uVar22 * 0x10 + 4) = *(int *)(lVar8 + 0x20) + -1;
        *(uint *)(lVar8 + 0x20) = uVar22 + 1;
        *(int *)(lVar17 + 0x20) = *(int *)(lVar17 + 0x20) + 1;
        *(int *)(lVar17 + 0x38) = *(int *)(lVar17 + 0x38) + 1;
        return 1;
      }
    }
  }
code_r0x048c8314:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## TapeGame+<>c__DisplayClass164_0.<>c__DisplayClass164_0 :: public <>c__DisplayClass164_0() { }
void TapeGame+<>c__DisplayClass164_0_<>c__DisplayClass164_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass164_0.<RotCells>b__3 :: internal Cell <RotCells>b__3(Cell c) { }
undefined8 TapeGame+<>c__DisplayClass164_0_<RotCells>b__3(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_28 [8];
  
  puVar3 = PTR_DAT_07e6bf10;
  if ((bRam0000000008323738 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323738 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Cell_Cell(auStack_28 + 0x20,(int)param_2 - iVar1,(int)((ulong)param_2 >> 0x20) - iVar2,0);
  return 0;
}
//## TapeGame+<>c__DisplayClass170_0.<>c__DisplayClass170_0 :: public <>c__DisplayClass170_0() { }
void TapeGame+<>c__DisplayClass170_0_<>c__DisplayClass170_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass170_0.<TapeLevel>b__1 :: internal bool <TapeLevel>b__1(ShapeDef sd) { }
bool TapeGame+<>c__DisplayClass170_0_<TapeLevel>b__1(long param_1,long param_2)

{
  return *(int *)(param_2 + 0x10) <= *(int *)(param_1 + 0x1c);
}
//## TapeGame+<>c__DisplayClass170_0.<TapeLevel>b__2 :: internal ValueTuple<ShapeDef, Double> <TapeLevel>b__2(ShapeDef sd) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+<>c__DisplayClass170_0_<TapeLevel>b__2(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam0000000008323739 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21528);
    bRam0000000008323739 = 1;
  }
  puVar1 = PTR_DAT_07f21528;
  uStack_48 = param_3[1];
  uStack_50 = *param_3;
  uStack_40 = param_3[2];
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  if (*(long *)(param_2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  dVar4 = (double)Seeded_Next(*(long *)(param_2 + 0x20),0);
  if (*(int *)(param_3 + 2) == *(int *)(param_2 + 0x1c)) {
    uStack_88 = uStack_48;
    uStack_90 = uStack_50;
    uStack_80 = uStack_40;
    if (0 < *(int *)(param_3 + 2)) {
      puVar3 = &uStack_90;
      dVar5 = _UNK_015a3570;
      goto LAB_07829b80;
    }
  }
  dVar5 = 0.0;
  uStack_60 = uStack_40;
  puVar3 = &uStack_70;
  uStack_68 = uStack_48;
  uStack_70 = uStack_50;
LAB_07829b80:
  uStack_48 = puVar3[1];
  uStack_50 = *puVar3;
  uStack_40 = puVar3[2];
  uVar2 = *(undefined8 *)puVar1;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  func_0x057be938(dVar4 - dVar5,param_1,&uStack_50,uVar2);
  return;
}
//## TapeGame+<>c__DisplayClass170_0.<TapeLevel>g__Fits|0 :: internal bool <TapeLevel>g__Fits|0(Cell c, int attempt) { }
bool TapeGame+<>c__DisplayClass170_0_<TapeLevel>g__Fits|0(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  
  if ((600 < param_3) || (iVar1 = *(int *)(param_1 + 0x10), iVar1 < 1)) {
    return true;
  }
  iVar8 = (int)((ulong)param_2 >> 0x20);
  iVar7 = (int)param_2;
  if (iVar1 < 4) {
    iVar3 = iVar8;
    if ((iVar1 != 1) && (iVar3 = iVar7, iVar1 != 2)) {
      if (iVar1 != 3) {
        return true;
      }
      if (1.0 <= ABS(((float)iVar7 + 0.5) - *(float *)(param_1 + 0x14))) {
        return true;
      }
      return 1.0 <= ABS(((float)iVar8 + 0.5) - *(float *)(param_1 + 0x14));
    }
    fVar2 = ((float)iVar3 + 0.5) - *(float *)(param_1 + 0x14);
    fVar9 = 1.5;
LAB_07829a7c:
    bVar6 = ABS(fVar2) <= fVar9;
  }
  else {
    if (iVar1 < 7) {
      if (iVar1 != 4) {
        if (iVar1 != 5) {
          return true;
        }
        if (cRam00000000083074fc == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083074fc = '\x01';
        }
        iVar7 = iVar7 - iVar8;
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar1 = -iVar7;
        if (-1 < iVar7) {
          iVar1 = iVar7;
        }
        return iVar1 < 2;
      }
      if (iVar7 < 2) {
        return true;
      }
      iVar1 = *(int *)(param_1 + 0x18) + -2;
      bVar4 = SBORROW4(iVar1,iVar8);
      bVar5 = iVar1 - iVar8 < 0;
      bVar6 = iVar1 == iVar8;
    }
    else {
      if (iVar1 == 7) {
        if (iVar8 < 2) {
          return true;
        }
        fVar2 = ((float)iVar7 + 0.5) - *(float *)(param_1 + 0x14);
        fVar9 = 1.0;
        goto LAB_07829a7c;
      }
      if (iVar1 != 8) {
        return true;
      }
      if (iVar7 < 2) {
        return true;
      }
      iVar1 = *(int *)(param_1 + 0x18) + -2;
      bVar4 = iVar7 < iVar1 && SBORROW4(iVar1,iVar8);
      bVar6 = iVar1 <= iVar7 || iVar1 == iVar8;
      bVar5 = iVar7 < iVar1 && iVar1 - iVar8 < 0;
    }
    bVar6 = bVar6 || bVar5 != bVar4;
  }
  return bVar6;
}
//## TapeGame+<>c__DisplayClass170_1.<>c__DisplayClass170_1 :: public <>c__DisplayClass170_1() { }
void TapeGame+<>c__DisplayClass170_1_<>c__DisplayClass170_1(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass170_2.<>c__DisplayClass170_2 :: public <>c__DisplayClass170_2() { }
void TapeGame+<>c__DisplayClass170_2_<>c__DisplayClass170_2(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass170_3.<>c__DisplayClass170_3 :: public <>c__DisplayClass170_3() { }
void TapeGame+<>c__DisplayClass170_3_<>c__DisplayClass170_3(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass170_4.<>c__DisplayClass170_4 :: public <>c__DisplayClass170_4() { }
void TapeGame+<>c__DisplayClass170_4_<>c__DisplayClass170_4(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass170_4.<TapeLevel>b__5 :: internal bool <TapeLevel>b__5(Cell c) { }
undefined8 TapeGame+<>c__DisplayClass170_4_<TapeLevel>b__5(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  
  if ((bRam000000000832373a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a570);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam000000000832373a = 1;
  }
  lVar11 = *(long *)(param_1 + 0x18);
  if ((lVar11 != 0) && (*(long *)(lVar11 + 0x18) != 0)) {
    lVar14 = *(long *)(*(long *)(lVar11 + 0x18) + 0x10);
    iVar4 = *(int *)(param_1 + 0x10);
    iVar16 = *(int *)(lVar11 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = TapeGame+TrayDef_C(iVar4 + (int)param_2,iVar16 + (int)((ulong)param_2 >> 0x20),0);
    if (lVar14 != 0) {
      lVar11 = *(long *)PTR_DAT_07f1a570;
      if (*(long *)(lVar14 + 0x10) != 0) {
        iVar4 = func_0x048b2b04(lVar14,uVar6,
                                *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0xb0));
        lVar8 = *(long *)(lVar14 + 0x10);
        if (lVar8 == 0) {
code_r0x048af8e4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar2 = *(uint *)(lVar8 + 0x18);
        iVar16 = 0;
        if (uVar2 != 0) {
          iVar16 = iVar4 / (int)uVar2;
        }
        uVar3 = iVar4 - iVar16 * uVar2;
        if (uVar2 <= uVar3) {
code_r0x048af8a4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar2 = *(int *)(lVar8 + (ulong)uVar3 * 4 + 0x20) - 1;
        if (-1 < (int)uVar2) {
          lVar8 = *(long *)(lVar14 + 0x18);
          if (lVar8 == 0) goto code_r0x048af8e4;
          uVar9 = *(undefined8 *)(lVar8 + 0x18);
          iVar16 = 0;
          do {
            if ((uint)uVar9 <= uVar2) goto code_r0x048af8a4;
            lVar1 = lVar8 + 0x20 + (ulong)uVar2 * 0x10;
            if (*(int *)(lVar8 + 0x20 + (ulong)uVar2 * 0x10) == iVar4) {
              plVar15 = *(long **)(lVar14 + 0x30);
              if (plVar15 == (long *)0x0) goto code_r0x048af8e4;
              uVar9 = *(undefined8 *)(lVar1 + 8);
              lVar7 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x20);
              if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
                lVar7 = func_0x034d6d8c(lVar7);
              }
              lVar10 = *plVar15;
              uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == lVar7) {
                    puVar5 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
                    goto code_r0x048af844;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              puVar5 = (undefined8 *)func_0x034d70c8(plVar15,lVar7,0);
code_r0x048af844:
              uVar12 = (*(code *)*puVar5)(plVar15,uVar9,uVar6,puVar5[1]);
              if ((uVar12 & 1) != 0) {
                return 1;
              }
              uVar9 = *(undefined8 *)(lVar8 + 0x18);
            }
            if ((int)(uint)uVar9 <= iVar16) {
              func_0x0349d6a8(PTR_DAT_07e669d8);
              uVar6 = func_0x0349d930();
              uVar9 = func_0x0349d6a8(PTR_DAT_07ea4760);
              InvalidOperationException_InvalidOperationException(uVar6,uVar9,0);
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar6,lVar11);
            }
            if ((uint)uVar9 <= uVar2) goto code_r0x048af8a4;
            uVar2 = *(uint *)(lVar1 + 4);
            iVar16 = iVar16 + 1;
          } while (-1 < (int)uVar2);
        }
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass170_4.<TapeLevel>b__6 :: internal bool <TapeLevel>b__6(Cell c) { }
bool TapeGame+<>c__DisplayClass170_4_<TapeLevel>b__6(long param_1,undefined8 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  if ((bRam000000000832373b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam000000000832373b = 1;
  }
  lVar8 = *(long *)(param_1 + 0x18);
  if (((lVar8 == 0) || (*(long *)(lVar8 + 0x18) == 0)) ||
     (lVar9 = *(long *)(*(long *)(lVar8 + 0x18) + 0x18), lVar9 == 0)) {
LAB_07829d64:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)(lVar9 + 0x18);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(lVar8 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = TapeGame+TrayDef_C(iVar1 + (int)param_2,iVar10 + (int)((ulong)param_2 >> 0x20),0);
  if (((*(long *)(param_1 + 0x18) == 0) ||
      (lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 0x18), lVar8 == 0)) ||
     ((lVar8 = *(long *)(lVar8 + 0x18), lVar8 == 0 || (lVar9 == 0)))) goto LAB_07829d64;
  if ((600 < *(int *)(lVar8 + 0x10)) || (iVar1 = *(int *)(lVar9 + 0x10), iVar1 < 1)) {
    return true;
  }
  iVar11 = (int)((ulong)uVar7 >> 0x20);
  iVar10 = (int)uVar7;
  if (iVar1 < 4) {
    iVar3 = iVar11;
    if ((iVar1 != 1) && (iVar3 = iVar10, iVar1 != 2)) {
      if (iVar1 != 3) {
        return true;
      }
      if (1.0 <= ABS(((float)iVar10 + 0.5) - *(float *)(lVar9 + 0x14))) {
        return true;
      }
      return 1.0 <= ABS(((float)iVar11 + 0.5) - *(float *)(lVar9 + 0x14));
    }
    fVar2 = ((float)iVar3 + 0.5) - *(float *)(lVar9 + 0x14);
    fVar12 = 1.5;
LAB_07829a7c:
    bVar6 = ABS(fVar2) <= fVar12;
  }
  else {
    if (iVar1 < 7) {
      if (iVar1 != 4) {
        if (iVar1 != 5) {
          return true;
        }
        if (cRam00000000083074fc == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083074fc = '\x01';
        }
        iVar10 = iVar10 - iVar11;
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar1 = -iVar10;
        if (-1 < iVar10) {
          iVar1 = iVar10;
        }
        return iVar1 < 2;
      }
      if (iVar10 < 2) {
        return true;
      }
      iVar1 = *(int *)(lVar9 + 0x18) + -2;
      bVar4 = SBORROW4(iVar1,iVar11);
      bVar5 = iVar1 - iVar11 < 0;
      bVar6 = iVar1 == iVar11;
    }
    else {
      if (iVar1 == 7) {
        if (iVar11 < 2) {
          return true;
        }
        fVar2 = ((float)iVar10 + 0.5) - *(float *)(lVar9 + 0x14);
        fVar12 = 1.0;
        goto LAB_07829a7c;
      }
      if (iVar1 != 8) {
        return true;
      }
      if (iVar10 < 2) {
        return true;
      }
      iVar1 = *(int *)(lVar9 + 0x18) + -2;
      bVar4 = iVar10 < iVar1 && SBORROW4(iVar1,iVar11);
      bVar6 = iVar1 <= iVar10 || iVar1 == iVar11;
      bVar5 = iVar10 < iVar1 && iVar1 - iVar11 < 0;
    }
    bVar6 = bVar6 || bVar5 != bVar4;
  }
  return bVar6;
}
//## TapeGame+<>c__DisplayClass170_4.<TapeLevel>b__7 :: internal bool <TapeLevel>b__7(Cell c) { }
uint TapeGame+<>c__DisplayClass170_4_<TapeLevel>b__7(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07f21530;
  if ((bRam000000000832373c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e761b0);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07f21538);
    func_0x0349d694(PTR_DAT_07f21530);
    func_0x0349d694(PTR_DAT_07e6fea8);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam000000000832373c = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar5,0);
  puVar2 = PTR_DAT_07e6fea8;
  puVar1 = PTR_DAT_07e678b8;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x18) = param_1;
    func_0x0349d638((undefined8 *)(lVar5 + 0x18),param_1);
    uVar6 = *(undefined8 *)puVar2;
    *(undefined8 *)(lVar5 + 0x10) = param_2;
    lVar7 = func_0x0349d784(uVar6,4);
    uStack_38 = 0;
    func_0x05763338(&uStack_38,1,0,*(undefined8 *)puVar1);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x18) != 0) {
        *(undefined8 *)(lVar7 + 0x20) = uStack_38;
        uStack_48 = 0;
        func_0x05763338(&uStack_48,0xffffffff,0,*(undefined8 *)puVar1);
        if ((*(uint *)(lVar7 + 0x18) & 0xfffffffe) != 0) {
          *(undefined8 *)(lVar7 + 0x28) = uStack_48;
          uStack_50 = 0;
          func_0x05763338(&uStack_50,0,1,*(undefined8 *)puVar1);
          if (2 < *(uint *)(lVar7 + 0x18)) {
            *(undefined8 *)(lVar7 + 0x30) = uStack_50;
            uStack_58 = 0;
            func_0x05763338(&uStack_58,0,0xffffffff,*(undefined8 *)puVar1);
            puVar2 = PTR_DAT_07f21538;
            puVar1 = PTR_DAT_07e72330;
            if ((*(uint *)(lVar7 + 0x18) & 0xfffffffc) != 0) {
              *(undefined8 *)(lVar7 + 0x38) = uStack_58;
              puVar3 = PTR_DAT_07e761b0;
              uVar6 = func_0x0349d930(*(undefined8 *)puVar1);
              func_0x0481a244(uVar6,lVar5,*(undefined8 *)puVar2,0);
              uVar4 = func_0x0441c314(lVar7,uVar6,*(undefined8 *)puVar3);
              return uVar4 & 1;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass170_4.<TapeLevel>b__8 :: internal bool <TapeLevel>b__8(Cell c) { }
uint TapeGame+<>c__DisplayClass170_4_<TapeLevel>b__8(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07f21540;
  if ((bRam000000000832373d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e761b0);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07f21548);
    func_0x0349d694(PTR_DAT_07f21540);
    func_0x0349d694(PTR_DAT_07e6fea8);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam000000000832373d = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar5,0);
  puVar2 = PTR_DAT_07e6fea8;
  puVar1 = PTR_DAT_07e678b8;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x18) = param_1;
    func_0x0349d638((undefined8 *)(lVar5 + 0x18),param_1);
    uVar6 = *(undefined8 *)puVar2;
    *(undefined8 *)(lVar5 + 0x10) = param_2;
    lVar7 = func_0x0349d784(uVar6,8);
    uStack_38 = 0;
    func_0x05763338(&uStack_38,1,0,*(undefined8 *)puVar1);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x18) != 0) {
        *(undefined8 *)(lVar7 + 0x20) = uStack_38;
        uStack_48 = 0;
        func_0x05763338(&uStack_48,0xffffffff,0,*(undefined8 *)puVar1);
        if ((*(uint *)(lVar7 + 0x18) & 0xfffffffe) != 0) {
          *(undefined8 *)(lVar7 + 0x28) = uStack_48;
          uStack_50 = 0;
          func_0x05763338(&uStack_50,0,1,*(undefined8 *)puVar1);
          if (2 < *(uint *)(lVar7 + 0x18)) {
            *(undefined8 *)(lVar7 + 0x30) = uStack_50;
            uStack_58 = 0;
            func_0x05763338(&uStack_58,0,0xffffffff,*(undefined8 *)puVar1);
            if ((*(uint *)(lVar7 + 0x18) & 0xfffffffc) != 0) {
              *(undefined8 *)(lVar7 + 0x38) = uStack_58;
              uStack_60 = 0;
              func_0x05763338(&uStack_60,1,1,*(undefined8 *)puVar1);
              if (4 < *(uint *)(lVar7 + 0x18)) {
                *(undefined8 *)(lVar7 + 0x40) = uStack_60;
                uStack_68 = 0;
                func_0x05763338(&uStack_68,0xffffffff,0xffffffff,*(undefined8 *)puVar1);
                if (5 < *(uint *)(lVar7 + 0x18)) {
                  *(undefined8 *)(lVar7 + 0x48) = uStack_68;
                  uStack_70 = 0;
                  func_0x05763338(&uStack_70,1,0xffffffff,*(undefined8 *)puVar1);
                  if (6 < *(uint *)(lVar7 + 0x18)) {
                    *(undefined8 *)(lVar7 + 0x50) = uStack_70;
                    uStack_78 = 0;
                    func_0x05763338(&uStack_78,0xffffffff,1,*(undefined8 *)puVar1);
                    puVar2 = PTR_DAT_07f21548;
                    puVar1 = PTR_DAT_07e72330;
                    if ((*(uint *)(lVar7 + 0x18) & 0xfffffff8) != 0) {
                      *(undefined8 *)(lVar7 + 0x58) = uStack_78;
                      puVar3 = PTR_DAT_07e761b0;
                      uVar6 = func_0x0349d930(*(undefined8 *)puVar1);
                      func_0x0481a244(uVar6,lVar5,*(undefined8 *)puVar2,0);
                      uVar4 = func_0x0441c314(lVar7,uVar6,*(undefined8 *)puVar3);
                      return uVar4 & 1;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass170_5.<>c__DisplayClass170_5 :: public <>c__DisplayClass170_5() { }
void TapeGame+<>c__DisplayClass170_5_<>c__DisplayClass170_5(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass170_5.<TapeLevel>b__9 :: internal bool <TapeLevel>b__9(ValueTuple<Int32, Int32> d) { }
undefined8 TapeGame+<>c__DisplayClass170_5_<TapeLevel>b__9(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  long *plVar17;
  int iVar18;
  
  if ((bRam000000000832373e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a570);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam000000000832373e = 1;
  }
  lVar12 = *(long *)(param_1 + 0x18);
  if (((lVar12 != 0) && (lVar14 = *(long *)(lVar12 + 0x18), lVar14 != 0)) &&
     (*(long *)(lVar14 + 0x18) != 0)) {
    lVar16 = *(long *)(*(long *)(lVar14 + 0x18) + 0x10);
    iVar3 = *(int *)(lVar12 + 0x10);
    iVar6 = *(int *)(param_1 + 0x10);
    iVar18 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(lVar14 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = TapeGame+TrayDef_C(iVar6 + (int)param_2 + iVar3,iVar18 + (int)((ulong)param_2 >> 0x20) + iVar4
                         ,0);
    if (lVar16 != 0) {
      lVar12 = *(long *)PTR_DAT_07f1a570;
      if (*(long *)(lVar16 + 0x10) != 0) {
        iVar6 = func_0x048b2b04(lVar16,uVar8,
                                *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0xb0));
        lVar14 = *(long *)(lVar16 + 0x10);
        if (lVar14 == 0) {
code_r0x048af8e4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar2 = *(uint *)(lVar14 + 0x18);
        iVar18 = 0;
        if (uVar2 != 0) {
          iVar18 = iVar6 / (int)uVar2;
        }
        uVar5 = iVar6 - iVar18 * uVar2;
        if (uVar2 <= uVar5) {
code_r0x048af8a4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar2 = *(int *)(lVar14 + (ulong)uVar5 * 4 + 0x20) - 1;
        if (-1 < (int)uVar2) {
          lVar14 = *(long *)(lVar16 + 0x18);
          if (lVar14 == 0) goto code_r0x048af8e4;
          uVar10 = *(undefined8 *)(lVar14 + 0x18);
          iVar18 = 0;
          do {
            if ((uint)uVar10 <= uVar2) goto code_r0x048af8a4;
            lVar1 = lVar14 + 0x20 + (ulong)uVar2 * 0x10;
            if (*(int *)(lVar14 + 0x20 + (ulong)uVar2 * 0x10) == iVar6) {
              plVar17 = *(long **)(lVar16 + 0x30);
              if (plVar17 == (long *)0x0) goto code_r0x048af8e4;
              uVar10 = *(undefined8 *)(lVar1 + 8);
              lVar9 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x20);
              if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
                lVar9 = func_0x034d6d8c(lVar9);
              }
              lVar11 = *plVar17;
              uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar13 != 0) {
                piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == lVar9) {
                    puVar7 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                    goto code_r0x048af844;
                  }
                  uVar13 = uVar13 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar13 != 0);
              }
              puVar7 = (undefined8 *)func_0x034d70c8(plVar17,lVar9,0);
code_r0x048af844:
              uVar13 = (*(code *)*puVar7)(plVar17,uVar10,uVar8,puVar7[1]);
              if ((uVar13 & 1) != 0) {
                return 1;
              }
              uVar10 = *(undefined8 *)(lVar14 + 0x18);
            }
            if ((int)(uint)uVar10 <= iVar18) {
              func_0x0349d6a8(PTR_DAT_07e669d8);
              uVar8 = func_0x0349d930();
              uVar10 = func_0x0349d6a8(PTR_DAT_07ea4760);
              InvalidOperationException_InvalidOperationException(uVar8,uVar10,0);
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar8,lVar12);
            }
            if ((uint)uVar10 <= uVar2) goto code_r0x048af8a4;
            uVar2 = *(uint *)(lVar1 + 4);
            iVar18 = iVar18 + 1;
          } while (-1 < (int)uVar2);
        }
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass170_6.<>c__DisplayClass170_6 :: public <>c__DisplayClass170_6() { }
void TapeGame+<>c__DisplayClass170_6_<>c__DisplayClass170_6(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass170_6.<TapeLevel>b__10 :: internal bool <TapeLevel>b__10(ValueTuple<Int32, Int32> d) { }
undefined8 TapeGame+<>c__DisplayClass170_6_<TapeLevel>b__10(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  long *plVar17;
  int iVar18;
  
  if ((bRam000000000832373f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a570);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam000000000832373f = 1;
  }
  lVar12 = *(long *)(param_1 + 0x18);
  if (((lVar12 != 0) && (lVar14 = *(long *)(lVar12 + 0x18), lVar14 != 0)) &&
     (*(long *)(lVar14 + 0x18) != 0)) {
    lVar16 = *(long *)(*(long *)(lVar14 + 0x18) + 0x10);
    iVar3 = *(int *)(lVar12 + 0x10);
    iVar6 = *(int *)(param_1 + 0x10);
    iVar18 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(lVar14 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = TapeGame+TrayDef_C(iVar6 + (int)param_2 + iVar3,iVar18 + (int)((ulong)param_2 >> 0x20) + iVar4
                         ,0);
    if (lVar16 != 0) {
      lVar12 = *(long *)PTR_DAT_07f1a570;
      if (*(long *)(lVar16 + 0x10) != 0) {
        iVar6 = func_0x048b2b04(lVar16,uVar8,
                                *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0xb0));
        lVar14 = *(long *)(lVar16 + 0x10);
        if (lVar14 == 0) {
code_r0x048af8e4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar2 = *(uint *)(lVar14 + 0x18);
        iVar18 = 0;
        if (uVar2 != 0) {
          iVar18 = iVar6 / (int)uVar2;
        }
        uVar5 = iVar6 - iVar18 * uVar2;
        if (uVar2 <= uVar5) {
code_r0x048af8a4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar2 = *(int *)(lVar14 + (ulong)uVar5 * 4 + 0x20) - 1;
        if (-1 < (int)uVar2) {
          lVar14 = *(long *)(lVar16 + 0x18);
          if (lVar14 == 0) goto code_r0x048af8e4;
          uVar10 = *(undefined8 *)(lVar14 + 0x18);
          iVar18 = 0;
          do {
            if ((uint)uVar10 <= uVar2) goto code_r0x048af8a4;
            lVar1 = lVar14 + 0x20 + (ulong)uVar2 * 0x10;
            if (*(int *)(lVar14 + 0x20 + (ulong)uVar2 * 0x10) == iVar6) {
              plVar17 = *(long **)(lVar16 + 0x30);
              if (plVar17 == (long *)0x0) goto code_r0x048af8e4;
              uVar10 = *(undefined8 *)(lVar1 + 8);
              lVar9 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x20);
              if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
                lVar9 = func_0x034d6d8c(lVar9);
              }
              lVar11 = *plVar17;
              uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar13 != 0) {
                piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == lVar9) {
                    puVar7 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                    goto code_r0x048af844;
                  }
                  uVar13 = uVar13 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar13 != 0);
              }
              puVar7 = (undefined8 *)func_0x034d70c8(plVar17,lVar9,0);
code_r0x048af844:
              uVar13 = (*(code *)*puVar7)(plVar17,uVar10,uVar8,puVar7[1]);
              if ((uVar13 & 1) != 0) {
                return 1;
              }
              uVar10 = *(undefined8 *)(lVar14 + 0x18);
            }
            if ((int)(uint)uVar10 <= iVar18) {
              func_0x0349d6a8(PTR_DAT_07e669d8);
              uVar8 = func_0x0349d930();
              uVar10 = func_0x0349d6a8(PTR_DAT_07ea4760);
              InvalidOperationException_InvalidOperationException(uVar8,uVar10,0);
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar8,lVar12);
            }
            if ((uint)uVar10 <= uVar2) goto code_r0x048af8a4;
            uVar2 = *(uint *)(lVar1 + 4);
            iVar18 = iVar18 + 1;
          } while (-1 < (int)uVar2);
        }
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass171_0.<>c__DisplayClass171_0 :: public <>c__DisplayClass171_0() { }
void TapeGame+<>c__DisplayClass171_0_<>c__DisplayClass171_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass171_0.<TapeSolvable>b__4 :: internal bool <TapeSolvable>b__4(Cell c) { }
/* WARNING: Possible PIC construction at 0x0782aa7c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0782aa80) */
/* WARNING: Removing unreachable block (ram,0x0782aaa0) */
/* WARNING: Removing unreachable block (ram,0x0782aa84) */
/* WARNING: Removing unreachable block (ram,0x0782aa8c) */

undefined8 TapeGame+<>c__DisplayClass171_0_<TapeSolvable>b__4(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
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
  
  if ((bRam0000000008323741 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a570);
    bRam0000000008323741 = 1;
  }
  lVar7 = *(long *)(param_1 + 0x20);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)PTR_DAT_07f1a570;
  if (*(long *)(lVar7 + 0x10) != 0) {
    iVar4 = func_0x048b2b04(lVar7,param_2,
                            *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0xb0));
    lVar10 = *(long *)(lVar7 + 0x10);
    if (lVar10 == 0) {
code_r0x048af8e4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar2 = *(uint *)(lVar10 + 0x18);
    iVar16 = 0;
    if (uVar2 != 0) {
      iVar16 = iVar4 / (int)uVar2;
    }
    uVar3 = iVar4 - iVar16 * uVar2;
    if (uVar2 <= uVar3) {
code_r0x048af8a4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar2 = *(int *)(lVar10 + (ulong)uVar3 * 4 + 0x20) - 1;
    if (-1 < (int)uVar2) {
      lVar10 = *(long *)(lVar7 + 0x18);
      if (lVar10 == 0) goto code_r0x048af8e4;
      uVar11 = *(undefined8 *)(lVar10 + 0x18);
      iVar16 = 0;
      do {
        if ((uint)uVar11 <= uVar2) goto code_r0x048af8a4;
        lVar1 = lVar10 + 0x20 + (ulong)uVar2 * 0x10;
        if (*(int *)(lVar10 + 0x20 + (ulong)uVar2 * 0x10) == iVar4) {
          plVar15 = *(long **)(lVar7 + 0x30);
          if (plVar15 == (long *)0x0) goto code_r0x048af8e4;
          uVar11 = *(undefined8 *)(lVar1 + 8);
          lVar8 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x20);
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
                goto code_r0x048af844;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar5 = (undefined8 *)func_0x034d70c8(plVar15,lVar8,0);
code_r0x048af844:
          uVar13 = (*(code *)*puVar5)(plVar15,uVar11,param_2,puVar5[1]);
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
        if ((uint)uVar11 <= uVar2) goto code_r0x048af8a4;
        uVar2 = *(uint *)(lVar1 + 4);
        iVar16 = iVar16 + 1;
      } while (-1 < (int)uVar2);
    }
  }
  return 0;
}
//## TapeGame+<>c__DisplayClass171_0.<TapeSolvable>g__Rec|1 :: internal bool <TapeSolvable>g__Rec|1(int i) { }
/* WARNING: Removing unreachable block (ram,0x0782a7b4) */
/* WARNING: Removing unreachable block (ram,0x0782a93c) */
/* WARNING: Removing unreachable block (ram,0x0782a84c) */
/* WARNING: Removing unreachable block (ram,0x0782a948) */

bool TapeGame+<>c__DisplayClass171_0_<TapeSolvable>g__Rec|1(long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  long lVar16;
  undefined1 auVar17 [12];
  long lStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000008323740 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a810);
    func_0x0349d694(PTR_DAT_07f1a7d0);
    func_0x0349d694(PTR_DAT_07f1a480);
    func_0x0349d694(PTR_DAT_07f1a558);
    func_0x0349d694(PTR_DAT_07f21550);
    func_0x0349d694(PTR_DAT_07f21558);
    func_0x0349d694(PTR_DAT_07f1a560);
    func_0x0349d694(PTR_DAT_07f1a568);
    func_0x0349d694(PTR_DAT_07f21560);
    func_0x0349d694(PTR_DAT_07f1a860);
    func_0x0349d694(PTR_DAT_07f1a7d8);
    func_0x0349d694(PTR_DAT_07f1a888);
    func_0x0349d694(PTR_DAT_07f21568);
    func_0x0349d694(PTR_DAT_07f1a8a0);
    func_0x0349d694(PTR_DAT_07f1a578);
    func_0x0349d694(PTR_DAT_07f21570);
    func_0x0349d694(PTR_DAT_07f1a148);
    func_0x0349d694(PTR_DAT_07f21578);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f21580);
    func_0x0349d694(PTR_DAT_07f21588);
    func_0x0349d694(PTR_DAT_07f21590);
    func_0x0349d694(PTR_DAT_07f21598);
    bRam0000000008323740 = 1;
  }
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  if (*(long *)(param_1 + 0x10) != 0) {
    if (*(int *)(*(long *)(param_1 + 0x10) + 0x18) == param_2) {
      if ((*(long *)(param_1 + 0x18) != 0) && (*(long *)(param_1 + 0x20) != 0)) {
        return *(int *)(*(long *)(param_1 + 0x18) + 0x20) ==
               *(int *)(*(long *)(param_1 + 0x20) + 0x20);
      }
    }
    else if ((*(long *)(param_1 + 0x28) != 0) &&
            (lVar6 = func_0x04d02c1c(*(long *)(param_1 + 0x28),param_2,
                                     *(undefined8 *)PTR_DAT_07f21578), lVar6 != 0)) {
      func_0x04d03ae0(&uStack_b8,lVar6,*(undefined8 *)PTR_DAT_07f21570);
      puVar4 = PTR_DAT_07f21568;
      puVar3 = PTR_DAT_07f1a888;
      puVar2 = PTR_DAT_07f1a560;
      puStack_78 = puStack_b0;
      uStack_80 = uStack_b8;
      uStack_70 = uStack_a8;
      puStack_c0 = &uStack_80;
      lStack_c8 = 0;
      do {
        do {
          uVar7 = func_0x0612bba4(&uStack_80,*(undefined8 *)PTR_DAT_07f21558);
          uVar5 = uStack_70;
          if ((uVar7 & 1) == 0) {
            bVar15 = false;
LAB_0782a8fc:
            lVar6 = lStack_c8;
            while( true ) {
              func_0x0612bba0(puStack_c0,*(undefined8 *)PTR_DAT_07f21550);
              if (lVar6 == 0) {
                return bVar15;
              }
              auVar17 = func_0x0349d938(lVar6);
              func_0x0349b438(&uStack_b8);
              if (auVar17._8_4_ != 1) break;
              plVar12 = (long *)func_0x07a3c2e0(auVar17._0_8_);
              lVar6 = *plVar12;
              lStack_c8 = lVar6;
              func_0x07a3c2f0();
              bVar15 = false;
            }
            func_0x0349b920(&lStack_c8);
            func_0x035bfffc(auVar17._0_8_);
                    /* WARNING: Subroutine does not return */
            FUN_03044590();
          }
          if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = TapeGame+TrayDef_ShapeSize(uVar5,0);
          lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f21588);
          Object+object_Object(lVar6,0);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          *(undefined4 *)(lVar6 + 0x10) = 0;
          iVar14 = (int)((ulong)uVar8 >> 0x20);
        } while (*(int *)(param_1 + 0x30) < iVar14);
        do {
          lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f21598);
          Object+object_Object(lVar9,0);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          *(long *)(lVar9 + 0x18) = lVar6;
          func_0x0349d638((long *)(lVar9 + 0x18),lVar6);
          *(undefined4 *)(lVar9 + 0x10) = 0;
          iVar13 = *(int *)(param_1 + 0x30);
          if ((int)uVar8 <= iVar13) {
            do {
              uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a7d8);
              func_0x0482abcc(uVar10,lVar9,*(undefined8 *)PTR_DAT_07f21590,0);
              uVar10 = func_0x04476c6c(uVar5,uVar10,*(undefined8 *)PTR_DAT_07f1a7d0);
              lVar11 = func_0x044948dc(uVar10,*(undefined8 *)PTR_DAT_07f1a480);
              lVar16 = *(long *)(param_1 + 0x38);
              if (lVar16 == 0) {
                lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a860);
                func_0x0482ab18(lVar16,param_1,*(undefined8 *)PTR_DAT_07f21580,0);
                *(long *)(param_1 + 0x38) = lVar16;
                func_0x0349d638(param_1 + 0x38,lVar16);
              }
              uVar7 = func_0x0441d928(lVar11,lVar16,*(undefined8 *)PTR_DAT_07f1a810);
              if ((uVar7 & 1) == 0) {
                if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x04c7b5e4(&uStack_b8,lVar11,*(undefined8 *)PTR_DAT_07f1a578);
                uStack_90 = uStack_a8;
                puStack_98 = puStack_b0;
                uStack_a0 = uStack_b8;
                uStack_b8 = 0;
                puStack_b0 = &uStack_a0;
                while (uVar7 = func_0x06114518(&uStack_a0,*(undefined8 *)puVar2), (uVar7 & 1) != 0)
                {
                  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  func_0x048b0214(*(long *)(param_1 + 0x18),uStack_90,*(undefined8 *)puVar3);
                }
                func_0x06114514(&uStack_a0,*(undefined8 *)PTR_DAT_07f1a558);
                uVar7 = TapeGame+<>c__DisplayClass171_0_<TapeSolvable>g__Rec|1(param_1,param_2 + 1);
                if ((uVar7 & 1) != 0) {
                  bVar15 = true;
                  goto LAB_0782a8fc;
                }
                func_0x04c7b5e4(&uStack_b8,lVar11,*(undefined8 *)PTR_DAT_07f1a578);
                uStack_90 = uStack_a8;
                puStack_98 = puStack_b0;
                uStack_a0 = uStack_b8;
                uStack_b8 = 0;
                puStack_b0 = &uStack_a0;
                while (uVar7 = func_0x06114518(&uStack_a0,*(undefined8 *)puVar2), (uVar7 & 1) != 0)
                {
                  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  func_0x048af8fc(*(long *)(param_1 + 0x18),uStack_90,*(undefined8 *)puVar4);
                }
                func_0x06114514(&uStack_a0,*(undefined8 *)PTR_DAT_07f1a558);
              }
              iVar1 = *(int *)(lVar9 + 0x10) + 1;
              *(int *)(lVar9 + 0x10) = iVar1;
              iVar13 = *(int *)(param_1 + 0x30);
            } while (iVar1 + (int)uVar8 <= iVar13);
          }
          iVar1 = *(int *)(lVar6 + 0x10) + 1;
          *(int *)(lVar6 + 0x10) = iVar1;
        } while (iVar1 + iVar14 <= iVar13);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass171_1.<>c__DisplayClass171_1 :: public <>c__DisplayClass171_1() { }
void TapeGame+<>c__DisplayClass171_1_<>c__DisplayClass171_1(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass171_1.<TapeSolvable>b__2 :: internal List<Cell> <TapeSolvable>b__2(int k) { }
undefined8 TapeGame+<>c__DisplayClass171_1_<TapeSolvable>b__2(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  
  puVar3 = PTR_DAT_07e6bf10;
  if ((bRam0000000008323742 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323742 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008323634 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10,param_2,0);
    bRam0000000008323634 = 1;
  }
  puVar3 = PTR_DAT_07e6bf10;
  uVar1 = param_2 & 3;
  if (-1 < (int)-param_2) {
    uVar1 = -(-param_2 & 3);
  }
  uVar2 = uVar1 + 4;
  if (uVar1 < 0xfffffffc) {
    uVar2 = uVar1;
  }
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = TapeGame+TrayDef_RotCells(uVar4);
  }
  return uVar4;
}
//## TapeGame+<>c__DisplayClass171_2.<>c__DisplayClass171_2 :: public <>c__DisplayClass171_2() { }
void TapeGame+<>c__DisplayClass171_2_<>c__DisplayClass171_2(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass171_3.<>c__DisplayClass171_3 :: public <>c__DisplayClass171_3() { }
void TapeGame+<>c__DisplayClass171_3_<>c__DisplayClass171_3(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass171_3.<TapeSolvable>b__3 :: internal Cell <TapeSolvable>b__3(Cell c) { }
undefined8 TapeGame+<>c__DisplayClass171_3_<TapeSolvable>b__3(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_a0 [128];
  
  if ((bRam0000000008323743 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323743 = 1;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(*(long *)(param_1 + 0x18) + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Cell_Cell(auStack_a0 + 0x98,iVar1 + (int)param_2,iVar2 + (int)((ulong)param_2 >> 0x20),0);
  return 0;
}
//## TapeGame+<>c__DisplayClass18_0.<>c__DisplayClass18_0 :: public <>c__DisplayClass18_0() { }
void TapeGame+<>c__DisplayClass18_0_<>c__DisplayClass18_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass18_0.<BoardsOfTier>b__0 :: internal bool <BoardsOfTier>b__0(int b) { }
bool TapeGame+<>c__DisplayClass18_0_<BoardsOfTier>b__0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam0000000008323744 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323744 = 1;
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
      return *(int *)(lVar2 + 0x10) == *(int *)(param_1 + 0x10) + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass2_0.<>c__DisplayClass2_0 :: public <>c__DisplayClass2_0() { }
void TapeGame+<>c__DisplayClass2_0_<>c__DisplayClass2_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass2_0.<Norm>b__2 :: internal Sq <Norm>b__2(Sq c) { }
undefined1  [16] TapeGame+<>c__DisplayClass2_0_<Norm>b__2(long param_1,undefined8 param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = param_3 & 0x1ffffffff;
  auVar1._4_4_ = (int)((ulong)param_2 >> 0x20) - *(int *)(param_1 + 0x14);
  auVar1._0_4_ = (int)param_2 - *(int *)(param_1 + 0x10);
  return auVar1;
}
//## TapeGame+<>c__DisplayClass20_0.<>c__DisplayClass20_0 :: public <>c__DisplayClass20_0() { }
void TapeGame+<>c__DisplayClass20_0_<>c__DisplayClass20_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass20_0.<KindsFor>b__0 :: internal bool <KindsFor>b__0(Kind x) { }
uint TapeGame+<>c__DisplayClass20_0_<KindsFor>b__0(long param_1,undefined4 param_2)

{
  uint uVar1;
  
  if ((bRam0000000008323745 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a890);
    bRam0000000008323745 = 1;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x048baad4(*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_07f1a890);
  return (uVar1 ^ 0xffffffff) & 1;
}
//## TapeGame+<>c__DisplayClass88_0.<>c__DisplayClass88_0 :: public <>c__DisplayClass88_0() { }
void TapeGame+<>c__DisplayClass88_0_<>c__DisplayClass88_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass88_0.<RngFor>b__0 :: internal double <RngFor>b__0() { }
undefined1  [16] TapeGame+<>c__DisplayClass88_0_<RngFor>b__0(long param_1)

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
//## TapeGame+<>c__DisplayClass93_0.<>c__DisplayClass93_0 :: public <>c__DisplayClass93_0() { }
void TapeGame+<>c__DisplayClass93_0_<>c__DisplayClass93_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass93_0.<LayoutTray>b__0 :: internal float <LayoutTray>b__0(List<Int32> r) { }
float TapeGame+<>c__DisplayClass93_0_<LayoutTray>b__0(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  
  if ((bRam0000000008323746 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19ed0);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f215a0);
    bRam0000000008323746 = 1;
  }
  puVar1 = PTR_DAT_07f19ed0;
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 == 0) {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e691b0);
    func_0x0482dea8(lVar3,param_1,*(undefined8 *)PTR_DAT_07f215a0,0);
    *(long *)(param_1 + 0x20) = lVar3;
    func_0x0349d638((long *)(param_1 + 0x20),lVar3);
  }
  iVar2 = func_0x0446b9c0(param_2,lVar3,*(undefined8 *)puVar1);
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(float *)(*(long *)(param_1 + 0x18) + 0x40) * (float)iVar2;
}
//## TapeGame+<>c__DisplayClass93_0.<LayoutTray>b__1 :: internal int <LayoutTray>b__1(int i) { }
undefined4 TapeGame+<>c__DisplayClass93_0_<LayoutTray>b__1(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar1 + (long)(int)param_2 * 4 + 0x20);
}
//## TapeGame+<>c__DisplayClass93_0.<LayoutTray>b__2 :: internal int <LayoutTray>b__2(int i) { }
undefined4 TapeGame+<>c__DisplayClass93_0_<LayoutTray>b__2(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar1 + (long)(int)param_2 * 4 + 0x20);
}
//## TapeGame+<>c__DisplayClass93_0.<LayoutTray>b__3 :: internal float <LayoutTray>b__3(int i) { }
float TapeGame+<>c__DisplayClass93_0_<LayoutTray>b__3(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 != 0) {
    if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (*(long *)(param_1 + 0x18) != 0) {
      return *(float *)(*(long *)(param_1 + 0x18) + 0x40) *
             (float)*(int *)(lVar1 + (long)(int)param_2 * 4 + 0x20);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+<>c__DisplayClass96_0.<>c__DisplayClass96_0 :: public <>c__DisplayClass96_0() { }
void TapeGame+<>c__DisplayClass96_0_<>c__DisplayClass96_0(void)

{
  return;
}
//## TapeGame+<>c__DisplayClass96_0.<CellsAt>b__0 :: internal ValueTuple<Int32, Boolean> <CellsAt>b__0(Sq q) { }
undefined8 TapeGame+<>c__DisplayClass96_0_<CellsAt>b__0(long param_1,undefined8 param_2,ulong param_3)

{
  undefined8 uStack_28;
  
  if ((bRam0000000008323747 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e75198);
    bRam0000000008323747 = 1;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_28 = 0;
  func_0x05762450(&uStack_28,
                  (int)param_2 +
                  *(int *)(*(long *)(param_1 + 0x18) + 0x2c) *
                  (*(int *)(param_1 + 0x14) + (int)((ulong)param_2 >> 0x20)) +
                  *(int *)(param_1 + 0x10),param_3 >> 0x20 & 1,*(undefined8 *)PTR_DAT_07e75198);
  return uStack_28;
}
//## TapeGame+BoardDef.BoardDef :: public BoardDef() { }
void TapeGame+BoardDef_BoardDef(void)

{
  return;
}
//## TapeGame+HandMove.HandMove :: public HandMove() { }
void TapeGame+HandMove_HandMove(long param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 1;
  return;
}
//## TapeGame+Intro.Intro :: public Intro() { }
void TapeGame+Intro_Intro(void)

{
  return;
}
//## TapeGame+Piece.Piece :: public Piece() { }
void TapeGame+Piece_Piece(void)

{
  return;
}
//## TapeGame+SimPiece.SimPiece :: public SimPiece() { }
void TapeGame+SimPiece_SimPiece(void)

{
  return;
}
//## TapeGame+SolDef.SolDef :: public SolDef() { }
void TapeGame+SolDef_SolDef(void)

{
  return;
}
//## TapeGame+Sq.Sq :: public Sq(int x, int y, bool h, int id = 0) { }
void TapeGame+Sq_Sq(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined1 *)(param_1 + 3) = param_4;
  param_1[2] = param_5;
  return;
}
//## TapeGame+TrayDef.TrayDef :: public TrayDef() { }
void TapeGame+TrayDef_TrayDef(long param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  return;
}
//## TapeGame+TrayDef.1488 :: get { } //Length: 1488
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long TapeGame+TrayDef_1488(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined4 extraout_w1;
  undefined4 extraout_w1_00;
  float extraout_w1_01;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_44;
  uint uVar18;
  
  if ((bRam00000000083235f0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e6fda0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f19d68);
    func_0x0349d694(PTR_DAT_07f19d70);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e6bf20);
    func_0x0349d694(PTR_DAT_07f19d78);
    func_0x0349d694(PTR_DAT_07f19d80);
    func_0x0349d694(PTR_DAT_07f19d88);
    func_0x0349d694(PTR_DAT_07f19d90);
    func_0x0349d694(PTR_DAT_07f19d98);
    func_0x0349d694(PTR_DAT_07f19da0);
    func_0x0349d694(PTR_DAT_07f19da8);
    func_0x0349d694(PTR_DAT_07f19db0);
    func_0x0349d694(PTR_DAT_07f19db8);
    bRam00000000083235f0 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0;
  }
  uVar7 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_07f19d80,0);
  if (((uVar7 & 1) == 0) || (*(char *)(param_1 + 0x10) != '\0')) {
    uVar7 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_07e6bf20,0);
    if (((uVar7 & 1) == 0) || (*(char *)(param_1 + 0x10) != '\0')) {
      if (*(char *)(param_1 + 0x9c) != '\0') {
        lVar8 = TapeGame+TrayDef_Teach(param_1);
        puVar2 = PTR_DAT_07f19d70;
        if (lVar8 == 0) goto LAB_077c50dc;
        if (1 < *(int *)(lVar8 + 0x18)) {
          uVar7 = func_0x04eeeedc(lVar8,0,*(undefined8 *)PTR_DAT_07f19d70);
          func_0x04eeeedc(lVar8,0,*(undefined8 *)puVar2);
          Pt_Pt(uVar7 >> 0x20,extraout_w1,(long)register0x00000008 + -0x28,0);
          uVar7 = func_0x04eeeedc(lVar8,1,*(undefined8 *)puVar2);
          func_0x04eeeedc(lVar8,1,*(undefined8 *)puVar2);
          Pt_Pt(uVar7 >> 0x20,extraout_w1_00,(long)register0x00000008 + -0x30,0);
          if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          func_0x04eeeedc(lVar8,0,*(undefined8 *)puVar2);
          if (_UNK_0159d1c0 <= extraout_w1_01) {
            lVar15 = *(long *)PTR_DAT_07e63c38;
            lVar8 = *(long *)(lVar15 + 0x38);
            if (lVar8 == 0) {
              func_0x034d6de8(lVar15);
              lVar8 = *(long *)(lVar15 + 0x38);
            }
            lVar8 = *(long *)(lVar8 + 0x10);
            if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = func_0x034d6d8c();
            }
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar8 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
            if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = func_0x034d6d8c();
            }
            uVar16 = **(undefined8 **)(lVar8 + 0xb8);
            if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07f19d40);
            }
            puVar12 = (undefined8 *)PTR_DAT_07f19d98;
            puVar13 = (undefined8 *)PTR_DAT_07f19d88;
            goto LAB_077c4ddc;
          }
        }
        lVar15 = *(long *)PTR_DAT_07e63c38;
        lVar8 = *(long *)(lVar15 + 0x38);
        if (lVar8 == 0) {
          func_0x034d6de8(lVar15);
          lVar8 = *(long *)(lVar15 + 0x38);
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = func_0x034d6d8c();
        }
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar8 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
        if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = func_0x034d6d8c();
        }
        uVar16 = **(undefined8 **)(lVar8 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        puVar12 = (undefined8 *)PTR_DAT_07f19da8;
        puVar13 = (undefined8 *)PTR_DAT_07f19da0;
LAB_077c4ddc:
        lVar8 = L_Tr(*puVar12,*puVar13,uVar16,0);
        return lVar8;
      }
      uVar7 = TapeGame+TrayDef_108(param_1);
      if ((uVar7 & 1) != 0) {
        if (*(long *)(param_1 + 0x50) == 0) {
LAB_077c50dc:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (0 < *(int *)(*(long *)(param_1 + 0x50) + 0x20)) goto LAB_077c4e2c;
        if (*(long *)(param_1 + 0x58) == 0) goto LAB_077c50dc;
        if (0 < *(int *)(*(long *)(param_1 + 0x58) + 0x20)) {
          if (*(long *)(param_1 + 0x20) == 0) goto LAB_077c50dc;
          if (*(long *)(*(long *)(param_1 + 0x20) + 0x50) == 0) {
            lVar15 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
            lVar8 = *(long *)PTR_DAT_07f19d40;
            iVar1 = *(int *)(lVar8 + 0xe4);
            goto joined_r0x077c50d4;
          }
        }
      }
      lVar15 = *(long *)PTR_DAT_07e63c38;
      lVar8 = *(long *)(lVar15 + 0x38);
      if (lVar8 == 0) {
        func_0x034d6de8(lVar15);
        lVar8 = *(long *)(lVar15 + 0x38);
      }
      lVar8 = *(long *)(lVar8 + 0x10);
      if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = func_0x034d6d8c();
      }
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar8 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
      if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = func_0x034d6d8c();
      }
      lVar15 = **(long **)(lVar8 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      plVar11 = (long *)PTR_DAT_07f19da8;
      plVar14 = (long *)PTR_DAT_07f19da0;
    }
    else {
      lVar15 = *(long *)PTR_DAT_07e63c38;
      lVar8 = *(long *)(lVar15 + 0x38);
      if (lVar8 == 0) {
        func_0x034d6de8(lVar15);
        lVar8 = *(long *)(lVar15 + 0x38);
      }
      lVar8 = *(long *)(lVar8 + 0x10);
      if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = func_0x034d6d8c();
      }
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar15 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
      if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = func_0x034d6d8c();
      }
      lVar8 = *(long *)PTR_DAT_07f19d40;
      lVar15 = **(long **)(lVar15 + 0xb8);
      iVar1 = *(int *)(lVar8 + 0xe4);
joined_r0x077c50d4:
      if (iVar1 == 0) {
        func_0x0349d814(lVar8);
      }
      plVar11 = (long *)PTR_DAT_07f19db8;
      plVar14 = (long *)PTR_DAT_07f19d78;
    }
  }
  else {
LAB_077c4e2c:
    lVar15 = *(long *)PTR_DAT_07e63c38;
    lVar8 = *(long *)(lVar15 + 0x38);
    if (lVar8 == 0) {
      func_0x034d6de8(lVar15);
      lVar8 = *(long *)(lVar15 + 0x38);
    }
    lVar8 = *(long *)(lVar8 + 0x10);
    if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = func_0x034d6d8c();
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar8 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
    if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = func_0x034d6d8c();
    }
    lVar15 = **(long **)(lVar8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    plVar11 = (long *)PTR_DAT_07f19db0;
    plVar14 = (long *)PTR_DAT_07f19d90;
  }
  puVar2 = PTR_DAT_07f19d40;
  lVar9 = *plVar11;
  lVar8 = *plVar14;
  if ((bRam0000000008323b3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40,lVar8,lVar15,0);
    func_0x0349d694(PTR_DAT_07e71328);
    bRam0000000008323b3d = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = L_116();
  puVar4 = PTR_DAT_07e71328;
  if ((uVar7 & 1) == 0) {
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar2;
    }
    uVar7 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar9 + 0xb8),*(undefined8 *)puVar4,0);
    if (((uVar7 & 1) == 0) && (uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar8,0), (uVar7 & 1) == 0)) {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar16 = L_TrTerm(lVar8);
      if ((bRam0000000008323b40 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e76398);
        func_0x0349d694(PTR_DAT_07e66310);
        func_0x0349d694(PTR_DAT_07e69ff0);
        func_0x0349d694(PTR_DAT_07f19d40);
        bRam0000000008323b40 = 1;
      }
      puVar2 = PTR_DAT_07f19d40;
      lVar9 = 0;
      if (lVar15 != 0) {
        lVar10 = *(long *)PTR_DAT_07f19d40;
        if (*(long *)(lVar15 + 0x18) != 0) {
          if (*(int *)(lVar10 + 0xe4) == 0) {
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
          puVar4 = PTR_DAT_07e76a00;
          lVar9 = *(long *)puVar2;
          uStack_44 = 0;
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)puVar2;
          }
          uVar17 = **(undefined8 **)(lVar9 + 0xb8);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar4);
          }
          uVar17 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar17,1,0);
          uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar17,0);
          lVar9 = 0;
          if ((uVar7 & 1) == 0) {
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar9 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar16,0,0,1,0,0,uVar17,1,0);
          }
          uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar9,0);
          puVar6 = PTR_DAT_07e7a788;
          puVar5 = PTR_DAT_07e7a780;
          puVar3 = PTR_DAT_07e63b58;
          uStack_44 = 0;
          if (lVar15 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((uVar7 & 1) == 0) {
            lVar8 = lVar9;
          }
          if (0 < *(int *)(lVar15 + 0x18)) {
            do {
              uVar16 = Int32+int_ToString(&uStack_44,0);
              uVar16 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar5,uVar16,*(undefined8 *)puVar6,0);
              if (*(uint *)(lVar15 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              plVar11 = *(long **)(lVar15 + (long)(int)uStack_44 * 8 + 0x20);
              lVar9 = 0;
              if (plVar11 != (long *)0x0) {
                lVar9 = (**(code **)(*plVar11 + 0x168))(plVar11,*(undefined8 *)(*plVar11 + 0x170));
              }
              if (lVar8 == 0) goto LAB_0790b22c;
              lVar10 = *(long *)puVar3;
              if (lVar9 != 0) {
                lVar10 = lVar9;
              }
              lVar8 = String+ProbabilisticMap_Replace(lVar8,uVar16,lVar10,0);
              uStack_44 = uStack_44 + 1;
            } while ((int)uStack_44 < *(int *)(lVar15 + 0x18));
          }
          lVar15 = *(long *)puVar2;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x0349d814();
            lVar15 = *(long *)puVar2;
          }
          uVar16 = **(undefined8 **)(lVar15 + 0xb8);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar4);
          }
          uVar7 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar16,0);
          if ((uVar7 & 1) != 0) {
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar8 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar8,0);
          }
          return lVar8;
        }
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar2;
        }
        uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar10 + 0xb8))[3],
                                **(undefined8 **)(lVar10 + 0xb8),0);
        if ((uVar7 & 1) != 0) {
          lVar10 = *(long *)puVar2;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar2;
          }
          lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (lVar10 == 0) goto LAB_0790afc4;
          func_0x05f7dd64(lVar10,*(undefined8 *)PTR_DAT_07e76398);
          (*(undefined8 **)(*(long *)puVar2 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar2 + 0xb8);
          func_0x0349d638();
        }
        lVar10 = *(long *)puVar2;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar2;
        }
        lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x10);
        if (lVar10 != 0) {
          uVar7 = func_0x05f7f744(lVar10,uVar16,(long)register0x00000008 + -0x28,
                                  *(undefined8 *)PTR_DAT_07e66310);
          if ((uVar7 & 1) == 0) {
            lVar9 = *(long *)puVar2;
            if (*(int *)(lVar9 + 0xe4) == 0) {
              func_0x0349d814();
              lVar9 = *(long *)puVar2;
            }
            lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
            lVar9 = L_Words(uVar16,lVar8,lVar15);
            if (lVar10 == 0) goto LAB_0790afc4;
            func_0x05f7dbc8(lVar10,uVar16,lVar9,*(undefined8 *)PTR_DAT_07e69ff0);
          }
          return lVar9;
        }
      }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar10 = *(long *)puVar2;
  }
  else {
    lVar10 = *(long *)puVar2;
    if (lVar9 != 0) {
      lVar8 = lVar9;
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
  puVar3 = PTR_DAT_07e7a788;
  puVar4 = PTR_DAT_07e7a780;
  puVar2 = PTR_DAT_07e63b58;
  if (lVar8 != 0) {
    uVar18 = 0;
    if (lVar15 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (0 < *(int *)(lVar15 + 0x18)) {
      do {
        uVar16 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
        uVar16 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar16,*(undefined8 *)puVar3,0);
        if (*(uint *)(lVar15 + 0x18) <= uVar18) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        plVar11 = *(long **)(lVar15 + (long)(int)uVar18 * 8 + 0x20);
        lVar9 = 0;
        if (plVar11 != (long *)0x0) {
          lVar9 = (**(code **)(*plVar11 + 0x168))(plVar11,*(undefined8 *)(*plVar11 + 0x170));
        }
        if (lVar8 == 0) goto LAB_0790a684;
        lVar10 = *(long *)puVar2;
        if (lVar9 != 0) {
          lVar10 = lVar9;
        }
        lVar8 = String+ProbabilisticMap_Replace(lVar8,uVar16,lVar10,0);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < *(int *)(lVar15 + 0x18));
    }
  }
  return lVar8;
}
//## TapeGame+TrayDef.612 :: get { } //Length: 612
long TapeGame+TrayDef_612(long param_1)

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
  
  if ((bRam00000000083235f1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f19e88);
    func_0x0349d694(PTR_DAT_07f19e90);
    func_0x0349d694(PTR_DAT_07f19e98);
    func_0x0349d694(PTR_DAT_07f19ea0);
    bRam00000000083235f1 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,2);
    TapeGame+TrayDef_Covered(param_1);
    puVar1 = PTR_DAT_07e63a58;
    lVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                             (long)register0x00000008 + -0x24);
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((lVar10 != 0) &&
       (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
LAB_077c5c74:
      uVar6 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar6,0);
    }
    if ((int)plVar9[3] != 0) {
      plVar9[4] = lVar10;
      func_0x0349d638(plVar9 + 4,lVar10);
      TapeGame+TrayDef_Total(param_1);
      lVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),(long)register0x00000008 + -0x28);
      if ((lVar10 != 0) &&
         (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0))
      goto LAB_077c5c74;
      if ((*(uint *)(plVar9 + 3) & 0xfffffffe) != 0) {
        plVar9[5] = lVar10;
        func_0x0349d638(plVar9 + 5,lVar10);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar10 = L_T(*(undefined8 *)PTR_DAT_07f19e88,*(undefined8 *)PTR_DAT_07f19e98,plVar9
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
  uVar6 = *(undefined8 *)PTR_DAT_07f19e90;
  lVar11 = *(long *)PTR_DAT_07f19ea0;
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
    lVar7 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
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
          lVar7 = *(long *)puVar2;
          if (lVar13 != 0) {
            lVar7 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar6,lVar7,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar1;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar1;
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
      lVar7 = *(long *)puVar1;
    }
    uVar8 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar7 + 0xb8))[3],**(undefined8 **)(lVar7 + 0xb8),0);
    if ((uVar8 & 1) != 0) {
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
      uVar8 = func_0x05f7f744(lVar7,uVar6,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar8 & 1) == 0) {
        lVar13 = *(long *)puVar1;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar1;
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
//## TapeGame+TrayDef.100 :: get { } //Length: 100
undefined4 TapeGame+TrayDef_100(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam00000000083235e7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam00000000083235e7 = 1;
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
//## TapeGame+TrayDef.148 :: get { } //Length: 148
undefined8 TapeGame+TrayDef_148(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_07e6bf10;
  if ((bRam00000000083235ec & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam00000000083235ec = 1;
  }
  puVar1 = PTR_DAT_07e65320;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uStack_18 = 0;
  func_0x050a1d40(*(float *)(*(long *)(lVar3 + 0xb8) + 0x1c) +
                  *(float *)(*(long *)(lVar3 + 0xb8) + 0x24) + -62.0,&uStack_18,
                  *(undefined8 *)puVar1);
  return uStack_18;
}
//## TapeGame+TrayDef.244 :: get { } //Length: 244
long TapeGame+TrayDef_244(void)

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
  if ((bRam00000000083235ef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f19d58);
    func_0x0349d694(PTR_DAT_07f19d60);
    bRam00000000083235ef = 1;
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
  puVar1 = PTR_DAT_07f19d60;
  puVar3 = PTR_DAT_07f19d58;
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
//## TapeGame+TrayDef.132 :: get { } //Length: 132
undefined1  [16] TapeGame+TrayDef_132(long param_1)

{
  undefined1 auVar1 [16];
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((bRam0000000008323601 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07e66e98);
    bRam0000000008323601 = 1;
  }
  if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_30 = 0;
  uStack_28 = 0;
  func_0x057c98c4(&uStack_30,*(undefined4 *)(*(long *)(param_1 + 0x60) + 0x18),
                  *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                  *(undefined8 *)PTR_DAT_07e66e98);
  auVar1._8_4_ = uStack_28;
  auVar1._0_8_ = uStack_30;
  auVar1._12_4_ = 0;
  return auVar1;
}
//## TapeGame+TrayDef.108 :: private get { } //Length: 108
/* WARNING: Removing unreachable block (ram,0x065cb060) */
/* WARNING: Removing unreachable block (ram,0x065cb074) */
/* WARNING: Removing unreachable block (ram,0x065cb078) */
/* WARNING: Removing unreachable block (ram,0x065cb084) */
/* WARNING: Removing unreachable block (ram,0x065cb098) */
/* WARNING: Removing unreachable block (ram,0x065caf90) */
/* WARNING: Removing unreachable block (ram,0x065caf98) */
/* WARNING: Removing unreachable block (ram,0x065cafa0) */
/* WARNING: Removing unreachable block (ram,0x065cafb4) */
/* WARNING: Removing unreachable block (ram,0x065cafbc) */
/* WARNING: Removing unreachable block (ram,0x065cafc8) */
/* WARNING: Removing unreachable block (ram,0x065cb134) */
/* WARNING: Removing unreachable block (ram,0x065cb148) */
/* WARNING: Removing unreachable block (ram,0x065cb150) */
/* WARNING: Removing unreachable block (ram,0x065cb15c) */
/* WARNING: Removing unreachable block (ram,0x065caff8) */
/* WARNING: Removing unreachable block (ram,0x065cb000) */
/* WARNING: Removing unreachable block (ram,0x065cb008) */
/* WARNING: Removing unreachable block (ram,0x065cb1cc) */
/* WARNING: Removing unreachable block (ram,0x065cb010) */
/* WARNING: Removing unreachable block (ram,0x065cb01c) */
/* WARNING: Removing unreachable block (ram,0x065cb030) */
/* WARNING: Removing unreachable block (ram,0x065cb034) */
/* WARNING: Removing unreachable block (ram,0x065cb09c) */
/* WARNING: Removing unreachable block (ram,0x065cb0a8) */
/* WARNING: Removing unreachable block (ram,0x065cb0e0) */
/* WARNING: Removing unreachable block (ram,0x065cb0b8) */
/* WARNING: Removing unreachable block (ram,0x065cb0c0) */
/* WARNING: Removing unreachable block (ram,0x0675c1ac) */
/* WARNING: Removing unreachable block (ram,0x0675c1e8) */
/* WARNING: Removing unreachable block (ram,0x0675c1fc) */
/* WARNING: Removing unreachable block (ram,0x0675c2dc) */
/* WARNING: Removing unreachable block (ram,0x0675c21c) */
/* WARNING: Removing unreachable block (ram,0x0675c2fc) */
/* WARNING: Removing unreachable block (ram,0x0675c230) */
/* WARNING: Removing unreachable block (ram,0x0675c24c) */
/* WARNING: Removing unreachable block (ram,0x0675c270) */
/* WARNING: Removing unreachable block (ram,0x0675c284) */
/* WARNING: Removing unreachable block (ram,0x0675c2bc) */
/* WARNING: Removing unreachable block (ram,0x0675c2c0) */
/* WARNING: Removing unreachable block (ram,0x0675c2c4) */
/* WARNING: Removing unreachable block (ram,0x065cafd4) */

undefined8 TapeGame+TrayDef_108(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam00000000083235f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e80);
    bRam00000000083235f2 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0;
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x48);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar5 = *(long *)PTR_DAT_07f19e80;
  if (lVar5 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740,0,0);
    uVar2 = func_0x0349d930();
    uVar3 = func_0x0349d6a8(PTR_DAT_07e716e0);
    ArgumentNullException_ArgumentNullException(uVar2,uVar3,0);
    uVar3 = func_0x0349d6a8(PTR_DAT_07eb5ad8);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,uVar3);
  }
  if ((bRam00000000083116f5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07eb5a48);
    func_0x0349d694(PTR_DAT_07e673d0);
    bRam00000000083116f5 = 1;
  }
  if (lVar5 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    uVar2 = func_0x0349d930();
    uVar3 = func_0x0349d6a8(PTR_DAT_07e716e0);
    ArgumentNullException_ArgumentNullException(uVar2,uVar3,0);
    uVar3 = func_0x0349d6a8(PTR_DAT_07eb5ae0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,uVar3);
  }
  if ((lVar4 == lVar5) || (*(int *)(lVar5 + 0x10) == 0)) {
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
                    /* WARNING: Could not recover jumptable at 0x065cb17c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x1c8))(plVar1,lVar4,lVar5,0,*(undefined8 *)(*plVar1 + 0x1d0));
  return uVar2;
}
//## TapeGame+TrayDef.64 :: get { } //Length: 64
undefined8 TapeGame+TrayDef_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a178;
  if ((bRam00000000083235ed & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a178);
    bRam00000000083235ed = 1;
  }
  return *(undefined8 *)puVar1;
}
//## TapeGame+TrayDef.8 :: get { } //Length: 8
undefined4 TapeGame+TrayDef_8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}
//## TapeGame+TrayDef.8 :: get { } //Length: 8
undefined1 TapeGame+TrayDef_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x9c);
}
//## TapeGame+TrayDef.244 :: get { } //Length: 244
long TapeGame+TrayDef_244(void)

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
  if ((bRam00000000083235ee & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f19d48);
    func_0x0349d694(PTR_DAT_07f19d50);
    bRam00000000083235ee = 1;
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
  puVar1 = PTR_DAT_07f19d50;
  puVar3 = PTR_DAT_07f19d48;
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
//## TapeGame+TrayDef.TapeGame :: public TapeGame() { }
undefined1  [16] TapeGame+TrayDef_TapeGame(ulong param_1)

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
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  puVar9 = PTR_DAT_07f1a328;
  puVar8 = PTR_DAT_07f1a320;
  puVar7 = PTR_DAT_07f1a0d0;
  puVar6 = PTR_DAT_07f19ec8;
  puVar5 = PTR_DAT_07e72390;
  puVar4 = PTR_DAT_07e685c0;
  puVar3 = PTR_DAT_07e685b8;
  puVar2 = PTR_DAT_07e640b8;
  puVar1 = PTR_DAT_07e640b0;
  if ((bRam0000000008323638 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07f19ec8);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07f1a328);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07f1a320);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07f1a0d0);
    func_0x0349d694(PTR_DAT_07e72390);
    bRam0000000008323638 = 1;
  }
  uVar10 = *(undefined8 *)puVar3;
  *(undefined4 *)(param_1 + 0x34) = 0x42480000;
  *(undefined4 *)(param_1 + 0x40) = 0x41a00000;
  *(undefined8 *)(param_1 + 0x2c) = 0x500000005;
  uVar10 = func_0x0349d930(uVar10);
  func_0x048b67b8(uVar10,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x48) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0x48),uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x048b67b8(uVar10,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x50) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0x50),uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x048b67b8(uVar10,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x58) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0x58),uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x04d02684(uVar10,*(undefined8 *)puVar9);
  *(undefined8 *)(param_1 + 0x60) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0x60),uVar10);
  uVar10 = func_0x0349d784(*(undefined8 *)puVar7,0);
  *(undefined8 *)(param_1 + 0x68) = uVar10;
  func_0x0349d638();
  uVar10 = *(undefined8 *)puVar5;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  uVar10 = func_0x0349d784(uVar10,0);
  *(undefined8 *)(param_1 + 0x90) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04d02684(uVar10,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 200) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 200),uVar10);
  uVar10 = func_0x0349d784(*(undefined8 *)puVar7,0);
  *(undefined8 *)(param_1 + 0xd8) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d784(*(undefined8 *)puVar6,0);
  *(undefined8 *)(param_1 + 0xe0) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,0);
  *(undefined8 *)(param_1 + 0xe8) = uVar10;
  func_0x0349d638();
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
  puVar13 = *(undefined8 **)(lVar11 + 0xb8);
  lVar14 = puVar13[1];
  if (lVar14 == 0) {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      puVar13 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar10 = *puVar13;
    lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e7bb38);
    func_0x06187160(lVar14,uVar10,*(undefined8 *)PTR_DAT_07f27c88,0);
    plVar12 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar12 = lVar14;
    func_0x0349d638(plVar12,lVar14);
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
//## TapeGame+TrayDef.<Bot>b__140_0 :: private BotStep <Bot>b__140_0(SolDef x) { }
void TapeGame+TrayDef_<Bot>b__140_0(uint *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int extraout_var;
  int extraout_var_00;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  
  if ((bRam000000000832363b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19e30);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam000000000832363b = 1;
  }
  uStack_68 = 0;
  uStack_78 = 0;
  if ((param_3 != 0) && (*(long *)(param_2 + 0x60) != 0)) {
    lVar5 = func_0x04d02c1c(*(long *)(param_2 + 0x60),*(undefined4 *)(param_3 + 0x10),
                            *(undefined8 *)PTR_DAT_07f19e28);
    lVar6 = TapeGame+TrayDef_SolShape(param_2,param_3);
    uVar7 = TapeGame+TrayDef_TopLeft(param_2,*(undefined8 *)(param_3 + 0x18));
    puVar2 = PTR_DAT_07f19e30;
    if (lVar6 != 0) {
      fVar13 = *(float *)(param_2 + 0x38);
      iVar3 = func_0x04eec544(lVar6,0,*(undefined8 *)PTR_DAT_07f19e30);
      fVar14 = *(float *)(param_2 + 0x34);
      fVar15 = *(float *)(param_2 + 0x3c);
      func_0x04eec544(lVar6,0,*(undefined8 *)puVar2);
      fVar15 = fVar15 + *(float *)(param_2 + 0x34) *
                        ((float)(extraout_var + (int)((ulong)uVar7 >> 0x20)) + 0.5);
      fVar12 = fVar15 + 28.0;
      Pt_Pt(fVar13 + fVar14 * ((float)(iVar3 + (int)uVar7) + 0.5),fVar12,&uStack_68,0);
      puVar1 = PTR_DAT_07e6bf10;
      if (lVar5 != 0) {
        pcVar11 = (char *)(lVar5 + 0x28);
        if (*pcVar11 == '\0') {
          uVar7 = *(undefined8 *)(lVar5 + 0x18);
          if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = TapeGame+TrayDef_KeyOf(lVar6);
          uVar4 = 0;
          do {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar9 = TapeGame+TrayDef_KeyOf(uVar7);
            uVar10 = String+ProbabilisticMap_op_Inequality(uVar9,uVar8,0);
            if ((uVar10 & 1) == 0) break;
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar7 = TapeGame+TrayDef_Rot(uVar7);
            uVar4 = uVar4 + 1;
          } while (uVar4 != 4);
          fVar13 = (float)TapeGame+TrayDef_Rest(param_2,lVar5);
          if (*(long *)(lVar5 + 0x18) == 0) goto LAB_077da5b4;
          uVar7 = func_0x04eec544(*(long *)(lVar5 + 0x18),0,*(undefined8 *)puVar2);
          uStack_80 = 0;
          Pt_Pt(fVar13 + fVar15 * ((float)(int)uVar7 + 0.5),
                       fVar12 + fVar15 * ((float)(int)((ulong)uVar7 >> 0x20) + 0.5),&uStack_80,0);
          *param_1 = uVar4;
          param_1[5] = 0;
          *(undefined8 *)(param_1 + 1) = uStack_80;
          *(undefined8 *)(param_1 + 3) = uStack_68;
        }
        else {
          uVar4 = TapeGame+TrayDef_RightAt(param_2,param_3);
          puVar1 = PTR_DAT_07f19e40;
          if (*(long *)(lVar5 + 0x18) == 0) goto LAB_077da5b4;
          uVar7 = func_0x04eec544(*(long *)(lVar5 + 0x18),0,*(undefined8 *)puVar2);
          fVar12 = *(float *)(param_2 + 0x38);
          iVar3 = func_0x05096924(pcVar11,*(undefined8 *)puVar1);
          fVar15 = *(float *)(param_2 + 0x34);
          fVar13 = *(float *)(param_2 + 0x3c);
          func_0x05096924(pcVar11,*(undefined8 *)puVar1);
          Pt_Pt(fVar12 + fVar15 * ((float)(iVar3 + (int)uVar7) + 0.5),
                       fVar13 + *(float *)(param_2 + 0x34) *
                                ((float)(extraout_var_00 + (int)((ulong)uVar7 >> 0x20)) + 0.5),
                       &uStack_78,0);
          *(byte *)(param_1 + 5) = (byte)uVar4 & 1;
          *param_1 = (uVar4 ^ 0xffffffff) & 1;
          *(undefined8 *)(param_1 + 1) = uStack_78;
          *(undefined8 *)(param_1 + 3) = uStack_68;
          *(undefined2 *)((long)param_1 + 0x15) = 0;
          *(undefined1 *)((long)param_1 + 0x17) = 0;
        }
        return;
      }
    }
  }
LAB_077da5b4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.<CellsBox>b__127_0 :: private int <CellsBox>b__127_0(int c) { }
int TapeGame+TrayDef_<CellsBox>b__127_0(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  return param_2 - iVar2 * iVar1;
}
//## TapeGame+TrayDef.<CellsBox>b__127_1 :: private int <CellsBox>b__127_1(int c) { }
int TapeGame+TrayDef_<CellsBox>b__127_1(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = param_2 / *(int *)(param_1 + 0x2c);
  }
  return iVar1;
}
//## TapeGame+TrayDef.<CellsBox>b__127_2 :: private int <CellsBox>b__127_2(int c) { }
int TapeGame+TrayDef_<CellsBox>b__127_2(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  return param_2 - iVar2 * iVar1;
}
//## TapeGame+TrayDef.<CellsBox>b__127_3 :: private int <CellsBox>b__127_3(int c) { }
int TapeGame+TrayDef_<CellsBox>b__127_3(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = param_2 / *(int *)(param_1 + 0x2c);
  }
  return iVar1;
}
//## TapeGame+TrayDef.<Draw>b__149_0 :: private int <Draw>b__149_0(int i) { }
undefined4 TapeGame+TrayDef_<Draw>b__149_0(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined4 uVar3;
  
  if ((bRam000000000832363c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19e38);
    bRam000000000832363c = 1;
  }
  puVar1 = PTR_DAT_07f19e28;
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (lVar2 = func_0x04d02c1c(*(long *)(param_1 + 0x60),param_2,*(undefined8 *)PTR_DAT_07f19e28),
     lVar2 == 0)) {
LAB_077da658:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(char *)(lVar2 + 0x34) == '\0') {
    if ((*(long *)(param_1 + 0x60) == 0) ||
       (lVar2 = func_0x04d02c1c(*(long *)(param_1 + 0x60),param_2,*(undefined8 *)puVar1), lVar2 == 0
       )) goto LAB_077da658;
    uVar3 = 1;
    if (*(char *)(lVar2 + 0x28) == '\0') {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}
//## TapeGame+TrayDef.<Draw>b__149_1 :: private int <Draw>b__149_1(int i) { }
undefined4 TapeGame+TrayDef_<Draw>b__149_1(long param_1,undefined4 param_2)

{
  long lVar1;
  
  if ((bRam000000000832363d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    bRam000000000832363d = 1;
  }
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (lVar1 = func_0x04d02c1c(*(long *)(param_1 + 0x60),param_2,*(undefined8 *)PTR_DAT_07f19e28),
     lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(lVar1 + 0x54);
}
//## TapeGame+TrayDef.<DrawCord>g__Ins|153_1 :: private void <DrawCord>g__Ins|153_1(float fx0, float fx1, ref <>c__DisplayClass153_0 unnamed_param_2, ref <>c__DisplayClass153_1 unnamed_param_3) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_<DrawCord>g__Ins|153_1(float param_1,float param_2,long param_3,long *param_4,undefined8 *param_5)

{
  float fVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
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
  
  puVar2 = PTR_DAT_07f1a748;
  if ((bRam000000000832363e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f1a760);
    func_0x0349d694(PTR_DAT_07f1a768);
    func_0x0349d694(PTR_DAT_07f1a770);
    func_0x0349d694(PTR_DAT_07f1a748);
    bRam000000000832363e = 1;
  }
  uVar3 = String+ProbabilisticMap_op_Equality(*param_5,*(undefined8 *)puVar2,0);
  lVar6 = *param_4;
  if ((uVar3 & 1) == 0) {
    uVar7 = *param_5;
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(uVar7,0);
    Paint_op_Implicit(&uStack_90,0);
    if (lVar6 != 0) {
      uStack_108 = uStack_88;
      uStack_110 = uStack_90;
      uStack_f8 = uStack_78;
      uStack_100 = uStack_80;
      VCanvas+Sub_32(lVar6,&uStack_110,0);
      fVar11 = *(float *)(param_5 + 1);
      uVar9 = *(undefined4 *)((long)param_5 + 0xc);
      lVar6 = *param_4;
      fVar10 = *(float *)(param_3 + 0x34);
      fVar8 = *(float *)(param_5 + 2);
      if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      TapeGame+TrayDef_RR(fVar11 + fVar10 * param_1,uVar9,(param_2 - param_1) * fVar10,fVar8,
                   fVar8 * _UNK_0159d994,lVar6,1);
      if (*param_4 != 0) {
        VCanvas+Sub_Fill(*param_4,0);
        lVar4 = *param_4;
        lVar6 = Gradient+<>c__DisplayClass14_0_Linear(0,*(float *)((long)param_5 + 0xc),0,
                             *(float *)((long)param_5 + 0xc) + *(float *)(param_5 + 2),0);
        if (((lVar6 != 0) &&
            (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f1a768,0), lVar6 != 0)) &&
           (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d78c,lVar6,*param_5,0), lVar6 != 0)) {
          uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f1a510,0);
          Paint_op_Implicit(&uStack_d0,uVar7,0);
          if (lVar4 != 0) {
            uStack_128 = uStack_c8;
            uStack_130 = uStack_d0;
            uStack_118 = uStack_b8;
            uStack_120 = uStack_c0;
            VCanvas+Sub_32(lVar4,&uStack_130,0);
            if (*param_4 != 0) {
              VCanvas+Sub_Fill(*param_4,0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a770,0);
    Paint_op_Implicit(&uStack_90,0);
    if (lVar6 != 0) {
      uStack_a8 = uStack_88;
      uStack_b0 = uStack_90;
      uStack_98 = uStack_78;
      uStack_a0 = uStack_80;
      VCanvas+Sub_32(lVar6,&uStack_b0,0);
      fVar11 = *(float *)(param_5 + 1);
      uVar9 = *(undefined4 *)((long)param_5 + 0xc);
      lVar6 = *param_4;
      fVar10 = *(float *)(param_3 + 0x34);
      fVar8 = *(float *)(param_5 + 2);
      if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar1 = _UNK_0159d994;
      TapeGame+TrayDef_RR(fVar11 + fVar10 * param_1,uVar9,(param_2 - param_1) * fVar10,fVar8,
                   fVar8 * _UNK_0159d994,lVar6,1);
      if (*param_4 != 0) {
        VCanvas+Sub_Fill(*param_4,0);
        if (*param_4 != 0) {
          VCanvas+Sub_Save(*param_4,0);
          TapeGame+TrayDef_RR(*(float *)(param_5 + 1) + *(float *)(param_3 + 0x34) * param_1,
                       *(undefined4 *)((long)param_5 + 0xc),
                       (param_2 - param_1) * *(float *)(param_3 + 0x34),*(float *)(param_5 + 2),
                       *(float *)(param_5 + 2) * fVar1,*param_4,1);
          if (*param_4 != 0) {
            VCanvas+Sub_Clip(*param_4,0);
            lVar6 = *param_4;
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a760,0);
            Paint_op_Implicit(&uStack_d0,0);
            if (lVar6 != 0) {
              uStack_e8 = uStack_c8;
              uStack_f0 = uStack_d0;
              uStack_d8 = uStack_b8;
              uStack_e0 = uStack_c0;
              VCanvas+Sub_32(lVar6,&uStack_f0,0);
              if (*param_4 != 0) {
                VCanvas+Sub_8(*(float *)(param_3 + 0x34) * _UNK_0159ceb8,*param_4,0);
                if (*param_4 != 0) {
                  VCanvas+Sub_BeginPath(*param_4,0);
                  fVar8 = _UNK_0159d78c;
                  iVar5 = -2;
                  do {
                    if (*param_4 == 0) goto LAB_077d789c;
                    VCanvas+Sub_MoveTo(*(float *)(param_5 + 1) +
                                    *(float *)(param_3 + 0x34) * (float)iVar5 * fVar8,
                                    *(float *)(param_5 + 2) + *(float *)((long)param_5 + 0xc),
                                    *param_4,0);
                    if (*param_4 == 0) goto LAB_077d789c;
                    VCanvas+Sub_LineTo(*(float *)(param_5 + 2) +
                                    *(float *)(param_5 + 1) +
                                    *(float *)(param_3 + 0x34) * (float)iVar5 * fVar8,
                                    *(undefined4 *)((long)param_5 + 0xc),*param_4,0);
                    iVar5 = iVar5 + 1;
                  } while (iVar5 != 6);
                  if (*param_4 != 0) {
                    VCanvas+Sub_Stroke(*param_4,0);
                    if (*param_4 != 0) {
                      VCanvas+Sub_Restore(*param_4,0);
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
LAB_077d789c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.<DrawCord>g__Zig|153_0 :: private void <DrawCord>g__Zig|153_0(float zx0, float zy0, float zx1, float zy1, int seed, ref <>c__DisplayClass153_0 unnamed_param_5) { }
void TapeGame+TrayDef_<DrawCord>g__Zig|153_0(float param_1,float param_2,float param_3,float param_4,undefined8 param_5,
                 int param_6,long *param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*param_7 != 0) {
    VCanvas+Sub_MoveTo(*param_7,0);
    param_4 = param_4 - param_2;
    param_3 = param_3 - param_1;
    param_6 = param_6 * 0x2455;
    iVar1 = 1;
    fVar2 = SQRT(param_3 * param_3 + param_4 * param_4);
    fVar3 = 1.0;
    if (fVar2 != 0.0) {
      fVar3 = fVar2;
    }
    while( true ) {
      param_6 = param_6 + 0xc091;
      if (*param_7 == 0) break;
      fVar4 = (float)iVar1 / 6.0;
      fVar2 = 1.0;
      if (fVar4 <= 1.0) {
        fVar2 = fVar4;
      }
      fVar5 = 0.0;
      if (0.0 <= fVar4) {
        fVar5 = fVar2;
      }
      fVar2 = (float)(param_6 % 0xe9) / 233.0 + -0.5;
      VCanvas+Sub_LineTo(param_3 * fVar5 + param_1 + (-param_4 / fVar3) * fVar2 * 5.0,
                      param_4 * fVar5 + param_2 + (param_3 / fVar3) * fVar2 * 5.0,*param_7,0);
      iVar1 = iVar1 + 1;
      if (iVar1 == 7) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.<DrawIntro>g__Corner|158_0 :: internal static void <DrawIntro>g__Corner|158_0(float cx, float cy, float px, float py, float a0, ref <>c__DisplayClass158_0 unnamed_param_5) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_<DrawIntro>g__Corner|158_0(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,long *param_6)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  undefined1 auStack_48 [24];
  
  if (*param_6 != 0) {
    VCanvas+Sub_MoveTo(param_3,param_4,*param_6,0);
    if (*param_6 != 0) {
      VCanvas+Sub_Arc(param_1,param_2,0x41600000,param_5,param_5 + _UNK_0159d0ac,*param_6,1,0);
      lVar2 = *param_6;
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
                            auStack_48._4_4_ * fVar4 + auStack_48._12_4_ * param_2,
                            auStack_48._16_4_ +
                            auStack_48._0_4_ * fVar4 + auStack_48._8_4_ * param_2);
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.<DrawPart>g__Cx|157_0 :: internal static float <DrawPart>g__Cx|157_0(int v, ref <>c__DisplayClass157_0 unnamed_param_1) { }
float TapeGame+TrayDef_<DrawPart>g__Cx|157_0(int param_1,float *param_2)

{
  return ((float)param_1 + 0.5) * *param_2;
}
//## TapeGame+TrayDef.<FocusOf>b__119_0 :: private bool <FocusOf>b__119_0(int c) { }
undefined8 TapeGame+TrayDef_<FocusOf>b__119_0(long param_1,undefined4 param_2)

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
  
  if ((bRam000000000832363a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    bRam000000000832363a = 1;
  }
  lVar7 = *(long *)(param_1 + 0x58);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)PTR_DAT_07e68518;
  if (*(long *)(lVar7 + 0x10) != 0) {
    iVar4 = func_0x048ba320(lVar7,param_2,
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
          uVar13 = (*(code *)*puVar5)(plVar15,uVar2,param_2,puVar5[1]);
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
//## TapeGame+TrayDef.<HandShape>g__Capsule|161_0 :: internal static void <HandShape>g__Capsule|161_0(float ax, float ay, float bx, float by, float r, ref <>c__DisplayClass161_0 unnamed_param_5) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_<HandShape>g__Capsule|161_0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 long *param_6)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float fVar5;
  undefined1 auStack_48 [8];
  
  fVar4 = (float)func_0x07a3c400(param_4 - param_2,param_3 - param_1);
  if (*param_6 != 0) {
    VCanvas+Sub_BeginPath(*param_6,0);
    if (*param_6 != 0) {
      fVar5 = fVar4 + _UNK_0159d1f0;
      VCanvas+Sub_Arc(param_3,param_4,param_5,fVar4 + _UNK_0159d0ac,fVar5,*param_6,0,0);
      if (*param_6 != 0) {
        VCanvas+Sub_Arc(param_1,param_2,param_5,fVar5,fVar4 + _UNK_0159d290,*param_6,0,0);
        lVar2 = *param_6;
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
                     CONCAT44((float)((ulong)unaff_d12 >> 0x20) +
                              auStack_48._4_4_ * fVar4 + (float)((ulong)unaff_d13 >> 0x20) * param_2
                              ,(float)unaff_d12 +
                               auStack_48._0_4_ * fVar4 + (float)unaff_d13 * param_2);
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.<HandShape>g__Part|161_1 :: internal static void <HandShape>g__Part|161_1(ref <>c__DisplayClass161_0 unnamed_param_0) { }
void TapeGame+TrayDef_<HandShape>g__Part|161_1(long *param_1)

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
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  lVar1 = *param_1;
  Paint_op_Implicit(&uStack_40,param_1[1],0);
  if (lVar1 != 0) {
    uStack_58 = uStack_38;
    uStack_60 = uStack_40;
    uStack_48 = uStack_28;
    uStack_50 = uStack_30;
    VCanvas+Sub_32(lVar1,&uStack_60,0);
    if (*param_1 != 0) {
      VCanvas+Sub_Fill(*param_1,0);
      lVar1 = *param_1;
      Paint_op_Implicit(&uStack_80,(int)param_1[2],*(undefined4 *)((long)param_1 + 0x14),(int)param_1[3],
                   *(undefined4 *)((long)param_1 + 0x1c),0);
      if (lVar1 != 0) {
        uStack_98 = uStack_78;
        uStack_a0 = uStack_80;
        uStack_88 = uStack_68;
        uStack_90 = uStack_70;
        VCanvas+Sub_32(lVar1,&uStack_a0,0);
        if (*param_1 != 0) {
          VCanvas+Sub_8(0x40a00000,*param_1,0);
          if (*param_1 != 0) {
            VCanvas+Sub_Stroke(*param_1,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.<TopLeft>b__110_0 :: private int <TopLeft>b__110_0(int c) { }
int TapeGame+TrayDef_<TopLeft>b__110_0(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  return param_2 - iVar2 * iVar1;
}
//## TapeGame+TrayDef.<TopLeft>b__110_1 :: private int <TopLeft>b__110_1(int c) { }
int TapeGame+TrayDef_<TopLeft>b__110_1(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = param_2 / *(int *)(param_1 + 0x2c);
  }
  return iVar1;
}
//## TapeGame+TrayDef.<Why>b__103_0 :: private bool <Why>b__103_0(ValueTuple<Int32, Boolean> x) { }
uint TapeGame+TrayDef_<Why>b__103_0(long param_1,undefined4 param_2)

{
  uint uVar1;
  
  if ((bRam0000000008323639 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    bRam0000000008323639 = 1;
  }
  if (*(long *)(param_1 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x048b6ec4(*(long *)(param_1 + 0x48),param_2,*(undefined8 *)PTR_DAT_07e68518);
  return (uVar1 ^ 0xffffffff) & 1;
}
//## TapeGame+TrayDef.Along :: private static Pt Along(HandMove m, float k) { }
undefined1  [16] TapeGame+TrayDef_Along(float param_1,float param_2,long param_3)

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
  
  if ((bRam0000000008323630 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323630 = 1;
  }
  puVar3 = PTR_DAT_07e7b900;
  puVar2 = PTR_DAT_07e6bf10;
  if ((param_3 == 0) || (lVar4 = *(long *)(param_3 + 0x10), lVar4 == 0)) {
LAB_077d7e40:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(int *)(lVar4 + 0x18) < 2) || (*(float *)(param_3 + 0x18) <= 0.0)) {
    uVar6 = *(undefined8 *)PTR_DAT_07e7b900;
    iVar5 = 0;
  }
  else {
    param_1 = *(float *)(param_3 + 0x18) * param_1;
    iVar7 = 0;
    do {
      fVar8 = (float)func_0x04d226c0(lVar4,iVar7,*(undefined8 *)puVar3);
      if (*(long *)(param_3 + 0x10) == 0) goto LAB_077d7e40;
      fVar13 = param_2;
      fVar9 = (float)func_0x04d226c0(*(long *)(param_3 + 0x10),iVar7 + 1,*(undefined8 *)puVar3);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar14 = (param_2 - fVar13) * (param_2 - fVar13);
      fVar10 = SQRT((fVar8 - fVar9) * (fVar8 - fVar9) + fVar14);
      if (param_1 <= fVar10) {
code_r0x077d7dfc:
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
        goto LAB_077d7ddc;
      }
      lVar4 = *(long *)(param_3 + 0x10);
      if (lVar4 == 0) goto LAB_077d7e40;
      iVar5 = *(int *)(lVar4 + 0x18) + -1;
      if (iVar7 + 1 == iVar5) goto code_r0x077d7dfc;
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
LAB_077d7ddc:
  auVar11._4_4_ = uVar12;
  auVar11._0_4_ = (undefined4)uStack_58;
  auVar11._8_8_ = uVar6;
  return auVar11;
}
//## TapeGame+TrayDef.Bd :: private static BoardDef Bd(int tier, string skin, int w, int h, Int32[] patch, Int32[] posts, TrayDef[] tray, SolDef[] sol, string note, Int32[] dbl = null, string spotVi = null, string spotEn = null, bool teach1 = false, bool fixedTray = false) { }
long TapeGame+TrayDef_Bd(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 byte param_13,byte param_14)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07f19c98;
  if ((bRam00000000083235e6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19c98);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e661d0);
    bRam00000000083235e6 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+BoardDef_BoardDef(lVar3,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = *(undefined8 *)PTR_DAT_07e661d0;
  *(undefined4 *)(lVar3 + 0x10) = param_1;
  bVar2 = String+ProbabilisticMap_op_Equality(param_2,uVar4,0);
  *(undefined4 *)(lVar3 + 0x18) = param_3;
  *(undefined4 *)(lVar3 + 0x1c) = param_4;
  *(byte *)(lVar3 + 0x14) = bVar2 & 1;
  *(undefined8 *)(lVar3 + 0x20) = param_5;
  func_0x0349d638((undefined8 *)(lVar3 + 0x20),param_5);
  *(undefined8 *)(lVar3 + 0x28) = param_6;
  func_0x0349d638((undefined8 *)(lVar3 + 0x28),param_6);
  if (param_10 == 0) {
    param_10 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,0);
  }
  *(long *)(lVar3 + 0x30) = param_10;
  func_0x0349d638((long *)(lVar3 + 0x30),param_10);
  *(undefined8 *)(lVar3 + 0x38) = param_7;
  func_0x0349d638();
  *(undefined8 *)(lVar3 + 0x40) = param_8;
  func_0x0349d638();
  *(undefined8 *)(lVar3 + 0x48) = param_9;
  func_0x0349d638((undefined8 *)(lVar3 + 0x48),param_9);
  *(undefined8 *)(lVar3 + 0x50) = param_11;
  func_0x0349d638((undefined8 *)(lVar3 + 0x50),param_11);
  *(undefined8 *)(lVar3 + 0x58) = param_12;
  func_0x0349d638((undefined8 *)(lVar3 + 0x58),param_12);
  *(byte *)(lVar3 + 0x60) = param_13 & 1;
  *(byte *)(lVar3 + 0x61) = param_14 & 1;
  return lVar3;
}
//## TapeGame+TrayDef.BoardsOfTier :: public static List<Int32> BoardsOfTier(int tier) { }
undefined8 TapeGame+TrayDef_BoardsOfTier(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_07f19ca0;
  if ((bRam00000000083235ea & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f19ca8);
    func_0x0349d694(PTR_DAT_07f19ca0);
    bRam00000000083235ea = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+<>c__DisplayClass18_0_<>c__DisplayClass18_0(lVar5,0);
  puVar1 = PTR_DAT_07e6bf10;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f19ca8;
    puVar3 = PTR_DAT_07e691a8;
    puVar2 = PTR_DAT_07e691a0;
    puVar1 = PTR_DAT_07e68290;
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar6 != 0) {
      uVar7 = Enumerable+WhereSelectListIterator_Range(1,*(undefined4 *)(lVar6 + 0x18),0);
      uVar8 = func_0x0349d930(*(undefined8 *)puVar1);
      func_0x0482db24(uVar8,lVar5,*(undefined8 *)puVar4,0);
      lVar5 = func_0x04499790(uVar7,uVar8,*(undefined8 *)puVar3);
      lVar6 = *(long *)puVar2;
      if (*(long *)(lVar6 + 0x38) == 0) {
        func_0x034d6de8(lVar6);
      }
      if (lVar5 == 0) {
        uVar7 = func_0x0349d6a8(&DAT_080f4a20);
        uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar7,lVar6);
      }
      if ((*(ushort *)(*(long *)(*(long *)(lVar6 + 0x38) + 8) + 0x135) & 1) == 0) {
        func_0x034d6d8c();
      }
      uVar7 = func_0x0349d930();
      func_0x04cbe770(uVar7,lVar5,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x10));
      return uVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Bot :: public List<BotStep> Bot() { }
undefined8 TapeGame+TrayDef_Bot(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar4 = PTR_DAT_07f1a378;
  puVar3 = PTR_DAT_07f1a370;
  puVar2 = PTR_DAT_07f1a368;
  puVar1 = PTR_DAT_07f1a360;
  if ((bRam0000000008323621 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a370);
    func_0x0349d694(PTR_DAT_07f1a378);
    func_0x0349d694(PTR_DAT_07f1a360);
    func_0x0349d694(PTR_DAT_07f1a368);
    bRam0000000008323621 = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04836bf4(uVar5,param_1,*(undefined8 *)puVar2,0);
  lVar6 = func_0x0447efd0(uVar8,uVar5,*(undefined8 *)puVar3);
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
  func_0x04ee6558(uVar5,lVar6,*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x10));
  return uVar5;
}
//## TapeGame+TrayDef.Burnt :: private bool Burnt(int x, int y) { }
undefined8 TapeGame+TrayDef_Burnt(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  long *plVar16;
  int iVar17;
  uint uVar18;
  
  if ((bRam0000000008323628 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    bRam0000000008323628 = 1;
  }
  if ((((int)(param_3 | param_2) < 0) || (*(int *)(param_1 + 0x2c) <= (int)param_2)) ||
     (*(int *)(param_1 + 0x30) <= (int)param_3)) {
    return 0;
  }
  lVar8 = *(long *)(param_1 + 0x48);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar3 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
  lVar10 = *(long *)PTR_DAT_07e68518;
  if (*(long *)(lVar8 + 0x10) != 0) {
    iVar5 = func_0x048ba320(lVar8,iVar3,
                            *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0xb0));
    lVar11 = *(long *)(lVar8 + 0x10);
    if (lVar11 == 0) {
code_r0x048b70a0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar18 = *(uint *)(lVar11 + 0x18);
    iVar17 = 0;
    if (uVar18 != 0) {
      iVar17 = iVar5 / (int)uVar18;
    }
    uVar4 = iVar5 - iVar17 * uVar18;
    if (uVar18 <= uVar4) {
code_r0x048b7060:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar18 = *(int *)(lVar11 + (ulong)uVar4 * 4 + 0x20) - 1;
    if (-1 < (int)uVar18) {
      lVar11 = *(long *)(lVar8 + 0x18);
      if (lVar11 == 0) goto code_r0x048b70a0;
      uVar12 = *(undefined8 *)(lVar11 + 0x18);
      iVar17 = 0;
      lVar1 = lVar11 + 0x20;
      do {
        if ((uint)uVar12 <= uVar18) goto code_r0x048b7060;
        if (*(int *)(lVar1 + (ulong)uVar18 * 0xc) == iVar5) {
          plVar16 = *(long **)(lVar8 + 0x30);
          if (plVar16 == (long *)0x0) goto code_r0x048b70a0;
          lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x20);
          uVar2 = *(undefined4 *)(lVar1 + (ulong)uVar18 * 0xc + 8);
          if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = func_0x034d6d8c(lVar9);
          }
          lVar13 = *plVar16;
          uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == lVar9) {
                puVar6 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
                goto code_r0x048b6ff0;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar6 = (undefined8 *)func_0x034d70c8(plVar16,lVar9,0);
code_r0x048b6ff0:
          uVar14 = (*(code *)*puVar6)(plVar16,uVar2,iVar3,puVar6[1]);
          if ((uVar14 & 1) != 0) {
            return 1;
          }
          uVar12 = *(undefined8 *)(lVar11 + 0x18);
        }
        if ((int)(uint)uVar12 <= iVar17) {
          func_0x0349d6a8(PTR_DAT_07e669d8);
          uVar12 = func_0x0349d930();
          uVar7 = func_0x0349d6a8(PTR_DAT_07ea4760);
          InvalidOperationException_InvalidOperationException(uVar12,uVar7,0);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar12,lVar10);
        }
        if ((uint)uVar12 <= uVar18) goto code_r0x048b7060;
        iVar17 = iVar17 + 1;
        uVar18 = *(uint *)(lVar1 + (ulong)uVar18 * 0xc + 4);
      } while (-1 < (int)uVar18);
    }
  }
  return 0;
}
//## TapeGame+TrayDef.C :: private static Cell C(int x, int y) { }
undefined8 TapeGame+TrayDef_C(undefined4 param_1,undefined4 param_2)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  Cell_Cell(&uStack_8,param_1,param_2,0);
  return uStack_8;
}
//## TapeGame+TrayDef.CellsAt :: private IEnumerable<ValueTuple`2<Int32, Boolean>> CellsAt(List<Sq> shape, Cell at) { }
undefined8 TapeGame+TrayDef_CellsAt(undefined8 param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  puVar6 = PTR_DAT_07f19f28;
  if ((bRam00000000083235f9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19f30);
    func_0x0349d694(PTR_DAT_07f19f38);
    func_0x0349d694(PTR_DAT_07f19f40);
    func_0x0349d694(PTR_DAT_07f19f28);
    bRam00000000083235f9 = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar6);
  TapeGame+<>c__DisplayClass96_0_<>c__DisplayClass96_0(lVar7,0);
  puVar3 = PTR_DAT_07f19f40;
  puVar2 = PTR_DAT_07f19f38;
  puVar6 = PTR_DAT_07f19f30;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar7 + 0x10) = param_3;
  *(undefined8 *)(lVar7 + 0x18) = param_1;
  func_0x0349d638((undefined8 *)(lVar7 + 0x18),param_1);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04845904(lVar8,lVar7,*(undefined8 *)puVar3,0);
  lVar7 = *(long *)puVar6;
  if (*(long *)(lVar7 + 0x38) == 0) {
    func_0x034d6de8(lVar7);
  }
  if (param_2 == (long *)0x0) {
    puVar6 = &DAT_080f4a20;
code_r0x04484f54:
    uVar5 = func_0x0349d6a8(puVar6);
    uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar5,lVar7);
  }
  if (lVar8 == 0) {
    puVar6 = &DAT_080f3538;
    goto code_r0x04484f54;
  }
  lVar4 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = func_0x034d6d8c();
  }
  lVar9 = *param_2;
  bVar1 = *(byte *)(lVar9 + 0x130);
  if (bVar1 < *(byte *)(lVar4 + 0x130)) {
    lVar10 = *(long *)(lVar7 + 0x38);
  }
  else {
    lVar10 = *(long *)(lVar7 + 0x38);
    if (*(long *)(*(long *)(lVar9 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4) {
      lVar4 = *(long *)(lVar10 + 0x10);
      if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = func_0x034d6d8c(lVar4);
        lVar9 = *param_2;
        bVar1 = *(byte *)(lVar9 + 0x130);
      }
      if ((*(byte *)(lVar4 + 0x130) <= bVar1) &&
         (*(long *)(*(long *)(lVar9 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4)) {
        lVar4 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
        lVar7 = *(long *)(*(long *)(lVar7 + 0x38) + 0x18);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = func_0x034d6d8c(lVar4);
          lVar9 = *param_2;
          bVar1 = *(byte *)(lVar9 + 0x130);
        }
        if ((*(byte *)(lVar4 + 0x130) <= bVar1) &&
           (*(long *)(*(long *)(lVar9 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4))
        {
          lVar7 = func_0x0349d810(*(undefined8 *)
                                   (lVar9 + (ulong)*(ushort *)(lVar7 + 0x50) * 0x10 + 0x140),lVar7);
                    /* WARNING: Could not recover jumptable at 0x04484e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (**(code **)(lVar7 + 8))(param_2,lVar8,lVar7);
          return uVar5;
        }
      }
      goto code_r0x04484f68;
    }
  }
  lVar4 = *(long *)(lVar10 + 0x28);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = func_0x034d6d8c(lVar4);
  }
  lVar4 = func_0x0349d818(param_2,lVar4);
  if (lVar4 == 0) {
    lVar4 = *(long *)(*(long *)(lVar7 + 0x38) + 0x48);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = func_0x034d6d8c();
    }
    if (*(byte *)(*param_2 + 0x130) < *(byte *)(lVar4 + 0x130)) {
      lVar9 = *(long *)(lVar7 + 0x38);
    }
    else {
      lVar9 = *(long *)(lVar7 + 0x38);
      if (*(long *)(*(long *)(*param_2 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4)
      {
        if ((*(ushort *)(*(long *)(lVar9 + 0x50) + 0x135) & 1) == 0) {
          func_0x034d6d8c();
        }
        uVar5 = func_0x0349d930();
        lVar4 = *(long *)(*(long *)(lVar7 + 0x38) + 0x48);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = func_0x034d6d8c(lVar4);
        }
        if ((*(byte *)(lVar4 + 0x130) <= *(byte *)(*param_2 + 0x130)) &&
           (*(long *)(*(long *)(*param_2 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4
           )) {
          func_0x05bd18a0(uVar5,param_2,0,lVar8,*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x58));
          return uVar5;
        }
code_r0x04484f68:
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(param_2);
      }
    }
    if ((*(ushort *)(*(long *)(lVar9 + 0x60) + 0x135) & 1) == 0) {
      func_0x034d6d8c();
    }
    uVar5 = func_0x0349d930();
    func_0x05b30f60(uVar5,param_2,0,lVar8,*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x68));
  }
  else {
    if ((*(ushort *)(*(long *)(*(long *)(lVar7 + 0x38) + 0x30) + 0x135) & 1) == 0) {
      func_0x034d6d8c();
    }
    uVar5 = func_0x0349d930();
    lVar4 = *(long *)(*(long *)(lVar7 + 0x38) + 0x28);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = func_0x034d6d8c(lVar4);
    }
    lVar9 = func_0x0349d818(param_2,lVar4);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(param_2,lVar4);
    }
    func_0x059f5814(uVar5,lVar9,0,lVar8,*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x38));
  }
  return uVar5;
}
//## TapeGame+TrayDef.CellsBox :: private Box CellsBox(IEnumerable<Int32> cells) { }
undefined4 TapeGame+TrayDef_CellsBox(long param_1,undefined8 param_2)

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
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  puVar8 = PTR_DAT_07f1a238;
  puVar7 = PTR_DAT_07f1a230;
  puVar6 = PTR_DAT_07f1a228;
  puVar5 = PTR_DAT_07f1a220;
  puVar4 = PTR_DAT_07f1a090;
  puVar3 = PTR_DAT_07f19ed0;
  puVar2 = PTR_DAT_07e691b0;
  puVar1 = PTR_DAT_07e691a0;
  if ((bRam0000000008323615 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19ed0);
    func_0x0349d694(PTR_DAT_07f1a090);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f1a220);
    func_0x0349d694(PTR_DAT_07f1a228);
    func_0x0349d694(PTR_DAT_07f1a230);
    func_0x0349d694(PTR_DAT_07f1a238);
    bRam0000000008323615 = 1;
  }
  uVar11 = func_0x04494adc(param_2,*(undefined8 *)puVar1);
  fVar13 = *(float *)(param_1 + 0x38);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0482dea8(uVar12,param_1,*(undefined8 *)puVar5,0);
  iVar9 = func_0x0446bdb8(uVar11,uVar12,*(undefined8 *)puVar4);
  fVar14 = *(float *)(param_1 + 0x3c);
  fVar13 = fVar13 + *(float *)(param_1 + 0x34) * (float)iVar9;
  uVar12 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0482dea8(uVar12,param_1,*(undefined8 *)puVar6,0);
  iVar9 = func_0x0446bdb8(uVar11,uVar12,*(undefined8 *)puVar4);
  fVar14 = fVar14 + *(float *)(param_1 + 0x34) * (float)iVar9;
  uVar12 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0482dea8(uVar12,param_1,*(undefined8 *)puVar7,0);
  iVar9 = func_0x0446b9c0(uVar11,uVar12,*(undefined8 *)puVar3);
  fVar15 = *(float *)(param_1 + 0x34);
  fVar16 = *(float *)(param_1 + 0x38);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0482dea8(uVar12,param_1,*(undefined8 *)puVar8,0);
  iVar10 = func_0x0446b9c0(uVar11,uVar12,*(undefined8 *)puVar3);
  uStack_90 = 0;
  uStack_88 = 0;
  Box_Box(fVar13,fVar14,(fVar16 + fVar15 * (float)(iVar9 + 1)) - fVar13,
               (*(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x34) * (float)(iVar10 + 1)) -
               fVar14,&uStack_90,0);
  return (undefined4)uStack_90;
}
//## TapeGame+TrayDef.Chip :: private static void Chip(VCanvas ctx, string str, float x, float y, float size, int weight, float h, float padX, Color color, Nullable<Color> stroke) { }
void TapeGame+TrayDef_Chip(float param_1,float param_2,undefined4 param_3,float param_4,float param_5,
                 long param_6,undefined8 param_7,undefined4 param_8,char *param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  float fVar4;
  undefined4 uStack0000000000000000;
  undefined4 uStack0000000000000004;
  undefined4 uStack0000000000000008;
  undefined4 uStack000000000000000c;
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
  
  if ((bRam0000000008323626 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e64820);
    func_0x0349d694(PTR_DAT_07e648b0);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a468);
    bRam0000000008323626 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  FontSpec_FontSpec(param_3,&uStack_90,0,param_8,0,0);
  puVar3 = PTR_DAT_07f1a468;
  puVar2 = PTR_DAT_07f18398;
  puVar1 = PTR_DAT_07e6bf10;
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(param_6,uStack_90,uStack_88,0);
  fVar4 = (float)VCanvas+Sub_MeasureText(param_6,param_7,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar4 = param_5 + param_5 + fVar4;
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_b0,0);
  uStack_c8 = uStack_a8;
  uStack_d0 = uStack_b0;
  uStack_b8 = uStack_98;
  uStack_c0 = uStack_a0;
  VCanvas+Sub_32(param_6,&uStack_d0,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  TapeGame+TrayDef_RR(param_1 - fVar4 * 0.5,param_2 - param_4 * 0.5,fVar4,param_4,param_6,1);
  VCanvas+Sub_Fill(param_6,0);
  if (*param_9 != '\0') {
    func_0x050970e8(param_9,*(undefined8 *)PTR_DAT_07e648b0);
    Paint_op_Implicit(&uStack_b0,0);
    uStack_e8 = uStack_a8;
    uStack_f0 = uStack_b0;
    uStack_d8 = uStack_98;
    uStack_e0 = uStack_a0;
    VCanvas+Sub_32(param_6,&uStack_f0,0);
    VCanvas+Sub_8(0x3fc00000,param_6,0);
    VCanvas+Sub_Stroke(param_6,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  TapeGame+TrayDef_Txt(param_1,param_2 + 0.5,param_3,uStack0000000000000000,uStack0000000000000004,
               uStack0000000000000008,uStack000000000000000c,param_6,param_7,param_8,1,0);
  return;
}
//## TapeGame+TrayDef.Counts :: private Dictionary<Int32, Int32> Counts(Piece except = null) { }
/* WARNING: Removing unreachable block (ram,0x077c77a4) */

long TapeGame+TrayDef_Counts(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  int iVar16;
  undefined1 auVar17 [12];
  undefined8 uStack_b8;
  long **pplStack_b0;
  long lStack_a8;
  long *plStack_a0;
  long lStack_98;
  int iStack_8c;
  long *plStack_88;
  long lStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar2 = PTR_DAT_07e9c160;
  puVar1 = PTR_DAT_07e82960;
  if ((bRam00000000083235fb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e82948);
    func_0x0349d694(PTR_DAT_07e9c160);
    func_0x0349d694(PTR_DAT_07e82958);
    func_0x0349d694(PTR_DAT_07e82960);
    func_0x0349d694(PTR_DAT_07f19ee8);
    func_0x0349d694(PTR_DAT_07f19ef0);
    func_0x0349d694(PTR_DAT_07f19ef8);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07f19f48);
    func_0x0349d694(PTR_DAT_07f19f50);
    func_0x0349d694(PTR_DAT_07e63b20);
    func_0x0349d694(PTR_DAT_07f19f08);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    bRam00000000083235fb = 1;
  }
  lStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  plStack_88 = (long *)0x0;
  iStack_8c = 0;
  lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x05e5d964(lVar8,*(undefined8 *)puVar2);
  puVar6 = PTR_DAT_07f19f50;
  puVar5 = PTR_DAT_07f19ef0;
  puVar4 = PTR_DAT_07e82958;
  puVar3 = PTR_DAT_07e82948;
  puVar2 = PTR_DAT_07e68518;
  puVar1 = PTR_DAT_07e63b20;
  if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&lStack_a8,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_07f19f08);
  lStack_70 = lStack_98;
  uStack_78 = plStack_a0;
  lStack_80 = lStack_a8;
  lStack_a8 = 0;
  plStack_a0 = &lStack_80;
  do {
    do {
      do {
        uVar9 = func_0x0612bba4(&lStack_80,*(undefined8 *)puVar5);
        if ((uVar9 & 1) == 0) {
          lVar13 = lStack_a8;
          while( true ) {
            func_0x0612bba0(plStack_a0,*(undefined8 *)PTR_DAT_07f19ee8);
            if (lVar13 == 0) {
              return lVar8;
            }
            auVar17 = func_0x0349d938(lVar13);
            func_0x0304459c(&uStack_b8);
            if (auVar17._8_4_ != 1) break;
            plVar11 = (long *)func_0x07a3c2e0(auVar17._0_8_);
            lVar13 = *plVar11;
            lStack_a8 = lVar13;
            func_0x07a3c2f0();
          }
          func_0x0349b3a8(&lStack_a8);
          func_0x035bfffc(auVar17._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      } while ((lStack_70 == param_2) || (*(char *)(lStack_70 + 0x28) == '\0'));
      uVar15 = *(undefined8 *)(lStack_70 + 0x18);
      uVar10 = func_0x05096924(lStack_70 + 0x28,*(undefined8 *)PTR_DAT_07f19e40);
      plVar11 = (long *)TapeGame+TrayDef_CellsAt(param_1,uVar15,uVar10);
      if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *plVar11;
      uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar9 != 0) {
        piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07f19f48) {
            puVar12 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_077c7600;
          }
          uVar9 = uVar9 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar9 != 0);
      }
      puVar12 = (undefined8 *)func_0x034d70c8(plVar11,*(long *)PTR_DAT_07f19f48,0);
LAB_077c7600:
      plStack_88 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
      pplStack_b0 = &plStack_88;
      uStack_b8 = 0;
LAB_077c7618:
      plVar11 = plStack_88;
      if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *plStack_88;
      uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar9 != 0) {
        piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar1) {
            puVar12 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_077c766c;
          }
          uVar9 = uVar9 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar9 != 0);
      }
      puVar12 = (undefined8 *)func_0x034d70c8(plStack_88,*(long *)puVar1,0);
LAB_077c766c:
      uVar9 = (*(code *)*puVar12)(plVar11,puVar12[1]);
      plVar11 = plStack_88;
      if ((uVar9 & 1) != 0) {
        if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar13 = *plStack_88;
        uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar9 != 0) {
          piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar6) {
              puVar12 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_077c76d0;
            }
            uVar9 = uVar9 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar9 != 0);
        }
        puVar12 = (undefined8 *)func_0x034d70c8(plStack_88,*(long *)puVar6,0);
LAB_077c76d0:
        uVar7 = (*(code *)*puVar12)(plVar11,puVar12[1]);
        if (*(long *)(param_1 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar9 = func_0x048b6ec4(*(long *)(param_1 + 0x48),uVar7,*(undefined8 *)puVar2);
        if ((uVar9 & 1) != 0) {
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar9 = func_0x05e60074(lVar8,uVar7,&iStack_8c,*(undefined8 *)puVar3);
          iVar16 = 1;
          if ((uVar9 & 1) != 0) {
            iVar16 = iStack_8c + 1;
          }
          func_0x05e5e6f4(lVar8,uVar7,iVar16,*(undefined8 *)puVar4);
        }
        goto LAB_077c7618;
      }
    } while (plStack_88 == (long *)0x0);
    lVar13 = *plStack_88;
    uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar9 != 0) {
      piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
          puVar12 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_077c7794;
        }
        uVar9 = uVar9 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar9 != 0);
    }
    puVar12 = (undefined8 *)func_0x034d70c8(plStack_88,*(long *)PTR_DAT_07e63a40,0);
LAB_077c7794:
    (*(code *)*puVar12)(plVar11,puVar12[1]);
  } while( true );
}
//## TapeGame+TrayDef.CountWays :: private int CountWays(int limit) { }
undefined4 TapeGame+TrayDef_CountWays(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  
  puVar1 = PTR_DAT_07f1a410;
  if ((bRam0000000008323625 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e6d2a8);
    func_0x0349d694(PTR_DAT_07f1a418);
    func_0x0349d694(PTR_DAT_07f1a420);
    func_0x0349d694(PTR_DAT_07f1a428);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07f1a430);
    func_0x0349d694(PTR_DAT_07e6ba78);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f1a438);
    func_0x0349d694(PTR_DAT_07f1a440);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e6be58);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07f19ea8);
    func_0x0349d694(PTR_DAT_07f1a448);
    func_0x0349d694(PTR_DAT_07f1a450);
    func_0x0349d694(PTR_DAT_07f1a458);
    func_0x0349d694(PTR_DAT_07f1a460);
    func_0x0349d694(PTR_DAT_07f1a410);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam0000000008323625 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+<>c__DisplayClass145_0_<>c__DisplayClass145_0(lVar5,0);
  puVar1 = PTR_DAT_07f19bf0;
  if (lVar5 != 0) {
    *(long *)(lVar5 + 0x38) = param_1;
    *(undefined4 *)(lVar5 + 0x18) = param_2;
    func_0x0349d638((long *)(lVar5 + 0x38),param_1);
    lVar6 = *(long *)puVar1;
    uVar9 = *(undefined8 *)(param_1 + 0x48);
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f1a428;
    puVar3 = PTR_DAT_07f19ea8;
    puVar2 = PTR_DAT_07e691b0;
    puVar8 = *(undefined8 **)(lVar6 + 0xb8);
    lVar10 = puVar8[0x14];
    if (lVar10 == 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar11 = *puVar8;
      lVar10 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x0482dea8(lVar10,uVar11,*(undefined8 *)PTR_DAT_07f1a448,0);
      plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa0);
      *plVar7 = lVar10;
      func_0x0349d638(plVar7,lVar10);
    }
    uVar11 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x0482dea8(uVar11,param_1,*(undefined8 *)puVar3,0);
    uVar9 = func_0x044912c0(uVar9,lVar10,uVar11,*(undefined8 *)puVar4);
    *(undefined8 *)(lVar5 + 0x28) = uVar9;
    func_0x0349d638();
    lVar6 = *(long *)puVar1;
    uVar9 = *(undefined8 *)(param_1 + 0x48);
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07e6d2a8;
    puVar3 = PTR_DAT_07e691a0;
    puVar8 = *(undefined8 **)(lVar6 + 0xb8);
    lVar10 = puVar8[0x15];
    if (lVar10 == 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar11 = *puVar8;
      lVar10 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x0482dea8(lVar10,uVar11,*(undefined8 *)PTR_DAT_07f1a450,0);
      plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa8);
      *plVar7 = lVar10;
      func_0x0349d638(plVar7,lVar10);
    }
    uVar9 = func_0x0446c924(uVar9,lVar10,*(undefined8 *)puVar4);
    uVar9 = func_0x04494adc(uVar9,*(undefined8 *)puVar3);
    *(undefined8 *)(lVar5 + 0x20) = uVar9;
    func_0x0349d638();
    lVar6 = *(long *)puVar1;
    uVar9 = *(undefined8 *)(param_1 + 0x60);
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar3 = PTR_DAT_07f1a430;
    puVar2 = PTR_DAT_07f1a418;
    puVar8 = *(undefined8 **)(lVar6 + 0xb8);
    lVar10 = puVar8[0x16];
    if (lVar10 == 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar11 = *puVar8;
      lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a438);
      func_0x048357ec(lVar10,uVar11,*(undefined8 *)PTR_DAT_07f1a458,0);
      plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xb0);
      *plVar7 = lVar10;
      func_0x0349d638(plVar7,lVar10);
    }
    uVar9 = func_0x0447dfac(uVar9,lVar10,*(undefined8 *)puVar2);
    uVar9 = func_0x04494e5c(uVar9,*(undefined8 *)puVar3);
    *(undefined8 *)(lVar5 + 0x48) = uVar9;
    func_0x0349d638();
    if (*(long *)(param_1 + 0x20) != 0) {
      lVar6 = *(long *)puVar1;
      uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x38);
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar1;
      }
      puVar3 = PTR_DAT_07f1a420;
      puVar2 = PTR_DAT_07e6ba78;
      puVar8 = *(undefined8 **)(lVar6 + 0xb8);
      lVar10 = puVar8[0x17];
      if (lVar10 == 0) {
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814();
          puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar11 = *puVar8;
        lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a440);
        func_0x048357ec(lVar10,uVar11,*(undefined8 *)PTR_DAT_07f1a460,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xb8);
        *plVar7 = lVar10;
        func_0x0349d638(plVar7,lVar10);
      }
      uVar9 = func_0x0447dfac(uVar9,lVar10,*(undefined8 *)puVar3);
      uVar9 = func_0x04494e5c(uVar9,*(undefined8 *)puVar2);
      *(undefined8 *)(lVar5 + 0x50) = uVar9;
      func_0x0349d638();
      puVar4 = PTR_DAT_07e67790;
      puVar3 = PTR_DAT_07e67788;
      puVar2 = PTR_DAT_07e640b8;
      puVar1 = PTR_DAT_07e640b0;
      if (*(long *)(param_1 + 0x60) != 0) {
        uVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,
                                *(undefined4 *)(*(long *)(param_1 + 0x60) + 0x18));
        *(undefined8 *)(lVar5 + 0x40) = uVar9;
        func_0x0349d638();
        uVar9 = func_0x0349d930(*(undefined8 *)puVar1);
        func_0x04d02684(uVar9,*(undefined8 *)puVar2);
        *(undefined8 *)(lVar5 + 0x30) = uVar9;
        func_0x0349d638((undefined8 *)(lVar5 + 0x30),uVar9);
        lVar6 = func_0x0349d930(*(undefined8 *)puVar3);
        func_0x048c5a58(lVar6,*(undefined8 *)puVar4);
        plVar7 = (long *)(lVar5 + 0x10);
        *plVar7 = lVar6;
        func_0x0349d638(plVar7,lVar6);
        TapeGame+<>c__DisplayClass145_0_<CountWays>g__Rec|4(lVar5,0);
        if (*plVar7 != 0) {
          return *(undefined4 *)(*plVar7 + 0x20);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Covered :: private int Covered() { }
int TapeGame+TrayDef_Covered(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  
  if ((bRam00000000083235fd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e82948);
    func_0x0349d694(PTR_DAT_07e684c8);
    func_0x0349d694(PTR_DAT_07e684d8);
    func_0x0349d694(PTR_DAT_07e684f8);
    func_0x0349d694(PTR_DAT_07e68520);
    bRam00000000083235fd = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  iStack_6c = 0;
  lVar7 = TapeGame+TrayDef_Counts(param_1,0);
  puVar4 = PTR_DAT_07e82948;
  puVar3 = PTR_DAT_07e684d8;
  puVar2 = PTR_DAT_07e684c8;
  if (*(long *)(param_1 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x048b7384(&uStack_68,*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_07e68520);
  iVar9 = 0;
  while( true ) {
    uVar8 = func_0x06120b80(&uStack_68,*(undefined8 *)puVar3);
    uVar5 = uStack_58;
    if ((uVar8 & 1) == 0) {
      func_0x06120b7c(&uStack_68,*(undefined8 *)puVar2);
      return iVar9;
    }
    if (lVar7 == 0) break;
    uVar8 = func_0x05e60074(lVar7,uStack_58 & 0xffffffff,&iStack_6c,*(undefined8 *)puVar4);
    iVar1 = iStack_6c;
    iVar6 = TapeGame+TrayDef_Need(param_1,uVar5 & 0xffffffff);
    if ((uVar8 & 1) == 0) {
      iVar1 = 0;
    }
    if (iVar6 <= iVar1) {
      iVar1 = iVar6;
    }
    iVar9 = iVar1 + iVar9;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Demo :: public virtual void Demo(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_Demo(float param_1,long param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  char *pcVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uStack_90;
  undefined4 uStack_88;
  
  if ((bRam0000000008323623 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07f19f58);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e6a178);
    bRam0000000008323623 = 1;
  }
  puVar6 = PTR_DAT_07e7b570;
  puVar5 = PTR_DAT_07e6bf10;
  puVar4 = PTR_DAT_07e6a178;
  fVar3 = _UNK_0159d0ac;
  fVar2 = _UNK_0159ce04;
  lVar8 = *(long *)(param_2 + 0x68);
  if (lVar8 != 0) {
    uVar14 = 0;
    do {
      uVar10 = *(ulong *)(lVar8 + 0x18);
      iVar9 = (int)uVar10;
      if ((long)iVar9 <= (long)uVar14) {
        return;
      }
      lVar11 = *(long *)(param_2 + 0xe8);
      if (lVar11 == 0) break;
      if (*(uint *)(lVar11 + 0x18) <= uVar14) {
LAB_077cf054:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      pcVar12 = (char *)(lVar11 + uVar14 + 0x20);
      if ((*pcVar12 == '\0') && (((float)(int)uVar14 / (float)iVar9) * fVar2 <= param_1)) {
        *pcVar12 = '\x01';
        if ((uVar10 & 0xffffffff) <= uVar14) goto LAB_077cf054;
        lVar8 = *(long *)(lVar8 + uVar14 * 8 + 0x20);
        if ((lVar8 == 0) || (*(long *)(param_2 + 0x60) == 0)) break;
        lVar11 = func_0x04d02c1c(*(long *)(param_2 + 0x60),*(undefined4 *)(lVar8 + 0x10),
                                 *(undefined8 *)PTR_DAT_07f19e28);
        uVar7 = TapeGame+TrayDef_SolShape(param_2,lVar8);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar5);
        }
        uVar7 = TapeGame+TrayDef_KeyOf(uVar7);
        if (lVar11 == 0) break;
        iVar9 = 0;
        do {
          uVar13 = *(undefined8 *)(lVar11 + 0x18);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = TapeGame+TrayDef_KeyOf(uVar13);
          uVar10 = String+ProbabilisticMap_op_Inequality(uVar13,uVar7,0);
          if ((uVar10 & 1) == 0) break;
          uVar13 = *(undefined8 *)(lVar11 + 0x18);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = TapeGame+TrayDef_Rot(uVar13);
          *(undefined8 *)(lVar11 + 0x18) = uVar13;
          func_0x0349d638(lVar11 + 0x18,uVar13);
          iVar9 = iVar9 + 1;
        } while (iVar9 != 4);
        uVar13 = *(undefined8 *)(lVar11 + 0x18);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar13 = TapeGame+TrayDef_KeyOf(uVar13);
        uVar10 = String+ProbabilisticMap_op_Inequality(uVar13,uVar7,0);
        if ((uVar10 & 1) != 0) {
          uVar7 = TapeGame+TrayDef_SolShape(param_2,lVar8);
          *(undefined8 *)(lVar11 + 0x18) = uVar7;
          func_0x0349d638(lVar11 + 0x18,uVar7);
        }
        uVar7 = *(undefined8 *)(lVar8 + 0x18);
        *(float *)(lVar11 + 0x4c) = (float)iVar9 * fVar3;
        uVar7 = TapeGame+TrayDef_TopLeft(param_2,uVar7);
        uStack_88 = 0;
        uStack_90 = 0;
        func_0x0509690c(&uStack_90,uVar7,*(undefined8 *)PTR_DAT_07f19f58);
        lVar8 = *(long *)puVar6;
        *(undefined8 *)(lVar11 + 0x28) = uStack_90;
        *(undefined4 *)(lVar11 + 0x30) = uStack_88;
        iVar1 = *(int *)(lVar8 + 0xe4);
        iVar9 = *(int *)(param_2 + 0x98) + 1;
        *(int *)(param_2 + 0x98) = iVar9;
        *(int *)(lVar11 + 0x54) = iVar9;
        if (iVar1 == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_Play(*(undefined8 *)puVar4,0);
        lVar8 = *(long *)(param_2 + 0x68);
      }
      uVar14 = uVar14 + 1;
    } while (lVar8 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float TapeGame+TrayDef_DemoStart(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  char *pcVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  puVar1 = PTR_DAT_07f1a380;
  if ((bRam0000000008323622 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19dd8);
    func_0x0349d694(PTR_DAT_07f1a388);
    func_0x0349d694(PTR_DAT_07e76b90);
    func_0x0349d694(PTR_DAT_07f19e00);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f1a248);
    func_0x0349d694(PTR_DAT_07f1a390);
    func_0x0349d694(PTR_DAT_07f1a380);
    bRam0000000008323622 = 1;
  }
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc2) = 1;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0xa0),0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0xb0),0);
  uVar7 = *(undefined8 *)puVar1;
  *(undefined1 *)(param_1 + 0xac) = 0;
  lVar8 = func_0x0349d930(uVar7);
  TapeGame+<>c__DisplayClass142_0_<>c__DisplayClass142_0(lVar8,0);
  if (lVar8 != 0) {
    lVar9 = *(long *)(param_1 + 0x60);
    *(undefined4 *)(lVar8 + 0x10) = 0;
    puVar6 = PTR_DAT_07f1a390;
    puVar5 = PTR_DAT_07f1a388;
    puVar4 = PTR_DAT_07f1a248;
    puVar3 = PTR_DAT_07f19e28;
    puVar2 = PTR_DAT_07f19e00;
    puVar1 = PTR_DAT_07f19dd8;
    if (lVar9 != 0) {
      iVar12 = 0;
      do {
        if (*(int *)(lVar9 + 0x18) <= iVar12) {
          uVar14 = *(undefined8 *)(param_1 + 0x68);
          uVar7 = func_0x0349d930(*(undefined8 *)puVar2);
          func_0x04834748(uVar7,param_1,*(undefined8 *)puVar4,0);
          uVar7 = func_0x0447c940(uVar14,uVar7,*(undefined8 *)puVar5);
          uVar7 = func_0x04490594(uVar7,*(undefined8 *)PTR_DAT_07e76b90);
          *(undefined8 *)(param_1 + 0xe8) = uVar7;
          func_0x0349d638();
          if (*(long *)(param_1 + 0x68) != 0) {
            fVar15 = (float)*(int *)(*(long *)(param_1 + 0x68) + 0x18) * _UNK_0159d994 + 0.5;
            fVar17 = 4.0;
            if (fVar15 <= 4.0) {
              fVar17 = fVar15;
            }
            fVar16 = 2.0;
            if (2.0 <= fVar15) {
              fVar16 = fVar17;
            }
            return fVar16;
          }
          break;
        }
        lVar9 = func_0x04d02c1c(lVar9,iVar12,*(undefined8 *)puVar3);
        if (lVar9 == 0) break;
        uVar7 = *(undefined8 *)puVar2;
        uVar14 = *(undefined8 *)(param_1 + 0x68);
        *(undefined1 *)(lVar9 + 0x34) = 0;
        uVar7 = func_0x0349d930(uVar7);
        func_0x04834748(uVar7,lVar8,*(undefined8 *)puVar6,0);
        lVar10 = func_0x044681a8(uVar14,uVar7,*(undefined8 *)puVar1);
        pcVar13 = (char *)(lVar9 + 0x28);
        if ((*pcVar13 != '\0') &&
           ((lVar10 == 0 || (uVar11 = TapeGame+TrayDef_RightAt(param_1,lVar10), (uVar11 & 1) == 0)))) {
          *(undefined4 *)(lVar9 + 0x30) = 0;
          pcVar13[0] = '\0';
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          pcVar13[4] = '\0';
          pcVar13[5] = '\0';
          pcVar13[6] = '\0';
          pcVar13[7] = '\0';
        }
        lVar9 = *(long *)(param_1 + 0x60);
        iVar12 = *(int *)(lVar8 + 0x10) + 1;
        *(int *)(lVar8 + 0x10) = iVar12;
      } while (lVar9 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Dist :: private static float Dist(Pt a, Pt b) { }
float TapeGame+TrayDef_Dist(float param_1,float param_2,float param_3,float param_4)

{
  return SQRT((param_1 - param_3) * (param_1 - param_3) + (param_2 - param_4) * (param_2 - param_4))
  ;
}
//## TapeGame+TrayDef.Down :: public virtual void Down(Pt p) { }
void TapeGame+TrayDef_Down(float param_1,float param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_18;
  
  if ((bRam0000000008323619 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323619 = 1;
  }
  if (*(char *)(param_3 + 0x10) == '\0') {
    *(undefined8 *)(param_3 + 0xa0) = 0;
    func_0x0349d638((undefined8 *)(param_3 + 0xa0),0);
    *(undefined8 *)(param_3 + 0xb0) = 0;
    func_0x0349d638((undefined8 *)(param_3 + 0xb0),0);
    *(undefined4 *)(param_3 + 0xbc) = 0;
    *(undefined2 *)(param_3 + 0xc0) = 0x101;
    *(float *)(param_3 + 0x80) = param_1;
    *(float *)(param_3 + 0x84) = param_2;
    *(float *)(param_3 + 0x78) = param_1;
    *(float *)(param_3 + 0x7c) = param_2;
    *(undefined1 *)(param_3 + 0x88) = 0;
    iVar1 = TapeGame+TrayDef_HitPiece(param_1,param_2,param_3);
    *(int *)(param_3 + 0x74) = iVar1;
    if (-1 < iVar1) {
      if ((*(long *)(param_3 + 0x60) == 0) ||
         (lVar2 = func_0x04d02c1c(*(long *)(param_3 + 0x60),iVar1,*(undefined8 *)PTR_DAT_07f19e28),
         lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar3 = *(undefined8 *)(lVar2 + 0x18);
      if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = TapeGame+TrayDef_Size(uVar3);
      fVar8 = (float)(int)((ulong)uVar3 >> 0x20);
      uStack_18 = 0;
      fVar4 = (param_1 - *(float *)(lVar2 + 0x40)) / *(float *)(lVar2 + 0x48);
      fVar6 = (param_2 - *(float *)(lVar2 + 0x44)) / *(float *)(lVar2 + 0x48);
      fVar7 = (float)(int)uVar3;
      if (fVar4 <= (float)(int)uVar3) {
        fVar7 = fVar4;
      }
      fVar5 = 0.0;
      if (0.0 <= fVar4) {
        fVar5 = fVar7;
      }
      if (fVar6 <= fVar8) {
        fVar8 = fVar6;
      }
      fVar7 = 0.0;
      if (0.0 <= fVar6) {
        fVar7 = fVar8;
      }
      Pt_Pt(fVar5,fVar7,&uStack_18,0);
      *(undefined8 *)(lVar2 + 0x38) = uStack_18;
    }
  }
  return;
}
//## TapeGame+TrayDef.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Removing unreachable block (ram,0x077d121c) */
/* WARNING: Removing unreachable block (ram,0x077d1520) */
/* WARNING: Removing unreachable block (ram,0x077d1454) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_Draw(undefined4 param_1,long param_2,long param_3)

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
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  int extraout_var;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  undefined8 *puVar19;
  byte bVar20;
  long *plVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  long lStack_2a0;
  long *plStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_278;
  undefined8 uStack_270;
  ulong uStack_268;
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
  long lStack_190;
  long *plStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  long lStack_170;
  long *plStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  long lStack_150;
  long *plStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  long lStack_130;
  long *plStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long lStack_110;
  long *plStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulong uStack_e0;
  long lStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  
  if ((bRam0000000008323627 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6d2a8);
    func_0x0349d694(PTR_DAT_07f19c00);
    func_0x0349d694(PTR_DAT_07f1a470);
    func_0x0349d694(PTR_DAT_07f1a478);
    func_0x0349d694(PTR_DAT_07f1a480);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07f1a2b8);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07f1a2c0);
    func_0x0349d694(PTR_DAT_07f1a2c8);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07f1a488);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f19c18);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1a2d8);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    func_0x0349d694(PTR_DAT_07f1a490);
    func_0x0349d694(PTR_DAT_07f1a498);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a4a0);
    func_0x0349d694(PTR_DAT_07f1a4a8);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07f1a4b0);
    func_0x0349d694(PTR_DAT_07f1a4b8);
    func_0x0349d694(PTR_DAT_07f1a4c0);
    func_0x0349d694(PTR_DAT_07f1a4c8);
    func_0x0349d694(PTR_DAT_07f1a4d0);
    func_0x0349d694(PTR_DAT_07f1a4d8);
    func_0x0349d694(PTR_DAT_07f1a4e0);
    bRam0000000008323627 = 1;
  }
  puVar4 = PTR_DAT_07e7b8e0;
  plVar21 = (long *)PTR_DAT_07e6bf10;
  auStack_b0._8_4_ = 0;
  auStack_b0._0_8_ = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  plStack_c8 = (long *)0x0;
  lStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  if (*(long *)(param_2 + 0x20) == 0) {
    return;
  }
  lVar12 = *(long *)PTR_DAT_07e6bf10;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *plVar21;
  }
  puVar1 = PTR_DAT_07f1a4d0;
  lVar12 = *(long *)(lVar12 + 0xb8);
  uVar23 = *(undefined4 *)(lVar12 + 0x18);
  uVar24 = *(undefined4 *)(lVar12 + 0x1c);
  uVar27 = *(undefined4 *)(lVar12 + 0x20);
  uVar29 = *(undefined4 *)(lVar12 + 0x24);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Board+Grid_DrawPCB(uVar23,uVar24,uVar27,uVar29,param_3,*(undefined8 *)puVar1,0);
  puVar5 = PTR_DAT_07f1a2c0;
  puVar1 = PTR_DAT_07f18398;
  if (*(long *)(param_2 + 0x20) == 0) goto LAB_077d1528;
  TapeGame+TrayDef_DrawBurn(param_1,param_2,param_3);
  TapeGame+TrayDef_DrawRules(param_2,param_3,0);
  if (-1 < *(int *)(param_2 + 0x74)) {
    if (*(long *)(param_2 + 0x60) == 0) goto LAB_077d1528;
    lVar12 = func_0x04d02c1c(*(long *)(param_2 + 0x60),*(int *)(param_2 + 0x74),
                             *(undefined8 *)PTR_DAT_07f19e28);
    if (lVar12 == 0) goto LAB_077d1528;
    if (*(char *)(lVar12 + 0x34) != '\0') {
      if (*(long *)(param_2 + 0x60) == 0) goto LAB_077d1528;
      lVar12 = func_0x04d02c1c(*(long *)(param_2 + 0x60),*(undefined4 *)(param_2 + 0x74),
                               *(undefined8 *)PTR_DAT_07f19e28);
      auStack_b0 = TapeGame+TrayDef_Landing(param_2,lVar12);
      puVar2 = PTR_DAT_07f19e40;
      if ((auStack_b0._0_8_ & 0xff) != 0) {
        uVar13 = func_0x05096924(auStack_b0,*(undefined8 *)PTR_DAT_07f19e40);
        lVar14 = TapeGame+TrayDef_Why(param_2,lVar12,uVar13);
        lVar18 = *(long *)puVar1;
        if (*(int *)(lVar18 + 0xe4) == 0) {
          func_0x0349d814(lVar18);
        }
        puVar19 = (undefined8 *)PTR_DAT_07f1a4e0;
        if (lVar14 != 0) {
          puVar19 = (undefined8 *)PTR_DAT_07f1a4d8;
        }
        Css+<>c__DisplayClass4_0_C(*puVar19,0);
        Paint_op_Implicit(&lStack_110,0);
        if (param_3 == 0) goto LAB_077d1528;
        plStack_128 = plStack_108;
        lStack_130 = lStack_110;
        uStack_118 = uStack_f8;
        uStack_120 = uStack_100;
        VCanvas+Sub_32(param_3,&lStack_130,0);
        if ((lVar12 == 0) || (*(long *)(lVar12 + 0x18) == 0)) goto LAB_077d1528;
        func_0x04eed45c(&lStack_150,*(long *)(lVar12 + 0x18),*(undefined8 *)PTR_DAT_07f1a2d8);
        plStack_108 = &lStack_d0;
        lStack_110 = 0;
        plStack_c8 = plStack_148;
        lStack_d0 = lStack_150;
        uStack_b8 = uStack_138;
        uStack_c0 = uStack_140;
        while( true ) {
          uVar15 = func_0x0616b460(&lStack_d0,*(undefined8 *)puVar5);
          if ((uVar15 & 1) == 0) break;
          iVar9 = (int)uStack_c0;
          iVar10 = uStack_c0._4_4_;
          fVar25 = *(float *)(param_2 + 0x38);
          iVar11 = func_0x05096924(auStack_b0,*(undefined8 *)puVar2);
          fVar30 = *(float *)(param_2 + 0x34);
          fVar28 = *(float *)(param_2 + 0x3c);
          func_0x05096924(auStack_b0,*(undefined8 *)puVar2);
          fVar32 = *(float *)(param_2 + 0x34);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar22 = fVar32 + -6.0;
          Board+Grid_RR(fVar25 + fVar30 * (float)(iVar11 + iVar9) + 3.0,
                       fVar28 + fVar32 * (float)(extraout_var + iVar10) + 3.0,fVar22,fVar22,
                       0x40c00000,param_3,1,0);
          VCanvas+Sub_Fill(param_3,0);
        }
        func_0x0616b45c(&lStack_d0,*(undefined8 *)PTR_DAT_07f1a2b8);
        plVar21 = (long *)PTR_DAT_07e6bf10;
      }
    }
  }
  puVar2 = PTR_DAT_07f1a4b8;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
  Paint_op_Implicit(&lStack_110,0);
  if (param_3 != 0) {
    plStack_168 = plStack_108;
    lStack_170 = lStack_110;
    uStack_158 = uStack_f8;
    uStack_160 = uStack_100;
    VCanvas+Sub_32(param_3,&lStack_170,0);
    lVar12 = *plVar21;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *plVar21;
    }
    puVar2 = PTR_DAT_07f1a4b0;
    puVar1 = PTR_DAT_07e63c38;
    uVar23 = *(undefined4 *)(*(long *)(lVar12 + 0xb8) + 0x18);
    uVar24 = *(undefined4 *)(*(long *)(lVar12 + 0xb8) + 0x20);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar4);
    }
    Board+Grid_RR(uVar23,_UNK_0159d624,uVar24,0x43480000,0x41800000,param_3,1,0);
    VCanvas+Sub_Fill(param_3,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
    Paint_op_Implicit(&lStack_150,0);
    plStack_188 = plStack_148;
    lStack_190 = lStack_150;
    uStack_178 = uStack_138;
    uStack_180 = uStack_140;
    VCanvas+Sub_32(param_3,&lStack_190,0);
    VCanvas+Sub_8(0x3f800000,param_3,0);
    VCanvas+Sub_Stroke(param_3,0);
    VCanvas+Sub_8(param_3,2,0);
    uStack_1a0 = 0;
    uStack_198 = 0;
    FontSpec_FontSpec(0x41500000,&uStack_1a0,1,700,0,0);
    VCanvas+Sub_12(param_3,uStack_1a0,uStack_198,0);
    uVar23 = _UNK_0159ce04;
    Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x43560000,0x430c0000,_UNK_0159ce04,0);
    Paint_op_Implicit(&uStack_1c0,0);
    uStack_1d8 = uStack_1b8;
    uStack_1e0 = uStack_1c0;
    uStack_1c8 = uStack_1a8;
    uStack_1d0 = uStack_1b0;
    VCanvas+Sub_32(param_3,&uStack_1e0,0);
    lVar14 = *(long *)puVar1;
    lVar12 = *(long *)(lVar14 + 0x38);
    if (lVar12 == 0) {
      func_0x034d6de8(lVar14);
      lVar12 = *(long *)(lVar14 + 0x38);
    }
    lVar12 = *(long *)(lVar12 + 0x10);
    if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = func_0x034d6d8c();
    }
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07f19d40;
    lVar12 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
    if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = func_0x034d6d8c();
    }
    puVar3 = PTR_DAT_07f1a4c8;
    puVar2 = PTR_DAT_07f1a4c0;
    uVar13 = **(undefined8 **)(lVar12 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar13 = L_Tr(*(undefined8 *)puVar3,*(undefined8 *)puVar2,uVar13,0);
    fVar28 = *(float *)(*(long *)(*plVar21 + 0xb8) + 0x18) +
             *(float *)(*(long *)(*plVar21 + 0xb8) + 0x20) + -14.0;
    VCanvas+Sub_FillText(fVar28,_UNK_0159d064,0,0,param_3,uVar13,0);
    fVar25 = (float)VCanvas+Sub_MeasureText(param_3,uVar13,0);
    fVar25 = (fVar28 - fVar25) + -10.0;
    Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x43560000,0x430c0000,uVar23,0);
    Paint_op_Implicit(&uStack_200,0);
    uStack_218 = uStack_1f8;
    uStack_220 = uStack_200;
    uStack_208 = uStack_1e8;
    uStack_210 = uStack_1f0;
    VCanvas+Sub_32(param_3,&uStack_220,0);
    VCanvas+Sub_8(_UNK_0159d1e0,param_3,0);
    uVar24 = VCanvas+Sub_8(param_3,0);
    VCanvas+Sub_8(param_3,1,0);
    VCanvas+Sub_BeginPath(param_3,0);
    VCanvas+Sub_Arc(fVar25,_UNK_0159d7fc,_UNK_0159d734,_UNK_0159d960,_UNK_0159db5c,param_3,0,0);
    VCanvas+Sub_Stroke(param_3,0);
    fVar25 = fVar25 + _UNK_0159db60;
    Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x43560000,0x430c0000,uVar23,0);
    Paint_op_Implicit(&uStack_240,0);
    uStack_258 = uStack_238;
    uStack_260 = uStack_240;
    uStack_248 = uStack_228;
    uStack_250 = uStack_230;
    VCanvas+Sub_32(param_3,&uStack_260,0);
    VCanvas+Sub_BeginPath(param_3,0);
    VCanvas+Sub_MoveTo(fVar25 + _UNK_0159cce8,_UNK_0159d4c0,param_3,0);
    VCanvas+Sub_LineTo(fVar25 + _UNK_0159d1ac,_UNK_0159da04,param_3,0);
    VCanvas+Sub_LineTo(fVar25 + _UNK_0159ccdc,_UNK_0159cb44,param_3,0);
    VCanvas+Sub_ClosePath(param_3,0);
    VCanvas+Sub_Fill(param_3,0);
    VCanvas+Sub_8(param_3,uVar24,0);
    puVar8 = PTR_DAT_07f1a498;
    puVar7 = PTR_DAT_07f1a490;
    puVar6 = PTR_DAT_07f1a478;
    puVar3 = PTR_DAT_07e6d2a8;
    puVar2 = PTR_DAT_07e691b0;
    puVar1 = PTR_DAT_07e691a0;
    if (*(long *)(param_2 + 0x60) != 0) {
      uVar13 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(*(long *)(param_2 + 0x60) + 0x18),0);
      uVar16 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x0482dea8(uVar16,param_2,*(undefined8 *)puVar7,0);
      uVar13 = func_0x0446c924(uVar13,uVar16,*(undefined8 *)puVar3);
      uVar16 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x0482dea8(uVar16,param_2,*(undefined8 *)puVar8,0);
      uVar13 = func_0x0448fa28(uVar13,uVar16,*(undefined8 *)puVar6);
      lVar12 = func_0x04494adc(uVar13,*(undefined8 *)puVar1);
      puVar2 = PTR_DAT_07f19bf0;
      puVar1 = PTR_DAT_07e65128;
      if (lVar12 != 0) {
        func_0x04cbfa90(&uStack_278,lVar12,*(undefined8 *)PTR_DAT_07e65138);
        fVar30 = _UNK_0159d8d4;
        fVar28 = _UNK_0159d6fc;
        fVar25 = _UNK_0159cec0;
        plStack_148 = &uStack_f0;
        uStack_e0 = uStack_268;
        uStack_e8 = uStack_270;
        uStack_f0 = uStack_278;
        lStack_150 = 0;
        plVar21 = (long *)PTR_DAT_07e6bf10;
        while( true ) {
          uVar15 = func_0x06120ef4(&uStack_f0,*(undefined8 *)puVar1);
          lVar12 = lStack_150;
          if ((uVar15 & 1) == 0) break;
          if (*(long *)(param_2 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar12 = func_0x04d02c1c(*(long *)(param_2 + 0x60),uStack_e0 & 0xffffffff,
                                   *(undefined8 *)PTR_DAT_07f19e28);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          fVar32 = *(float *)(lVar12 + 0x48);
          fVar22 = *(float *)(lVar12 + 0x50);
          VCanvas+Sub_Save(param_3,0);
          uVar13 = *(undefined8 *)(lVar12 + 0x18);
          if (*(int *)(*plVar21 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = TapeGame+TrayDef_Size(uVar13);
          fVar26 = fVar32 * (float)(int)uVar13;
          fVar31 = fVar32 * (float)(int)((ulong)uVar13 >> 0x20);
          VCanvas+Sub_Translate(fVar26 * 0.5 + *(float *)(lVar12 + 0x40),
                          fVar31 * 0.5 + *(float *)(lVar12 + 0x44),param_3,0);
          VCanvas+Sub_Rotate(*(undefined4 *)(lVar12 + 0x4c),param_3,0);
          VCanvas+Sub_Translate(fVar26 * -0.5,fVar31 * -0.5,param_3,0);
          Paint_op_Implicit(&lStack_110,0,0,0,*(float *)(lVar12 + 0x50) * fVar28 + fVar30,0);
          plStack_298 = plStack_108;
          lStack_2a0 = lStack_110;
          uStack_288 = uStack_f8;
          uStack_290 = uStack_100;
          VCanvas+Sub_32(param_3,&lStack_2a0,0);
          VCanvas+Sub_BeginPath(param_3,0);
          if (*(long *)(lVar12 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x04eed45c(&lStack_110,*(long *)(lVar12 + 0x18),*(undefined8 *)PTR_DAT_07f1a2d8);
          lStack_d0 = lStack_110;
          fVar26 = fVar22 * 6.0 + 2.0;
          fVar22 = 3.0;
          if (3.0 <= fVar32 * fVar25) {
            fVar22 = fVar32 * fVar25;
          }
          lStack_110 = 0;
          plStack_c8 = plStack_108;
          uStack_b8 = uStack_f8;
          uStack_c0 = uStack_100;
          plStack_108 = &lStack_d0;
          while( true ) {
            uVar15 = func_0x0616b460(&lStack_d0,*(undefined8 *)puVar5);
            uVar13 = uStack_c0;
            if ((uVar15 & 1) == 0) break;
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Board+Grid_RR(fVar26 * 0.5 + fVar32 * (float)(int)uVar13,
                         fVar26 + fVar32 * (float)(int)((ulong)uVar13 >> 0x20),fVar32 + -1.0,
                         fVar32 + -1.0,fVar22,param_3,0,0);
          }
          func_0x0616b45c(&lStack_d0,*(undefined8 *)PTR_DAT_07f1a2b8);
          VCanvas+Sub_Fill(param_3,0);
          lVar14 = *(long *)puVar2;
          uVar13 = *(undefined8 *)(lVar12 + 0x18);
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            lVar14 = *(long *)puVar2;
          }
          puVar19 = *(undefined8 **)(lVar14 + 0xb8);
          lVar18 = puVar19[0x1b];
          if (lVar18 == 0) {
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x0349d814();
              puVar19 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
            }
            uVar16 = *puVar19;
            lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19c18);
            func_0x04846228(lVar18,uVar16,*(undefined8 *)PTR_DAT_07f1a4a0,0);
            plVar17 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xd8);
            *plVar17 = lVar18;
            plVar21 = (long *)PTR_DAT_07e6bf10;
            func_0x0349d638(plVar17,lVar18);
          }
          uVar13 = func_0x0446d028(uVar13,lVar18,*(undefined8 *)PTR_DAT_07f19c00);
          lVar14 = *(long *)puVar2;
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            lVar14 = *(long *)puVar2;
          }
          puVar19 = *(undefined8 **)(lVar14 + 0xb8);
          lVar18 = puVar19[0x1c];
          if (lVar18 == 0) {
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x0349d814();
              puVar19 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
            }
            uVar16 = *puVar19;
            lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a488);
            func_0x04845f58(lVar18,uVar16,*(undefined8 *)PTR_DAT_07f1a4a8,0);
            plVar17 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe0);
            *plVar17 = lVar18;
            plVar21 = (long *)PTR_DAT_07e6bf10;
            func_0x0349d638(plVar17,lVar18);
          }
          uVar13 = func_0x04484f7c(uVar13,lVar18,*(undefined8 *)PTR_DAT_07f1a470);
          uVar13 = func_0x044948dc(uVar13,*(undefined8 *)PTR_DAT_07f1a480);
          uVar23 = *(undefined4 *)(lVar12 + 0x20);
          uVar24 = *(undefined4 *)(param_2 + 0x8c);
          if (*(int *)(*plVar21 + 0xe4) == 0) {
            func_0x0349d814();
          }
          TapeGame+TrayDef_DrawPart(fVar32,uVar24,param_3,uVar13,uVar23);
          if (*(char *)(lVar12 + 0x28) == '\0') {
            bVar20 = 0;
          }
          else {
            bVar20 = *(byte *)(lVar12 + 0x34) ^ 1;
          }
          uVar13 = *(undefined8 *)(lVar12 + 0x18);
          if (*(int *)(*plVar21 + 0xe4) == 0) {
            func_0x0349d814();
          }
          TapeGame+TrayDef_Eyelets(fVar32,param_3,uVar13,bVar20 != 0);
          VCanvas+Sub_Restore(param_3,0);
        }
        func_0x06120ef0(plStack_148,*(undefined8 *)PTR_DAT_07e65120);
        if (lVar12 != 0) {
          uVar13 = func_0x0349d938(lVar12);
          func_0x0349b408(&lStack_110);
          func_0x035bfffc(uVar13);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        TapeGame+TrayDef_DrawRules(param_2,param_3,1);
        if (*(char *)(param_2 + 0x10) != '\0') {
          return;
        }
        if (*(char *)(param_2 + 0xc2) != '\0') {
          return;
        }
        lVar12 = *(long *)(param_2 + 0xa0);
        if (lVar12 != 0) {
          uVar23 = *(undefined4 *)(param_2 + 0xa8);
          if (*(int *)(*plVar21 + 0xe4) == 0) {
            func_0x0349d814();
          }
          TapeGame+TrayDef_DrawIntro(uVar23,param_3,lVar12);
          return;
        }
        lVar12 = *(long *)(param_2 + 0xb0);
        if (lVar12 == 0) {
          return;
        }
        uVar23 = *(undefined4 *)(param_2 + 0xb8);
        if (*(int *)(*plVar21 + 0xe4) == 0) {
          func_0x0349d814();
        }
        TapeGame+TrayDef_DrawHand(uVar23,param_3,lVar12);
        return;
      }
    }
  }
LAB_077d1528:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.DrawBurn :: private void DrawBurn(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_DrawBurn(float param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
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
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  
  if ((bRam0000000008323629 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e684c8);
    func_0x0349d694(PTR_DAT_07e684d8);
    func_0x0349d694(PTR_DAT_07e684f8);
    func_0x0349d694(PTR_DAT_07e68520);
    func_0x0349d694(PTR_DAT_07f1a4e8);
    func_0x0349d694(PTR_DAT_07f1a4f0);
    func_0x0349d694(PTR_DAT_07f1a4f8);
    func_0x0349d694(PTR_DAT_07f1a500);
    bRam0000000008323629 = 1;
  }
  puVar6 = PTR_DAT_07f1a500;
  puVar5 = PTR_DAT_07f1a4f8;
  puVar4 = PTR_DAT_07f1a4e8;
  uVar3 = _UNK_0159da40;
  fVar18 = _UNK_0159d8dc;
  uVar2 = _UNK_0159d468;
  fVar17 = _UNK_0159ce00;
  uVar1 = _UNK_0159c860;
  iVar10 = *(int *)(param_2 + 0x30);
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  if (0 < iVar10) {
    iVar11 = *(int *)(param_2 + 0x2c);
    iVar12 = 0;
    do {
      if (0 < iVar11) {
        iVar10 = 0;
        do {
          uVar7 = TapeGame+TrayDef_Burnt(param_2,iVar10,iVar12);
          if ((uVar7 & 1) != 0) {
            fVar15 = *(float *)(param_2 + 0x34);
            fVar16 = *(float *)(param_2 + 0x3c) + fVar15 * (float)iVar12;
            fVar19 = *(float *)(param_2 + 0x38) + fVar15 * (float)iVar10;
            fVar13 = fVar15 * 0.5 + fVar19;
            fVar14 = fVar15 * 0.5 + fVar16;
            lVar8 = Gradient+<>c__DisplayClass14_0_RadialG(fVar13,fVar14,0x40000000,fVar13,fVar14,fVar15 * 0.75,0);
            if (((lVar8 == 0) || (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar8,*(undefined8 *)puVar5,0), lVar8 == 0)
                ) || (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(uVar3,lVar8,*(undefined8 *)puVar6,0), lVar8 == 0))
            goto LAB_077d1bc0;
            uVar9 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar8,*(undefined8 *)puVar4,0);
            Paint_op_Implicit(&uStack_e0,uVar9,0);
            if (param_3 == 0) goto LAB_077d1bc0;
            uStack_f8 = puStack_d8;
            uStack_100 = uStack_e0;
            uStack_e8 = uStack_c8;
            uStack_f0 = uStack_d0;
            VCanvas+Sub_32(param_3,&uStack_100,0);
            fVar13 = *(float *)(param_2 + 0x34) + 4.0;
            VCanvas+Sub_FillRect(fVar19 + -2.0,fVar16 + -2.0,fVar13,fVar13,param_3,0);
            fVar13 = (float)func_0x07a3c340(param_1 * 3.0 + (float)iVar10 + (float)iVar12);
            if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Css+<>c__DisplayClass4_0_Rgba(0x437f0000,fVar13 * 40.0 + 120.0,0x42700000,uVar2,0);
            Paint_op_Implicit(&uStack_120,0);
            uStack_138 = uStack_118;
            uStack_140 = uStack_120;
            uStack_128 = uStack_108;
            uStack_130 = uStack_110;
            VCanvas+Sub_32(param_3,&uStack_140,0);
            VCanvas+Sub_BeginPath(param_3,0);
            fVar13 = *(float *)(param_2 + 0x34);
            VCanvas+Sub_Arc(fVar19 + fVar13 * 0.5,fVar16 + fVar13 * fVar18,fVar13 * fVar17,0,uVar1,
                            param_3,0,0);
            VCanvas+Sub_Fill(param_3,0);
          }
          iVar11 = *(int *)(param_2 + 0x2c);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar11);
        iVar10 = *(int *)(param_2 + 0x30);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar10);
  }
  puVar4 = PTR_DAT_07f1a4f0;
  TapeGame+TrayDef_DrawGrid(param_2,param_3);
  if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
  Paint_op_Implicit(&uStack_e0,0);
  if (param_3 != 0) {
    uStack_158 = puStack_d8;
    uStack_160 = uStack_e0;
    uStack_148 = uStack_c8;
    uStack_150 = uStack_d0;
    VCanvas+Sub_32(param_3,&uStack_160,0);
    VCanvas+Sub_8(0x40000000,param_3,0);
    VCanvas+Sub_BeginPath(param_3,0);
    puVar5 = PTR_DAT_07e684d8;
    puVar4 = PTR_DAT_07e684c8;
    if (*(long *)(param_2 + 0x48) != 0) {
      func_0x048b7384(&uStack_120,*(long *)(param_2 + 0x48),*(undefined8 *)PTR_DAT_07e68520);
      uStack_b0 = uStack_110;
      puStack_d8 = &uStack_c0;
      uStack_b8 = uStack_118;
      uStack_c0 = uStack_120;
      uStack_e0 = 0;
      while (uVar7 = func_0x06120b80(&uStack_c0,*(undefined8 *)puVar5), (uVar7 & 1) != 0) {
        iVar10 = *(int *)(param_2 + 0x2c);
        fVar18 = *(float *)(param_2 + 0x3c);
        fVar13 = *(float *)(param_2 + 0x34);
        fVar17 = *(float *)(param_2 + 0x38);
        iVar12 = 0;
        if (iVar10 != 0) {
          iVar12 = (int)uStack_b0 / iVar10;
        }
        iVar10 = (int)uStack_b0 - iVar12 * iVar10;
        uVar7 = TapeGame+TrayDef_Burnt(param_2,iVar10,iVar12 + -1);
        fVar17 = fVar17 + fVar13 * (float)iVar10;
        fVar18 = fVar18 + fVar13 * (float)iVar12;
        if ((uVar7 & 1) == 0) {
          VCanvas+Sub_MoveTo(fVar17,fVar18,param_3,0);
          VCanvas+Sub_LineTo(fVar17 + *(float *)(param_2 + 0x34),fVar18,param_3,0);
        }
        uVar7 = TapeGame+TrayDef_Burnt(param_2,iVar10,iVar12 + 1);
        if ((uVar7 & 1) == 0) {
          VCanvas+Sub_MoveTo(fVar17,fVar18 + *(float *)(param_2 + 0x34),param_3,0);
          VCanvas+Sub_LineTo(fVar17 + *(float *)(param_2 + 0x34),fVar18 + *(float *)(param_2 + 0x34),
                          param_3,0);
        }
        uVar7 = TapeGame+TrayDef_Burnt(param_2,iVar10 + -1,iVar12);
        if ((uVar7 & 1) == 0) {
          VCanvas+Sub_MoveTo(fVar17,fVar18,param_3,0);
          VCanvas+Sub_LineTo(fVar17,fVar18 + *(float *)(param_2 + 0x34),param_3,0);
        }
        uVar7 = TapeGame+TrayDef_Burnt(param_2,iVar10 + 1,iVar12);
        if ((uVar7 & 1) == 0) {
          VCanvas+Sub_MoveTo(fVar17 + *(float *)(param_2 + 0x34),fVar18,param_3,0);
          VCanvas+Sub_LineTo(fVar17 + *(float *)(param_2 + 0x34),fVar18 + *(float *)(param_2 + 0x34),
                          param_3,0);
        }
      }
      func_0x06120b7c(&uStack_c0,*(undefined8 *)puVar4);
      VCanvas+Sub_Stroke(param_3,0);
      return;
    }
  }
LAB_077d1bc0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.DrawCord :: private void DrawCord(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_DrawCord(float param_1,long param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  ulong uVar22;
  undefined4 uVar23;
  ulong uVar24;
  undefined4 uVar25;
  ulong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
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
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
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
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  long lStack_a8;
  
  puVar7 = PTR_DAT_07e6bf10;
  if ((bRam000000000832362b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07ea7b88);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a6a8);
    func_0x0349d694(PTR_DAT_07f1a6b0);
    func_0x0349d694(PTR_DAT_07f1a6b8);
    func_0x0349d694(PTR_DAT_07f1a6c0);
    func_0x0349d694(PTR_DAT_07f1a6c8);
    func_0x0349d694(PTR_DAT_07f1a6d0);
    func_0x0349d694(PTR_DAT_07f1a6d8);
    func_0x0349d694(PTR_DAT_07f1a6e0);
    func_0x0349d694(PTR_DAT_07f1a6e8);
    func_0x0349d694(PTR_DAT_07e80090);
    func_0x0349d694(PTR_DAT_07f1a6f0);
    func_0x0349d694(PTR_DAT_07f1a6f8);
    func_0x0349d694(PTR_DAT_07f1a700);
    func_0x0349d694(PTR_DAT_07f1a708);
    func_0x0349d694(PTR_DAT_07f1a710);
    func_0x0349d694(PTR_DAT_07f1a718);
    func_0x0349d694(PTR_DAT_07f1a720);
    func_0x0349d694(PTR_DAT_07f1a728);
    func_0x0349d694(PTR_DAT_07f1a730);
    func_0x0349d694(PTR_DAT_07e765f8);
    func_0x0349d694(PTR_DAT_07f1a738);
    func_0x0349d694(PTR_DAT_07f1a740);
    func_0x0349d694(PTR_DAT_07f1a748);
    func_0x0349d694(PTR_DAT_07f1a750);
    func_0x0349d694(PTR_DAT_07f1a758);
    bRam000000000832362b = 1;
  }
  lStack_a8 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  lStack_b0 = param_3;
  func_0x0349d638(&lStack_b0,param_3);
  lStack_a8 = param_2;
  func_0x0349d638(&lStack_a8,param_2);
  lVar12 = *(long *)puVar7;
  iVar30 = *(int *)(param_2 + 0x30);
  fVar29 = *(float *)(param_2 + 0x34);
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar7;
  }
  puVar8 = PTR_DAT_07f1a6b0;
  puVar7 = PTR_DAT_07f18398;
  if (lStack_b0 != 0) {
    fVar34 = *(float *)(param_2 + 0x3c);
    fVar27 = *(float *)(*(long *)(lVar12 + 0xb8) + 0x18);
    fVar32 = *(float *)(*(long *)(lVar12 + 0xb8) + 0x20);
    VCanvas+Sub_Save(lStack_b0,0);
    lVar12 = lStack_b0;
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
    if (((lVar12 != 0) && (VCanvas+Sub_20(lVar12,0), lStack_b0 != 0)) &&
       (VCanvas+Sub_8(0x41400000,lStack_b0,0), lStack_b0 != 0)) {
      fVar31 = fVar34 + -12.0;
      fVar29 = fVar29 * (float)iVar30 + fVar34 + 12.0;
      VCanvas+Sub_8(0x40c00000,lStack_b0,0);
      lVar12 = lStack_b0;
      lVar13 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar31,0,fVar29,0);
      if (((lVar13 != 0) &&
          (lVar13 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar13,*(undefined8 *)PTR_DAT_07f1a6b8,0), lVar13 != 0)) &&
         ((lVar13 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8d4,lVar13,*(undefined8 *)PTR_DAT_07f1a718,0),
          lVar13 != 0 &&
          (lVar13 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8dc,lVar13,*(undefined8 *)PTR_DAT_07e765f8,0),
          lVar13 != 0)))) {
        uVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar13,*(undefined8 *)PTR_DAT_07f1a730,0);
        Paint_op_Implicit(&uStack_e8,uVar14,0);
        if (lVar12 != 0) {
          uStack_108 = uStack_e0;
          uStack_110 = uStack_e8;
          uStack_f8 = uStack_d0;
          uStack_100 = uStack_d8;
          VCanvas+Sub_32(lVar12,&uStack_110,0);
          if (lStack_b0 != 0) {
            fVar34 = fVar29 - fVar31;
            fVar33 = fVar27 + 2.0;
            fVar28 = fVar27 + fVar32 + -2.0;
            fVar32 = fVar28 - fVar33;
            fVar27 = fVar31;
            VCanvas+Sub_FillRect(fVar33,fVar31,fVar32,fVar34,lStack_b0,0);
            puVar11 = PTR_DAT_07f1a758;
            puVar10 = PTR_DAT_07f1a6f0;
            puVar9 = PTR_DAT_07f1a6e0;
            puVar8 = PTR_DAT_07f1a6c0;
            puVar7 = PTR_DAT_07e63fe8;
            if (lStack_b0 != 0) {
              VCanvas+Sub_Restore(lStack_b0,0);
              lVar12 = lStack_b0;
              puVar6 = PTR_DAT_07e63a58;
              uStack_150 = *(undefined4 *)(param_2 + 0x30);
              uVar14 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_150);
              uVar14 = String+ProbabilisticMap_Format(*(undefined8 *)puVar11,uVar14,0);
              uVar20 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
              uVar23 = 0x41100000;
              fVar31 = fVar31 + 7.0;
              TapeGame+TrayDef_Txt(fVar33 + 12.0,fVar31,0x41100000,uVar20,fVar27,fVar32,fVar34,lVar12,uVar14
                           ,700,0,2);
              lVar12 = lStack_b0;
              uStack_190 = *(undefined4 *)(param_2 + 0x30);
              uVar14 = func_0x0349d81c(*(undefined8 *)(puVar6 + 0x48),&uStack_190);
              uVar14 = String+ProbabilisticMap_Format(*(undefined8 *)puVar10,uVar14,0);
              uVar21 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
              uVar26 = (ulong)uVar21;
              fVar27 = 9.0;
              TapeGame+TrayDef_Txt(fVar28 + -12.0,fVar29 + -7.0,0x41100000,uVar26,fVar31,uVar23,uVar20,
                           lVar12,uVar14,700,2,2);
              if (*(int *)(param_2 + 0x30) == 3) {
                lVar12 = func_0x0349d784(*(undefined8 *)puVar7,3);
                if (lVar12 == 0) goto LAB_077d744c;
                if (*(int *)(lVar12 + 0x18) == 0) {
LAB_077d7450:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)PTR_DAT_07f1a720;
                func_0x0349d638((undefined8 *)(lVar12 + 0x20));
                if ((*(uint *)(lVar12 + 0x18) & 0xfffffffe) == 0) goto LAB_077d7450;
                *(undefined8 *)(lVar12 + 0x28) = *(undefined8 *)PTR_DAT_07f1a6c8;
                func_0x0349d638((undefined8 *)(lVar12 + 0x28));
                if (*(uint *)(lVar12 + 0x18) < 3) goto LAB_077d7450;
                *(undefined8 *)(lVar12 + 0x30) = *(undefined8 *)PTR_DAT_07f1a748;
              }
              else {
                lVar12 = func_0x0349d784(*(undefined8 *)puVar7,4);
                if (lVar12 == 0) goto LAB_077d744c;
                if (*(int *)(lVar12 + 0x18) == 0) goto LAB_077d7450;
                *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)PTR_DAT_07f1a720;
                func_0x0349d638((undefined8 *)(lVar12 + 0x20));
                if ((*(uint *)(lVar12 + 0x18) & 0xfffffffe) == 0) goto LAB_077d7450;
                *(undefined8 *)(lVar12 + 0x28) = *(undefined8 *)PTR_DAT_07f1a710;
                func_0x0349d638((undefined8 *)(lVar12 + 0x28));
                if (*(uint *)(lVar12 + 0x18) < 3) goto LAB_077d7450;
                *(undefined8 *)(lVar12 + 0x30) = *(undefined8 *)PTR_DAT_07f1a740;
                func_0x0349d638((undefined8 *)(lVar12 + 0x30));
                if ((*(uint *)(lVar12 + 0x18) & 0xfffffffc) == 0) goto LAB_077d7450;
                *(undefined8 *)(lVar12 + 0x38) = *(undefined8 *)PTR_DAT_07f1a748;
              }
              func_0x0349d638();
              puVar10 = PTR_DAT_07f1a728;
              puVar9 = PTR_DAT_07f1a6d8;
              puVar8 = PTR_DAT_07f1a6d0;
              puVar7 = PTR_DAT_07f1a6a8;
              fVar28 = _UNK_0159da3c;
              fVar31 = _UNK_0159d78c;
              uVar20 = _UNK_0159d668;
              fVar34 = _UNK_0159d5a0;
              fVar32 = _UNK_0159cd68;
              fVar29 = _UNK_0159c994;
              if ((*(long *)(param_2 + 0x20) != 0) &&
                 (lVar13 = *(long *)(*(long *)(param_2 + 0x20) + 0x20), lVar13 != 0)) {
                uVar21 = *(uint *)(lVar13 + 0x18);
                if (0 < (int)uVar21) {
                  uVar19 = 0;
                  do {
                    lVar18 = lStack_b0;
                    if (uVar21 <= uVar19) goto LAB_077d7450;
                    iVar30 = *(int *)(param_2 + 0x2c);
                    fVar27 = *(float *)(param_2 + 0x34);
                    iVar2 = *(int *)(lVar13 + (long)(int)uVar19 * 4 + 0x20);
                    iVar4 = 0;
                    if (iVar30 != 0) {
                      iVar4 = iVar2 / iVar30;
                    }
                    iVar2 = iVar2 - iVar4 * iVar30;
                    fVar33 = *(float *)(param_2 + 0x3c);
                    uStack_c0 = CONCAT44(uStack_c0._4_4_,
                                         *(float *)(param_2 + 0x38) + fVar27 * (float)iVar2);
                    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a708,0);
                    Paint_op_Implicit(&uStack_e8,0);
                    if (lVar18 == 0) goto LAB_077d744c;
                    uStack_128 = uStack_e0;
                    uStack_130 = uStack_e8;
                    uStack_118 = uStack_d0;
                    uStack_120 = uStack_d8;
                    VCanvas+Sub_32(lVar18,&uStack_130,0);
                    if (lStack_b0 == 0) goto LAB_077d744c;
                    fVar33 = fVar27 * (float)iVar4 + fVar33;
                    VCanvas+Sub_FillRect(uStack_c0 & 0xffffffff,fVar33,*(undefined4 *)(param_2 + 0x34),
                                    *(undefined4 *)(param_2 + 0x34),lStack_b0,0);
                    uVar21 = *(uint *)(lVar12 + 0x18);
                    iVar30 = 0;
                    if (uVar21 != 0) {
                      iVar30 = iVar4 / (int)uVar21;
                    }
                    uVar3 = iVar4 - iVar30 * uVar21;
                    if (uVar21 <= uVar3) goto LAB_077d7450;
                    uStack_c8 = *(undefined8 *)(lVar12 + (long)(int)uVar3 * 8 + 0x20);
                    func_0x0349d638(&uStack_c8);
                    uStack_b8 = CONCAT44(uStack_b8._4_4_,*(float *)(param_2 + 0x34) * fVar29);
                    uStack_c0 = CONCAT44(fVar33 + *(float *)(param_2 + 0x34) * fVar34,
                                         (float)uStack_c0);
                    uVar15 = TapeGame+TrayDef_Burnt(param_2,iVar2 + -1,iVar4);
                    uVar16 = TapeGame+TrayDef_Burnt(param_2,iVar2 + 1,iVar4);
                    lVar18 = lStack_b0;
                    fVar35 = *(float *)(param_2 + 0x34) * fVar28;
                    fVar33 = fVar33 + *(float *)(param_2 + 0x34) * fVar31;
                    lVar17 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar33,0,fVar35 + fVar33,0);
                    if (((lVar17 == 0) ||
                        (lVar17 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar17,*(undefined8 *)puVar10,0), lVar17 == 0)) ||
                       (lVar17 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar17,*(undefined8 *)puVar9,0),
                       lVar17 == 0)) goto LAB_077d744c;
                    uVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar17,*(undefined8 *)puVar8,0);
                    Paint_op_Implicit(&uStack_150,uVar14,0);
                    if (lVar18 == 0) goto LAB_077d744c;
                    uStack_170 = CONCAT44(uStack_14c,uStack_150);
                    uStack_168 = uStack_148;
                    uStack_158 = uStack_138;
                    uStack_160 = uStack_140;
                    VCanvas+Sub_32(lVar18,&uStack_170,0);
                    if (((lStack_b0 == 0) ||
                        (VCanvas+Sub_FillRect(uStack_c0 & 0xffffffff,fVar33,
                                         *(undefined4 *)(param_2 + 0x34),fVar35,lStack_b0,0),
                        lStack_b0 == 0)) ||
                       ((VCanvas+Sub_Save(lStack_b0,0), lStack_b0 == 0 ||
                        (VCanvas+Sub_BeginPath(lStack_b0,0), lStack_b0 == 0)))) goto LAB_077d744c;
                    uVar26 = (ulong)(uint)fVar35;
                    uVar22 = (ulong)*(uint *)(param_2 + 0x34);
                    VCanvas+Sub_Rect(uStack_c0 & 0xffffffff,fVar33,uVar22,uVar26,lStack_b0,0);
                    if (lStack_b0 == 0) goto LAB_077d744c;
                    VCanvas+Sub_Clip(lStack_b0,0);
                    lVar18 = lStack_b0;
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                    Paint_op_Implicit(&uStack_190,0);
                    if (lVar18 == 0) goto LAB_077d744c;
                    uStack_1b0 = CONCAT44(uStack_18c,uStack_190);
                    uStack_1a8 = uStack_188;
                    uStack_198 = uStack_178;
                    uStack_1a0 = uStack_180;
                    VCanvas+Sub_32(lVar18,&uStack_1b0,0);
                    if ((lStack_b0 == 0) ||
                       (VCanvas+Sub_8(0x3f800000,lStack_b0,0), lStack_b0 == 0)) goto LAB_077d744c;
                    VCanvas+Sub_BeginPath(lStack_b0,0);
                    fVar27 = (float)uVar22;
                    fVar36 = -fVar35;
                    if (fVar36 < *(float *)(param_2 + 0x34)) {
                      do {
                        if (lStack_b0 == 0) goto LAB_077d744c;
                        VCanvas+Sub_MoveTo(fVar36 + (float)uStack_c0,fVar35 + fVar33,lStack_b0,0);
                        if (lStack_b0 == 0) goto LAB_077d744c;
                        VCanvas+Sub_LineTo(fVar35 * fVar32 + fVar36 + (float)uStack_c0,fVar33,lStack_b0
                                        ,0);
                        fVar27 = (float)uVar22;
                        fVar36 = fVar36 + 5.0;
                      } while (fVar36 < *(float *)(param_2 + 0x34));
                    }
                    if ((lStack_b0 == 0) || (VCanvas+Sub_Stroke(lStack_b0,0), lStack_b0 == 0))
                    goto LAB_077d744c;
                    VCanvas+Sub_Restore(lStack_b0,0);
                    if ((uVar15 & 1) == 0) {
                      TapeGame+TrayDef_<DrawCord>g__Ins|153_1(0,uVar20,param_2,&lStack_b0,&uStack_c8);
                    }
                    if ((uVar16 & 1) == 0) {
                      TapeGame+TrayDef_<DrawCord>g__Ins|153_1(fVar29,0x3f800000,param_2,&lStack_b0,&uStack_c8);
                    }
                    uVar21 = *(uint *)(lVar13 + 0x18);
                    uVar19 = uVar19 + 1;
                  } while ((int)uVar19 < (int)uVar21);
                }
                lVar12 = lStack_b0;
                puVar7 = PTR_DAT_07f1a6e8;
                if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                Paint_op_Implicit(&uStack_e8,0);
                if (lVar12 != 0) {
                  uStack_1c8 = uStack_e0;
                  uStack_1d0 = uStack_e8;
                  uStack_1b8 = uStack_d0;
                  uStack_1c0 = uStack_d8;
                  uVar14 = uStack_d8;
                  VCanvas+Sub_32(lVar12,&uStack_1d0,0);
                  fVar29 = (float)uVar14;
                  if (((lStack_b0 != 0) && (VCanvas+Sub_8(0x40000000,lStack_b0,0), lStack_b0 != 0)
                      ) && (VCanvas+Sub_8(lStack_b0,1,0), lStack_b0 != 0)) {
                    VCanvas+Sub_BeginPath(lStack_b0,0);
                    if ((*(long *)(param_2 + 0x20) != 0) &&
                       (lVar12 = *(long *)(*(long *)(param_2 + 0x20) + 0x20), lVar12 != 0)) {
                      if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
                        uVar15 = 0;
                        uVar16 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
                        do {
                          if (uVar16 <= uVar15) goto LAB_077d7450;
                          iVar2 = *(int *)(lVar12 + 0x20 + uVar15 * 4);
                          iVar30 = *(int *)(param_2 + 0x2c);
                          fVar27 = *(float *)(param_2 + 0x38);
                          iVar4 = 0;
                          if (iVar30 != 0) {
                            iVar4 = iVar2 / iVar30;
                          }
                          iVar30 = iVar2 - iVar4 * iVar30;
                          fVar29 = *(float *)(param_2 + 0x34) * (float)iVar4;
                          uVar26 = (ulong)(uint)*(float *)(param_2 + 0x3c);
                          fVar32 = *(float *)(param_2 + 0x3c) + fVar29;
                          fVar34 = fVar27 + *(float *)(param_2 + 0x34) * (float)iVar30;
                          uVar16 = TapeGame+TrayDef_Burnt(param_2,iVar30,iVar4 + -1);
                          if ((uVar16 & 1) == 0) {
                            uVar26 = (ulong)(uint)fVar32;
                            fVar27 = fVar34 + *(float *)(param_2 + 0x34);
                            fVar29 = fVar32;
                            TapeGame+TrayDef_<DrawCord>g__Zig|153_0(fVar34,fVar32,fVar27,uVar26,uVar16,iVar2 << 2,&lStack_b0);
                          }
                          uVar16 = TapeGame+TrayDef_Burnt(param_2,iVar30,iVar4 + 1);
                          if ((uVar16 & 1) == 0) {
                            fVar29 = fVar32 + *(float *)(param_2 + 0x34);
                            fVar27 = fVar34 + *(float *)(param_2 + 0x34);
                            uVar26 = (ulong)(uint)fVar29;
                            TapeGame+TrayDef_<DrawCord>g__Zig|153_0(fVar34,fVar29,fVar27,uVar26,uVar16,iVar2 << 2 | 1,
                                         &lStack_b0);
                          }
                          uVar16 = TapeGame+TrayDef_Burnt(param_2,iVar30 + -1,iVar4);
                          if ((uVar16 & 1) == 0) {
                            uVar26 = (ulong)(uint)(fVar32 + *(float *)(param_2 + 0x34));
                            fVar29 = fVar32;
                            fVar27 = fVar34;
                            TapeGame+TrayDef_<DrawCord>g__Zig|153_0(fVar34,fVar32,fVar34,uVar26,uVar16,iVar2 << 2 | 2,
                                         &lStack_b0);
                          }
                          uVar16 = TapeGame+TrayDef_Burnt(param_2,iVar30 + 1,iVar4);
                          if ((uVar16 & 1) == 0) {
                            fVar27 = fVar34 + *(float *)(param_2 + 0x34);
                            uVar26 = (ulong)(uint)(fVar32 + *(float *)(param_2 + 0x34));
                            fVar29 = fVar32;
                            TapeGame+TrayDef_<DrawCord>g__Zig|153_0(fVar27,fVar32,fVar27,uVar26,uVar16,iVar2 << 2 | 3,
                                         &lStack_b0);
                          }
                          uVar16 = (ulong)*(uint *)(lVar12 + 0x18);
                          uVar15 = uVar15 + 1;
                        } while ((long)uVar15 < (long)(int)*(uint *)(lVar12 + 0x18));
                      }
                      if ((lStack_b0 != 0) && (VCanvas+Sub_Stroke(lStack_b0,0), lStack_b0 != 0)) {
                        VCanvas+Sub_8(lStack_b0,0,0);
                        TapeGame+TrayDef_DrawGrid(param_2,lStack_b0);
                        lVar12 = TapeGame+TrayDef_Counts(param_2,0);
                        puVar8 = PTR_DAT_07f1a6f8;
                        puVar7 = PTR_DAT_07ea7b88;
                        fVar31 = _UNK_0159da40;
                        uVar5 = _UNK_0159d584;
                        fVar34 = _UNK_0159d4ec;
                        fVar32 = _UNK_0159d468;
                        uVar23 = _UNK_0159d404;
                        uVar20 = _UNK_0159c860;
                        uVar25 = (undefined4)uVar26;
                        lVar13 = *(long *)(param_2 + 0x90);
                        if (lVar13 != 0) {
                          if (0 < (int)*(ulong *)(lVar13 + 0x18)) {
                            uVar22 = (ulong)(uint)param_1;
                            uVar24 = (ulong)(uint)_UNK_0159d4ec;
                            param_1 = param_1 * _UNK_0159d820;
                            uVar15 = 0;
                            uVar16 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
                            do {
                              if (uVar16 <= uVar15) goto LAB_077d7450;
                              if (lVar12 == 0) goto LAB_077d744c;
                              piVar1 = (int *)(lVar13 + 0x20 + uVar15 * 8);
                              iVar30 = *piVar1;
                              fVar29 = (float)piVar1[1];
                              uVar16 = func_0x05e5e8f4(lVar12,iVar30,*(undefined8 *)puVar7);
                              lVar18 = lStack_b0;
                              if (((uVar16 & 1) == 0) && (*(char *)(param_2 + 0x10) == '\0')) {
                                iVar2 = *(int *)(param_2 + 0x2c);
                                iVar4 = 0;
                                if (iVar2 != 0) {
                                  iVar4 = iVar30 / iVar2;
                                }
                                fVar28 = *(float *)(param_2 + 0x3c) +
                                         *(float *)(param_2 + 0x34) * ((float)iVar4 + fVar32);
                                fVar27 = *(float *)(param_2 + 0x38) +
                                         *(float *)(param_2 + 0x34) *
                                         ((float)(iVar30 - iVar4 * iVar2) + fVar34);
                                lVar17 = Gradient+<>c__DisplayClass14_0_RadialG(fVar27,fVar28,0,fVar27,fVar28,0x41100000,0);
                                if (lVar17 == 0) goto LAB_077d744c;
                                fVar33 = (float)func_0x07a3c340(param_1 + fVar29);
                                fVar29 = 0.0;
                                if (0.0 <= fVar33) {
                                  fVar29 = fVar33;
                                }
                                lVar17 = Gradient+<>c__DisplayClass14_0_Stop(0,0x3f800000,uVar5,uVar23,
                                                      fVar29 * fVar31 * 0.75,lVar17,0);
                                if (lVar17 == 0) goto LAB_077d744c;
                                uVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar17,*(undefined8 *)puVar8,0);
                                Paint_op_Implicit(&uStack_e8,uVar14,0);
                                if (lVar18 == 0) goto LAB_077d744c;
                                uStack_1e8 = uStack_e0;
                                uStack_1f0 = uStack_e8;
                                uStack_1d8 = uStack_d0;
                                uStack_1e0 = uStack_d8;
                                VCanvas+Sub_32(lVar18,&uStack_1f0,0);
                                if ((lStack_b0 == 0) ||
                                   (VCanvas+Sub_BeginPath(lStack_b0,0), lStack_b0 == 0))
                                goto LAB_077d744c;
                                uVar22 = (ulong)(uint)fVar28;
                                uVar24 = 0x40800000;
                                uVar26 = 0x41100000;
                                VCanvas+Sub_Ellipse(fVar27,uVar22,0x40800000,0x41100000,0,0,uVar20,
                                                lStack_b0,0,0);
                                if (lStack_b0 == 0) goto LAB_077d744c;
                                VCanvas+Sub_Fill(lStack_b0,0);
                              }
                              uVar25 = (undefined4)uVar26;
                              fVar27 = (float)uVar24;
                              fVar29 = (float)uVar22;
                              uVar16 = (ulong)*(uint *)(lVar13 + 0x18);
                              uVar15 = uVar15 + 1;
                            } while ((long)uVar15 < (long)(int)*(uint *)(lVar13 + 0x18));
                          }
                          puVar8 = PTR_DAT_07e6bf10;
                          puVar7 = PTR_DAT_07e63c38;
                          lVar12 = *(long *)PTR_DAT_07e6bf10;
                          if (*(int *)(lVar12 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar12 = *(long *)puVar8;
                          }
                          lVar13 = lStack_b0;
                          lVar17 = *(long *)puVar7;
                          fVar34 = *(float *)(param_2 + 0x3c);
                          lVar18 = *(long *)(lVar17 + 0x38);
                          fVar32 = *(float *)(*(long *)(lVar12 + 0xb8) + 0x18);
                          if (lVar18 == 0) {
                            func_0x034d6de8(lVar17);
                            lVar18 = *(long *)(lVar17 + 0x38);
                          }
                          lVar12 = *(long *)(lVar18 + 0x10);
                          if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                            lVar12 = func_0x034d6d8c();
                          }
                          if (*(int *)(lVar12 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          puVar7 = PTR_DAT_07f19d40;
                          lVar12 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
                          if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                            lVar12 = func_0x034d6d8c();
                          }
                          puVar9 = PTR_DAT_07f1a700;
                          puVar8 = PTR_DAT_07e80090;
                          uVar14 = **(undefined8 **)(lVar12 + 0xb8);
                          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                            func_0x0349d814(*(long *)puVar7);
                          }
                          puVar7 = PTR_DAT_07f1a750;
                          fVar32 = fVar32 + 30.0;
                          fVar34 = fVar34 + -12.0 + -16.0;
                          uVar14 = L_Tr(*(undefined8 *)puVar9,*(undefined8 *)puVar8,uVar14,0
                                               );
                          if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                            func_0x0349d814(*(long *)PTR_DAT_07f18398);
                          }
                          uVar20 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                          TapeGame+TrayDef_Txt(fVar32 + 10.0,fVar34 + 0.5,0x41200000,uVar20,fVar29,fVar27,
                                       uVar25,lVar13,uVar14,800,0,0);
                          lVar12 = lStack_b0;
                          if (*(char *)(param_2 + 0x10) == '\0') {
                            if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a738,0);
                          }
                          else {
                            fVar29 = *(float *)(param_2 + 0x8c);
                            if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            Css+<>c__DisplayClass4_0_Rgba(0x42be0000,0x43500000,0x42d00000,fVar29 * 0.5 + 0.5,0);
                          }
                          Paint_op_Implicit(&uStack_e8,0);
                          if (lVar12 != 0) {
                            uStack_208 = uStack_e0;
                            uStack_210 = uStack_e8;
                            uStack_1f8 = uStack_d0;
                            uStack_200 = uStack_d8;
                            VCanvas+Sub_32(lVar12,&uStack_210,0);
                            if (((lStack_b0 != 0) &&
                                (VCanvas+Sub_BeginPath(lStack_b0,0), uVar20 = _UNK_0159c860,
                                lStack_b0 != 0)) &&
                               (VCanvas+Sub_Arc(fVar32,fVar34,0x40800000,0,_UNK_0159c860,lStack_b0,0
                                                ,0), lStack_b0 != 0)) {
                              VCanvas+Sub_Fill(lStack_b0,0);
                              lVar12 = lStack_b0;
                              if (*(char *)(param_2 + 0x10) == '\0') {
                                return;
                              }
                              fVar29 = *(float *)(param_2 + 0x8c);
                              if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              Css+<>c__DisplayClass4_0_Rgba(0x42be0000,0x43500000,0x42d00000,fVar29 * 0.25,0);
                              Paint_op_Implicit(&uStack_e8,0);
                              if (lVar12 != 0) {
                                uStack_228 = uStack_e0;
                                uStack_230 = uStack_e8;
                                uStack_218 = uStack_d0;
                                uStack_220 = uStack_d8;
                                VCanvas+Sub_32(lVar12,&uStack_230,0);
                                if (((lStack_b0 != 0) &&
                                    (VCanvas+Sub_BeginPath(lStack_b0,0), lStack_b0 != 0)) &&
                                   (VCanvas+Sub_Arc(fVar32,fVar34,0x41200000,0,uVar20,lStack_b0,0,0)
                                   , lStack_b0 != 0)) {
                                  VCanvas+Sub_Fill(lStack_b0,0);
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
LAB_077d744c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.DrawGrid :: private void DrawGrid(VCanvas ctx) { }
void TapeGame+TrayDef_DrawGrid(long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam000000000832362a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam000000000832362a = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(lVar2 + 0xb8);
  Paint_op_Implicit(&uStack_60,*(undefined4 *)(lVar2 + 0x40),*(undefined4 *)(lVar2 + 0x44),
               *(undefined4 *)(lVar2 + 0x48),*(undefined4 *)(lVar2 + 0x4c),0);
  puVar1 = PTR_DAT_07e65220;
  if (param_2 != 0) {
    uStack_78 = uStack_58;
    uStack_80 = uStack_60;
    uStack_68 = uStack_48;
    uStack_70 = uStack_50;
    VCanvas+Sub_32(param_2,&uStack_80,0);
    VCanvas+Sub_8(0x3f800000,param_2,0);
    lVar2 = func_0x0349d784(*(undefined8 *)puVar1,2);
    if (lVar2 != 0) {
      if ((*(int *)(lVar2 + 0x18) == 0) ||
         (*(undefined4 *)(lVar2 + 0x20) = 0x40400000, *(int *)(lVar2 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined4 *)(lVar2 + 0x24) = 0x40800000;
      VCanvas+Sub_SetLineDash(param_2,lVar2,0);
      VCanvas+Sub_BeginPath(param_2,0);
      if (-1 < *(int *)(param_1 + 0x2c)) {
        iVar3 = 0;
        do {
          VCanvas+Sub_MoveTo(*(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x34) * (float)iVar3 +
                          0.5,*(undefined4 *)(param_1 + 0x3c),param_2,0);
          VCanvas+Sub_LineTo(*(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x34) * (float)iVar3 +
                          0.5,*(float *)(param_1 + 0x3c) +
                              *(float *)(param_1 + 0x34) * (float)*(int *)(param_1 + 0x30),param_2,0
                         );
          iVar3 = iVar3 + 1;
        } while (iVar3 <= *(int *)(param_1 + 0x2c));
      }
      if (-1 < *(int *)(param_1 + 0x30)) {
        iVar3 = 0;
        do {
          VCanvas+Sub_MoveTo(*(undefined4 *)(param_1 + 0x38),
                          *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x34) * (float)iVar3 +
                          0.5,param_2,0);
          VCanvas+Sub_LineTo(*(float *)(param_1 + 0x38) +
                          *(float *)(param_1 + 0x34) * (float)*(int *)(param_1 + 0x2c),
                          *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x34) * (float)iVar3 +
                          0.5,param_2,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 <= *(int *)(param_1 + 0x30));
      }
      VCanvas+Sub_Stroke(param_2,0);
      VCanvas+Sub_SetLineDash(param_2,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.DrawHand :: private static void DrawHand(VCanvas ctx, HandMove m, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 TapeGame+TrayDef_DrawHand(undefined4 param_1,long param_2,long param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  float extraout_s0;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float extraout_s0_00;
  uint uVar13;
  float fVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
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
  undefined1 auStack_36 [6];
  
  if ((bRam0000000008323631 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a698);
    func_0x0349d694(PTR_DAT_07f1a6a0);
    bRam0000000008323631 = 1;
  }
  fVar17 = _UNK_0159d5a4;
  fVar16 = _UNK_0159d468;
  fVar18 = _UNK_0159c974;
  if (param_3 == 0) goto LAB_077d5ce0;
  cVar1 = *(char *)(param_3 + 0x20);
  if ((cVar1 != '\0') || (*(int *)(param_3 + 0x24) < 2)) {
    fVar16 = *(float *)(param_3 + 0x1c);
    fVar20 = fVar16 + _UNK_0159c974;
    fVar19 = fVar20 + _UNK_0159d148;
    fVar17 = fVar19 + _UNK_0159d78c;
    uVar5 = func_0x07a3c3c0(param_1,fVar17 + _UNK_0159d8dc);
    puVar2 = PTR_DAT_07e6bf10;
    if (_UNK_0159d468 <= extraout_s0) {
      if (fVar18 <= extraout_s0) {
        if (fVar20 <= extraout_s0) {
          if (fVar19 <= extraout_s0) {
            if (fVar17 <= extraout_s0) {
              return uVar5;
            }
            fVar18 = 1.0;
            fVar17 = (((extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38) - fVar16) + _UNK_0159cff4) /
                     _UNK_0159d83c + 1.0;
            goto LAB_077d5a68;
          }
          fVar17 = 1.0;
          fVar18 = 1.0;
          fVar19 = ((extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38) - fVar16) / _UNK_0159cff4 + 1.0;
          goto LAB_077d5ac8;
        }
        fVar19 = 1.0;
        if (cVar1 == '\0') goto LAB_077d5a90;
        fVar18 = (extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38) / fVar16;
      }
      else {
        fVar19 = (extraout_s0 + _UNK_0159c8fc) / _UNK_0159dc30;
LAB_077d5a90:
        fVar18 = 0.0;
      }
      fVar17 = 1.0;
    }
    else {
      fVar17 = extraout_s0 / _UNK_0159d468;
      fVar18 = 0.0;
LAB_077d5a68:
      fVar19 = 0.0;
    }
LAB_077d5ac8:
    uVar13 = 0;
    fVar16 = 0.0;
    if (cVar1 != '\0') {
      fVar16 = fVar18;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      uVar13 = 0;
      func_0x0349d814();
    }
    uVar9 = TapeGame+TrayDef_Along(fVar16,param_3);
    if (param_2 != 0) {
      VCanvas+Sub_Save(param_2,0);
      VCanvas+Sub_32(fVar17,param_2,0);
      puVar4 = PTR_DAT_07f18398;
      if (*(char *)(param_3 + 0x20) == '\0') {
LAB_077d5dd8:
        VCanvas+Sub_Restore(param_2,0);
        uVar5 = MiniGame+<>c_ShowTutHand(uVar9,uVar13,fVar19,fVar17,0);
        return uVar5;
      }
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a6a0,0);
      Paint_op_Implicit(&uStack_a0,0);
      uStack_b8 = uStack_98;
      uStack_c0 = uStack_a0;
      uStack_a8 = uStack_88;
      uStack_b0 = uStack_90;
      VCanvas+Sub_32(param_2,&uStack_c0,0);
      VCanvas+Sub_8(0x40400000,param_2,0);
      lVar6 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,2);
      if (lVar6 != 0) {
        if ((*(int *)(lVar6 + 0x18) == 0) ||
           (*(undefined4 *)(lVar6 + 0x20) = 0x40000000, *(int *)(lVar6 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(undefined4 *)(lVar6 + 0x24) = 0x41100000;
        VCanvas+Sub_SetLineDash(param_2,lVar6,0);
        VCanvas+Sub_8(param_2,1,0);
        VCanvas+Sub_BeginPath(param_2,0);
        uVar15 = (ulong)uVar13;
        VCanvas+Sub_MoveTo(uVar9,param_2,0);
        puVar3 = PTR_DAT_07e7b900;
        lVar6 = *(long *)(param_3 + 0x10);
        if (lVar6 != 0) {
          fVar18 = 0.0;
          iVar8 = 1;
          do {
            fVar20 = (float)uVar15;
            if (*(int *)(lVar6 + 0x18) <= iVar8) {
              VCanvas+Sub_Stroke(param_2,0);
              VCanvas+Sub_SetLineDash(param_2,0,0);
              VCanvas+Sub_8(param_2,0,0);
              lVar6 = *(long *)(param_3 + 0x10);
              if (lVar6 != 0) {
                uVar12 = func_0x04d226c0(lVar6,*(int *)(lVar6 + 0x18) + -1,*(undefined8 *)puVar3);
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a698,0);
                Paint_op_Implicit(&uStack_a0,0);
                uStack_d8 = uStack_98;
                uStack_e0 = uStack_a0;
                uStack_c8 = uStack_88;
                uStack_d0 = uStack_90;
                VCanvas+Sub_32(param_2,&uStack_e0,0);
                VCanvas+Sub_8(0x40200000,param_2,0);
                VCanvas+Sub_BeginPath(param_2,0);
                VCanvas+Sub_Arc(uVar12,fVar20,0x41900000,0,_UNK_0159c860,param_2,0,0);
                VCanvas+Sub_ClosePath(param_2,0);
                VCanvas+Sub_Stroke(param_2,0);
                goto LAB_077d5dd8;
              }
              break;
            }
            fVar10 = (float)func_0x04d226c0(lVar6,iVar8,*(undefined8 *)puVar3);
            if (*(long *)(param_3 + 0x10) == 0) break;
            fVar14 = fVar20;
            fVar11 = (float)func_0x04d226c0(*(long *)(param_3 + 0x10),iVar8 + -1,
                                            *(undefined8 *)puVar3);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar15 = (ulong)(uint)*(float *)(param_3 + 0x18);
            fVar18 = fVar18 + SQRT((fVar10 - fVar11) * (fVar10 - fVar11) +
                                   (fVar20 - fVar14) * (fVar20 - fVar14));
            if (fVar16 * *(float *)(param_3 + 0x18) <= fVar18) {
              if (*(long *)(param_3 + 0x10) == 0) break;
              uVar12 = func_0x04d226c0(*(long *)(param_3 + 0x10),iVar8,*(undefined8 *)puVar3);
              if (*(long *)(param_3 + 0x10) == 0) break;
              func_0x04d226c0(*(long *)(param_3 + 0x10),iVar8,*(undefined8 *)puVar3);
              VCanvas+Sub_LineTo(uVar12,param_2,0);
            }
            lVar6 = *(long *)(param_3 + 0x10);
            iVar8 = iVar8 + 1;
          } while (lVar6 != 0);
        }
      }
    }
    goto LAB_077d5ce0;
  }
  fVar19 = (float)*(int *)(param_3 + 0x24) * _UNK_0159d5a4;
  fVar10 = fVar19 + _UNK_0159d468;
  fVar20 = fVar10 + _UNK_0159d78c;
  fVar18 = fVar20 + _UNK_0159d8dc;
  uVar5 = func_0x07a3c3c0(param_1,fVar18);
  if (fVar16 <= extraout_s0_00) {
    if (fVar10 <= extraout_s0_00) {
      if (fVar20 <= extraout_s0_00) {
        return uVar5;
      }
      fVar18 = 1.0;
      fVar16 = ((extraout_s0_00 + _UNK_0159c8fc) - fVar19) / _UNK_0159d83c + 1.0;
      goto LAB_077d5e6c;
    }
    fVar17 = (float)func_0x07a3c3c0(extraout_s0_00 + _UNK_0159c8fc,fVar17);
    if (_UNK_0159ceb8 <= fVar17) {
      fVar16 = 1.0;
      if (_UNK_0159ca4c <= fVar17) {
        fVar19 = 0.0;
        fVar18 = _UNK_0159d668;
        if (fVar17 < _UNK_0159d668) {
          fVar19 = (fVar17 + _UNK_0159cb80 + _UNK_0159d2cc) / _UNK_0159cb80 + 1.0;
          fVar18 = _UNK_0159cb80;
        }
      }
      else {
        fVar19 = 1.0;
        fVar18 = _UNK_0159ca4c;
      }
    }
    else {
      fVar19 = fVar17 / _UNK_0159ceb8;
      fVar16 = 1.0;
      fVar18 = _UNK_0159ceb8;
    }
  }
  else {
    fVar16 = extraout_s0_00 / fVar16;
LAB_077d5e6c:
    fVar19 = 0.0;
  }
  puVar2 = PTR_DAT_07e7b900;
  if (*(long *)(param_3 + 0x10) != 0) {
    uVar9 = func_0x04d226c0(*(long *)(param_3 + 0x10),0,*(undefined8 *)PTR_DAT_07e7b900);
    if (*(long *)(param_3 + 0x10) != 0) {
      func_0x04d226c0(*(long *)(param_3 + 0x10),0,*(undefined8 *)puVar2);
      uVar5 = 0;
      if ((bRam0000000008323b43 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f277c8);
        func_0x0349d694(PTR_DAT_07f25488);
        uVar5 = func_0x0349d694(PTR_DAT_07f25490);
        bRam0000000008323b43 = 1;
      }
      puVar4 = PTR_DAT_07f277c8;
      puVar2 = PTR_DAT_07f25488;
      if (_UNK_0159d278 < fVar16) {
        fVar17 = 1.0;
        if (fVar19 <= 1.0) {
          fVar17 = fVar19;
        }
        fVar20 = 0.0;
        if (0.0 <= fVar19) {
          fVar20 = fVar17;
        }
        fVar17 = 1.0;
        if (fVar16 <= 1.0) {
          fVar17 = fVar16;
        }
        fVar19 = 0.0;
        if (0.0 <= fVar16) {
          fVar19 = fVar17;
        }
        func_0x057f4c2c(uVar9,fVar18,fVar20,fVar19,auStack_36 + -0x1a,
                        *(undefined8 *)PTR_DAT_07f25490);
        uVar5 = func_0x0508e7e0(0,0,0,0,auStack_36 + -0x32,*(undefined8 *)puVar2);
        puVar7 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
        *(undefined4 *)(puVar7 + 2) = 0;
        puVar7[1] = 0;
        *puVar7 = 0;
      }
      return uVar5;
    }
  }
LAB_077d5ce0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.DrawIntro :: private static void DrawIntro(VCanvas ctx, Intro g, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_DrawIntro(float param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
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
  
  if ((bRam000000000832362f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f1a688);
    func_0x0349d694(PTR_DAT_07f1a690);
    bRam000000000832362f = 1;
  }
  uStack_a0 = 0;
  uStack_a8 = 0;
  lStack_98 = param_2;
  func_0x0349d638(&lStack_98,param_2);
  fVar15 = 1.0;
  if (param_1 * 4.0 <= 1.0) {
    fVar15 = param_1 * 4.0;
  }
  if ((param_3 != 0) &&
     (Box_Box(*(float *)(param_3 + 0x10) + -8.0,*(float *)(param_3 + 0x14) + -8.0,
                   *(float *)(param_3 + 0x18) + 16.0,*(float *)(param_3 + 0x1c) + 16.0,&uStack_a8,0)
     , puVar2 = PTR_DAT_07f18398, lStack_98 != 0)) {
    VCanvas+Sub_Save(lStack_98,0);
    lVar6 = lStack_98;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_Rgba(0x40c00000,0x41000000,0x40e00000,fVar15 * _UNK_0159d0a0,0);
    Paint_op_Implicit(&uStack_c8,0);
    if (lVar6 != 0) {
      uStack_e8 = uStack_c0;
      uStack_f0 = uStack_c8;
      uStack_d8 = uStack_b0;
      uStack_e0 = uStack_b8;
      VCanvas+Sub_32(lVar6,&uStack_f0,0);
      if ((lStack_98 != 0) && (VCanvas+Sub_BeginPath(lStack_98,0), uVar7 = _UNK_0159dc08, lStack_98 != 0))
      {
        VCanvas+Sub_Rect(0xc47a0000,0xc3fa0000,_UNK_0159dc08,uStack_a8._4_4_ + 500.0,lStack_98,0);
        if (lStack_98 != 0) {
          VCanvas+Sub_Rect(0xc47a0000,uStack_a0._4_4_ + uStack_a8._4_4_,uVar7,
                          (1400.0 - uStack_a8._4_4_) - uStack_a0._4_4_,lStack_98,0);
          if (lStack_98 != 0) {
            VCanvas+Sub_Rect(0xc47a0000,uStack_a8._4_4_,(float)uStack_a8 + 1000.0,uStack_a0._4_4_,
                            lStack_98,0);
            puVar1 = PTR_DAT_07e6bf10;
            if (lStack_98 != 0) {
              VCanvas+Sub_Rect((float)uStack_a0 + (float)uStack_a8,uStack_a8._4_4_,
                              (_UNK_0159d8b4 - (float)uStack_a8) - (float)uStack_a0,uStack_a0._4_4_,
                              lStack_98,0);
              fVar11 = (float)uStack_a8;
              fVar17 = uStack_a8._4_4_;
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              TapeGame+TrayDef_<DrawIntro>g__Corner|158_0(fVar11 + 14.0,fVar17 + 14.0,fVar11,fVar17,_UNK_0159d0ac,&lStack_98);
              TapeGame+TrayDef_<DrawIntro>g__Corner|158_0((float)uStack_a8 + (float)uStack_a0 + -14.0,uStack_a8._4_4_ + 14.0,
                           (float)uStack_a8 + (float)uStack_a0,uStack_a8._4_4_,0,&lStack_98);
              TapeGame+TrayDef_<DrawIntro>g__Corner|158_0((float)uStack_a8 + (float)uStack_a0 + -14.0,
                           uStack_a8._4_4_ + uStack_a0._4_4_ + -14.0,
                           (float)uStack_a8 + (float)uStack_a0,uStack_a8._4_4_ + uStack_a0._4_4_,
                           _UNK_0159d1f0,&lStack_98);
              TapeGame+TrayDef_<DrawIntro>g__Corner|158_0((float)uStack_a8 + 14.0,uStack_a8._4_4_ + uStack_a0._4_4_ + -14.0,
                           (float)uStack_a8,uStack_a8._4_4_ + uStack_a0._4_4_,_UNK_0159d834,
                           &lStack_98);
              if (lStack_98 != 0) {
                VCanvas+Sub_Fill(lStack_98,0);
                lVar6 = lStack_98;
                Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x43530000,0x42d40000,fVar15 * _UNK_0159c990,0);
                Paint_op_Implicit(&uStack_110,0);
                if (lVar6 != 0) {
                  uStack_128 = uStack_108;
                  uStack_130 = uStack_110;
                  uStack_118 = uStack_f8;
                  uStack_120 = uStack_100;
                  VCanvas+Sub_32(lVar6,&uStack_130,0);
                  if (lStack_98 != 0) {
                    VCanvas+Sub_8(0x40400000,lStack_98,0);
                    TapeGame+TrayDef_RR(uStack_a8 & 0xffffffff,uStack_a8._4_4_,(float)uStack_a0,
                                 uStack_a0._4_4_,0x41600000,lStack_98,1);
                    if (lStack_98 != 0) {
                      VCanvas+Sub_Stroke(lStack_98,0);
                      lVar6 = lStack_98;
                      uStack_140 = 0;
                      uStack_138 = 0;
                      FontSpec_FontSpec(0x41a00000,&uStack_140,0,800,0,0);
                      puVar5 = PTR_DAT_07f1a690;
                      puVar4 = PTR_DAT_07f1a688;
                      puVar3 = PTR_DAT_07f1a538;
                      if (lVar6 != 0) {
                        VCanvas+Sub_12(lVar6,uStack_140,uStack_138,0);
                        uVar9 = 0x15;
                        do {
                          if (lStack_98 == 0) goto LAB_077d5960;
                          fVar11 = (float)VCanvas+Sub_MeasureText(lStack_98,*(undefined8 *)(param_3 + 0x28),
                                                          0);
                          lVar6 = lStack_98;
                          if (fVar11 <= 330.0) {
                            iVar10 = uVar9 - 1;
                            goto LAB_077d5720;
                          }
                          uStack_c8 = 0;
                          uStack_c0 = 0;
                          FontSpec_FontSpec((float)(int)(uVar9 - 2),&uStack_c8,0,800,0,0);
                          if (lVar6 == 0) goto LAB_077d5960;
                          VCanvas+Sub_12(lVar6,uStack_c8,uStack_c0,0);
                          uVar9 = uVar9 - 1;
                        } while (0xe < uVar9);
                        iVar10 = 0xd;
LAB_077d5720:
                        if (lStack_98 != 0) {
                          fVar12 = (float)VCanvas+Sub_MeasureText(lStack_98,*(undefined8 *)(param_3 + 0x28),
                                                          0);
                          fVar11 = uStack_a8._4_4_;
                          fVar17 = -66.0;
                          if (uStack_a8._4_4_ <= 420.0) {
                            fVar17 = uStack_a0._4_4_;
                          }
                          fVar16 = -14.0;
                          if (uStack_a8._4_4_ <= 420.0) {
                            fVar16 = 14.0;
                          }
                          if (lStack_98 != 0) {
                            VCanvas+Sub_32(fVar15,lStack_98,0);
                            lVar6 = lStack_98;
                            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
                            Paint_op_Implicit(&uStack_c8,0);
                            if (lVar6 != 0) {
                              fVar12 = fVar12 + 40.0;
                              fVar16 = fVar11 + fVar17 + fVar16;
                              if (fVar12 <= 150.0) {
                                fVar12 = 150.0;
                              }
                              uStack_158 = uStack_c0;
                              uStack_160 = uStack_c8;
                              uStack_148 = uStack_b0;
                              uStack_150 = uStack_b8;
                              VCanvas+Sub_32(lVar6,&uStack_160,0);
                              lVar6 = lStack_98;
                              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              uVar7 = 0x42840000;
                              TapeGame+TrayDef_RR(fVar12 * -0.5 + 195.0,fVar16,fVar12,0x42840000,0x41800000
                                           ,lVar6,1);
                              if (lStack_98 != 0) {
                                VCanvas+Sub_Fill(lStack_98,0);
                                lVar6 = lStack_98;
                                Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
                                Paint_op_Implicit(&uStack_110,0);
                                if (lVar6 != 0) {
                                  uStack_178 = uStack_108;
                                  uStack_180 = uStack_110;
                                  uStack_168 = uStack_f8;
                                  uStack_170 = uStack_100;
                                  VCanvas+Sub_32(lVar6,&uStack_180,0);
                                  uVar14 = (undefined4)uStack_100;
                                  if ((lStack_98 != 0) &&
                                     (VCanvas+Sub_8(0x3fc00000,lStack_98,0), lStack_98 != 0)) {
                                    VCanvas+Sub_Stroke(lStack_98,0);
                                    lVar6 = lStack_98;
                                    uVar8 = *(undefined8 *)(param_3 + 0x20);
                                    uVar13 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
                                    TapeGame+TrayDef_Txt(0x43430000,fVar16 + 19.0,0x41400000,uVar13,uVar14,
                                                 fVar12,uVar7,lVar6,uVar8,800,1,0);
                                    TapeGame+TrayDef_Txt(0x43430000,fVar16 + 44.0,(float)iVar10,0x3f800000,
                                                 0x3f800000,0x3f800000,0x3f800000,lStack_98,
                                                 *(undefined8 *)(param_3 + 0x28),800,1,0);
                                    if (lStack_98 != 0) {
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
LAB_077d5960:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.DrawPart :: public static void DrawPart(VCanvas ctx, List<Cell> shape, Kind kind, float s, float glow, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_DrawPart(float param_1,float param_2,long param_3,long param_4,int param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  int extraout_var;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  long *plVar17;
  undefined8 *puVar18;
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
  float fVar36;
  undefined1 auVar37 [16];
  undefined8 uStack_400;
  undefined8 *puStack_3f8;
  ulong uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 *puStack_3d8;
  ulong uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 *puStack_3b8;
  ulong uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 *puStack_398;
  ulong uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 *puStack_378;
  ulong uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 *puStack_358;
  ulong uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 *puStack_338;
  ulong uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 *puStack_318;
  ulong uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 *puStack_2f8;
  ulong uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 *puStack_2d8;
  ulong uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 *puStack_2b8;
  ulong uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 *puStack_298;
  ulong uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 *puStack_278;
  ulong uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 *puStack_258;
  ulong uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 *puStack_228;
  ulong uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 *puStack_208;
  ulong uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 *puStack_1e8;
  ulong uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 *puStack_1c8;
  ulong uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 *puStack_1a8;
  ulong uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 *puStack_188;
  ulong uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 *puStack_168;
  ulong uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 *puStack_148;
  ulong uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 *puStack_128;
  ulong uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 *puStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar3 = PTR_DAT_07f1a548;
  puVar4 = PTR_DAT_07f1a540;
  if ((bRam000000000832362e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1a550);
    func_0x0349d694(PTR_DAT_07f1a558);
    func_0x0349d694(PTR_DAT_07f1a560);
    func_0x0349d694(PTR_DAT_07f1a568);
    func_0x0349d694(PTR_DAT_07f1a570);
    func_0x0349d694(PTR_DAT_07f1a548);
    func_0x0349d694(PTR_DAT_07f1a540);
    func_0x0349d694(PTR_DAT_07f1a578);
    func_0x0349d694(PTR_DAT_07f1a580);
    func_0x0349d694(PTR_DAT_07f1a588);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a590);
    func_0x0349d694(PTR_DAT_07f1a598);
    func_0x0349d694(PTR_DAT_07f1a5a0);
    func_0x0349d694(PTR_DAT_07f1a5a8);
    func_0x0349d694(PTR_DAT_07f1a5b0);
    func_0x0349d694(PTR_DAT_07f1a5b8);
    func_0x0349d694(PTR_DAT_07f1a5c0);
    func_0x0349d694(PTR_DAT_07f1a5c8);
    func_0x0349d694(PTR_DAT_07e64b10);
    func_0x0349d694(PTR_DAT_07f1a5d0);
    func_0x0349d694(PTR_DAT_07f1a5d8);
    func_0x0349d694(PTR_DAT_07e64b28);
    func_0x0349d694(PTR_DAT_07f1a5e0);
    func_0x0349d694(PTR_DAT_07f1a5e8);
    func_0x0349d694(PTR_DAT_07f1a5f0);
    func_0x0349d694(PTR_DAT_07f1a5f8);
    func_0x0349d694(PTR_DAT_07f1a600);
    func_0x0349d694(PTR_DAT_07f1a608);
    func_0x0349d694(PTR_DAT_07f1a610);
    func_0x0349d694(PTR_DAT_07f1a618);
    func_0x0349d694(PTR_DAT_07e765f0);
    func_0x0349d694(PTR_DAT_07f1a620);
    func_0x0349d694(PTR_DAT_07f1a628);
    func_0x0349d694(PTR_DAT_07f1a630);
    func_0x0349d694(PTR_DAT_07f1a638);
    func_0x0349d694(PTR_DAT_07f1a640);
    func_0x0349d694(PTR_DAT_07f1a648);
    func_0x0349d694(PTR_DAT_07e76048);
    bRam000000000832362e = 1;
  }
  puStack_c8 = (undefined8 *)0x0;
  uStack_d0 = 0;
  uStack_c0 = 0;
  lVar7 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x048af110(lVar7,param_4,*(undefined8 *)puVar3);
  plVar17 = (long *)PTR_DAT_07e6bf10;
  if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = TapeGame+TrayDef_ShapeSize(param_4);
  puVar18 = (undefined8 *)PTR_DAT_07f1a560;
  lVar13 = *(long *)(*(long *)(*plVar17 + 0xb8) + 0x30);
  if (lVar13 == 0) goto LAB_077d48e8;
  auVar37 = func_0x05ebd890(lVar13,param_5,*(undefined8 *)PTR_DAT_07f1a550);
  fVar21 = param_1 * _UNK_0159d270;
  fVar27 = 1.0;
  if (1.0 <= fVar21) {
    fVar27 = fVar21;
  }
  iVar15 = (int)uVar8;
  iVar16 = (int)((ulong)uVar8 >> 0x20);
  if (param_5 == 0) {
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07e76048,0);
    Paint_op_Implicit(&uStack_f0,0);
    if (param_3 == 0) goto LAB_077d48e8;
    puStack_108 = puStack_e8;
    uStack_110 = uStack_f0;
    uStack_f8 = uStack_d8;
    uStack_100 = uStack_e0;
    VCanvas+Sub_32(param_3,&uStack_110,0);
    fVar22 = 2.0;
    if (2.0 <= param_1 * _UNK_0159d598) {
      fVar22 = param_1 * _UNK_0159d598;
    }
    if (param_4 == 0) goto LAB_077d48e8;
    func_0x04c7b5e4(&uStack_210,param_4,*(undefined8 *)PTR_DAT_07f1a578);
    fVar28 = fVar22 * 0.5;
    fVar24 = fVar22 * _UNK_0159ccd4;
    uStack_f0 = 0;
    fVar29 = fVar22 * _UNK_0159d59c;
    fVar19 = fVar22 * _UNK_0159cd68;
    uStack_c0 = uStack_200;
    puStack_e8 = &uStack_d0;
    puStack_c8 = puStack_208;
    uStack_d0 = uStack_210;
    while (puVar18 = (undefined8 *)PTR_DAT_07f1a560,
          uVar9 = func_0x06114518(&uStack_d0,*(undefined8 *)PTR_DAT_07f1a560), uVar10 = uStack_c0,
          plVar17 = (long *)PTR_DAT_07e6bf10, (uVar9 & 1) != 0) {
      iVar6 = (int)uStack_c0;
      iVar12 = uStack_c0._4_4_;
      lVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,2);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar11 = (int)*(ulong *)(lVar13 + 0x18);
      if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined4 *)(lVar13 + 0x20) = 0x3e99999a;
      if (iVar11 == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined4 *)(lVar13 + 0x24) = 0x3f333333;
      if (0 < iVar11) {
        uVar9 = 0;
        uVar14 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
        fVar26 = (float)iVar6 * param_1;
        fVar30 = (float)iVar12 * param_1;
        do {
          if (uVar14 <= uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          fVar31 = *(float *)(lVar13 + 0x20 + uVar9 * 4);
          if (iVar15 < iVar16) {
            if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uStack_b8 = 0;
            Cell_Cell(&uStack_b8,iVar6 + -1,iVar12,0);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar14 = func_0x048af72c(lVar7,uStack_b8,*(undefined8 *)PTR_DAT_07f1a570);
            if ((uVar14 & 1) == 0) {
              VCanvas+Sub_FillRect(fVar26 - fVar24,(fVar30 + fVar31 * param_1) - fVar28,fVar29,fVar22,
                              param_3,0);
            }
            if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uStack_b8 = 0;
            Cell_Cell(&uStack_b8,iVar6 + 1,iVar12,0);
            uVar14 = func_0x048af72c(lVar7,uStack_b8,*(undefined8 *)PTR_DAT_07f1a570);
            if ((uVar14 & 1) == 0) {
              VCanvas+Sub_FillRect((float)(iVar6 + 1) * param_1 - fVar19,
                              (fVar30 + fVar31 * param_1) - fVar28,fVar29,fVar22,param_3,0);
            }
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uStack_b8 = 0;
            Cell_Cell(&uStack_b8,uVar10 & 0xffffffff,iVar12 + -1,0);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar14 = func_0x048af72c(lVar7,uStack_b8,*(undefined8 *)PTR_DAT_07f1a570);
            if ((uVar14 & 1) == 0) {
              VCanvas+Sub_FillRect((fVar26 + fVar31 * param_1) - fVar28,fVar30 - fVar24,fVar22,fVar29,
                              param_3,0);
            }
            if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uStack_b8 = 0;
            Cell_Cell(&uStack_b8,uVar10 & 0xffffffff,iVar12 + 1,0);
            uVar14 = func_0x048af72c(lVar7,uStack_b8,*(undefined8 *)PTR_DAT_07f1a570);
            if ((uVar14 & 1) == 0) {
              VCanvas+Sub_FillRect((fVar26 + fVar31 * param_1) - fVar28,
                              (float)(iVar12 + 1) * param_1 - fVar19,fVar22,fVar29,param_3,0);
            }
          }
          uVar14 = (ulong)*(uint *)(lVar13 + 0x18);
          uVar9 = uVar9 + 1;
        } while ((long)uVar9 < (long)(int)*(uint *)(lVar13 + 0x18));
      }
    }
    func_0x06114514(&uStack_d0,*(undefined8 *)PTR_DAT_07f1a558);
  }
  if ((param_3 == 0) ||
     (VCanvas+Sub_BeginPath(param_3,0), puVar5 = PTR_DAT_07f1a620, puVar3 = PTR_DAT_07f1a5e0,
     puVar4 = PTR_DAT_07e7b8e0, param_4 == 0)) {
LAB_077d48e8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04c7b5e4(&uStack_f0,param_4,*(undefined8 *)PTR_DAT_07f1a578);
  uStack_c0 = uStack_e0;
  puStack_c8 = puStack_e8;
  uStack_d0 = uStack_f0;
  uStack_f0 = 0;
  fVar19 = param_1 - (fVar27 + fVar27);
  fVar24 = fVar27 + fVar27 + 2.0;
  fVar22 = 3.0;
  puStack_e8 = &uStack_d0;
  if (3.0 <= param_1 * _UNK_0159cec0) {
    fVar22 = param_1 * _UNK_0159cec0;
  }
  while (uVar9 = func_0x06114518(&uStack_d0,*puVar18), uVar10 = uStack_c0, (uVar9 & 1) != 0) {
    iVar6 = (int)uStack_c0;
    iVar12 = uStack_c0._4_4_;
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar28 = fVar27 + (float)iVar6 * param_1;
    fVar29 = fVar27 + (float)iVar12 * param_1;
    Board+Grid_RR(fVar28,fVar29,fVar19,fVar19,fVar22,param_3,0,0);
    if (*(int *)(*plVar17 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar6 = iVar6 + 1;
    uStack_b0 = 0;
    Cell_Cell(&uStack_b0,iVar6,iVar12,0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar9 = func_0x048af72c(lVar7,uStack_b0,*(undefined8 *)PTR_DAT_07f1a570);
    if ((uVar9 & 1) != 0) {
      VCanvas+Sub_Rect(((float)iVar6 * param_1 - fVar27) + -1.0,fVar29,fVar24,fVar19,param_3,0);
    }
    if (*(int *)(*plVar17 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_b0 = 0;
    Cell_Cell(&uStack_b0,uVar10 & 0xffffffff,iVar12 + 1,0);
    uVar10 = func_0x048af72c(lVar7,uStack_b0,*(undefined8 *)PTR_DAT_07f1a570);
    if ((uVar10 & 1) != 0) {
      VCanvas+Sub_Rect(fVar28,((float)(iVar12 + 1) * param_1 - fVar27) + -1.0,fVar19,fVar24,param_3,0
                     );
    }
  }
  func_0x06114514(&uStack_d0,*(undefined8 *)PTR_DAT_07f1a558);
  fVar24 = _UNK_0159da3c;
  fVar22 = (float)iVar15 * param_1;
  fVar28 = (float)iVar16 * param_1;
  lVar13 = Gradient+<>c__DisplayClass14_0_Linear(0,0,fVar22 * _UNK_0159da3c,0);
  if ((lVar13 == 0) || (lVar13 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar13,auVar37._0_8_,0), lVar13 == 0))
  goto LAB_077d48e8;
  uVar8 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar13,auVar37._8_8_,0);
  Paint_op_Implicit(&uStack_f0,uVar8,0);
  puStack_128 = puStack_e8;
  uStack_130 = uStack_f0;
  uStack_118 = uStack_d8;
  uStack_120 = uStack_e0;
  VCanvas+Sub_32(param_3,&uStack_130,0);
  VCanvas+Sub_Fill(param_3,0);
  VCanvas+Sub_8(0x3f800000,param_3,0);
  func_0x04c7b5e4(&uStack_210,param_4,*(undefined8 *)PTR_DAT_07f1a578);
  puVar2 = PTR_DAT_07e6bf10;
  fVar29 = _UNK_0159dc30;
  puStack_c8 = puStack_208;
  uStack_d0 = uStack_210;
  fVar30 = param_1 * _UNK_0159d6fc;
  fVar23 = param_2 * _UNK_0159dc30;
  fVar25 = param_1 * _UNK_0159d148;
  fVar31 = *(float *)(&UNK_015a3090 + (ulong)(param_5 == 0) * 4);
  fVar32 = param_1 * _UNK_0159d5a0;
  uStack_210 = 0;
  fVar20 = param_1 * _UNK_0159ce00;
  uStack_c0 = uStack_200;
  fVar26 = 2.0;
  if (2.0 <= fVar30) {
    fVar26 = fVar30;
  }
  puStack_208 = &uStack_d0;
  while (uVar9 = func_0x06114518(&uStack_d0,*puVar18), uVar10 = uStack_c0, (uVar9 & 1) != 0) {
    iVar6 = (int)uStack_c0;
    iVar12 = uStack_c0._4_4_;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar11 = iVar6 + 1;
    uStack_a8 = 0;
    Cell_Cell(&uStack_a8,iVar11,iVar12,0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar9 = func_0x048af72c(lVar7,uStack_a8,*(undefined8 *)PTR_DAT_07f1a570);
    if ((uVar9 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
      Paint_op_Implicit(&uStack_f0,0);
      puStack_148 = puStack_e8;
      uStack_150 = uStack_f0;
      uStack_138 = uStack_d8;
      uStack_140 = uStack_e0;
      VCanvas+Sub_32(param_3,&uStack_150,0);
      VCanvas+Sub_BeginPath(param_3,0);
      fVar35 = (float)iVar11 * param_1 + -0.5;
      fVar33 = fVar32 + (float)iVar12 * param_1;
      VCanvas+Sub_MoveTo(fVar35,fVar33,param_3,0);
      fVar34 = (float)(iVar12 + 1) * param_1 - fVar32;
      VCanvas+Sub_LineTo(fVar35,fVar34,param_3,0);
      VCanvas+Sub_Stroke(param_3,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_f0,0);
      puStack_168 = puStack_e8;
      uStack_170 = uStack_f0;
      uStack_158 = uStack_d8;
      uStack_160 = uStack_e0;
      VCanvas+Sub_32(param_3,&uStack_170,0);
      VCanvas+Sub_BeginPath(param_3,0);
      fVar35 = (float)iVar11 * param_1 + 0.5;
      VCanvas+Sub_MoveTo(fVar35,fVar33,param_3,0);
      VCanvas+Sub_LineTo(fVar35,fVar34,param_3,0);
      VCanvas+Sub_Stroke(param_3,0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_a8 = 0;
    Cell_Cell(&uStack_a8,uVar10 & 0xffffffff,iVar12 + 1,0);
    uVar10 = func_0x048af72c(lVar7,uStack_a8,*(undefined8 *)PTR_DAT_07f1a570);
    if ((uVar10 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
      Paint_op_Implicit(&uStack_f0,0);
      puStack_188 = puStack_e8;
      uStack_190 = uStack_f0;
      uStack_178 = uStack_d8;
      uStack_180 = uStack_e0;
      VCanvas+Sub_32(param_3,&uStack_190,0);
      VCanvas+Sub_BeginPath(param_3,0);
      fVar33 = (float)(iVar12 + 1) * param_1;
      fVar34 = fVar32 + (float)iVar6 * param_1;
      fVar36 = fVar33 + -0.5;
      VCanvas+Sub_MoveTo(fVar34,fVar36,param_3,0);
      fVar35 = (float)iVar11 * param_1 - fVar32;
      VCanvas+Sub_LineTo(fVar35,fVar36,param_3,0);
      VCanvas+Sub_Stroke(param_3,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_f0,0);
      puStack_1a8 = puStack_e8;
      uStack_1b0 = uStack_f0;
      uStack_198 = uStack_d8;
      uStack_1a0 = uStack_e0;
      VCanvas+Sub_32(param_3,&uStack_1b0,0);
      VCanvas+Sub_BeginPath(param_3,0);
      fVar33 = fVar33 + 0.5;
      VCanvas+Sub_MoveTo(fVar34,fVar33,param_3,0);
      VCanvas+Sub_LineTo(fVar35,fVar33,param_3,0);
      VCanvas+Sub_Stroke(param_3,0);
    }
    Paint_op_Implicit(&uStack_f0,0x3f800000,0x3f800000,0x3f800000,fVar31 + fVar23,0);
    puVar18 = (undefined8 *)PTR_DAT_07f1a560;
    puStack_1c8 = puStack_e8;
    uStack_1d0 = uStack_f0;
    uStack_1b8 = uStack_d8;
    uStack_1c0 = uStack_e0;
    VCanvas+Sub_32(param_3,&uStack_1d0,0);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar30 + fVar27 + (float)iVar6 * param_1,fVar20 + fVar27 + (float)iVar12 * param_1,
                 fVar19 - fVar25,fVar26,param_3,1,0);
    VCanvas+Sub_Fill(param_3,0);
  }
  func_0x06114514(&uStack_d0,*(undefined8 *)PTR_DAT_07f1a558);
  puVar3 = PTR_DAT_07f1a588;
  iVar6 = func_0x04c7a724(param_4,0,*(undefined8 *)PTR_DAT_07f1a588);
  func_0x04c7a724(param_4,0,*(undefined8 *)puVar3);
  if (param_5 < 4) {
    if (param_5 < 2) {
      if (param_5 == 0) {
        if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a628,0);
        Paint_op_Implicit(&uStack_f0,0);
        puStack_1e8 = puStack_e8;
        uStack_1f0 = uStack_f0;
        uStack_1d8 = uStack_d8;
        uStack_1e0 = uStack_e0;
        VCanvas+Sub_32(param_3,&uStack_1f0,0);
        VCanvas+Sub_BeginPath(param_3,0);
        VCanvas+Sub_Arc(param_1 * _UNK_0159d78c + (float)iVar6 * param_1,
                        param_1 * _UNK_0159d78c + (float)extraout_var * param_1,
                        param_1 * _UNK_0159d4e8,0,_UNK_0159c860,param_3,0,0);
        VCanvas+Sub_Fill(param_3,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a5d0,0);
        Paint_op_Implicit(&uStack_210,0);
        puStack_228 = puStack_208;
        uStack_230 = uStack_210;
        uStack_218 = uStack_1f8;
        uStack_220 = uStack_200;
        VCanvas+Sub_32(param_3,&uStack_230,0);
        uStack_238 = 0;
        uStack_240 = 0;
        fVar27 = 7.0;
        if (7.0 <= param_1 * fVar29) {
          fVar27 = param_1 * fVar29;
        }
        FontSpec_FontSpec(fVar27,&uStack_240,2,700,0,0);
        VCanvas+Sub_12(param_3,uStack_240,uStack_238,0);
        VCanvas+Sub_8(param_3,1,0);
        VCanvas+Sub_8(param_3,1,0);
        VCanvas+Sub_FillText(fVar22 * 0.5,fVar28 * 0.5,0,0,param_3,*(undefined8 *)PTR_DAT_07f1a598,0);
        VCanvas+Sub_8(param_3,0,0);
        return;
      }
      if (param_5 != 1) {
        return;
      }
      lVar7 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,4);
      if (lVar7 != 0) {
        if (*(int *)(lVar7 + 0x18) != 0) {
          *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)PTR_DAT_07f1a5b0;
          func_0x0349d638((undefined8 *)(lVar7 + 0x20));
          if ((*(uint *)(lVar7 + 0x18) & 0xfffffffe) != 0) {
            *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)PTR_DAT_07f1a648;
            func_0x0349d638((undefined8 *)(lVar7 + 0x28));
            if (2 < *(uint *)(lVar7 + 0x18)) {
              *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)PTR_DAT_07f1a600;
              func_0x0349d638((undefined8 *)(lVar7 + 0x30));
              if ((*(uint *)(lVar7 + 0x18) & 0xfffffffc) != 0) {
                *(undefined8 *)(lVar7 + 0x38) = *(undefined8 *)PTR_DAT_07f1a5c8;
                func_0x0349d638((undefined8 *)(lVar7 + 0x38));
                iVar6 = iVar15;
                if (iVar15 <= iVar16) {
                  iVar6 = iVar16;
                }
                lVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,4);
                RuntimeHelpers_InitializeArray(lVar13,*(undefined8 *)PTR_DAT_07f1a590,0);
                if ((int)*(ulong *)(lVar7 + 0x18) < 1) {
                  return;
                }
                uVar10 = 0;
                uVar9 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
                fVar21 = param_1 * _UNK_0159ceb8;
                fVar27 = param_1 * _UNK_0159c994;
                while (uVar10 < uVar9) {
                  uVar8 = *(undefined8 *)(lVar7 + 0x20 + uVar10 * 8);
                  if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Css+<>c__DisplayClass4_0_C(uVar8,0);
                  Paint_op_Implicit(&uStack_f0,0);
                  puStack_258 = puStack_e8;
                  uStack_260 = uStack_f0;
                  uStack_248 = uStack_d8;
                  uStack_250 = uStack_e0;
                  VCanvas+Sub_32(param_3,&uStack_260,0);
                  if (lVar13 == 0) goto LAB_077d48e8;
                  if (*(uint *)(lVar13 + 0x18) <= uVar10) break;
                  fVar22 = (float)iVar6 * param_1 * *(float *)(lVar13 + 0x20 + uVar10 * 4) - fVar20;
                  if (iVar15 < iVar16) {
                    fVar19 = fVar27;
                    fVar24 = fVar21;
                    fVar28 = fVar22;
                    fVar22 = fVar32;
                  }
                  else {
                    fVar19 = fVar21;
                    fVar24 = fVar27;
                    fVar28 = fVar32;
                  }
                  VCanvas+Sub_FillRect(fVar22,fVar28,fVar19,fVar24,param_3,0);
                  uVar9 = (ulong)*(uint *)(lVar7 + 0x18);
                  uVar10 = uVar10 + 1;
                  if ((long)(int)*(uint *)(lVar7 + 0x18) <= (long)uVar10) {
                    return;
                  }
                }
              }
            }
          }
        }
LAB_077d48ec:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      goto LAB_077d48e8;
    }
    if (param_5 != 2) {
      if (param_5 != 3) {
        return;
      }
      uVar8 = func_0x04c7a724(param_4,*(int *)(param_4 + 0x18) + -1,*(undefined8 *)puVar3);
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f18398);
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a610,0);
      Paint_op_Implicit(&uStack_f0,0);
      puStack_2d8 = puStack_e8;
      uStack_2e0 = uStack_f0;
      uStack_2c8 = uStack_d8;
      uStack_2d0 = uStack_e0;
      VCanvas+Sub_32(param_3,&uStack_2e0,0);
      if (iVar15 < iVar16) {
        if (extraout_var == 0) {
          fVar19 = param_1 * _UNK_0159cec8;
        }
        else {
          fVar19 = (float)(extraout_var + 1) * param_1 + param_1 * _UNK_0159cb80;
        }
        fVar21 = param_1 * _UNK_0159d78c + (float)iVar6 * param_1;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar29 = fVar24;
        fVar24 = _UNK_0159d8d8;
      }
      else {
        if (iVar6 == 0) {
          fVar21 = param_1 * _UNK_0159cec8;
        }
        else {
          fVar21 = (float)(iVar6 + 1) * param_1 + param_1 * _UNK_0159cb80;
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar19 = param_1 * _UNK_0159d78c + (float)extraout_var * param_1;
        fVar29 = _UNK_0159d8d8;
      }
      Board+Grid_RR(fVar21,fVar19,param_1 * fVar29,param_1 * fVar24,fVar20,param_3,1,0);
      VCanvas+Sub_Fill(param_3,0);
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a5b8,0);
      Paint_op_Implicit(&uStack_f0,0);
      puStack_2f8 = puStack_e8;
      uStack_300 = uStack_f0;
      uStack_2e8 = uStack_d8;
      uStack_2f0 = uStack_e0;
      VCanvas+Sub_32(param_3,&uStack_300,0);
      uStack_238 = 0;
      uStack_240 = 0;
      fVar21 = 9.0;
      if (9.0 <= param_1 * _UNK_0159d1dc) {
        fVar21 = param_1 * _UNK_0159d1dc;
      }
      FontSpec_FontSpec(fVar21,&uStack_240,1,800,0,0);
      VCanvas+Sub_12(param_3,uStack_240,uStack_238,0);
      VCanvas+Sub_8(param_3,1,0);
      VCanvas+Sub_8(param_3,1,0);
      if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      VCanvas+Sub_FillText(((float)iVar6 + 0.5) * param_1,
                      param_1 * _UNK_0159d844 + ((float)extraout_var + 0.5) * param_1,0,0,param_3,
                      *(undefined8 *)PTR_DAT_07e64b10,0);
      VCanvas+Sub_FillText(((float)(int)uVar8 + 0.5) * param_1,
                      ((float)(int)((ulong)uVar8 >> 0x20) + 0.5) * param_1,0,0,param_3,
                      *(undefined8 *)PTR_DAT_07e64b28,0);
      VCanvas+Sub_8(param_3,0,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a608,0);
      Paint_op_Implicit(&uStack_210,0);
      puStack_318 = puStack_208;
      uStack_320 = uStack_210;
      uStack_308 = uStack_1f8;
      uStack_310 = uStack_200;
      VCanvas+Sub_32(param_3,&uStack_320,0);
      if (iVar15 < iVar16) {
        fVar22 = fVar27;
        fVar27 = fVar28 - fVar25;
        fVar21 = fVar30;
        fVar30 = param_1 * _UNK_0159c8f8;
      }
      else {
        fVar22 = fVar22 - fVar25;
        fVar21 = param_1 * _UNK_0159c8f8;
      }
      VCanvas+Sub_FillRect(fVar30,fVar21,fVar22,fVar27,param_3,0);
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a5f0,0);
    Paint_op_Implicit(&uStack_f0,0);
    puStack_278 = puStack_e8;
    uStack_280 = uStack_f0;
    uStack_268 = uStack_d8;
    uStack_270 = uStack_e0;
    VCanvas+Sub_32(param_3,&uStack_280,0);
    if (iVar15 < iVar16) {
      fVar22 = fVar32;
      fVar27 = fVar28 - fVar32;
      fVar21 = (float)iVar6 + _UNK_0159c994;
      fVar19 = _UNK_0159d4e8;
    }
    else {
      fVar22 = fVar22 - fVar32;
      fVar19 = (float)extraout_var + _UNK_0159c994;
      fVar27 = fVar32;
      fVar21 = _UNK_0159d4e8;
    }
    VCanvas+Sub_FillRect(fVar21 * param_1,param_1 * fVar19,fVar22,fVar27,param_3,0);
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a640,0);
    Paint_op_Implicit(&uStack_f0,0);
    puStack_298 = puStack_e8;
    uStack_2a0 = uStack_f0;
    uStack_288 = uStack_d8;
    uStack_290 = uStack_e0;
    VCanvas+Sub_32(param_3,&uStack_2a0,0);
    VCanvas+Sub_BeginPath(param_3,0);
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar21 = ((float)iVar6 + 0.5) * param_1;
    fVar22 = ((float)extraout_var + 0.5) * param_1;
    VCanvas+Sub_Arc(fVar21,fVar22,param_1 * _UNK_0159cb0c,0,_UNK_0159c860,param_3,0,0);
    VCanvas+Sub_Fill(param_3,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a630,0);
    Paint_op_Implicit(&uStack_210,0);
    puStack_2b8 = puStack_208;
    uStack_2c0 = uStack_210;
    uStack_2a8 = uStack_1f8;
    uStack_2b0 = uStack_200;
    VCanvas+Sub_32(param_3,&uStack_2c0,0);
    fVar27 = 1.0;
    if (1.0 <= param_1 * _UNK_0159ca34) {
      fVar27 = param_1 * _UNK_0159ca34;
    }
    VCanvas+Sub_8(fVar27,param_3,0);
    VCanvas+Sub_BeginPath(param_3,0);
    VCanvas+Sub_MoveTo(fVar21 - fVar32,fVar22,param_3,0);
    VCanvas+Sub_LineTo(fVar32 + fVar21,fVar22,param_3,0);
    VCanvas+Sub_MoveTo(fVar21,fVar22 - fVar32,param_3,0);
    VCanvas+Sub_LineTo(fVar21,fVar32 + fVar22,param_3,0);
LAB_077d45b0:
    VCanvas+Sub_Stroke(param_3,0);
  }
  else {
    if (param_5 < 6) {
      if (param_5 == 4) {
        uVar8 = func_0x04c7a724(param_4,*(int *)(param_4 + 0x18) + -1,*(undefined8 *)puVar3);
        if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f18398);
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07e76048,0);
        Paint_op_Implicit(&uStack_f0,0);
        puStack_338 = puStack_e8;
        uStack_340 = uStack_f0;
        uStack_328 = uStack_d8;
        uStack_330 = uStack_e0;
        VCanvas+Sub_32(param_3,&uStack_340,0);
        fVar27 = 1.5;
        if (1.5 <= fVar20) {
          fVar27 = fVar20;
        }
        VCanvas+Sub_8(fVar27,param_3,0);
        VCanvas+Sub_BeginPath(param_3,0);
        lVar7 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,2);
        if (lVar7 != 0) {
          iVar12 = (int)*(ulong *)(lVar7 + 0x18);
          if ((iVar12 == 0) || (*(undefined4 *)(lVar7 + 0x20) = 0xbe0f5c29, iVar12 == 1))
          goto LAB_077d48ec;
          *(undefined4 *)(lVar7 + 0x24) = 0x3e0f5c29;
          if (0 < iVar12) {
            uVar10 = 0;
            uVar9 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
            fVar21 = ((float)(int)uVar8 + 0.5) * param_1;
            fVar27 = param_1 * 0.25;
            fVar22 = ((float)(int)((ulong)uVar8 >> 0x20) + 0.5) * param_1;
            do {
              if (uVar9 <= uVar10) goto LAB_077d48ec;
              fVar19 = *(float *)(lVar7 + 0x20 + uVar10 * 4);
              if (iVar15 < iVar16) {
                if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar19 = fVar21 + fVar19 * param_1;
                VCanvas+Sub_MoveTo(fVar19,fVar22 - fVar27,param_3,0);
                fVar24 = fVar27 + fVar22;
              }
              else {
                if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar24 = fVar22 + fVar19 * param_1;
                VCanvas+Sub_MoveTo(fVar21 - fVar27,fVar24,param_3,0);
                fVar19 = fVar27 + fVar21;
              }
              VCanvas+Sub_LineTo(fVar19,fVar24,param_3,0);
              uVar9 = (ulong)*(uint *)(lVar7 + 0x18);
              uVar10 = uVar10 + 1;
            } while ((long)uVar10 < (long)(int)*(uint *)(lVar7 + 0x18));
          }
          VCanvas+Sub_Stroke(param_3,0);
          VCanvas+Sub_Save(param_3,0);
          fVar27 = _UNK_0159d468;
          fVar21 = param_2 * _UNK_0159d274 + _UNK_0159d468;
          if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a5e8,0);
          VCanvas+Sub_20(param_3,0);
          VCanvas+Sub_8(param_1 * 0.5 * fVar21,param_3,0);
          if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar21 = ((float)iVar6 + 0.5) * param_1;
          fVar22 = ((float)extraout_var + 0.5) * param_1;
          lVar7 = Gradient+<>c__DisplayClass14_0_RadialG(fVar21 - fVar30,fVar22 - fVar30,0x3f800000,fVar21,fVar22,
                               param_1 * _UNK_0159d668,0);
          if (((lVar7 != 0) &&
              (lVar7 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar7,*(undefined8 *)PTR_DAT_07f1a5d8,0), lVar7 != 0)) &&
             (lVar7 = Gradient+<>c__DisplayClass14_0_Stop(fVar27,lVar7,*(undefined8 *)PTR_DAT_07f1a5a8,0), lVar7 != 0)) {
            uVar8 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar7,*(undefined8 *)PTR_DAT_07f1a638,0);
            Paint_op_Implicit(&uStack_f0,uVar8,0);
            puStack_358 = puStack_e8;
            uStack_360 = uStack_f0;
            uStack_348 = uStack_d8;
            uStack_350 = uStack_e0;
            VCanvas+Sub_32(param_3,&uStack_360,0);
            VCanvas+Sub_BeginPath(param_3,0);
            VCanvas+Sub_Arc(fVar21,fVar22,param_1 * _UNK_0159d78c,0,_UNK_0159c860,param_3,0,0);
            VCanvas+Sub_Fill(param_3,0);
            VCanvas+Sub_Restore(param_3,0);
            return;
          }
        }
        goto LAB_077d48e8;
      }
      if (param_5 != 5) {
        return;
      }
      func_0x04c7b5e4(&uStack_f0,param_4,*(undefined8 *)PTR_DAT_07f1a578);
      puVar3 = PTR_DAT_07e765f0;
      puStack_c8 = puStack_e8;
      uStack_d0 = uStack_f0;
      uStack_c0 = uStack_e0;
      puStack_208 = &uStack_d0;
      fVar27 = param_1 * _UNK_0159cb9c;
      fVar22 = param_1 * _UNK_0159cd6c;
      fVar24 = param_1 * _UNK_0159d598;
      fVar19 = param_1 * _UNK_0159d8d8;
      uStack_210 = 0;
      while (uVar10 = func_0x06114518(&uStack_d0,*puVar18), (uVar10 & 1) != 0) {
        iVar16 = (int)uStack_c0;
        iVar15 = uStack_c0._4_4_;
        if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
        Paint_op_Implicit(&uStack_f0,0);
        puStack_378 = puStack_e8;
        uStack_380 = uStack_f0;
        uStack_368 = uStack_d8;
        uStack_370 = uStack_e0;
        VCanvas+Sub_32(param_3,&uStack_380,0);
        if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar29 = ((float)iVar16 + 0.5) * param_1;
        fVar28 = ((float)iVar15 + 0.5) * param_1;
        Board+Grid_RR(fVar29 - fVar27,fVar28 - fVar27,fVar22,fVar22,fVar21,param_3,1,0);
        VCanvas+Sub_Fill(param_3,0);
        lVar7 = Gradient+<>c__DisplayClass14_0_Linear(fVar29 - fVar24,fVar28 - fVar24,fVar24 + fVar29,fVar24 + fVar28,0);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar13 = *(long *)(*(long *)puVar4 + 0xb8);
        lVar7 = Gradient+<>c__DisplayClass14_0_Stop(0,*(undefined4 *)(lVar13 + 0x90),*(undefined4 *)(lVar13 + 0x94),
                             *(undefined4 *)(lVar13 + 0x98),*(undefined4 *)(lVar13 + 0x9c),lVar7,0);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar13 = *(long *)(*(long *)puVar4 + 0xb8);
        uVar8 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,*(undefined4 *)(lVar13 + 0xa0),
                             *(undefined4 *)(lVar13 + 0xa4),*(undefined4 *)(lVar13 + 0xa8),
                             *(undefined4 *)(lVar13 + 0xac),lVar7,0);
        Paint_op_Implicit(&uStack_f0,uVar8,0);
        puStack_398 = puStack_e8;
        uStack_3a0 = uStack_f0;
        uStack_388 = uStack_d8;
        uStack_390 = uStack_e0;
        VCanvas+Sub_32(param_3,&uStack_3a0,0);
        VCanvas+Sub_FillRect(fVar29 - fVar24,fVar28 - fVar24,fVar19,fVar19,param_3,0);
      }
    }
    else {
      if (param_5 != 6) {
        if (param_5 != 7) {
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a618,0);
        Paint_op_Implicit(&uStack_f0,0);
        puStack_3b8 = puStack_e8;
        uStack_3c0 = uStack_f0;
        uStack_3a8 = uStack_d8;
        uStack_3b0 = uStack_e0;
        VCanvas+Sub_32(param_3,&uStack_3c0,0);
        fVar27 = 1.5;
        if (1.5 <= param_1 * _UNK_0159db9c) {
          fVar27 = param_1 * _UNK_0159db9c;
        }
        VCanvas+Sub_8(fVar27,param_3,0);
        VCanvas+Sub_BeginPath(param_3,0);
        func_0x04c7b5e4(&uStack_210,param_4,*(undefined8 *)PTR_DAT_07f1a578);
        puStack_c8 = puStack_208;
        uStack_d0 = uStack_210;
        fVar27 = param_1 * _UNK_0159ceb8;
        fVar21 = param_1 * _UNK_0159cd68;
        uStack_c0 = uStack_200;
        puStack_e8 = &uStack_d0;
        uStack_f0 = 0;
        while (uVar10 = func_0x06114518(&uStack_d0,*puVar18), (uVar10 & 1) != 0) {
          iVar16 = 1;
          fVar22 = (float)uStack_c0._4_4_;
          fVar19 = (float)(int)uStack_c0;
          do {
            fVar24 = fVar19 * param_1 + ((float)iVar16 / 4.0) * param_1;
            VCanvas+Sub_MoveTo(fVar24 - fVar27,fVar25 + fVar22 * param_1,param_3,0);
            VCanvas+Sub_LineTo(fVar27 + fVar24,fVar21 + fVar22 * param_1,param_3,0);
            iVar16 = iVar16 + 1;
          } while (iVar16 != 4);
        }
        func_0x06114514(&uStack_d0,*(undefined8 *)PTR_DAT_07f1a558);
        goto LAB_077d45b0;
      }
      func_0x04c7b5e4(&uStack_f0,param_4,*(undefined8 *)PTR_DAT_07f1a578);
      puVar5 = PTR_DAT_07f1a5f8;
      puVar3 = PTR_DAT_07f1a5c0;
      puVar4 = PTR_DAT_07f1a5a0;
      uVar1 = _UNK_0159c860;
      fVar19 = param_1 * _UNK_0159d4e8;
      fVar21 = param_1 * _UNK_0159d790;
      puStack_c8 = puStack_e8;
      uStack_d0 = uStack_f0;
      uStack_c0 = uStack_e0;
      puStack_208 = &uStack_d0;
      fVar22 = param_1 * _UNK_0159d528;
      fVar27 = 1.5;
      if (1.5 <= fVar20) {
        fVar27 = fVar20;
      }
      uStack_210 = 0;
      fVar24 = param_1 * _UNK_0159d4f4;
      while (uVar10 = func_0x06114518(&uStack_d0,*puVar18), (uVar10 & 1) != 0) {
        iVar16 = (int)uStack_c0;
        iVar15 = uStack_c0._4_4_;
        if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar28 = ((float)iVar16 + 0.5) * param_1;
        fVar29 = ((float)iVar15 + 0.5) * param_1;
        lVar7 = Gradient+<>c__DisplayClass14_0_RadialG(fVar28 - fVar19,fVar29 - fVar19,0x3f800000,fVar28,fVar29,fVar21,0);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar7 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar7,*(undefined8 *)puVar4,0);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar8 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar7,*(undefined8 *)puVar5,0);
        Paint_op_Implicit(&uStack_f0,uVar8,0);
        puStack_3d8 = puStack_e8;
        uStack_3e0 = uStack_f0;
        uStack_3c8 = uStack_d8;
        uStack_3d0 = uStack_e0;
        VCanvas+Sub_32(param_3,&uStack_3e0,0);
        VCanvas+Sub_BeginPath(param_3,0);
        VCanvas+Sub_Arc(fVar28,fVar29,fVar22,0,uVar1,param_3,0,0);
        VCanvas+Sub_Fill(param_3,0);
        if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
        Paint_op_Implicit(&uStack_f0,0);
        puStack_3f8 = puStack_e8;
        uStack_400 = uStack_f0;
        uStack_3e8 = uStack_d8;
        uStack_3f0 = uStack_e0;
        VCanvas+Sub_32(param_3,&uStack_400,0);
        VCanvas+Sub_8(fVar27,param_3,0);
        VCanvas+Sub_BeginPath(param_3,0);
        VCanvas+Sub_MoveTo(fVar28 - fVar24,fVar24 + fVar29,param_3,0);
        VCanvas+Sub_LineTo(fVar24 + fVar28,fVar29 - fVar24,param_3,0);
        VCanvas+Sub_Stroke(param_3,0);
      }
    }
    func_0x06114514(&uStack_d0,*(undefined8 *)PTR_DAT_07f1a558);
  }
  return;
}
//## TapeGame+TrayDef.DrawRules :: private void DrawRules(VCanvas ctx, float t, bool over) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_DrawRules(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined4 uVar16;
  double dVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  double dStack_1c0;
  double *pdStack_1b8;
  ulong uStack_1b0;
  undefined8 uStack_1a8;
  double dStack_1a0;
  double *pdStack_198;
  ulong uStack_190;
  undefined8 uStack_188;
  double dStack_180;
  double *pdStack_178;
  ulong uStack_170;
  undefined8 uStack_168;
  double dStack_160;
  double *pdStack_158;
  undefined4 uStack_150;
  double dStack_140;
  double *pdStack_138;
  ulong uStack_130;
  undefined8 uStack_128;
  double dStack_120;
  double *pdStack_118;
  ulong uStack_110;
  undefined8 uStack_108;
  double dStack_100;
  double *pdStack_f8;
  ulong uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_d8;
  double *pdStack_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  double *pdStack_b8;
  ulong uStack_b0;
  
  if ((bRam000000000832362c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07ea7b88);
    func_0x0349d694(PTR_DAT_07e82948);
    func_0x0349d694(PTR_DAT_07e684c8);
    func_0x0349d694(PTR_DAT_07e684d8);
    func_0x0349d694(PTR_DAT_07e684f8);
    func_0x0349d694(PTR_DAT_07e68520);
    func_0x0349d694(PTR_DAT_07e64610);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a508);
    func_0x0349d694(PTR_DAT_07e64b10);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f1a518);
    func_0x0349d694(PTR_DAT_07f1a520);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f1a528);
    func_0x0349d694(PTR_DAT_07f1a530);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07e71e30);
    func_0x0349d694(PTR_DAT_07e76048);
    bRam000000000832362c = 1;
  }
  dStack_c0 = 0.0;
  pdStack_b8 = (double *)0x0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  lVar11 = TapeGame+TrayDef_Counts(param_1,0);
  lVar15 = *(long *)(param_1 + 0x58);
  if ((param_3 & 1) == 0) {
    if (lVar15 != 0) {
      func_0x048b7384(&dStack_100,lVar15,*(undefined8 *)PTR_DAT_07e68520);
      puVar8 = PTR_DAT_07f1a508;
      puVar7 = PTR_DAT_07f18398;
      puVar6 = PTR_DAT_07e6bf10;
      puVar5 = PTR_DAT_07e684d8;
      puVar4 = PTR_DAT_07e65220;
      pdStack_b8 = pdStack_f8;
      dStack_c0 = dStack_100;
      uStack_b0 = uStack_f0;
      pdStack_d0 = &dStack_c0;
      uStack_d8 = 0;
      while (uVar13 = func_0x06120b80(&dStack_c0,*(undefined8 *)puVar5), (uVar13 & 1) != 0) {
        fVar25 = *(float *)(param_1 + 0x34);
        fVar26 = *(float *)(param_1 + 0x38);
        iVar10 = (int)uStack_b0;
        iVar2 = *(int *)(param_1 + 0x2c);
        fVar27 = *(float *)(param_1 + 0x3c);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
        Paint_op_Implicit(&dStack_120,0);
        pdStack_f8 = pdStack_118;
        dStack_100 = dStack_120;
        uStack_e8 = uStack_108;
        uStack_f0 = uStack_110;
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        pdStack_138 = pdStack_118;
        dStack_140 = dStack_120;
        uStack_128 = uStack_108;
        uStack_130 = uStack_110;
        VCanvas+Sub_32(param_2,&dStack_140,0);
        lVar11 = func_0x0349d784(*(undefined8 *)puVar4,2);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(int *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(undefined4 *)(lVar11 + 0x20) = 0x40800000;
        if (*(int *)(lVar11 + 0x18) == 1) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(undefined4 *)(lVar11 + 0x24) = 0x40400000;
        VCanvas+Sub_SetLineDash(param_2,lVar11,0);
        VCanvas+Sub_8(0x40000000,param_2,0);
        fVar22 = *(float *)(param_1 + 0x34);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar1 = 0;
        if (iVar2 != 0) {
          iVar1 = iVar10 / iVar2;
        }
        fVar22 = fVar22 + -6.0;
        TapeGame+TrayDef_RR(fVar26 + fVar25 * (float)(iVar10 - iVar1 * iVar2) + 3.0,
                     fVar27 + fVar25 * (float)iVar1 + 3.0,fVar22,fVar22,0x40c00000,param_2,1);
        VCanvas+Sub_Stroke(param_2,0);
        VCanvas+Sub_SetLineDash(param_2,0,0);
      }
LAB_077d251c:
      func_0x06120b7c(&dStack_c0,*(undefined8 *)PTR_DAT_07e684c8);
      return;
    }
  }
  else if (lVar15 != 0) {
    func_0x048b7384(&dStack_100,lVar15,*(undefined8 *)PTR_DAT_07e68520);
    puVar8 = PTR_DAT_07f1a520;
    puVar7 = PTR_DAT_07f18398;
    puVar6 = PTR_DAT_07e82948;
    puVar5 = PTR_DAT_07e684d8;
    puVar4 = PTR_DAT_07e64610;
    pdStack_b8 = pdStack_f8;
    dStack_c0 = dStack_100;
    uStack_b0 = uStack_f0;
    pdStack_118 = &dStack_c0;
    dStack_120 = 0.0;
    while (uVar12 = func_0x06120b80(&dStack_c0,*(undefined8 *)puVar5), uVar13 = uStack_b0,
          (uVar12 & 1) != 0) {
      iVar2 = (int)uStack_b0;
      iVar10 = TapeGame+TrayDef_Need(param_1,uStack_b0 & 0xffffffff);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar13 = func_0x05e60074(lVar11,uVar13 & 0xffffffff,&uStack_c8,*(undefined8 *)puVar6);
      iVar1 = (int)uStack_c8;
      if ((uVar13 & 1) == 0) {
        iVar1 = 0;
      }
      uStack_c8 = CONCAT44(iVar10 - iVar1,(int)uStack_c8);
      if ((0 < iVar10 - iVar1) && (*(char *)(param_1 + 0x10) == '\0')) {
        uVar14 = Int32+int_ToString((long)&uStack_c8 + 4,0);
        uVar14 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e71e30,uVar14,0);
        iVar10 = *(int *)(param_1 + 0x2c);
        fVar27 = *(float *)(param_1 + 0x34);
        fVar26 = *(float *)(param_1 + 0x38);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a538,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
        dStack_100 = 0.0;
        pdStack_f8 = (double *)0x0;
        uStack_f0 = uStack_f0 & 0xffffffff00000000;
        func_0x050970cc(&dStack_100,*(undefined8 *)puVar4);
        if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar1 = 0;
        if (iVar10 != 0) {
          iVar1 = iVar2 / iVar10;
        }
        pdStack_158 = pdStack_f8;
        dStack_160 = dStack_100;
        uStack_150 = (undefined4)uStack_f0;
        TapeGame+TrayDef_Chip(fVar26 + fVar27 * ((float)(iVar2 - iVar1 * iVar10) + 0.5),param_2,uVar14,800,
                     &dStack_160);
      }
    }
    func_0x06120b7c(&dStack_c0,*(undefined8 *)PTR_DAT_07e684c8);
    if (*(long *)(param_1 + 0x50) != 0) {
      func_0x048b7384(&dStack_100,*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e68520);
      puVar9 = PTR_DAT_07f1a528;
      puVar8 = PTR_DAT_07f1a518;
      puVar6 = PTR_DAT_07e76048;
      puVar4 = PTR_DAT_07e64b10;
      fVar25 = _UNK_0159da3c;
      fVar27 = _UNK_0159d328;
      fVar26 = _UNK_0159d148;
      uVar3 = _UNK_0159c860;
      pdStack_b8 = pdStack_f8;
      dStack_c0 = dStack_100;
      uStack_b0 = uStack_f0;
      pdStack_d0 = &dStack_c0;
      uStack_d8 = 0;
      while (uVar13 = func_0x06120b80(&dStack_c0,*(undefined8 *)puVar5), (uVar13 & 1) != 0) {
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar1 = (int)uStack_b0;
        iVar2 = *(int *)(param_1 + 0x2c);
        fVar22 = *(float *)(param_1 + 0x34);
        fVar20 = *(float *)(param_1 + 0x38);
        fVar21 = *(float *)(param_1 + 0x3c);
        uVar13 = func_0x05e5e8f4(lVar11,uStack_b0 & 0xffffffff,*(undefined8 *)PTR_DAT_07ea7b88);
        iVar10 = 0;
        if (iVar2 != 0) {
          iVar10 = iVar1 / iVar2;
        }
        fVar21 = fVar21 + fVar22 * ((float)iVar10 + 0.5);
        fVar20 = fVar20 + fVar22 * ((float)(iVar1 - iVar10 * iVar2) + 0.5);
        fVar22 = fVar22 * fVar26;
        if ((uVar13 & 1) != 0) {
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a530,0);
          Paint_op_Implicit(&dStack_120,0);
          pdStack_f8 = pdStack_118;
          dStack_100 = dStack_120;
          uStack_e8 = uStack_108;
          uStack_f0 = uStack_110;
          if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          pdStack_178 = pdStack_118;
          dStack_180 = dStack_120;
          uStack_168 = uStack_108;
          uStack_170 = uStack_110;
          VCanvas+Sub_32(param_2,&dStack_180,0);
          VCanvas+Sub_8(0x40200000,param_2,0);
          VCanvas+Sub_BeginPath(param_2,0);
          VCanvas+Sub_Arc(fVar20,fVar21,fVar22 + 5.0,0,uVar3,param_2,0,0);
          VCanvas+Sub_ClosePath(param_2,0);
          VCanvas+Sub_Stroke(param_2,0);
        }
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a510,0);
        Paint_op_Implicit(&dStack_120,0);
        pdStack_f8 = pdStack_118;
        dStack_100 = dStack_120;
        uStack_e8 = uStack_108;
        uStack_f0 = uStack_110;
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        pdStack_198 = pdStack_118;
        dStack_1a0 = dStack_120;
        uStack_188 = uStack_108;
        uStack_190 = uStack_110;
        VCanvas+Sub_32(param_2,&dStack_1a0,0);
        VCanvas+Sub_BeginPath(param_2,0);
        VCanvas+Sub_Arc(fVar20 + 1.5,fVar21 + 2.5,fVar22,0,uVar3,param_2,0,0);
        VCanvas+Sub_Fill(param_2,0);
        lVar15 = Gradient+<>c__DisplayClass14_0_RadialG(fVar20 - fVar22 * fVar25,fVar21 - fVar22 * fVar25,0x3f800000,fVar20,
                              fVar21,fVar22,0);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar15 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar15,*(undefined8 *)PTR_DAT_07e6d7c8,0);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar15,*(undefined8 *)puVar6,0);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar15,*(undefined8 *)puVar9,0);
        Paint_op_Implicit(&dStack_120,uVar14,0);
        pdStack_1b8 = pdStack_118;
        dStack_1c0 = dStack_120;
        uStack_1a8 = uStack_108;
        uStack_1b0 = uStack_110;
        VCanvas+Sub_32(param_2,&dStack_1c0,0);
        VCanvas+Sub_BeginPath(param_2,0);
        uVar19 = 0;
        VCanvas+Sub_Arc(fVar20,fVar21,fVar22,0,uVar3,param_2,0,0);
        VCanvas+Sub_Fill(param_2,0);
        fVar23 = *(float *)(param_1 + 0x34) * fVar27;
        dVar17 = (double)func_0x07a3c350((double)fVar23,&dStack_120);
        if (0.0 <= fVar23) {
          fVar18 = 0.0;
          if (dVar17 == 0.5) {
            fVar23 = 1.0;
            goto LAB_077d2480;
          }
          fVar24 = (float)(int)(fVar23 + 0.5);
        }
        else {
          fVar18 = 0.0;
          if (dVar17 == -0.5) {
            fVar23 = -1.0;
LAB_077d2480:
            fVar18 = (float)dStack_120;
            fVar24 = fVar18;
            if (((long)dStack_120 & 1U) != 0) {
              fVar24 = fVar18 + fVar23;
            }
          }
          else {
            fVar24 = (float)(int)(fVar23 + -0.5);
          }
        }
        uVar16 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
        if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        TapeGame+TrayDef_Txt(fVar20,fVar21 + 0.5,fVar24,uVar16,fVar18,fVar22,uVar19,param_2,
                     *(undefined8 *)puVar4,900,1,0);
      }
      goto LAB_077d251c;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Eyelets :: private static void Eyelets(VCanvas ctx, List<Sq> shape, float k, bool laid) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_Eyelets(float param_1,long param_2,long param_3,ulong param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  ulong uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  ulong uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  ulong uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  ulong uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  ulong uStack_f8;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  
  if ((bRam000000000832362d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1a2b8);
    func_0x0349d694(PTR_DAT_07f1a2c0);
    func_0x0349d694(PTR_DAT_07f1a2c8);
    func_0x0349d694(PTR_DAT_07f1a2d8);
    func_0x0349d694(PTR_DAT_07f1a650);
    func_0x0349d694(PTR_DAT_07f1a658);
    func_0x0349d694(PTR_DAT_07f1a660);
    func_0x0349d694(PTR_DAT_07f1a668);
    func_0x0349d694(PTR_DAT_07f1a670);
    func_0x0349d694(PTR_DAT_07f1a678);
    func_0x0349d694(PTR_DAT_07f1a680);
    bRam000000000832362d = 1;
  }
  puVar10 = PTR_DAT_07f1a680;
  puVar9 = PTR_DAT_07f1a678;
  puVar8 = PTR_DAT_07f1a670;
  puVar7 = PTR_DAT_07f1a660;
  puVar6 = PTR_DAT_07f1a658;
  puVar5 = PTR_DAT_07f1a650;
  puVar4 = PTR_DAT_07f1a2c0;
  puVar3 = PTR_DAT_07f18398;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04eed45c(&uStack_e0,param_3,*(undefined8 *)PTR_DAT_07f1a2d8);
  uVar2 = _UNK_0159c860;
  fVar17 = param_1 * _UNK_0159d78c;
  fVar18 = param_1 * _UNK_0159cb9c;
  puStack_e8 = &uStack_c0;
  uStack_f0 = 0;
  fVar16 = fVar18 * _UNK_0159d78c;
  fVar14 = fVar18 * _UNK_0159d468;
  uStack_b8 = uStack_d8;
  uStack_c0 = uStack_e0;
  uStack_a8 = uStack_c8;
  uStack_b0 = uStack_d0;
  fVar15 = fVar18 * _UNK_0159d994;
  while( true ) {
    do {
      uVar11 = func_0x0616b460(&uStack_c0,*(undefined8 *)puVar4);
      if ((uVar11 & 1) == 0) {
        func_0x0616b45c(&uStack_c0,*(undefined8 *)PTR_DAT_07f1a2b8);
        return;
      }
    } while ((uStack_a8 & 0x100000000) == 0);
    fVar20 = ((float)(int)uStack_b0 + 0.5) * param_1;
    fVar19 = ((float)uStack_b0._4_4_ + 0.5) * param_1;
    lVar12 = Gradient+<>c__DisplayClass14_0_Linear(fVar20 - fVar17,fVar19 - fVar17,fVar17 + fVar20,fVar17 + fVar19,0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar12 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar12,*(undefined8 *)puVar6,0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar12 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar12,*(undefined8 *)puVar9,0);
    if (lVar12 == 0) break;
    uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar12,*(undefined8 *)puVar7,0);
    Paint_op_Implicit(&uStack_110,uVar13,0);
    uStack_d8 = uStack_108;
    uStack_e0 = uStack_110;
    uStack_c8 = uStack_f8;
    uStack_d0 = uStack_100;
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uStack_128 = uStack_108;
    uStack_130 = uStack_110;
    uStack_118 = uStack_f8;
    uStack_120 = uStack_100;
    VCanvas+Sub_32(param_2,&uStack_130,0);
    VCanvas+Sub_8(fVar17 - fVar18,param_2,0);
    VCanvas+Sub_BeginPath(param_2,0);
    VCanvas+Sub_Arc(fVar20,fVar19,(fVar17 + fVar18) * 0.5,0,uVar2,param_2,0,0);
    VCanvas+Sub_ClosePath(param_2,0);
    VCanvas+Sub_Stroke(param_2,0);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
    Paint_op_Implicit(&uStack_110,0);
    uStack_148 = uStack_108;
    uStack_150 = uStack_110;
    uStack_138 = uStack_f8;
    uStack_140 = uStack_100;
    VCanvas+Sub_32(param_2,&uStack_150,0);
    VCanvas+Sub_8(0x3f800000,param_2,0);
    VCanvas+Sub_BeginPath(param_2,0);
    VCanvas+Sub_Arc(fVar20,fVar19,fVar17,0,uVar2,param_2,0,0);
    VCanvas+Sub_ClosePath(param_2,0);
    VCanvas+Sub_Stroke(param_2,0);
    puVar1 = (undefined8 *)puVar10;
    if ((param_4 & 1) == 0) {
      puVar1 = (undefined8 *)puVar5;
    }
    uVar13 = *puVar1;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(uVar13,0);
    Paint_op_Implicit(&uStack_e0,0);
    uStack_168 = uStack_d8;
    uStack_170 = uStack_e0;
    uStack_158 = uStack_c8;
    uStack_160 = uStack_d0;
    VCanvas+Sub_32(param_2,&uStack_170,0);
    VCanvas+Sub_BeginPath(param_2,0);
    VCanvas+Sub_Arc(fVar20,fVar19,fVar18,0,uVar2,param_2,0,0);
    VCanvas+Sub_Fill(param_2,0);
    if ((param_4 & 1) == 0) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a668,0);
      Paint_op_Implicit(&uStack_e0,0);
      uStack_188 = uStack_d8;
      uStack_190 = uStack_e0;
      uStack_178 = uStack_c8;
      uStack_180 = uStack_d0;
      VCanvas+Sub_32(param_2,&uStack_190,0);
      VCanvas+Sub_BeginPath(param_2,0);
      VCanvas+Sub_Arc(fVar16 + fVar20,fVar14 + fVar19,fVar15,0,uVar2,param_2,0,0);
      VCanvas+Sub_Fill(param_2,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.FocusOf :: private int FocusOf(SolDef x) { }
/* WARNING: Removing unreachable block (ram,0x04463358) */

ulong TapeGame+TrayDef_FocusOf(long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  
  puVar1 = PTR_DAT_07f19d80;
  if ((bRam000000000832360d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a250);
    func_0x0349d694(PTR_DAT_07e69d10);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f1a258);
    func_0x0349d694(PTR_DAT_07e6bf20);
    func_0x0349d694(PTR_DAT_07f19d80);
    bRam000000000832360d = 1;
  }
  uVar5 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)puVar1,0);
  if ((uVar5 & 1) != 0) {
    if (param_2 == 0) goto LAB_077cbc00;
    lVar10 = *(long *)(param_2 + 0x20);
    if ((lVar10 != 0) && (*(long *)(lVar10 + 0x18) != 0)) {
      if ((int)*(long *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      return (ulong)*(uint *)(lVar10 + 0x20);
    }
  }
  uVar5 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_07e6bf20,0);
  if ((uVar5 & 1) == 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    uVar13 = *(undefined8 *)(param_2 + 0x18);
    uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
    func_0x0482db24(uVar6,param_1,*(undefined8 *)PTR_DAT_07f1a258,0);
    uVar6 = func_0x04499790(uVar13,uVar6,*(undefined8 *)PTR_DAT_07e691a8);
    plVar7 = (long *)Enumerable+WhereSelectListIterator_DefaultIfEmpty(uVar6,0xffffffff,*(undefined8 *)PTR_DAT_07f1a250);
    lVar10 = *(long *)PTR_DAT_07e69d10;
    if (*(long *)(lVar10 + 0x38) == 0) {
      func_0x0349d694(&DAT_0803f090);
      func_0x0349d694(&DAT_0803f158);
      if (*(long *)(lVar10 + 0x38) == 0) {
        func_0x034d6de8(lVar10);
      }
    }
    if (plVar7 == (long *)0x0) {
      uVar6 = func_0x0349d6a8(&DAT_080f4a20);
      uVar6 = Error_ArgumentNull(uVar6,0);
    }
    else {
      lVar8 = *(long *)(*(long *)(lVar10 + 0x38) + 8);
      if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = func_0x034d6d8c(lVar8);
      }
      plVar3 = (long *)func_0x0349d818(plVar7,lVar8);
      if (plVar3 == (long *)0x0) {
        lVar8 = **(long **)(lVar10 + 0x38);
        if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = func_0x034d6d8c(lVar8);
        }
        lVar9 = *plVar7;
        uVar5 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar5 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar8) {
              puVar4 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
              goto code_r0x0446317c;
            }
            uVar5 = uVar5 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar5 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar7,lVar8,0);
code_r0x0446317c:
        plVar7 = (long *)(*(code *)*puVar4)(plVar7,puVar4[1]);
        if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar8 = *plVar7;
        uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar5 != 0) {
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63b20) {
              puVar4 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
              goto code_r0x044631f0;
            }
            uVar5 = uVar5 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar5 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar7,*(long *)PTR_DAT_07e63b20,0);
code_r0x044631f0:
        uVar5 = (*(code *)*puVar4)(plVar7,puVar4[1]);
        if ((uVar5 & 1) == 0) {
          uVar5 = 0;
          iVar2 = 6;
        }
        else {
          if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar8 = *(long *)(*(long *)(lVar10 + 0x38) + 0x38);
          if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = func_0x034d6d8c(lVar8);
          }
          lVar9 = *plVar7;
          uVar5 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar5 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar8) {
                puVar4 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                goto code_r0x04463280;
              }
              uVar5 = uVar5 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar5 != 0);
          }
          puVar4 = (undefined8 *)func_0x034d70c8(plVar7,lVar8,0);
code_r0x04463280:
          uVar5 = (*(code *)*puVar4)(plVar7,puVar4[1]);
          uVar5 = uVar5 & 0xffffffff;
          iVar2 = 8;
        }
        if (plVar7 != (long *)0x0) {
          lVar8 = *plVar7;
          uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
                goto code_r0x044632f8;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar4 = (undefined8 *)func_0x034d70c8(plVar7,*(long *)PTR_DAT_07e63a40,0);
code_r0x044632f8:
          (*(code *)*puVar4)(plVar7,puVar4[1]);
        }
        if ((iVar2 != 6) && (iVar2 != 0)) {
          return uVar5;
        }
      }
      else {
        lVar8 = (*(long **)(lVar10 + 0x38))[2];
        if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = func_0x034d6d8c(lVar8);
        }
        lVar9 = *plVar3;
        uVar5 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar5 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar8) {
              puVar4 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
              goto code_r0x044630d4;
            }
            uVar5 = uVar5 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar5 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar3,lVar8,0);
code_r0x044630d4:
        iVar2 = (*(code *)*puVar4)(plVar3,puVar4[1]);
        if (0 < iVar2) {
          lVar10 = *(long *)(*(long *)(lVar10 + 0x38) + 8);
          if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = func_0x034d6d8c(lVar10);
          }
          lVar8 = *plVar3;
          uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar5 != 0) {
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar10) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
                goto code_r0x04463150;
              }
              uVar5 = uVar5 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar5 != 0);
          }
          puVar4 = (undefined8 *)func_0x034d70c8(plVar3,lVar10,0);
code_r0x04463150:
                    /* WARNING: Could not recover jumptable at 0x0446316c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)(plVar3,0,puVar4[1]);
          return uVar5;
        }
      }
      uVar6 = Error_NoElements(0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar6,lVar10);
  }
LAB_077cbc00:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.FromPuzzle :: private static BoardDef FromPuzzle(Puzzle cp) { }
long TapeGame+TrayDef_FromPuzzle(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long extraout_x1;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined8 uVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar3 = PTR_DAT_07f1a0f0;
  puVar1 = PTR_DAT_07f1a0a0;
  if ((bRam0000000008323614 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19c98);
    func_0x0349d694(PTR_DAT_07f1a0f8);
    func_0x0349d694(PTR_DAT_07f1a100);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07f1a108);
    func_0x0349d694(PTR_DAT_07f1a110);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f1a118);
    func_0x0349d694(PTR_DAT_07f1a120);
    func_0x0349d694(PTR_DAT_07f1a128);
    func_0x0349d694(PTR_DAT_07f1a130);
    func_0x0349d694(PTR_DAT_07f1a138);
    func_0x0349d694(PTR_DAT_07f1a140);
    func_0x0349d694(PTR_DAT_07f1a148);
    func_0x0349d694(PTR_DAT_07f1a150);
    func_0x0349d694(PTR_DAT_07f1a158);
    func_0x0349d694(PTR_DAT_07f1a160);
    func_0x0349d694(PTR_DAT_07f1a168);
    func_0x0349d694(PTR_DAT_07f1a0a0);
    func_0x0349d694(PTR_DAT_07f19c90);
    func_0x0349d694(PTR_DAT_07f1a170);
    func_0x0349d694(PTR_DAT_07f1a178);
    func_0x0349d694(PTR_DAT_07f1a180);
    func_0x0349d694(PTR_DAT_07f19c88);
    func_0x0349d694(PTR_DAT_07f1a188);
    func_0x0349d694(PTR_DAT_07f1a0f0);
    func_0x0349d694(PTR_DAT_07f1a190);
    func_0x0349d694(PTR_DAT_07f1a198);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07f15e90);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323614 = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar3);
  TapeGame+<>c__DisplayClass126_0_<>c__DisplayClass126_0(lVar7,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = Puzzles+<>c__DisplayClass9_0_Tape(param_1,0);
  puVar5 = PTR_DAT_07f1a178;
  puVar4 = PTR_DAT_07f1a160;
  puVar2 = PTR_DAT_07f1a158;
  puVar3 = PTR_DAT_07f1a140;
  puVar1 = PTR_DAT_07f1a138;
  if (lVar7 != 0) {
    uVar16 = *(undefined8 *)PTR_DAT_07f1a180;
    *(undefined4 *)(lVar7 + 0x10) = uVar6;
    lVar8 = func_0x0349d930(uVar16);
    func_0x054e58dc(lVar8,*(undefined8 *)puVar5);
    lVar9 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x04d02684(lVar9,*(undefined8 *)puVar1);
    lVar10 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x04d02684(lVar10,*(undefined8 *)puVar3);
    puVar3 = PTR_DAT_07f1a170;
    puVar1 = PTR_DAT_07e693d0;
    if (extraout_x1 != 0) {
      if (0 < *(int *)(extraout_x1 + 0x18)) {
        iVar23 = 0;
        do {
          lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a198);
          TapeGame+<>c__DisplayClass126_1_<>c__DisplayClass126_1(lVar11,0);
          if (lVar11 == 0) goto LAB_077ca77c;
          *(long *)(lVar11 + 0x30) = lVar7;
          func_0x0349d638((long *)(lVar11 + 0x30),lVar7);
          func_0x04ef1874(&uStack_80,extraout_x1,iVar23,*(undefined8 *)PTR_DAT_07f1a150);
          *(undefined8 *)(lVar11 + 0x18) = uStack_78;
          *(undefined8 *)(lVar11 + 0x10) = uStack_80;
          *(undefined8 *)(lVar11 + 0x28) = uStack_68;
          *(undefined8 *)(lVar11 + 0x20) = uStack_70;
          func_0x0349d638(lVar11 + 0x18,0);
          uVar20 = *(undefined8 *)(lVar11 + 0x18);
          uVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a110);
          func_0x0482ac80(uVar16,lVar11,*(undefined8 *)PTR_DAT_07f1a190,0);
          uVar16 = func_0x04476f90(uVar20,uVar16,*(undefined8 *)PTR_DAT_07f1a100);
          lVar12 = func_0x0449083c(uVar16,*(undefined8 *)puVar1);
          if (lVar12 == 0) goto LAB_077ca77c;
          if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
            uVar21 = 0;
            uVar17 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
            do {
              if (uVar17 <= uVar21) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              if (lVar8 == 0) goto LAB_077ca77c;
              func_0x054e61a4(lVar8,*(undefined4 *)(lVar12 + 0x20 + uVar21 * 4),
                              *(undefined8 *)puVar3);
              uVar17 = (ulong)*(uint *)(lVar12 + 0x18);
              uVar21 = uVar21 + 1;
            } while ((long)uVar21 < (long)(int)*(uint *)(lVar12 + 0x18));
          }
          lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19c88);
          TapeGame+TrayDef_TrayDef(lVar13,0);
          if (lVar13 == 0) goto LAB_077ca77c;
          *(undefined8 *)(lVar13 + 0x10) = *(undefined8 *)PTR_DAT_07f15e90;
          func_0x0349d638();
          puVar2 = PTR_DAT_07f19bf0;
          uVar16 = *(undefined8 *)(lVar11 + 0x18);
          lVar14 = *(long *)PTR_DAT_07f19bf0;
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            lVar14 = *(long *)puVar2;
          }
          puVar18 = *(undefined8 **)(lVar14 + 0xb8);
          lVar22 = puVar18[0xc];
          if (lVar22 == 0) {
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x0349d814();
              puVar18 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
            }
            uVar20 = *puVar18;
            lVar22 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a108);
            puVar2 = PTR_DAT_07f19bf0;
            func_0x0482ad34(lVar22,uVar20,*(undefined8 *)PTR_DAT_07f1a188,0);
            plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x60);
            *plVar15 = lVar22;
            func_0x0349d638(plVar15,lVar22);
          }
          uVar16 = func_0x04486c64(uVar16,lVar22,*(undefined8 *)PTR_DAT_07f1a0f8);
          uVar16 = func_0x0449083c(uVar16,*(undefined8 *)puVar1);
          *(undefined8 *)(lVar13 + 0x20) = uVar16;
          func_0x0349d638((undefined8 *)(lVar13 + 0x20),uVar16);
          *(undefined4 *)(lVar13 + 0x28) = *(undefined4 *)(lVar11 + 0x28);
          uStack_80 = 0;
          func_0x0509bee0(&uStack_80,*(undefined4 *)(lVar11 + 0x10),*(undefined8 *)PTR_DAT_07f1a168)
          ;
          *(undefined8 *)(lVar13 + 0x2c) = uStack_80;
          if (lVar10 == 0) goto LAB_077ca77c;
          lVar11 = *(long *)(lVar10 + 0x10);
          lVar14 = *(long *)PTR_DAT_07f1a118;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar11 == 0) goto LAB_077ca77c;
          uVar19 = *(uint *)(lVar10 + 0x18);
          if (uVar19 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar10 + 0x18) = uVar19 + 1;
            plVar15 = (long *)(lVar11 + (long)(int)uVar19 * 8 + 0x20);
            *plVar15 = lVar13;
            func_0x0349d638(plVar15,lVar13);
          }
          else {
            func_0x04d02eec(lVar10,lVar13,
                            *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
          }
          lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19c90);
          TapeGame+SolDef_SolDef(lVar11,0);
          if (lVar11 == 0) goto LAB_077ca77c;
          *(int *)(lVar11 + 0x10) = iVar23;
          *(long *)(lVar11 + 0x18) = lVar12;
          func_0x0349d638((long *)(lVar11 + 0x18),lVar12);
          uVar16 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,0);
          *(undefined8 *)(lVar11 + 0x20) = uVar16;
          func_0x0349d638();
          if (lVar9 == 0) goto LAB_077ca77c;
          lVar12 = *(long *)(lVar9 + 0x10);
          lVar13 = *(long *)PTR_DAT_07f1a120;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar12 == 0) goto LAB_077ca77c;
          uVar19 = *(uint *)(lVar9 + 0x18);
          if (uVar19 < *(uint *)(lVar12 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar19 + 1;
            plVar15 = (long *)(lVar12 + (long)(int)uVar19 * 8 + 0x20);
            *plVar15 = lVar11;
            func_0x0349d638(plVar15,lVar11);
          }
          else {
            func_0x04d02eec(lVar9,lVar11,
                            *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          }
          iVar23 = iVar23 + 1;
        } while (iVar23 < *(int *)(extraout_x1 + 0x18));
      }
      lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19c98);
      TapeGame+BoardDef_BoardDef(lVar11,0);
      if ((param_1 != 0) && (lVar11 != 0)) {
        uVar19 = *(uint *)(param_1 + 0x14);
        uVar16 = *(undefined8 *)puVar1;
        if (3 < (int)uVar19) {
          uVar19 = 4;
        }
        *(uint *)(lVar11 + 0x10) = (uVar19 & ((int)uVar19 >> 0x1f ^ 0xffffffffU)) + 1;
        uVar6 = *(undefined4 *)(lVar7 + 0x10);
        *(undefined4 *)(lVar11 + 0x18) = uVar6;
        *(undefined4 *)(lVar11 + 0x1c) = uVar6;
        uVar16 = func_0x0449083c(lVar8,uVar16);
        *(undefined8 *)(lVar11 + 0x20) = uVar16;
        func_0x0349d638();
        puVar1 = PTR_DAT_07e65210;
        uVar16 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,0);
        *(undefined8 *)(lVar11 + 0x28) = uVar16;
        func_0x0349d638();
        uVar16 = func_0x0349d784(*(undefined8 *)puVar1,0);
        *(undefined8 *)(lVar11 + 0x30) = uVar16;
        func_0x0349d638();
        if (lVar10 != 0) {
          uVar16 = func_0x04d04b28(lVar10,*(undefined8 *)PTR_DAT_07f1a128);
          *(undefined8 *)(lVar11 + 0x38) = uVar16;
          func_0x0349d638();
          if (lVar9 != 0) {
            uVar16 = func_0x04d04b28(lVar9,*(undefined8 *)PTR_DAT_07f1a130);
            *(undefined8 *)(lVar11 + 0x40) = uVar16;
            func_0x0349d638();
            lVar7 = *(long *)(param_1 + 0x20);
            if (lVar7 == 0) {
              lVar7 = *(long *)PTR_DAT_07e63b58;
              if (*(long *)(param_1 + 0x18) != 0) {
                lVar7 = *(long *)(param_1 + 0x18);
              }
            }
            *(long *)(lVar11 + 0x48) = lVar7;
            func_0x0349d638();
            return lVar11;
          }
        }
      }
    }
  }
LAB_077ca77c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Goal :: private Intro Goal() { }
long TapeGame+TrayDef_Goal(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  puVar1 = PTR_DAT_07f1a1c8;
  if ((bRam0000000008323616 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f1a1c8);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1a330);
    func_0x0349d694(PTR_DAT_07f1a338);
    func_0x0349d694(PTR_DAT_07f1a340);
    func_0x0349d694(PTR_DAT_07f1a348);
    bRam0000000008323616 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+Intro_Intro(lVar5,0);
  uVar9 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x48));
  puVar1 = PTR_DAT_07e63c38;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar5 + 0x10) = uVar9;
  *(undefined4 *)(lVar5 + 0x14) = param_2;
  *(undefined4 *)(lVar5 + 0x18) = param_3;
  *(undefined4 *)(lVar5 + 0x1c) = param_4;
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
  puVar2 = PTR_DAT_07f19d40;
  lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
  if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = func_0x034d6d8c();
  }
  puVar4 = PTR_DAT_07f1a348;
  puVar3 = PTR_DAT_07f1a338;
  uVar8 = **(undefined8 **)(lVar6 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar8 = L_Tr(*(undefined8 *)puVar3,*(undefined8 *)puVar4,uVar8,0);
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
  puVar2 = PTR_DAT_07f1a340;
  puVar1 = PTR_DAT_07f1a330;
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
//## TapeGame+TrayDef.HandShape :: private static void HandShape(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_HandShape(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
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
  
  if ((bRam0000000008323632 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a790);
    func_0x0349d694(PTR_DAT_07f1a798);
    func_0x0349d694(PTR_DAT_07f1a7a0);
    func_0x0349d694(PTR_DAT_07f1a7a8);
    func_0x0349d694(PTR_DAT_07f1a7b0);
    func_0x0349d694(PTR_DAT_07f1a7b8);
    bRam0000000008323632 = 1;
  }
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lStack_60 = param_1;
  func_0x0349d638(&lStack_60,param_1);
  if (lStack_60 != 0) {
    VCanvas+Sub_Translate(_UNK_0159dcc8,0x41000000,lStack_60,0);
    if (lStack_60 != 0) {
      VCanvas+Sub_Scale(_UNK_0159cac4,_UNK_0159ccf4,lStack_60,0);
      uVar7 = 0x41200000;
      uVar5 = 0x437a0000;
      uVar8 = 0x43580000;
      lVar4 = Gradient+<>c__DisplayClass14_0_Linear(0x42b40000,0);
      if (((lVar4 != 0) &&
          (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f1a798,0), lVar4 != 0)) &&
         (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar4,*(undefined8 *)PTR_DAT_07f1a7a0,0),
         puVar3 = PTR_DAT_07f1a7a8, puVar2 = PTR_DAT_07f1a790, puVar1 = PTR_DAT_07f18398, lVar4 != 0
         )) {
        uStack_58 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f1a7b8,0);
        func_0x0349d638((ulong)&lStack_60 | 8,uStack_58);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar6 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
        lVar4 = lStack_60;
        uStack_50 = CONCAT44(uVar7,uVar6);
        uStack_48 = CONCAT44(uVar8,uVar5);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
        Paint_op_Implicit(&uStack_80,0);
        puVar1 = PTR_DAT_07e6bf10;
        if (lVar4 != 0) {
          uStack_98 = uStack_78;
          uStack_a0 = uStack_80;
          uStack_88 = uStack_68;
          uStack_90 = uStack_70;
          VCanvas+Sub_32(lVar4,&uStack_a0,0);
          lVar4 = lStack_60;
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          TapeGame+TrayDef_RR(0x42ec0000,0x42a80000,0x43160000,0x43020000,0x42500000,lVar4,1);
          puVar1 = PTR_DAT_07f1a7b0;
          if (lStack_60 != 0) {
            VCanvas+Sub_Fill(lStack_60,0);
            TapeGame+TrayDef_<HandShape>g__Capsule|161_0(0x42b00000,0x42d40000,0x430c0000,0x4300000043000000,0x41a80000,&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Part|161_1(&lStack_60);
            TapeGame+TrayDef_RR(0x42d40000,0x428c0000,0x431a0000,0x430c0000,0x42500000,lStack_60,1);
            TapeGame+TrayDef_<HandShape>g__Part|161_1(&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Capsule|161_0(0x43350000,0x42900000,0x43350000,0x42d00000,0x41980000,&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Part|161_1(&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Capsule|161_0(0x43560000,0x42a00000,0x43560000,0x42d80000,0x41900000,&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Part|161_1(&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Capsule|161_0(0x43720000,0x42bc0000,0x43710000,0x42e80000,0x41880000,&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Part|161_1(&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Capsule|161_0(0x43130000,0x41c80000,0x43130000,0x42ec0000,0x41b00000,&lStack_60);
            TapeGame+TrayDef_<HandShape>g__Part|161_1(&lStack_60);
            lVar4 = lStack_60;
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
            Paint_op_Implicit(&uStack_c0,0);
            if (lVar4 != 0) {
              uStack_d8 = uStack_b8;
              uStack_e0 = uStack_c0;
              uStack_c8 = uStack_a8;
              uStack_d0 = uStack_b0;
              VCanvas+Sub_32(lVar4,&uStack_e0,0);
              TapeGame+TrayDef_<HandShape>g__Capsule|161_0(0x43090000,0x41e00000,0x43090000,0x42940000,0x40a00000,&lStack_60);
              if (lStack_60 != 0) {
                VCanvas+Sub_Fill(lStack_60,0);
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
//## TapeGame+TrayDef.HitPiece :: private int HitPiece(Pt p) { }
int TapeGame+TrayDef_HitPiece(undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long **pplVar16;
  ulong uVar17;
  int *piVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined1 auVar22 [12];
  long lStack_90;
  long **pplStack_88;
  long *plStack_78;
  
  puVar1 = PTR_DAT_07f1a000;
  if ((bRam0000000008323602 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a008);
    func_0x0349d694(PTR_DAT_07e69190);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f1a010);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e69270);
    func_0x0349d694(PTR_DAT_07e69278);
    func_0x0349d694(PTR_DAT_07e63b20);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f1a018);
    func_0x0349d694(PTR_DAT_07f1a020);
    func_0x0349d694(PTR_DAT_07f1a000);
    func_0x0349d694(PTR_DAT_07f1a028);
    func_0x0349d694(PTR_DAT_07f1a030);
    func_0x0349d694(PTR_DAT_07f1a038);
    func_0x0349d694(PTR_DAT_07f1a040);
    bRam0000000008323602 = 1;
  }
  plStack_78 = (long *)0x0;
  lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+<>c__DisplayClass107_0_<>c__DisplayClass107_0(lVar8,0);
  if (lVar8 != 0) {
    *(long *)(lVar8 + 0x10) = param_3;
    func_0x0349d638((long *)(lVar8 + 0x10),param_3);
    *(undefined4 *)(lVar8 + 0x18) = param_1;
    *(undefined4 *)(lVar8 + 0x1c) = param_2;
    puVar6 = PTR_DAT_07f1a020;
    puVar5 = PTR_DAT_07f1a018;
    puVar4 = PTR_DAT_07e691b0;
    puVar3 = PTR_DAT_07e691a8;
    puVar2 = PTR_DAT_07e69190;
    puVar1 = PTR_DAT_07e68290;
    if (*(long *)(param_3 + 0x60) != 0) {
      uVar9 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(*(long *)(param_3 + 0x60) + 0x18),0);
      uVar10 = func_0x0349d930(*(undefined8 *)puVar1);
      func_0x0482db24(uVar10,lVar8,*(undefined8 *)puVar5,0);
      uVar9 = func_0x04499790(uVar9,uVar10,*(undefined8 *)puVar3);
      uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
      func_0x0482dea8(uVar10,lVar8,*(undefined8 *)puVar6,0);
      plVar11 = (long *)func_0x0446d7b4(uVar9,uVar10,*(undefined8 *)puVar2);
      if (plVar11 != (long *)0x0) {
        lVar15 = *plVar11;
        uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar17 != 0) {
          piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_07e69270) {
              puVar12 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
              goto LAB_077c8714;
            }
            uVar17 = uVar17 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar17 != 0);
        }
        puVar12 = (undefined8 *)func_0x034d70c8(plVar11,*(long *)PTR_DAT_07e69270,0);
LAB_077c8714:
        puVar5 = PTR_DAT_07f1a040;
        puVar4 = PTR_DAT_07f1a030;
        puVar3 = PTR_DAT_07f1a028;
        puVar2 = PTR_DAT_07f19e28;
        puVar1 = PTR_DAT_07e63b20;
        plStack_78 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
        pplStack_88 = &plStack_78;
        lStack_90 = 0;
        do {
          plVar11 = plStack_78;
          if (plStack_78 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar15 = *plStack_78;
          uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)puVar1) {
                puVar12 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_077c87a8;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar12 = (undefined8 *)func_0x034d70c8(plStack_78,*(long *)puVar1,0);
LAB_077c87a8:
          uVar17 = (*(code *)*puVar12)(plVar11,puVar12[1]);
          plVar11 = plStack_78;
          if ((uVar17 & 1) == 0) {
            iVar7 = 0;
            iVar19 = 5;
            goto LAB_077c88d8;
          }
          if (plStack_78 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar15 = *plStack_78;
          uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_07e69278) {
                puVar12 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_077c8814;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar12 = (undefined8 *)func_0x034d70c8(plStack_78,*(long *)PTR_DAT_07e69278,0);
LAB_077c8814:
          iVar7 = (*(code *)*puVar12)(plVar11,puVar12[1]);
          lVar15 = func_0x0349d930(*(undefined8 *)puVar4);
          TapeGame+<>c__DisplayClass107_1_<>c__DisplayClass107_1(lVar15,0);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          *(long *)(lVar15 + 0x18) = lVar8;
          func_0x0349d638((long *)(lVar15 + 0x18),lVar8);
          if (*(long *)(param_3 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar13 = func_0x04d02c1c(*(long *)(param_3 + 0x60),iVar7,*(undefined8 *)puVar2);
          plVar11 = (long *)(lVar15 + 0x10);
          *plVar11 = lVar13;
          func_0x0349d638(plVar11);
          if (*plVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar10 = *(undefined8 *)(*plVar11 + 0x18);
          uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a010);
          func_0x04845ea4(uVar9,lVar15,*(undefined8 *)puVar3,0);
          uVar17 = func_0x0441fbb0(uVar10,uVar9,*(undefined8 *)PTR_DAT_07f1a008);
        } while ((uVar17 & 1) == 0);
        iVar19 = 4;
LAB_077c88d8:
        lVar15 = 0;
        pplVar16 = &plStack_78;
        puVar20 = (undefined8 *)PTR_DAT_07f1a010;
        puVar12 = (undefined8 *)PTR_DAT_07f1a008;
        do {
          plVar11 = *pplVar16;
          if (plVar11 != (long *)0x0) {
            lVar13 = *plVar11;
            uVar17 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar17 != 0) {
              piVar18 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_07e63a40) {
                  puVar14 = (undefined8 *)(lVar13 + (long)*piVar18 * 0x10 + 0x138);
                  goto LAB_077c8948;
                }
                uVar17 = uVar17 - 1;
                piVar18 = piVar18 + 4;
              } while (uVar17 != 0);
            }
            puVar14 = (undefined8 *)func_0x034d70c8(plVar11,*(long *)PTR_DAT_07e63a40,0);
LAB_077c8948:
            (*(code *)*puVar14)(plVar11,puVar14[1]);
          }
          if (lVar15 == 0) {
            if ((iVar19 != 5) && (iVar19 != 0)) {
              return iVar7;
            }
            iVar7 = 0;
            while (*(long *)(param_3 + 0x60) != 0) {
              iVar19 = *(int *)(*(long *)(param_3 + 0x60) + 0x18);
              if (-1 < iVar19 + -1) {
                uVar21 = 0x41400000;
                if (iVar7 != 1) {
                  uVar21 = 0;
                }
                do {
                  lVar15 = func_0x0349d930(*(undefined8 *)puVar5);
                  TapeGame+<>c__DisplayClass107_2_<>c__DisplayClass107_2(lVar15,0);
                  if (lVar15 == 0) goto LAB_077c8a78;
                  *(long *)(lVar15 + 0x20) = lVar8;
                  func_0x0349d638((long *)(lVar15 + 0x20),lVar8);
                  if (*(long *)(param_3 + 0x60) == 0) goto LAB_077c8a78;
                  iVar19 = iVar19 + -1;
                  lVar13 = func_0x04d02c1c(*(long *)(param_3 + 0x60),iVar19,*(undefined8 *)puVar2);
                  plVar11 = (long *)(lVar15 + 0x10);
                  *plVar11 = lVar13;
                  func_0x0349d638(plVar11,lVar13);
                  lVar13 = *plVar11;
                  if (lVar13 == 0) goto LAB_077c8a78;
                  if (*(char *)(lVar13 + 0x28) == '\0') {
                    uVar9 = *puVar20;
                    uVar10 = *(undefined8 *)(lVar13 + 0x18);
                    *(undefined4 *)(lVar15 + 0x18) = *(undefined4 *)(lVar13 + 0x48);
                    *(undefined4 *)(lVar15 + 0x1c) = uVar21;
                    uVar9 = func_0x0349d930(uVar9);
                    func_0x04845ea4(uVar9,lVar15,*(undefined8 *)PTR_DAT_07f1a038,0);
                    uVar17 = func_0x0441fbb0(uVar10,uVar9,*puVar12);
                    if ((uVar17 & 1) != 0) {
                      return iVar19;
                    }
                  }
                } while (0 < iVar19);
              }
              iVar7 = iVar7 + 1;
              if (iVar7 == 2) {
                return -1;
              }
            }
            break;
          }
          auVar22 = func_0x0349d938(lVar15);
          puVar20 = (undefined8 *)PTR_DAT_07f1a010;
          puVar12 = (undefined8 *)PTR_DAT_07f1a008;
          if (auVar22._8_4_ != 1) {
            func_0x0304459c(&lStack_90);
            func_0x035bfffc(auVar22._0_8_);
                    /* WARNING: Subroutine does not return */
            FUN_03044590();
          }
          plVar11 = (long *)func_0x07a3c2e0(auVar22._0_8_);
          lVar15 = *plVar11;
          lStack_90 = lVar15;
          func_0x07a3c2f0();
          iVar19 = 0;
          iVar7 = 0;
          pplVar16 = pplStack_88;
        } while( true );
      }
    }
  }
LAB_077c8a78:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.InBox :: private static bool InBox(Pt p, Box b) { }
bool TapeGame+TrayDef_InBox(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  bool bVar1;
  bool bVar2;
  
  if (param_3 <= param_1) {
    bVar1 = true;
    bVar2 = false;
    if (param_1 <= param_3 + param_5) {
      bVar1 = false;
      bVar2 = true;
      if (!NAN(param_2) && !NAN(param_4)) {
        bVar1 = param_2 < param_4;
        bVar2 = false;
      }
    }
    if (bVar1 == bVar2) {
      return param_2 <= param_4 + param_6;
    }
  }
  return false;
}
//## TapeGame+TrayDef.JsRound :: private static float JsRound(float v) { }
int TapeGame+TrayDef_JsRound(float param_1)

{
  return (int)(param_1 + 0.5);
}
//## TapeGame+TrayDef.KeyOf :: private static string KeyOf(List<Sq> cells) { }
/* WARNING: Removing unreachable block (ram,0x065ce3ec) */

long TapeGame+TrayDef_KeyOf(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam00000000083235e1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19c50);
    func_0x0349d694(PTR_DAT_07f19c58);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f19c60);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07e653a8);
    bRam00000000083235e1 = 1;
  }
  puVar2 = PTR_DAT_07f19bf0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e653a8;
  uVar4 = TapeGame+TrayDef_Norm(param_1);
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814(lVar7);
    lVar7 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_07f19c50;
  puVar9 = *(undefined8 **)(lVar7 + 0xb8);
  lVar12 = puVar9[5];
  uVar11 = *(undefined8 *)puVar1;
  if (lVar12 == 0) {
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814(lVar7);
      puVar9 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar13 = *puVar9;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19c58);
    func_0x04846444(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f19c60,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x28);
    *plVar5 = lVar12;
    func_0x0349d638(plVar5,lVar12);
  }
  plVar5 = (long *)func_0x044855c4(uVar4,lVar12,*(undefined8 *)puVar3);
  if ((bRam0000000008311710 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40,plVar5,0);
    func_0x0349d694(PTR_DAT_07e6e060);
    func_0x0349d694(PTR_DAT_07e6e068);
    func_0x0349d694(PTR_DAT_07e63b20);
    bRam0000000008311710 = 1;
  }
  if (plVar5 == (long *)0x0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    uVar4 = func_0x0349d930();
    uVar11 = func_0x0349d6a8(PTR_DAT_07ea3ec0);
    ArgumentNullException_ArgumentNullException(uVar4,uVar11,0);
    uVar11 = func_0x0349d6a8(PTR_DAT_07eb5be8);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar4,uVar11);
  }
  lVar7 = *plVar5;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e6e060) {
        puVar9 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
        goto code_r0x065ce07c;
      }
      uVar8 = uVar8 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar8 != 0);
  }
  puVar9 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e6e060,0);
code_r0x065ce07c:
  plVar5 = (long *)(*(code *)*puVar9)(plVar5,puVar9[1]);
  puVar1 = PTR_DAT_07e63b20;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar7 = *plVar5;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63b20) {
        puVar9 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
        goto code_r0x065ce0f0;
      }
      uVar8 = uVar8 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar8 != 0);
  }
  puVar9 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63b20,0);
code_r0x065ce0f0:
  uVar8 = (*(code *)*puVar9)(plVar5,puVar9[1]);
  puVar2 = PTR_DAT_07e6e068;
  if ((uVar8 & 1) != 0) {
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar7 = *plVar5;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e6e068) {
          puVar9 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
          goto code_r0x065ce15c;
        }
        uVar8 = uVar8 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar8 != 0);
    }
    puVar9 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e6e068,0);
code_r0x065ce15c:
    lVar7 = (*(code *)*puVar9)(plVar5,puVar9[1]);
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar6 = *plVar5;
    lVar12 = *(long *)puVar1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar12) {
          puVar9 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
          goto code_r0x065ce1c0;
        }
        uVar8 = uVar8 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar8 != 0);
    }
    puVar9 = (undefined8 *)func_0x034d70c8(plVar5,lVar12,0);
code_r0x065ce1c0:
    uVar8 = (*(code *)*puVar9)(plVar5,puVar9[1]);
    if ((uVar8 & 1) != 0) {
      lVar12 = StringBuilderCache_Acquire(0x10,0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      StringBuilder_Append(lVar12,lVar7,0);
      do {
        StringBuilder_Append(lVar12,uVar11,0);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar7 = *plVar5;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar9 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
              goto code_r0x065ce258;
            }
            uVar8 = uVar8 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar8 != 0);
        }
        puVar9 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar2,0);
code_r0x065ce258:
        uVar4 = (*(code *)*puVar9)(plVar5,puVar9[1]);
        StringBuilder_Append(lVar12,uVar4,0);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *plVar5;
        lVar7 = *(long *)puVar1;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar7) {
              puVar9 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
              goto code_r0x065ce2c8;
            }
            uVar8 = uVar8 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar8 != 0);
        }
        puVar9 = (undefined8 *)func_0x034d70c8(plVar5,lVar7,0);
code_r0x065ce2c8:
        uVar8 = (*(code *)*puVar9)(plVar5,puVar9[1]);
      } while ((uVar8 & 1) != 0);
      lVar7 = StringBuilderCache_GetStringAndRelease(lVar12,0);
      goto code_r0x065ce310;
    }
    if (lVar7 != 0) goto code_r0x065ce310;
  }
  lVar7 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
code_r0x065ce310:
  if (plVar5 != (long *)0x0) {
    lVar12 = *plVar5;
    uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar8 != 0) {
      piVar10 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
          puVar9 = (undefined8 *)(lVar12 + (long)*piVar10 * 0x10 + 0x138);
          goto code_r0x065ce370;
        }
        uVar8 = uVar8 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar8 != 0);
    }
    puVar9 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x065ce370:
    (*(code *)*puVar9)(plVar5,puVar9[1]);
  }
  return lVar7;
}
//## TapeGame+TrayDef.KindsFor :: private static List<Kind> KindsFor(TrayDef[] tray) { }
long TapeGame+TrayDef_KindsFor(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  long lStack_68;
  
  puVar4 = PTR_DAT_07f19cc0;
  puVar3 = PTR_DAT_07f19cb8;
  puVar2 = PTR_DAT_07f19cb0;
  if ((bRam00000000083235eb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19cc8);
    func_0x0349d694(PTR_DAT_07f19cd0);
    func_0x0349d694(PTR_DAT_07f19cd8);
    func_0x0349d694(PTR_DAT_07f19ce0);
    func_0x0349d694(PTR_DAT_07f19ce8);
    func_0x0349d694(PTR_DAT_07f19cc0);
    func_0x0349d694(PTR_DAT_07f19cb8);
    func_0x0349d694(PTR_DAT_07f19cf0);
    func_0x0349d694(PTR_DAT_07f19cf8);
    func_0x0349d694(PTR_DAT_07f19d00);
    func_0x0349d694(PTR_DAT_07f19d08);
    func_0x0349d694(PTR_DAT_07f19d10);
    func_0x0349d694(PTR_DAT_07f19d18);
    func_0x0349d694(PTR_DAT_07f19d20);
    func_0x0349d694(PTR_DAT_07f19d28);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f19d30);
    func_0x0349d694(PTR_DAT_07f19d38);
    func_0x0349d694(PTR_DAT_07f19cb0);
    bRam00000000083235eb = 1;
  }
  lStack_68 = 0;
  lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  TapeGame+<>c__DisplayClass20_0_<>c__DisplayClass20_0(lVar7,0);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x048ba3c8(lVar8,*(undefined8 *)puVar4);
  puVar3 = PTR_DAT_07f19d18;
  puVar2 = PTR_DAT_07f19d00;
  if (lVar7 != 0) {
    plVar12 = (long *)(lVar7 + 0x10);
    *plVar12 = lVar8;
    func_0x0349d638(plVar12,lVar8);
    lVar8 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x04cc0f68(lVar8,*(undefined8 *)puVar2);
    puVar5 = PTR_DAT_07f19d28;
    puVar4 = PTR_DAT_07f19cf8;
    puVar3 = PTR_DAT_07f19ce8;
    puVar2 = PTR_DAT_07e6bf10;
    if (param_1 != 0) {
      uVar1 = *(uint *)(param_1 + 0x18);
      if (0 < (int)uVar1) {
        uVar14 = 0;
        do {
          if (uVar1 <= uVar14) {
LAB_077c4840:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar13 = *(long *)(param_1 + (long)(int)uVar14 * 8 + 0x20);
          if (lVar13 == 0) goto LAB_077c483c;
          if (*(char *)(lVar13 + 0x2c) == '\0') {
            lVar11 = *(long *)puVar2;
            if (*(int *)(lVar11 + 0xe4) == 0) {
              func_0x0349d814();
              lVar11 = *(long *)puVar2;
            }
            lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
            if (lVar11 == 0) goto LAB_077c483c;
            uVar9 = func_0x05f7f744(lVar11,*(undefined8 *)(lVar13 + 0x10),&lStack_68,
                                    *(undefined8 *)PTR_DAT_07f19cc8);
            if ((uVar9 & 1) == 0) {
              lVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f19cf0,3);
              RuntimeHelpers_InitializeArray(lVar13,*(undefined8 *)PTR_DAT_07f19d30,0);
            }
            else {
              lVar13 = lStack_68;
            }
            lVar11 = *(long *)(lVar7 + 0x18);
            if (lVar11 == 0) {
              lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19ce0);
              func_0x0482eee4(lVar11,lVar7,*(undefined8 *)PTR_DAT_07f19d38,0);
              *(long *)(lVar7 + 0x18) = lVar11;
              func_0x0349d638(lVar7 + 0x18,lVar11);
            }
            uVar10 = func_0x04499a94(lVar13,lVar11,*(undefined8 *)PTR_DAT_07f19cd8);
            lVar11 = func_0x04494b5c(uVar10,*(undefined8 *)PTR_DAT_07f19cd0);
            if (lVar11 == 0) goto LAB_077c483c;
            if (*(int *)(lVar11 + 0x18) < 1) {
              if (lVar13 == 0) goto LAB_077c483c;
              if (*(int *)(lVar13 + 0x18) == 0) goto LAB_077c4840;
              uVar6 = *(undefined4 *)(lVar13 + 0x20);
            }
            else {
              uVar6 = func_0x04cc1500(lVar11,0,*(undefined8 *)PTR_DAT_07f19d10);
            }
          }
          else {
            uVar6 = func_0x0509bef8((char *)(lVar13 + 0x2c),*(undefined8 *)puVar5);
          }
          if ((*plVar12 == 0) || (func_0x048bb610(*plVar12,uVar6,*(undefined8 *)puVar3), lVar8 == 0)
             ) goto LAB_077c483c;
          lVar13 = *(long *)(lVar8 + 0x10);
          lVar11 = *(long *)puVar4;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar13 == 0) goto LAB_077c483c;
          uVar1 = *(uint *)(lVar8 + 0x18);
          if (uVar1 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = uVar6;
          }
          else {
            func_0x04cc17f8(lVar8,uVar6,
                            *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          uVar1 = *(uint *)(param_1 + 0x18);
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < (int)uVar1);
      }
      return lVar8;
    }
  }
LAB_077c483c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Landing :: private Nullable<Cell> Landing(Piece q) { }
undefined1  [16] TapeGame+TrayDef_Landing(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam00000000083235fe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19f58);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam00000000083235fe = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar7 = *(float *)(param_1 + 0x34);
  fVar9 = *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_2 + 0x38);
  fVar8 = *(float *)(param_2 + 0x3c);
  fVar6 = *(float *)(param_1 + 0x80);
  fVar10 = *(float *)(param_1 + 0x84);
  fVar5 = fVar7;
  if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
    func_0x0349d814();
    fVar5 = *(float *)(param_1 + 0x34);
  }
  fVar4 = ((fVar6 - fVar4 * fVar7) - fVar9) / fVar7 + 0.5;
  fVar5 = (((fVar10 - fVar7 * fVar8) + -28.0) - *(float *)(param_1 + 0x3c)) / fVar5 + 0.5;
  uVar1 = 0x80000000;
  if ((float)(int)fVar4 != INFINITY) {
    uVar1 = (int)fVar4;
  }
  uVar2 = 0x80000000;
  if ((float)(int)fVar5 != INFINITY) {
    uVar2 = (int)fVar5;
  }
  uVar3 = TapeGame+TrayDef_Size(*(undefined8 *)(param_2 + 0x18));
  if ((((int)(uVar2 | uVar1) < 0) || (*(int *)(param_1 + 0x2c) < (int)(uVar1 + (int)uVar3))) ||
     (*(int *)(param_1 + 0x30) < (int)(uVar2 + (int)((ulong)uVar3 >> 0x20)))) {
    uStack_58 = 0;
    uStack_60 = 0;
  }
  else {
    uStack_48 = 0;
    Cell_Cell(&uStack_48,uVar1,uVar2,0);
    uStack_58 = 0;
    uStack_60 = 0;
    func_0x0509690c(&uStack_60,uStack_48,*(undefined8 *)PTR_DAT_07f19f58);
  }
  auVar11._8_4_ = uStack_58;
  auVar11._0_8_ = uStack_60;
  auVar11._12_4_ = 0;
  return auVar11;
}
//## TapeGame+TrayDef.LayoutTray :: private void LayoutTray() { }
/* WARNING: Removing unreachable block (ram,0x077c6f08) */
/* WARNING: Removing unreachable block (ram,0x077c6fd4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_LayoutTray(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  uint uVar21;
  long lVar22;
  int iVar23;
  long lVar24;
  uint uVar25;
  ulong uVar26;
  long *plVar27;
  uint uVar28;
  float *pfVar29;
  uint uVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar39 [16];
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  float fVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint5 uVar53;
  undefined1 auVar54 [16];
  undefined8 uVar55;
  uint5 uVar56;
  undefined8 uVar57;
  undefined1 auVar58 [12];
  int iStack_158;
  undefined8 uStack_140;
  undefined8 uStack_138;
  long lStack_128;
  undefined8 *puStack_120;
  undefined8 uStack_118;
  undefined8 *puStack_110;
  long lStack_108;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  long lStack_f0;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  long lStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  
  puVar7 = PTR_DAT_07f19ec0;
  if ((bRam00000000083235f7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19ec8);
    func_0x0349d694(PTR_DAT_07f19ed0);
    func_0x0349d694(PTR_DAT_07f19ed8);
    func_0x0349d694(PTR_DAT_07f19ee0);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07f19ee8);
    func_0x0349d694(PTR_DAT_07f0c860);
    func_0x0349d694(PTR_DAT_07f19ef0);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07f0c880);
    func_0x0349d694(PTR_DAT_07f19ef8);
    func_0x0349d694(PTR_DAT_07f0c890);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f19f00);
    func_0x0349d694(PTR_DAT_07e69d30);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66dc8);
    func_0x0349d694(PTR_DAT_07f0c8c0);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07f19f08);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66e00);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07e66e20);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07e66e58);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e66e78);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f19f10);
    func_0x0349d694(PTR_DAT_07f19f18);
    func_0x0349d694(PTR_DAT_07f19f20);
    func_0x0349d694(PTR_DAT_07f19ec0);
    bRam00000000083235f7 = 1;
  }
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  lStack_b0 = 0;
  uStack_e0 = 0;
  puStack_d8 = (undefined8 *)0x0;
  lStack_d0 = 0;
  uStack_100 = 0;
  puStack_f8 = (undefined8 *)0x0;
  lStack_f0 = 0;
  lVar15 = func_0x0349d930(*(undefined8 *)puVar7);
  TapeGame+<>c__DisplayClass93_0_<>c__DisplayClass93_0(lVar15,0);
  if (lVar15 != 0) {
    *(long *)(lVar15 + 0x18) = param_1;
    func_0x0349d638((long *)(lVar15 + 0x18),param_1);
    if (*(long *)(param_1 + 0x60) != 0) {
      uVar1 = *(uint *)(*(long *)(param_1 + 0x60) + 0x18);
      uVar16 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f19ec8,uVar1);
      *(undefined8 *)(param_1 + 0xe0) = uVar16;
      func_0x0349d638();
      puVar8 = PTR_DAT_07e6bf10;
      puVar7 = PTR_DAT_07e65210;
      if (uVar1 == 0) {
        return;
      }
      lVar17 = *(long *)PTR_DAT_07e6bf10;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
        lVar17 = *(long *)puVar8;
      }
      fVar36 = *(float *)(*(long *)(lVar17 + 0xb8) + 0x20);
      lVar17 = func_0x0349d784(*(undefined8 *)puVar7,uVar1);
      plVar27 = (long *)(lVar15 + 0x10);
      *plVar27 = lVar17;
      func_0x0349d638(plVar27,lVar17);
      puVar6 = PTR_DAT_07f19ef0;
      puVar9 = PTR_DAT_07f19ee8;
      puVar7 = PTR_DAT_07e65220;
      if (*(long *)(param_1 + 0x60) != 0) {
        fVar36 = fVar36 + -20.0;
        func_0x04d03ae0(&uStack_118,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_07f19f08);
        lStack_b0 = lStack_108;
        puStack_b8 = puStack_110;
        uStack_c0 = uStack_118;
        uStack_118 = 0;
        puStack_110 = &uStack_c0;
        while( true ) {
          uVar18 = func_0x0612bba4(&uStack_c0,*(undefined8 *)puVar6);
          lVar17 = lStack_b0;
          if ((uVar18 & 1) == 0) break;
          if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar16 = *(undefined8 *)(lStack_b0 + 0x18);
          if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar16 = TapeGame+TrayDef_Size(uVar16);
          uVar30 = *(uint *)(lVar17 + 0x24);
          if ((-1 < (int)uVar30) && ((int)uVar30 < (int)uVar1)) {
            lVar17 = *plVar27;
            iVar10 = (int)((ulong)uVar16 >> 0x20);
            iVar14 = (int)uVar16;
            if ((int)uVar16 <= iVar10) {
              iVar14 = iVar10;
            }
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if (*(uint *)(lVar17 + 0x18) <= uVar30) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            *(int *)(lVar17 + (ulong)uVar30 * 4 + 0x20) = iVar14;
          }
        }
        func_0x0612bba0(&uStack_c0,*(undefined8 *)puVar9);
        uVar2 = uVar1 - 1;
        uVar30 = 1 << (ulong)(uVar2 & 0x1f);
        lVar17 = func_0x0349d784(*(undefined8 *)puVar7,uVar30);
        uVar5 = _UNK_015a0408;
        uVar4 = _UNK_015a0400;
        uVar3 = _UNK_0159ec58;
        uVar16 = _UNK_0159ec50;
        fVar34 = _UNK_0159d278;
        if ((uVar2 & 0x1f) == 0x1f) {
          fVar37 = 0.0;
          uVar31 = 0;
        }
        else {
          uVar28 = uVar1 - 2;
          uVar18 = 0;
          uVar31 = 0;
          fVar37 = 0.0;
          if ((int)uVar30 < 2) {
            uVar30 = 1;
          }
          do {
            uVar21 = (uint)uVar18;
            if ((int)uVar2 < 1) {
              iVar14 = 1;
LAB_077c6664:
              if ((int)uVar1 < 1) {
                fVar32 = 0.0;
                fVar35 = 3.4028235e+38;
              }
              else {
                lVar19 = *plVar27;
                if (lVar19 == 0) goto LAB_077c6fcc;
                fVar32 = 0.0;
                fVar35 = 3.4028235e+38;
                uVar26 = 0;
                iVar11 = 0;
                iVar10 = 0;
                iVar23 = 0;
                do {
                  if (*(uint *)(lVar19 + 0x18) <= uVar2) goto LAB_077c6fc8;
                  iVar12 = *(int *)(lVar19 + 0x20 + uVar26 * 4);
                  iVar11 = iVar12 + iVar11;
                  if (iVar23 <= iVar12) {
                    iVar23 = iVar12;
                  }
                  if ((uVar2 == uVar26) || ((uVar21 >> (ulong)((uint)uVar26 & 0x1f) & 1) != 0)) {
                    fVar49 = (float)iVar10;
                    fVar33 = (float)iVar11;
                    iVar10 = 0;
                    iVar11 = 0;
                    fVar33 = (fVar36 + fVar49 * -12.0) / fVar33;
                    fVar49 = (float)iVar23;
                    iVar23 = 0;
                    fVar32 = fVar32 + fVar49;
                    if (fVar33 <= fVar35) {
                      fVar35 = fVar33;
                    }
                  }
                  else {
                    iVar10 = iVar10 + 1;
                  }
                  uVar26 = uVar26 + 1;
                } while ((long)(int)uVar1 != uVar26);
              }
              fVar32 = ((float)(iVar14 + -1) * -12.0 + 162.0) / fVar32;
              if (fVar32 <= fVar35) {
                fVar35 = fVar32;
              }
              if (lVar17 == 0) goto LAB_077c6fcc;
              if (*(uint *)(lVar17 + 0x18) <= uVar18) goto LAB_077c6fc8;
              *(float *)(lVar17 + uVar18 * 4 + 0x20) = fVar35;
              if (fVar37 + fVar34 < fVar35) {
                uVar31 = uVar18 & 0xffffffff;
                fVar37 = fVar35;
              }
            }
            else {
              auVar39._4_4_ = uVar21;
              auVar39._0_4_ = uVar21;
              auVar39._8_4_ = uVar21;
              auVar39._12_4_ = uVar21;
              uVar41 = (uint)uVar4;
              uVar43 = (uint)((ulong)uVar4 >> 0x20);
              uVar45 = (uint)uVar5;
              uVar47 = (uint)((ulong)uVar5 >> 0x20);
              uVar55 = uVar16;
              uVar57 = uVar3;
              uVar25 = uVar1 + 2 & 0xfffffffc;
              do {
                uVar46 = uVar47;
                uVar44 = uVar45;
                uVar42 = uVar43;
                uVar40 = uVar41;
                uVar53 = CONCAT14((char)((ulong)uVar55 >> 0x20),(uint)((byte)uVar55 & 0x1f)) &
                         0x1fffffffff;
                uVar25 = uVar25 - 4;
                auVar54._0_4_ = -(int)uVar53;
                auVar54._4_4_ = -(uint)(byte)(uVar53 >> 0x20);
                auVar54._8_4_ = -(uint)((byte)uVar57 & 0x1f);
                auVar54._12_4_ = -(uint)((byte)((ulong)uVar57 >> 0x20) & 0x1f);
                auVar54 = NEON_ushl(auVar39,auVar54,4);
                uVar53 = CONCAT14(auVar54[4],(uint)(auVar54[0] & 1)) & 0x1ffffffff;
                uVar56 = CONCAT14(auVar54[0xc],(uint)(auVar54[8] & 1)) & 0x1ffffffff;
                uVar41 = (int)uVar53 + uVar40;
                uVar43 = (byte)(uVar53 >> 0x20) + uVar42;
                uVar45 = (int)uVar56 + uVar44;
                uVar47 = (byte)(uVar56 >> 0x20) + uVar46;
                uVar48 = (uint)uVar55;
                uVar50 = (uint)((ulong)uVar55 >> 0x20);
                uVar55 = CONCAT44(uVar50 + 4,uVar48 + 4);
                uVar51 = (uint)uVar57;
                uVar52 = (uint)((ulong)uVar57 >> 0x20);
                uVar57 = CONCAT44(uVar52 + 4,uVar51 + 4);
              } while (uVar25 != 0);
              iVar14 = (uVar41 ^ (uVar41 ^ uVar40) & -(uint)(uVar28 < uVar48)) +
                       (uVar43 ^ (uVar43 ^ uVar42) & -(uint)(uVar28 < uVar50)) +
                       (uVar45 ^ (uVar45 ^ uVar44) & -(uint)(uVar28 < uVar51)) +
                       (uVar47 ^ (uVar47 ^ uVar46) & -(uint)(uVar28 < uVar52));
              if (iVar14 < 4) goto LAB_077c6664;
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 != uVar30);
        }
        puVar8 = PTR_DAT_07e66e58;
        puVar7 = PTR_DAT_07e65148;
        uVar30 = (uint)uVar31;
        if (lVar17 != 0) {
          uVar18 = *(ulong *)(lVar17 + 0x18) & 0xffffffff;
          if (0 < (int)*(ulong *)(lVar17 + 0x18)) {
            uVar26 = 0;
            fVar37 = fVar37 * _UNK_0159d828;
            iStack_158 = 0x7fffffff;
            do {
              if (uVar18 <= uVar26) goto LAB_077c6fc8;
              pfVar29 = (float *)(lVar17 + uVar26 * 4 + 0x20);
              if (fVar37 <= *pfVar29) {
                lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
                func_0x04cbe634(lVar19,*(undefined8 *)PTR_DAT_07e66850);
                if (lVar19 == 0) goto LAB_077c6fcc;
                lVar22 = *(long *)(lVar19 + 0x10);
                lVar24 = *(long *)PTR_DAT_07e66708;
                *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                if (lVar22 == 0) goto LAB_077c6fcc;
                uVar30 = *(uint *)(lVar19 + 0x18);
                if (uVar30 < *(uint *)(lVar22 + 0x18)) {
                  *(uint *)(lVar19 + 0x18) = uVar30 + 1;
                  *(undefined4 *)(lVar22 + (long)(int)uVar30 * 4 + 0x20) = 0;
                }
                else {
                  func_0x04cbeec4(lVar19,0,*(undefined8 *)
                                            (*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
                }
                if (0 < (int)uVar1) {
                  uVar30 = 0;
                  do {
                    iVar14 = *(int *)(lVar19 + 0x18) + -1;
                    iVar10 = func_0x04cbebcc(lVar19,iVar14,*(undefined8 *)puVar7);
                    func_0x04cbec20(lVar19,iVar14,iVar10 + 1,*(undefined8 *)puVar8);
                    if (((int)uVar30 < (int)uVar2) &&
                       (((uint)uVar26 >> (ulong)(uVar30 & 0x1f) & 1) != 0)) {
                      lVar22 = *(long *)(lVar19 + 0x10);
                      lVar24 = *(long *)PTR_DAT_07e66708;
                      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                      if (lVar22 == 0) goto LAB_077c6fcc;
                      uVar28 = *(uint *)(lVar19 + 0x18);
                      if (uVar28 < *(uint *)(lVar22 + 0x18)) {
                        *(uint *)(lVar19 + 0x18) = uVar28 + 1;
                        *(undefined4 *)(lVar22 + (long)(int)uVar28 * 4 + 0x20) = 0;
                      }
                      else {
                        func_0x04cbeec4(lVar19,0,*(undefined8 *)
                                                  (*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70
                                                  ));
                      }
                    }
                    uVar30 = uVar30 + 1;
                  } while (uVar1 != uVar30);
                }
                if (*(int *)(lVar19 + 0x18) < 4) {
                  iVar10 = Enumerable+WhereSelectListIterator_Max(lVar19,0);
                  iVar11 = Enumerable+WhereSelectListIterator_Min(lVar19,0);
                  iVar14 = *(int *)(lVar19 + 0x18);
                  if (iVar14 < 2) {
                    iVar23 = 0;
                  }
                  else {
                    iVar12 = func_0x04cbebcc(lVar19,0,*(undefined8 *)puVar7);
                    iVar13 = func_0x04cbebcc(lVar19,*(int *)(lVar19 + 0x18) + -1,
                                             *(undefined8 *)puVar7);
                    iVar14 = *(int *)(lVar19 + 0x18);
                    iVar23 = 10;
                    if (iVar13 <= iVar12) {
                      iVar23 = 0;
                    }
                  }
                  iVar14 = iVar23 + (iVar10 - iVar11) * 100 + iVar14;
                  if (iVar14 < iStack_158) {
LAB_077c69ac:
                    uVar31 = uVar26 & 0xffffffff;
                    iStack_158 = iVar14;
                  }
                  else if (iVar14 == iStack_158) {
                    if ((*(uint *)(lVar17 + 0x18) <= uVar26) ||
                       (*(uint *)(lVar17 + 0x18) <= (uint)uVar31)) goto LAB_077c6fc8;
                    if (*(float *)(lVar17 + (long)(int)(uint)uVar31 * 4 + 0x20) < *pfVar29)
                    goto LAB_077c69ac;
                  }
                }
                else {
                }
              }
              uVar30 = (uint)uVar31;
              uVar18 = (ulong)*(uint *)(lVar17 + 0x18);
              uVar26 = uVar26 + 1;
            } while ((long)uVar26 < (long)(int)*(uint *)(lVar17 + 0x18));
          }
          if ((uint)uVar18 <= uVar30) {
LAB_077c6fc8:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          fVar37 = *(float *)(param_1 + 0x34) * _UNK_0159ce04;
          fVar34 = *(float *)(lVar17 + (long)(int)uVar30 * 4 + 0x20);
          uVar16 = *(undefined8 *)PTR_DAT_07e66e78;
          if (fVar37 <= fVar34) {
            fVar34 = fVar37;
          }
          *(float *)(param_1 + 0x40) = fVar34;
          lVar17 = func_0x0349d930(uVar16);
          func_0x04d02684(lVar17,*(undefined8 *)PTR_DAT_07e66e00);
          uVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
          func_0x04cbe634(uVar16,*(undefined8 *)PTR_DAT_07e66850);
          puVar7 = PTR_DAT_07e66dc8;
          if (lVar17 != 0) {
            lVar19 = *(long *)(lVar17 + 0x10);
            lVar22 = *(long *)PTR_DAT_07e66dc8;
            *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
            if (lVar19 != 0) {
              uVar28 = *(uint *)(lVar17 + 0x18);
              if (uVar28 < *(uint *)(lVar19 + 0x18)) {
                *(uint *)(lVar17 + 0x18) = uVar28 + 1;
                puVar20 = (undefined8 *)(lVar19 + (long)(int)uVar28 * 8 + 0x20);
                *puVar20 = uVar16;
                func_0x0349d638(puVar20,uVar16);
              }
              else {
                func_0x04d02eec(lVar17,uVar16,
                                *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
              }
              puVar9 = PTR_DAT_07e66e38;
              puVar8 = PTR_DAT_07e66708;
              if (0 < (int)uVar1) {
                uVar28 = 0;
                do {
                  lVar19 = func_0x04d02c1c(lVar17,*(int *)(lVar17 + 0x18) + -1,*(undefined8 *)puVar9
                                          );
                  if (lVar19 == 0) goto LAB_077c6fcc;
                  lVar22 = *(long *)(lVar19 + 0x10);
                  lVar24 = *(long *)puVar8;
                  *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                  if (lVar22 == 0) goto LAB_077c6fcc;
                  uVar21 = *(uint *)(lVar19 + 0x18);
                  if (uVar21 < *(uint *)(lVar22 + 0x18)) {
                    *(uint *)(lVar19 + 0x18) = uVar21 + 1;
                    *(uint *)(lVar22 + (long)(int)uVar21 * 4 + 0x20) = uVar28;
                  }
                  else {
                    func_0x04cbeec4(lVar19,uVar28,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
                  }
                  if (((int)uVar28 < (int)uVar2) && ((uVar30 >> (ulong)(uVar28 & 0x1f) & 1) != 0)) {
                    uVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
                    func_0x04cbe634(uVar16,*(undefined8 *)PTR_DAT_07e66850);
                    lVar19 = *(long *)(lVar17 + 0x10);
                    lVar22 = *(long *)puVar7;
                    *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
                    if (lVar19 == 0) goto LAB_077c6fcc;
                    uVar21 = *(uint *)(lVar17 + 0x18);
                    if (uVar21 < *(uint *)(lVar19 + 0x18)) {
                      *(uint *)(lVar17 + 0x18) = uVar21 + 1;
                      puVar20 = (undefined8 *)(lVar19 + (long)(int)uVar21 * 8 + 0x20);
                      *puVar20 = uVar16;
                      func_0x0349d638(puVar20,uVar16);
                    }
                    else {
                      func_0x04d02eec(lVar17,uVar16,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  uVar28 = uVar28 + 1;
                } while (uVar1 != uVar28);
              }
              uVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19f00);
              func_0x04835e94(uVar16,lVar15,*(undefined8 *)PTR_DAT_07f19f10,0);
              fVar37 = (float)func_0x0448e3d0(lVar17,uVar16,*(undefined8 *)PTR_DAT_07f19ee0);
              fVar35 = (162.0 - fVar37) / (float)(*(int *)(lVar17 + 0x18) + 1);
              fVar34 = 12.0;
              if (12.0 <= fVar35) {
                fVar34 = fVar35;
              }
              fVar37 = ((182.0 - fVar37) - fVar34 * (float)(*(int *)(lVar17 + 0x18) + -1)) * 0.5 +
                       _UNK_0159d064;
              func_0x04d03ae0(&uStack_118,lVar17,*(undefined8 *)PTR_DAT_07f0c8c0);
              puVar9 = PTR_DAT_07f0c880;
              puVar8 = PTR_DAT_07e6bf10;
              puVar7 = PTR_DAT_07e691b0;
              lStack_d0 = lStack_108;
              puStack_120 = &uStack_e0;
              puStack_d8 = puStack_110;
              uStack_e0 = uStack_118;
              lStack_128 = 0;
              do {
                uVar18 = func_0x0612bba4(&uStack_e0,*(undefined8 *)puVar9);
                lVar17 = lStack_d0;
                if ((uVar18 & 1) == 0) {
                  lVar15 = lStack_128;
                  while( true ) {
                    func_0x0612bba0(puStack_120,*(undefined8 *)PTR_DAT_07f0c860);
                    if (lVar15 == 0) {
                      return;
                    }
                    auVar58 = func_0x0349d938(lVar15);
                    func_0x030448e8(&uStack_118);
                    if (auVar58._8_4_ != 1) break;
                    plVar27 = (long *)func_0x07a3c2e0(auVar58._0_8_);
                    lVar15 = *plVar27;
                    lStack_128 = lVar15;
                    func_0x07a3c2f0();
                  }
                  func_0x0348766c(&lStack_128);
                  func_0x035bfffc(auVar58._0_8_);
                    /* WARNING: Subroutine does not return */
                  FUN_03044590();
                }
                lVar19 = *(long *)(lVar15 + 0x28);
                if (lVar19 == 0) {
                  lVar19 = func_0x0349d930(*(undefined8 *)puVar7);
                  func_0x0482dea8(lVar19,lVar15,*(undefined8 *)PTR_DAT_07f19f18,0);
                  *(long *)(lVar15 + 0x28) = lVar19;
                  func_0x0349d638(lVar15 + 0x28,lVar19);
                }
                iVar14 = func_0x0446b9c0(lVar17,lVar19,*(undefined8 *)PTR_DAT_07f19ed0);
                lVar19 = *(long *)(lVar15 + 0x30);
                fVar35 = *(float *)(param_1 + 0x40);
                if (lVar19 == 0) {
                  lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e69d30);
                  func_0x0482e2e0(lVar19,lVar15,*(undefined8 *)PTR_DAT_07f19f20,0);
                  *(long *)(lVar15 + 0x30) = lVar19;
                  func_0x0349d638(lVar15 + 0x30,lVar19);
                }
                fVar32 = (float)func_0x0448e340(lVar17,lVar19,*(undefined8 *)PTR_DAT_07f19ed8);
                puVar6 = PTR_DAT_07e65128;
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                iVar10 = *(int *)(lVar17 + 0x18);
                lVar19 = *(long *)puVar8;
                fVar33 = (fVar36 - fVar32) / (float)(iVar10 + 1);
                fVar49 = 12.0;
                if (12.0 <= fVar33) {
                  fVar49 = fVar33;
                }
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar19 = *(long *)puVar8;
                  iVar10 = *(int *)(lVar17 + 0x18);
                }
                fVar33 = *(float *)(*(long *)(lVar19 + 0xb8) + 0x18);
                fVar38 = *(float *)(*(long *)(lVar19 + 0xb8) + 0x20);
                func_0x04cbfa90(&uStack_118,lVar17,*(undefined8 *)PTR_DAT_07e65138);
                uStack_100 = uStack_118;
                uStack_118 = 0;
                puStack_f8 = puStack_110;
                lStack_f0 = lStack_108;
                fVar35 = fVar35 * (float)iVar14;
                fVar33 = fVar33 + ((fVar38 - fVar32) - fVar49 * (float)(iVar10 + -1)) * 0.5;
                puStack_110 = &uStack_100;
                while (uVar18 = func_0x06120ef4(&uStack_100,*(undefined8 *)puVar6),
                      (uVar18 & 1) != 0) {
                  lVar17 = *plVar27;
                  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar1 = (uint)lStack_f0;
                  lVar19 = (long)(int)(uint)lStack_f0;
                  if (*(uint *)(lVar17 + 0x18) <= (uint)lStack_f0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  lVar22 = *(long *)(param_1 + 0xe0);
                  uStack_140 = 0;
                  uStack_138 = 0;
                  fVar32 = *(float *)(param_1 + 0x40) * (float)*(int *)(lVar17 + lVar19 * 4 + 0x20);
                  Box_Box(fVar33,fVar37 + (fVar35 - fVar32) * 0.5,fVar32,fVar32,&uStack_140,0);
                  if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  if (*(uint *)(lVar22 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  lVar22 = lVar22 + lVar19 * 0x10;
                  fVar33 = fVar33 + fVar49 + fVar32;
                  *(undefined8 *)(lVar22 + 0x28) = uStack_138;
                  *(undefined8 *)(lVar22 + 0x20) = uStack_140;
                }
                func_0x06120ef0(&uStack_100,*(undefined8 *)PTR_DAT_07e65120);
                fVar37 = fVar37 + fVar34 + fVar35;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_077c6fcc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.LessonDone :: private bool LessonDone() { }
uint TapeGame+TrayDef_LessonDone(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long **pplVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  undefined1 auVar13 [12];
  long lStack_48;
  long **pplStack_40;
  long *aplStack_38 [2];
  
  if ((bRam000000000832360c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a240);
    func_0x0349d694(PTR_DAT_07f19e00);
    func_0x0349d694(PTR_DAT_07f1a248);
    bRam000000000832360c = 1;
  }
  if ((*(long *)(param_1 + 0xd0) == 0) || (*(char *)(param_1 + 0x10) != '\0')) {
    return 1;
  }
  plVar12 = *(long **)(param_1 + 0xd8);
  lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e00);
  func_0x04834748(lVar5,param_1,*(undefined8 *)PTR_DAT_07f1a248,0);
  lVar7 = *(long *)PTR_DAT_07f1a240;
  if (*(long *)(lVar7 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar7 + 0x38) == 0) {
      func_0x034d6de8(lVar7);
    }
  }
  aplStack_38[0] = (long *)0x0;
  if (plVar12 == (long *)0x0) {
    puVar4 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar5 != 0) {
      lVar6 = **(long **)(lVar7 + 0x38);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c(lVar6);
      }
      lVar8 = *plVar12;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar6) {
            puVar2 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto code_r0x0441ad4c;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar2 = (undefined8 *)func_0x034d70c8(plVar12,lVar6,0);
code_r0x0441ad4c:
      aplStack_38[0] = (long *)(*(code *)*puVar2)(plVar12,puVar2[1]);
      puVar4 = PTR_DAT_07e63b20;
      pplStack_40 = aplStack_38;
      lStack_48 = 0;
      do {
        plVar12 = aplStack_38[0];
        if (aplStack_38[0] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *aplStack_38[0];
        uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar4) {
              puVar2 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
              goto code_r0x0441adc0;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar2 = (undefined8 *)func_0x034d70c8(aplStack_38[0],*(long *)puVar4,0);
code_r0x0441adc0:
        uVar1 = (*(code *)*puVar2)(plVar12,puVar2[1]);
        plVar12 = aplStack_38[0];
        if ((uVar1 & 1) == 0) break;
        if (aplStack_38[0] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x18);
        if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = func_0x034d6d8c(lVar6);
        }
        lVar8 = *plVar12;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar6) {
              puVar2 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
              goto code_r0x0441ae44;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar2 = (undefined8 *)func_0x034d70c8(plVar12,lVar6,0);
code_r0x0441ae44:
        uVar3 = (*(code *)*puVar2)(plVar12,puVar2[1]);
        uVar10 = (**(code **)(lVar5 + 0x18))
                           (*(undefined8 *)(lVar5 + 0x40),uVar3,*(undefined8 *)(lVar5 + 0x28));
      } while ((uVar10 & 1) != 0);
      lVar5 = 0;
      uVar1 = uVar1 ^ 1;
      pplVar9 = aplStack_38;
      do {
        plVar12 = *pplVar9;
        if (plVar12 != (long *)0x0) {
          lVar7 = *plVar12;
          uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar2 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
                goto code_r0x0441aed0;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar2 = (undefined8 *)func_0x034d70c8(plVar12,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441aed0:
          (*(code *)*puVar2)(plVar12,puVar2[1]);
        }
        if (lVar5 == 0) {
          return uVar1 & 1;
        }
        auVar13 = func_0x0349d938(lVar5);
        if (auVar13._8_4_ != 1) {
          func_0x0304459c(&lStack_48);
          func_0x035bfffc(auVar13._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar12 = (long *)func_0x07a3c2e0(auVar13._0_8_);
        lVar5 = *plVar12;
        lStack_48 = lVar5;
        func_0x07a3c2f0();
        uVar1 = 1;
        pplVar9 = pplStack_40;
      } while( true );
    }
    puVar4 = PTR_DAT_07ea2f38;
  }
  uVar3 = func_0x0349d6a8(puVar4);
  uVar3 = Error_ArgumentNull(uVar3,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar3,lVar7);
}
//## TapeGame+TrayDef.LessonsStart :: private void LessonsStart(string want) { }
void TapeGame+TrayDef_LessonsStart(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,long param_6)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  undefined4 uVar25;
  
  if ((bRam000000000832360a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d8);
    func_0x0349d694(PTR_DAT_07e673e0);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6a4c0);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e6c000);
    func_0x0349d694(PTR_DAT_07f1a0d0);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a1a0);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07e6bf20);
    func_0x0349d694(PTR_DAT_07f1a1a8);
    func_0x0349d694(PTR_DAT_07f19d80);
    bRam000000000832360a = 1;
  }
  puVar3 = PTR_DAT_07f1a0d0;
  lVar14 = *(long *)(param_5 + 200);
  if (lVar14 != 0) {
    iVar1 = *(int *)(lVar14 + 0x18);
    *(undefined4 *)(lVar14 + 0x18) = 0;
    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
    if (0 < iVar1) {
      Array+SorterObjectArray_Clear(*(undefined8 *)(lVar14 + 0x10),0,iVar1,0);
    }
    *(undefined8 *)(param_5 + 0xd0) = 0;
    func_0x0349d638((undefined8 *)(param_5 + 0xd0),0);
    uVar8 = func_0x0349d784(*(undefined8 *)puVar3,0);
    *(undefined8 *)(param_5 + 0xd8) = uVar8;
    func_0x0349d638();
    uVar9 = String+ProbabilisticMap_IsNullOrEmpty(param_6,0);
    if ((((uVar9 & 1) != 0) || (*(long *)(param_5 + 0x20) == 0)) || (*(int *)(param_5 + 0x28) < 1))
    {
      return;
    }
    if (param_6 != 0) {
      uVar8 = String+ProbabilisticMap_Split(param_6,0x2c,0,0);
      puVar3 = PTR_DAT_07f19bf0;
      lVar14 = *(long *)PTR_DAT_07f19bf0;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x0349d814(lVar14);
        lVar14 = *(long *)puVar3;
      }
      puVar19 = *(undefined8 **)(lVar14 + 0xb8);
      lVar21 = puVar19[9];
      if (lVar21 == 0) {
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814(lVar14);
          puVar19 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        }
        uVar22 = *puVar19;
        lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e673e0);
        func_0x048357ec(lVar21,uVar22,*(undefined8 *)PTR_DAT_07f1a1a0,0);
        plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x48);
        *plVar10 = lVar21;
        func_0x0349d638(plVar10,lVar21);
      }
      uVar8 = func_0x0447dfac(uVar8,lVar21,*(undefined8 *)PTR_DAT_07e673d8);
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
      func_0x048c5b48(lVar14,uVar8,*(undefined8 *)PTR_DAT_07e6a4c0);
      uVar25 = *(undefined4 *)(param_5 + 0x28);
      if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar21 = TapeGame+TrayDef_RulesOf(uVar25);
      lVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,3);
      if (lVar11 != 0) {
        if (*(int *)(lVar11 + 0x18) != 0) {
          *(undefined8 *)(lVar11 + 0x20) = *(undefined8 *)PTR_DAT_07f1a1a8;
          func_0x0349d638((undefined8 *)(lVar11 + 0x20));
          if ((*(uint *)(lVar11 + 0x18) & 0xfffffffe) != 0) {
            *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)PTR_DAT_07f19d80;
            func_0x0349d638((undefined8 *)(lVar11 + 0x28));
            if (2 < *(uint *)(lVar11 + 0x18)) {
              *(undefined8 *)(lVar11 + 0x30) = *(undefined8 *)PTR_DAT_07e6bf20;
              func_0x0349d638((undefined8 *)(lVar11 + 0x30));
              puVar4 = PTR_DAT_07e69f70;
              puVar3 = PTR_DAT_07e64680;
              if (0 < (int)*(ulong *)(lVar11 + 0x18)) {
                uVar9 = 0;
                uVar15 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
                do {
                  if (uVar15 <= uVar9) goto LAB_077caba4;
                  if (lVar14 == 0) goto LAB_077caba0;
                  uVar8 = *(undefined8 *)(lVar11 + 0x20 + uVar9 * 8);
                  uVar15 = func_0x048c6164(lVar14,uVar8,*(undefined8 *)puVar4);
                  if ((uVar15 & 1) != 0) {
                    if (lVar21 == 0) goto LAB_077caba0;
                    uVar15 = func_0x048c6164(lVar21,uVar8,*(undefined8 *)puVar4);
                    if ((uVar15 & 1) != 0) {
                      lVar12 = *(long *)(param_5 + 200);
                      if (lVar12 == 0) goto LAB_077caba0;
                      lVar16 = *(long *)(lVar12 + 0x10);
                      lVar20 = *(long *)puVar3;
                      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                      if (lVar16 == 0) goto LAB_077caba0;
                      uVar2 = *(uint *)(lVar12 + 0x18);
                      if (uVar2 < *(uint *)(lVar16 + 0x18)) {
                        *(uint *)(lVar12 + 0x18) = uVar2 + 1;
                        puVar19 = (undefined8 *)(lVar16 + (long)(int)uVar2 * 8 + 0x20);
                        *puVar19 = uVar8;
                        func_0x0349d638(puVar19,uVar8);
                      }
                      else {
                        func_0x04d02eec(lVar12,uVar8,
                                        *(undefined8 *)
                                         (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                      }
                    }
                  }
                  uVar15 = (ulong)*(uint *)(lVar11 + 0x18);
                  uVar9 = uVar9 + 1;
                } while ((long)uVar9 < (long)(int)*(uint *)(lVar11 + 0x18));
              }
              if ((bRam000000000832360b & 1) == 0) {
                func_0x0349d694(PTR_DAT_07e63c38);
                func_0x0349d694(PTR_DAT_07f19dd8);
                func_0x0349d694(PTR_DAT_07f1a1b8);
                func_0x0349d694(PTR_DAT_07f1a1c0);
                func_0x0349d694(PTR_DAT_07f19e00);
                func_0x0349d694(PTR_DAT_07e6fda0);
                func_0x0349d694(PTR_DAT_07f1a1c8);
                func_0x0349d694(PTR_DAT_07f19d40);
                func_0x0349d694(PTR_DAT_07e851c8);
                func_0x0349d694(PTR_DAT_07e6b5e8);
                func_0x0349d694(PTR_DAT_07e6b5f0);
                func_0x0349d694(PTR_DAT_07f1a0d0);
                func_0x0349d694(PTR_DAT_07f1a1d0);
                func_0x0349d694(PTR_DAT_07f1a1d8);
                func_0x0349d694(PTR_DAT_07f1a1e0);
                func_0x0349d694(PTR_DAT_07f19bf0);
                func_0x0349d694(PTR_DAT_07e6bf20);
                func_0x0349d694(PTR_DAT_07f1a1e8);
                func_0x0349d694(PTR_DAT_07f1a1a8);
                func_0x0349d694(PTR_DAT_07f1a1f0);
                func_0x0349d694(PTR_DAT_07f19e80);
                func_0x0349d694(PTR_DAT_07f1a1f8);
                func_0x0349d694(PTR_DAT_07f19d80);
                func_0x0349d694(PTR_DAT_07f1a200);
                func_0x0349d694(PTR_DAT_07f1a208);
                func_0x0349d694(PTR_DAT_07f1a210);
                func_0x0349d694(PTR_DAT_07f1a218);
                bRam000000000832360b = 1;
              }
              plVar10 = (long *)(param_5 + 0xd0);
              *plVar10 = 0;
              func_0x0349d638(plVar10,0);
              uVar8 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f1a0d0,0);
              puVar19 = (undefined8 *)(param_5 + 0xd8);
              *puVar19 = uVar8;
              func_0x0349d638();
              *(undefined8 *)(param_5 + 0xb0) = 0;
              func_0x0349d638((undefined8 *)(param_5 + 0xb0),0);
              lVar14 = *(long *)(param_5 + 200);
              *(undefined4 *)(param_5 + 0xb8) = 0;
              puVar7 = PTR_DAT_07f1a208;
              puVar6 = PTR_DAT_07f1a1a8;
              puVar4 = PTR_DAT_07f19d40;
              puVar3 = PTR_DAT_07e63c38;
              if (lVar14 != 0) {
                puVar18 = (undefined8 *)PTR_DAT_07e851c8;
                puVar24 = (undefined8 *)PTR_DAT_07e6b5f0;
                do {
                  if ((*(int *)(lVar14 + 0x18) < 1) || (*plVar10 != 0)) {
                    return;
                  }
                  lVar14 = func_0x04d02c1c(lVar14,0,*puVar24);
                  if (*(long *)(param_5 + 200) == 0) break;
                  func_0x04d047a0(*(long *)(param_5 + 200),0,*puVar18);
                  lVar11 = *(long *)puVar3;
                  lVar21 = *(long *)(lVar11 + 0x38);
                  if (lVar21 == 0) {
                    func_0x034d6de8(lVar11);
                    lVar21 = *(long *)(lVar11 + 0x38);
                  }
                  lVar21 = *(long *)(lVar21 + 0x10);
                  if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                    lVar21 = func_0x034d6d8c();
                  }
                  if (*(int *)(lVar21 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  lVar21 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                  if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                    lVar21 = func_0x034d6d8c();
                  }
                  uVar8 = **(undefined8 **)(lVar21 + 0xb8);
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)puVar4);
                  }
                  uVar8 = L_Tr(*(undefined8 *)PTR_DAT_07f19e80,*(undefined8 *)puVar7,uVar8,0
                                      );
                  uVar9 = String+ProbabilisticMap_op_Equality(lVar14,*(undefined8 *)puVar6,0);
                  if ((uVar9 & 1) == 0) {
                    uVar9 = String+ProbabilisticMap_op_Equality(lVar14,*(undefined8 *)PTR_DAT_07f19d80,0);
                    puVar5 = PTR_DAT_07f19bf0;
                    if ((uVar9 & 1) == 0) {
LAB_077cb578:
                      uVar9 = String+ProbabilisticMap_op_Equality(lVar14,*(undefined8 *)PTR_DAT_07e6bf20,0);
                      if ((uVar9 & 1) != 0) {
                        if (*(long *)(param_5 + 0x58) == 0) break;
                        if (0 < *(int *)(*(long *)(param_5 + 0x58) + 0x20)) {
                          lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1e0);
                          TapeGame+<>c__DisplayClass116_0_<>c__DisplayClass116_0(lVar21,0);
                          puVar5 = PTR_DAT_07f19e00;
                          if ((*(long *)(param_5 + 0x20) == 0) ||
                             (lVar11 = *(long *)(*(long *)(param_5 + 0x20) + 0x30), lVar11 == 0))
                          break;
                          if (*(int *)(lVar11 + 0x18) == 0) {
LAB_077cb774:
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          if (lVar21 == 0) break;
                          uVar23 = *(undefined8 *)(param_5 + 0x68);
                          *(undefined4 *)(lVar21 + 0x10) = *(undefined4 *)(lVar11 + 0x20);
                          uVar22 = func_0x0349d930(*(undefined8 *)puVar5);
                          func_0x04834748(uVar22,lVar21,*(undefined8 *)PTR_DAT_07f1a1d8,0);
                          uVar22 = func_0x04499d98(uVar23,uVar22,*(undefined8 *)PTR_DAT_07f1a1c0);
                          lVar21 = func_0x04490a5c(uVar22,*(undefined8 *)PTR_DAT_07f1a1b8);
                          puVar18 = (undefined8 *)PTR_DAT_07e851c8;
                          puVar24 = (undefined8 *)PTR_DAT_07e6b5f0;
                          if (lVar21 == 0) break;
                          if (*(long *)(lVar21 + 0x18) != 0) {
                            *(long *)(param_5 + 0xd0) = lVar14;
                            func_0x0349d638(plVar10,lVar14);
                            *(long *)(param_5 + 0xd8) = lVar21;
                            func_0x0349d638(puVar19,lVar21);
                            lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
                            TapeGame+Intro_Intro(lVar14,0);
                            uVar25 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x58));
                            if (lVar14 != 0) {
                              *(undefined8 *)(lVar14 + 0x20) = uVar8;
                              *(undefined4 *)(lVar14 + 0x10) = uVar25;
                              *(undefined4 *)(lVar14 + 0x14) = param_2;
                              *(undefined4 *)(lVar14 + 0x18) = param_3;
                              *(undefined4 *)(lVar14 + 0x1c) = param_4;
                              func_0x0349d638((undefined8 *)(lVar14 + 0x20),uVar8);
                              lVar11 = *(long *)puVar3;
                              lVar21 = *(long *)(lVar11 + 0x38);
                              if (lVar21 == 0) {
                                func_0x034d6de8(lVar11);
                                lVar21 = *(long *)(lVar11 + 0x38);
                              }
                              lVar21 = *(long *)(lVar21 + 0x10);
                              if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                                lVar21 = func_0x034d6d8c();
                              }
                              if (*(int *)(lVar21 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              lVar21 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                              if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                                lVar21 = func_0x034d6d8c();
                              }
                              uVar8 = **(undefined8 **)(lVar21 + 0xb8);
                              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                                func_0x0349d814(*(long *)puVar4);
                              }
                              uVar22 = *(undefined8 *)PTR_DAT_07f1a1f8;
                              puVar17 = (undefined8 *)PTR_DAT_07f1a200;
                              goto LAB_077cb330;
                            }
                            break;
                          }
                        }
                      }
                    }
                    else {
                      if (*(long *)(param_5 + 0x50) == 0) break;
                      if (*(int *)(*(long *)(param_5 + 0x50) + 0x20) < 1) goto LAB_077cb578;
                      uVar22 = *(undefined8 *)(param_5 + 0x68);
                      lVar21 = *(long *)PTR_DAT_07f19bf0;
                      if (*(int *)(lVar21 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar21 = *(long *)puVar5;
                      }
                      puVar18 = *(undefined8 **)(lVar21 + 0xb8);
                      lVar11 = puVar18[10];
                      if (lVar11 == 0) {
                        if (*(int *)(lVar21 + 0xe4) == 0) {
                          func_0x0349d814();
                          puVar18 = *(undefined8 **)(*(long *)PTR_DAT_07f19bf0 + 0xb8);
                        }
                        uVar23 = *puVar18;
                        lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e00);
                        func_0x04834748(lVar11,uVar23,*(undefined8 *)PTR_DAT_07f1a1d0,0);
                        plVar13 = (long *)(*(long *)(*(long *)PTR_DAT_07f19bf0 + 0xb8) + 0x50);
                        *plVar13 = lVar11;
                        func_0x0349d638(plVar13,lVar11);
                        puVar24 = (undefined8 *)PTR_DAT_07e6b5f0;
                      }
                      lVar21 = func_0x044681a8(uVar22,lVar11,*(undefined8 *)PTR_DAT_07f19dd8);
                      puVar18 = (undefined8 *)PTR_DAT_07e851c8;
                      if (lVar21 != 0) {
                        *plVar10 = lVar14;
                        func_0x0349d638(plVar10,lVar14);
                        lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f1a0d0,1);
                        if (lVar14 != 0) {
                          if (*(int *)(lVar14 + 0x18) == 0) goto LAB_077cb774;
                          *(long *)(lVar14 + 0x20) = lVar21;
                          func_0x0349d638((long *)(lVar14 + 0x20),lVar21);
                          *(long *)(param_5 + 0xd8) = lVar14;
                          func_0x0349d638(puVar19,lVar14);
                          lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
                          TapeGame+Intro_Intro(lVar14,0);
                          uVar25 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x50));
                          if (lVar14 != 0) {
                            *(undefined8 *)(lVar14 + 0x20) = uVar8;
                            *(undefined4 *)(lVar14 + 0x10) = uVar25;
                            *(undefined4 *)(lVar14 + 0x14) = param_2;
                            *(undefined4 *)(lVar14 + 0x18) = param_3;
                            *(undefined4 *)(lVar14 + 0x1c) = param_4;
                            func_0x0349d638((undefined8 *)(lVar14 + 0x20),uVar8);
                            lVar11 = *(long *)puVar3;
                            lVar21 = *(long *)(lVar11 + 0x38);
                            if (lVar21 == 0) {
                              func_0x034d6de8(lVar11);
                              lVar21 = *(long *)(lVar11 + 0x38);
                            }
                            lVar21 = *(long *)(lVar21 + 0x10);
                            if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                              lVar21 = func_0x034d6d8c();
                            }
                            if (*(int *)(lVar21 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            lVar21 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                            if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                              lVar21 = func_0x034d6d8c();
                            }
                            uVar8 = **(undefined8 **)(lVar21 + 0xb8);
                            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                              func_0x0349d814(*(long *)puVar4);
                            }
                            uVar22 = *(undefined8 *)PTR_DAT_07f1a210;
                            puVar17 = (undefined8 *)PTR_DAT_07f1a1e8;
                            goto LAB_077cb330;
                          }
                        }
                        break;
                      }
                    }
                  }
                  else {
                    *(long *)(param_5 + 0xd0) = lVar14;
                    func_0x0349d638(plVar10,lVar14);
                    lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
                    TapeGame+Intro_Intro(lVar14,0);
                    uVar25 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x48));
                    if (lVar14 == 0) break;
                    *(undefined8 *)(lVar14 + 0x20) = uVar8;
                    *(undefined4 *)(lVar14 + 0x10) = uVar25;
                    *(undefined4 *)(lVar14 + 0x14) = param_2;
                    *(undefined4 *)(lVar14 + 0x18) = param_3;
                    *(undefined4 *)(lVar14 + 0x1c) = param_4;
                    func_0x0349d638((undefined8 *)(lVar14 + 0x20),uVar8);
                    lVar11 = *(long *)puVar3;
                    lVar21 = *(long *)(lVar11 + 0x38);
                    if (lVar21 == 0) {
                      func_0x034d6de8(lVar11);
                      lVar21 = *(long *)(lVar11 + 0x38);
                    }
                    lVar21 = *(long *)(lVar21 + 0x10);
                    if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                      lVar21 = func_0x034d6d8c();
                    }
                    if (*(int *)(lVar21 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar21 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                    if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                      lVar21 = func_0x034d6d8c();
                    }
                    uVar8 = **(undefined8 **)(lVar21 + 0xb8);
                    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)puVar4);
                    }
                    uVar22 = *(undefined8 *)PTR_DAT_07f1a218;
                    puVar17 = (undefined8 *)PTR_DAT_07f1a1f0;
LAB_077cb330:
                    uVar8 = L_Tr(uVar22,*puVar17,uVar8,0);
                    *(undefined8 *)(lVar14 + 0x28) = uVar8;
                    func_0x0349d638();
                    *(long *)(param_5 + 0xa0) = lVar14;
                    func_0x0349d638(param_5 + 0xa0,lVar14);
                    *(undefined4 *)(param_5 + 0xa8) = 0;
                  }
                  lVar14 = *(long *)(param_5 + 200);
                } while (lVar14 != 0);
              }
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
        }
LAB_077caba4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_077caba0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.LessonSteps :: private List<Step> LessonSteps() { }
long TapeGame+TrayDef_LessonSteps(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  int extraout_var;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  puVar3 = PTR_DAT_07f19dc8;
  puVar2 = PTR_DAT_07f19dc0;
  if ((bRam000000000832360e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19f60);
    func_0x0349d694(PTR_DAT_07f19dd8);
    func_0x0349d694(PTR_DAT_07f19de8);
    func_0x0349d694(PTR_DAT_07f19df0);
    func_0x0349d694(PTR_DAT_07f19f88);
    func_0x0349d694(PTR_DAT_07f19e00);
    func_0x0349d694(PTR_DAT_07e69260);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07f19e18);
    func_0x0349d694(PTR_DAT_07f19dc8);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19dc0);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    func_0x0349d694(PTR_DAT_07f19e48);
    func_0x0349d694(PTR_DAT_07f1a260);
    func_0x0349d694(PTR_DAT_07f1a268);
    func_0x0349d694(PTR_DAT_07f1a270);
    func_0x0349d694(PTR_DAT_07f1a278);
    func_0x0349d694(PTR_DAT_07f1a280);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07f1a1a8);
    bRam000000000832360e = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04eee944(lVar7,*(undefined8 *)puVar3);
  if ((*(long *)(param_1 + 0xd0) != 0) &&
     (uVar8 = String+ProbabilisticMap_op_Equality(*(long *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_07f1a1a8,0),
     puVar2 = PTR_DAT_07f1a270, (uVar8 & 1) == 0)) {
    lVar17 = *(long *)(param_1 + 0xd8);
    if (lVar17 == 0) goto LAB_077cbfc8;
    if (0 < (int)*(ulong *)(lVar17 + 0x18)) {
      uVar8 = 0;
      uVar13 = *(ulong *)(lVar17 + 0x18) & 0xffffffff;
      do {
        if (uVar13 <= uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar15 = *(long *)(lVar17 + 0x20 + uVar8 * 8);
        lVar9 = func_0x0349d930(*(undefined8 *)puVar2);
        TapeGame+<>c__DisplayClass120_0_<>c__DisplayClass120_0(lVar9,0);
        uVar13 = TapeGame+TrayDef_RightAt(param_1,lVar15);
        if ((uVar13 & 1) == 0) {
          if (lVar15 == 0) goto LAB_077cbfc8;
          uVar18 = *(undefined8 *)(lVar15 + 0x18);
          uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
          func_0x048b68a8(uVar10,uVar18,*(undefined8 *)PTR_DAT_07e69260);
          if (lVar9 == 0) goto LAB_077cbfc8;
          *(undefined8 *)(lVar9 + 0x10) = uVar10;
          func_0x0349d638((undefined8 *)(lVar9 + 0x10),uVar10);
          lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a280);
          TapeGame+<>c__DisplayClass120_1_<>c__DisplayClass120_1(lVar7,0);
          if (lVar7 == 0) goto LAB_077cbfc8;
          lVar17 = *(long *)(param_1 + 0x60);
          *(undefined4 *)(lVar7 + 0x10) = 0;
          puVar4 = PTR_DAT_07f1a278;
          puVar3 = PTR_DAT_07f19e28;
          puVar2 = PTR_DAT_07f19dd8;
          if (lVar17 == 0) goto LAB_077cbfc8;
          iVar6 = 0;
          goto LAB_077cbea4;
        }
        uVar13 = (ulong)*(uint *)(lVar17 + 0x18);
        uVar8 = uVar8 + 1;
      } while ((long)uVar8 < (long)(int)*(uint *)(lVar17 + 0x18));
    }
  }
  return lVar7;
LAB_077cbea4:
  do {
    if (*(int *)(lVar17 + 0x18) <= iVar6) {
      uVar10 = TapeGame+TrayDef_Sim(param_1);
      uVar5 = TapeGame+TrayDef_FocusOf(param_1,lVar15);
      lVar7 = TapeGame+TrayDef_StepsFor(param_1,lVar15,uVar10,uVar5);
      puVar2 = PTR_DAT_07f19bf0;
      lVar17 = *(long *)PTR_DAT_07f19bf0;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814(lVar17);
        lVar17 = *(long *)puVar2;
      }
      puVar14 = *(undefined8 **)(lVar17 + 0xb8);
      lVar9 = puVar14[0xb];
      if (lVar9 == 0) {
        if (*(int *)(lVar17 + 0xe4) == 0) {
          func_0x0349d814(lVar17);
          puVar14 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
        }
        uVar10 = *puVar14;
        lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e48);
        func_0x051ab9c8(lVar9,uVar10,*(undefined8 *)PTR_DAT_07f1a260,0);
        plVar12 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x58);
        *plVar12 = lVar9;
        func_0x0349d638(plVar12,lVar9);
      }
      if (lVar7 != 0) {
        iVar6 = func_0x04eefa9c(lVar7,lVar9,*(undefined8 *)PTR_DAT_07f19e18);
        lVar7 = func_0x0448eafc(lVar7,iVar6 + 1,*(undefined8 *)PTR_DAT_07f19de8);
        lVar17 = *(long *)PTR_DAT_07f19df0;
        if (*(long *)(lVar17 + 0x38) == 0) {
          func_0x034d6de8(lVar17);
        }
        if (lVar7 == 0) {
          uVar10 = func_0x0349d6a8(&DAT_080f4a20);
          uVar10 = Error_ArgumentNull(uVar10,0);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar10,lVar17);
        }
        if ((*(ushort *)(*(long *)(*(long *)(lVar17 + 0x38) + 8) + 0x135) & 1) == 0) {
          func_0x034d6d8c();
        }
        lVar9 = func_0x0349d930();
        func_0x04eeea80(lVar9,lVar7,*(undefined8 *)(*(long *)(lVar17 + 0x38) + 0x10));
        return lVar9;
      }
      break;
    }
    lVar17 = func_0x04d02c1c(lVar17,iVar6,*(undefined8 *)puVar3);
    if (lVar17 == 0) break;
    if (*(char *)(lVar17 + 0x28) != '\0') {
      uVar18 = *(undefined8 *)(param_1 + 0x68);
      uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e00);
      func_0x04834748(uVar10,lVar7,*(undefined8 *)puVar4,0);
      lVar11 = func_0x044681a8(uVar18,uVar10,*(undefined8 *)puVar2);
      if ((lVar11 == 0) || (uVar8 = TapeGame+TrayDef_RightAt(param_1,lVar11), (uVar8 & 1) == 0)) {
        if (*(int *)(lVar7 + 0x10) == *(int *)(lVar15 + 0x10)) {
LAB_077cc0e0:
          if ((bRam000000000832360f & 1) == 0) {
            func_0x0349d694(PTR_DAT_07f19e08);
            func_0x0349d694(PTR_DAT_07f19dc8);
            func_0x0349d694(PTR_DAT_07f19e30);
            func_0x0349d694(PTR_DAT_07f19dc0);
            func_0x0349d694(PTR_DAT_07f19e40);
            bRam000000000832360f = 1;
          }
          puVar4 = PTR_DAT_07f19e40;
          puVar3 = PTR_DAT_07f19dc8;
          puVar2 = PTR_DAT_07f19dc0;
          if ((lVar17 != 0) && (*(long *)(lVar17 + 0x18) != 0)) {
            uVar10 = func_0x04eec544(*(long *)(lVar17 + 0x18),0,*(undefined8 *)PTR_DAT_07f19e30);
            fVar19 = *(float *)(param_1 + 0x38);
            iVar6 = func_0x05096924(lVar17 + 0x28,*(undefined8 *)puVar4);
            fVar21 = *(float *)(param_1 + 0x34);
            fVar20 = *(float *)(param_1 + 0x3c);
            func_0x05096924(lVar17 + 0x28,*(undefined8 *)puVar4);
            fVar22 = *(float *)(param_1 + 0x34);
            lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
            func_0x04eee944(lVar7,*(undefined8 *)puVar3);
            puVar2 = PTR_DAT_07f19e08;
            if (lVar7 != 0) {
              lVar17 = *(long *)(lVar7 + 0x10);
              lVar9 = *(long *)PTR_DAT_07f19e08;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar17 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                uVar16 = (ulong)(uint)(fVar19 + fVar21 * ((float)(iVar6 + (int)uVar10) + 0.5));
                uVar13 = (ulong)(uint)(fVar20 + fVar22 * ((float)(extraout_var +
                                                                 (int)((ulong)uVar10 >> 0x20)) + 0.5
                                                         ));
                uVar8 = uVar16 << 0x20 | 100;
                if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                  lVar17 = lVar17 + (long)(int)uVar1 * 0x10;
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  *(ulong *)(lVar17 + 0x20) = uVar8;
                  *(ulong *)(lVar17 + 0x28) = uVar13;
                }
                else {
                  func_0x04eef1dc(lVar7,uVar8,uVar13,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
                  ;
                }
                lVar17 = *(long *)(lVar7 + 0x10);
                lVar9 = *(long *)puVar2;
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar17 != 0) {
                  uVar1 = *(uint *)(lVar7 + 0x18);
                  uVar8 = uVar16 << 0x20 | 0x75;
                  if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                    lVar17 = lVar17 + (long)(int)uVar1 * 0x10;
                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                    *(ulong *)(lVar17 + 0x20) = uVar8;
                    *(ulong *)(lVar17 + 0x28) = uVar13;
                  }
                  else {
                    func_0x04eef1dc(lVar7,uVar8,uVar13,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  }
                  return lVar7;
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar18 = *(undefined8 *)(lVar17 + 0x18);
        uVar10 = func_0x05096924((char *)(lVar17 + 0x28),*(undefined8 *)PTR_DAT_07f19e40);
        uVar10 = TapeGame+TrayDef_CellsAt(param_1,uVar18,uVar10);
        lVar11 = *(long *)(lVar9 + 0x18);
        if (lVar11 == 0) {
          lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19f88);
          func_0x048192cc(lVar11,lVar9,*(undefined8 *)PTR_DAT_07f1a268,0);
          *(long *)(lVar9 + 0x18) = lVar11;
          func_0x0349d638(lVar9 + 0x18,lVar11);
        }
        uVar8 = Enumerable+WhereSelectListIterator_Any(uVar10,lVar11,*(undefined8 *)PTR_DAT_07f19f60);
        if ((uVar8 & 1) != 0) goto LAB_077cc0e0;
      }
    }
    lVar17 = *(long *)(param_1 + 0x60);
    iVar6 = *(int *)(lVar7 + 0x10) + 1;
    *(int *)(lVar7 + 0x10) = iVar6;
  } while (lVar17 != 0);
LAB_077cbfc8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.LiftSteps :: private List<Step> LiftSteps(Piece q) { }
long TapeGame+TrayDef_LiftSteps(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  int extraout_var;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if ((bRam000000000832360f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e08);
    func_0x0349d694(PTR_DAT_07f19dc8);
    func_0x0349d694(PTR_DAT_07f19e30);
    func_0x0349d694(PTR_DAT_07f19dc0);
    func_0x0349d694(PTR_DAT_07f19e40);
    bRam000000000832360f = 1;
  }
  puVar4 = PTR_DAT_07f19e40;
  puVar3 = PTR_DAT_07f19dc8;
  puVar2 = PTR_DAT_07f19dc0;
  if ((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) {
    uVar6 = func_0x04eec544(*(long *)(param_2 + 0x18),0,*(undefined8 *)PTR_DAT_07f19e30);
    fVar13 = *(float *)(param_1 + 0x38);
    iVar5 = func_0x05096924(param_2 + 0x28,*(undefined8 *)puVar4);
    fVar15 = *(float *)(param_1 + 0x34);
    fVar14 = *(float *)(param_1 + 0x3c);
    func_0x05096924(param_2 + 0x28,*(undefined8 *)puVar4);
    fVar16 = *(float *)(param_1 + 0x34);
    lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x04eee944(lVar7,*(undefined8 *)puVar3);
    puVar2 = PTR_DAT_07f19e08;
    if (lVar7 != 0) {
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar10 = *(long *)PTR_DAT_07f19e08;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar9 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x18);
        uVar12 = (ulong)(uint)(fVar13 + fVar15 * ((float)(iVar5 + (int)uVar6) + 0.5));
        uVar11 = (ulong)(uint)(fVar14 + fVar16 * ((float)(extraout_var + (int)((ulong)uVar6 >> 0x20)
                                                         ) + 0.5));
        uVar8 = uVar12 << 0x20 | 100;
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          *(ulong *)(lVar9 + 0x20) = uVar8;
          *(ulong *)(lVar9 + 0x28) = uVar11;
        }
        else {
          func_0x04eef1dc(lVar7,uVar8,uVar11,
                          *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        lVar9 = *(long *)(lVar7 + 0x10);
        lVar10 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar1 = *(uint *)(lVar7 + 0x18);
          uVar8 = uVar12 << 0x20 | 0x75;
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
            *(ulong *)(lVar9 + 0x20) = uVar8;
            *(ulong *)(lVar9 + 0x28) = uVar11;
          }
          else {
            func_0x04eef1dc(lVar7,uVar8,uVar11,
                            *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          return lVar7;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Move :: public virtual void Move(Pt p) { }
void TapeGame+TrayDef_Move(float param_1,float param_2,long param_3)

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
  float fVar10;
  float fVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 *puStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  
  if ((bRam000000000832361a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e6b128);
    bRam000000000832361a = 1;
  }
  puVar1 = PTR_DAT_07e6bf10;
  if (*(char *)(param_3 + 0xac) == '\0') {
    *(float *)(param_3 + 0x80) = param_1;
    *(float *)(param_3 + 0x84) = param_2;
    fVar11 = *(float *)(param_3 + 0x78);
    fVar10 = *(float *)(param_3 + 0x7c);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    param_1 = param_1 - fVar11;
    param_2 = param_2 - fVar10;
    if (7.0 < SQRT(param_1 * param_1 + param_2 * param_2)) {
      *(undefined1 *)(param_3 + 0x88) = 1;
    }
    if (-1 < *(int *)(param_3 + 0x74)) {
      if ((*(long *)(param_3 + 0x60) == 0) ||
         (lVar6 = func_0x04d02c1c(*(long *)(param_3 + 0x60),*(int *)(param_3 + 0x74),
                                  *(undefined8 *)PTR_DAT_07f19e28), puVar1 = PTR_DAT_07e7b570,
         lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((*(char *)(lVar6 + 0x34) == '\0') && (*(char *)(param_3 + 0x88) != '\0')) {
        *(undefined8 *)(lVar6 + 0x28) = 0;
        *(undefined4 *)(lVar6 + 0x30) = 0;
        lVar8 = *(long *)puVar1;
        *(undefined1 *)(lVar6 + 0x34) = 1;
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814(lVar8);
        }
        MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6b128,0);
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
                  if (lVar8 == 0) goto LAB_0779c818;
                }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(lVar8 + 0x18))
                          (*(undefined8 *)(lVar8 + 0x40),8,*(undefined8 *)(lVar8 + 0x28));
                return;
              }
              lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
              AndroidJavaClass_AndroidJavaClass(lVar6,*(undefined8 *)PTR_DAT_07e646d8,0);
              puStack_60 = (undefined8 *)((long)register0x00000008 + -0x38);
              lStack_68 = 0;
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar6 = func_0x0478db3c(lVar6,*(undefined8 *)PTR_DAT_07e64708,
                                      *(undefined8 *)PTR_DAT_07e63d18);
              puVar1 = PTR_DAT_07e63b48;
              puStack_70 = (undefined8 *)((long)register0x00000008 + -0x40);
              lStack_78 = 0;
              plVar4 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
              puVar2 = PTR_DAT_07f18788;
              if (plVar4 != (long *)0x0) {
                if ((*(long *)PTR_DAT_07f18788 != 0) &&
                   (lVar8 = func_0x0349d818(*(long *)PTR_DAT_07f18788,
                                            *(undefined8 *)(*plVar4 + 0x40)), lVar8 == 0)) {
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
                  uStack_88 = 0;
                  plStack_48 = plVar4;
                  if (plVar4 != (long *)0x0) {
                    lVar6 = func_0x0349d784(*(undefined8 *)puVar1,1);
                    uStack_90 = 8;
                    uVar7 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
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
                  plVar4 = (long *)*puStack_70;
                  if (plVar4 != (long *)0x0) {
                    lVar6 = *plVar4;
                    uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    if (uVar3 != 0) {
                      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                          puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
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
                    plVar4 = (long *)*puStack_60;
                    if (plVar4 != (long *)0x0) {
                      lVar6 = *plVar4;
                      uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
                      if (uVar3 != 0) {
                        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                            puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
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
    }
  }
  return;
}
//## TapeGame+TrayDef.MoveOf :: private static HandMove MoveOf(List<Step> steps) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long TapeGame+TrayDef_MoveOf(long param_1)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  short sVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined4 extraout_w1;
  float extraout_w1_00;
  undefined4 extraout_w1_01;
  undefined4 extraout_w1_02;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  ulong uStack_98;
  undefined8 uStack_88;
  
  puVar5 = PTR_DAT_07f19bf0;
  if ((bRam0000000008323620 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a2f8);
    func_0x0349d694(PTR_DAT_07f1a300);
    func_0x0349d694(PTR_DAT_07f19e18);
    func_0x0349d694(PTR_DAT_07f1a308);
    func_0x0349d694(PTR_DAT_07f19d68);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07f19d70);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07f1a310);
    func_0x0349d694(PTR_DAT_07f19e48);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a318);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam0000000008323620 = 1;
  }
  lVar9 = *(long *)puVar5;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  puVar13 = *(undefined8 **)(lVar9 + 0xb8);
  lVar17 = puVar13[0x12];
  if (lVar17 == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      puVar13 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
    }
    uVar18 = *puVar13;
    lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e48);
    func_0x051ab9c8(lVar17,uVar18,*(undefined8 *)PTR_DAT_07f1a318,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x90);
    *plVar10 = lVar17;
    func_0x0349d638(plVar10,lVar17);
  }
  if (param_1 == 0) goto LAB_077cd58c;
  iVar8 = func_0x04eefa9c(param_1,lVar17,*(undefined8 *)PTR_DAT_07f19e18);
  puVar21 = (undefined8 *)PTR_DAT_07f1a310;
  puVar13 = (undefined8 *)PTR_DAT_07f1a308;
  puVar5 = PTR_DAT_07f19d70;
  if (iVar8 < 0) {
    return 0;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a310);
  func_0x04d22128(lVar9,*puVar13);
  uVar11 = func_0x04eeeedc(param_1,iVar8,*(undefined8 *)puVar5);
  func_0x04eeeedc(param_1,iVar8,*(undefined8 *)puVar5);
  uStack_88 = 0;
  Pt_Pt(uVar11 >> 0x20,extraout_w1,&uStack_88,0);
  puVar6 = PTR_DAT_07f1a300;
  if (lVar9 == 0) goto LAB_077cd58c;
  lVar17 = *(long *)(lVar9 + 0x10);
  uVar11 = (ulong)(uint)uStack_88._4_4_;
  lVar15 = *(long *)PTR_DAT_07f1a300;
  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
  if (lVar17 == 0) goto LAB_077cd58c;
  uVar1 = *(uint *)(lVar9 + 0x18);
  if (uVar1 < *(uint *)(lVar17 + 0x18)) {
    lVar17 = lVar17 + (long)(int)uVar1 * 8;
    *(uint *)(lVar9 + 0x18) = uVar1 + 1;
    *(float *)(lVar17 + 0x20) = (float)uStack_88;
    *(float *)(lVar17 + 0x24) = uStack_88._4_4_;
  }
  else {
    func_0x04d229c0(lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
  }
  iVar20 = *(int *)(param_1 + 0x18);
  iVar19 = iVar8;
  while (iVar19 = iVar19 + 1, iVar19 < iVar20) {
    auVar28 = func_0x04eeeedc(param_1,iVar19,*(undefined8 *)puVar5);
    uVar1 = auVar28._0_4_ & 0xffff;
    if ((uVar1 == 0x6d) || (uVar1 == 0x75)) {
      uStack_88 = 0;
      Pt_Pt(auVar28._0_8_ >> 0x20,auVar28._8_8_ & 0xffffffff,&uStack_88,0);
      uVar11 = (ulong)(uint)uStack_88._4_4_;
      lVar17 = *(long *)(lVar9 + 0x10);
      lVar15 = *(long *)puVar6;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar17 == 0) goto LAB_077cd58c;
      uVar1 = *(uint *)(lVar9 + 0x18);
      if (uVar1 < *(uint *)(lVar17 + 0x18)) {
        lVar17 = lVar17 + (long)(int)uVar1 * 8;
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        *(float *)(lVar17 + 0x20) = (float)uStack_88;
        *(float *)(lVar17 + 0x24) = uStack_88._4_4_;
      }
      else {
        func_0x04d229c0(lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      if ((auVar28._0_8_ & 0xffff) == 0x75) break;
    }
    else if (uVar1 == 100) break;
    iVar20 = *(int *)(param_1 + 0x18);
  }
  puVar4 = PTR_DAT_07e7b900;
  puVar3 = PTR_DAT_07e6bf10;
  fVar27 = 0.0;
  if (*(int *)(lVar9 + 0x18) < 2) {
LAB_077cd204:
    puVar4 = PTR_DAT_07e7b900;
    puVar3 = PTR_DAT_07e6bf10;
    fVar26 = (float)uVar11;
    if (iVar8 < *(int *)(param_1 + 0x18)) {
      iVar20 = 0;
      iVar19 = iVar8;
      do {
        iVar8 = iVar8 + 1;
        sVar7 = func_0x04eeeedc(param_1,iVar19,*(undefined8 *)puVar5);
        if (sVar7 == 0x6d) break;
        sVar7 = func_0x04eeeedc(param_1,iVar19,*(undefined8 *)puVar5);
        if (sVar7 == 100) {
          uVar11 = func_0x04eeeedc(param_1,iVar19,*(undefined8 *)puVar5);
          func_0x04eeeedc(param_1,iVar19,*(undefined8 *)puVar5);
          uStack_88 = 0;
          fVar26 = extraout_w1_00;
          Pt_Pt(uVar11 >> 0x20,&uStack_88,0);
          fVar22 = (float)func_0x04d226c0(lVar9,0,*(undefined8 *)puVar4);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar11 = 0x42700000;
          if (60.0 < SQRT(((float)uStack_88 - fVar22) * ((float)uStack_88 - fVar22) +
                          (uStack_88._4_4_ - fVar26) * (uStack_88._4_4_ - fVar26))) break;
          iVar12 = iVar8;
          do {
            iVar14 = iVar12;
            iVar12 = *(int *)(param_1 + 0x18);
            if (iVar12 <= iVar14) goto LAB_077cd330;
            sVar7 = func_0x04eeeedc(param_1,iVar14,*(undefined8 *)puVar5);
            iVar12 = iVar14 + 1;
          } while (sVar7 == 0x77);
          iVar12 = *(int *)(param_1 + 0x18);
LAB_077cd330:
          if (iVar12 <= iVar14) break;
          sVar7 = func_0x04eeeedc(param_1,iVar14,*(undefined8 *)puVar5);
          if (sVar7 != 0x75) break;
          uVar11 = func_0x04eeeedc(param_1,iVar14,*(undefined8 *)puVar5);
          func_0x04eeeedc(param_1,iVar14,*(undefined8 *)puVar5);
          uStack_88 = 0;
          Pt_Pt(uVar11 >> 0x20,extraout_w1_01,&uStack_88,0);
          uVar11 = func_0x04eeeedc(param_1,iVar19,*(undefined8 *)puVar5);
          func_0x04eeeedc(param_1,iVar19,*(undefined8 *)puVar5);
          uStack_98 = 0;
          Pt_Pt(uVar11 >> 0x20,extraout_w1_02,&uStack_98,0);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar26 = (float)uStack_88 - (float)uStack_98;
          fVar22 = (float)((ulong)uStack_88 >> 0x20) - (float)(uStack_98 >> 0x20);
          uVar11 = uStack_98;
          if (2.0 < SQRT(fVar26 * fVar26 + fVar22 * fVar22)) break;
          iVar20 = iVar20 + 1;
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < *(int *)(param_1 + 0x18));
      fVar26 = (float)uVar11;
      bVar2 = false;
      puVar13 = (undefined8 *)PTR_DAT_07f1a308;
      puVar21 = (undefined8 *)PTR_DAT_07f1a310;
    }
    else {
      bVar2 = false;
      iVar20 = 0;
    }
  }
  else {
    iVar20 = 1;
    do {
      fVar25 = (float)uVar11;
      fVar22 = (float)func_0x04d226c0(lVar9,iVar20,*(undefined8 *)puVar4);
      fVar26 = fVar25;
      fVar23 = (float)func_0x04d226c0(lVar9,iVar20 + -1,*(undefined8 *)puVar4);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar20 = iVar20 + 1;
      fVar26 = (fVar25 - fVar26) * (fVar25 - fVar26);
      uVar11 = (ulong)(uint)fVar26;
      fVar27 = fVar27 + SQRT((fVar22 - fVar23) * (fVar22 - fVar23) + fVar26);
    } while (iVar20 < *(int *)(lVar9 + 0x18));
    if (fVar27 <= 14.0) goto LAB_077cd204;
    iVar20 = 0;
    bVar2 = true;
  }
  if (iVar20 < 2) {
    iVar20 = 1;
  }
  lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a2f8);
  TapeGame+HandMove_HandMove(lVar17,0);
  if (bVar2) {
    lVar15 = lVar9;
  }
  else {
    lVar15 = func_0x0349d930(*puVar21);
    func_0x04d22128(lVar15,*puVar13);
    uVar24 = func_0x04d226c0(lVar9,0,*(undefined8 *)PTR_DAT_07e7b900);
    if (lVar15 == 0) goto LAB_077cd58c;
    lVar9 = *(long *)(lVar15 + 0x10);
    lVar16 = *(long *)puVar6;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (lVar9 == 0) goto LAB_077cd58c;
    uVar1 = *(uint *)(lVar15 + 0x18);
    if (uVar1 < *(uint *)(lVar9 + 0x18)) {
      lVar9 = lVar9 + (long)(int)uVar1 * 8;
      *(uint *)(lVar15 + 0x18) = uVar1 + 1;
      *(undefined4 *)(lVar9 + 0x20) = uVar24;
      *(float *)(lVar9 + 0x24) = fVar26;
    }
    else {
      func_0x04d229c0(lVar15,*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
    }
  }
  if (lVar17 != 0) {
    *(long *)(lVar17 + 0x10) = lVar15;
    func_0x0349d638((long *)(lVar17 + 0x10),lVar15);
    *(bool *)(lVar17 + 0x20) = bVar2;
    *(int *)(lVar17 + 0x24) = iVar20;
    fVar26 = fVar27;
    if (!bVar2) {
      fVar26 = 0.0;
    }
    *(float *)(lVar17 + 0x18) = fVar26;
    if (bVar2) {
      fVar27 = fVar27 / 240.0;
      fVar22 = _UNK_0159ce14;
      if (fVar27 <= _UNK_0159ce14) {
        fVar22 = fVar27;
      }
      fVar26 = _UNK_0159cd68;
      if (_UNK_0159cd68 <= fVar27) {
        fVar26 = fVar22;
      }
    }
    else {
      fVar26 = _UNK_0159d08c;
    }
    *(float *)(lVar17 + 0x1c) = fVar26;
    return lVar17;
  }
LAB_077cd58c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Need :: private int Need(int c) { }
undefined4 TapeGame+TrayDef_Need(long param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if ((bRam00000000083235fa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    bRam00000000083235fa = 1;
  }
  if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x048b6ec4(*(long *)(param_1 + 0x58),param_2,*(undefined8 *)PTR_DAT_07e68518);
  uVar2 = 1;
  if ((uVar1 & 1) != 0) {
    uVar2 = 2;
  }
  return uVar2;
}
//## TapeGame+TrayDef.NextHand :: private HandMove NextHand() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long TapeGame+TrayDef_NextHand(long param_1)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  short sVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined4 extraout_w1;
  float extraout_w1_00;
  undefined4 extraout_w1_01;
  undefined4 extraout_w1_02;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  ulong uStack_98;
  undefined8 uStack_88;
  
  if ((bRam0000000008323610 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323610 = 1;
  }
  puVar3 = PTR_DAT_07e6bf10;
  if (*(long *)(param_1 + 0xd0) == 0) {
    if (*(char *)(param_1 + 0x9c) == '\0') {
      return 0;
    }
    lVar9 = TapeGame+TrayDef_Teach(param_1);
  }
  else {
    lVar9 = TapeGame+TrayDef_LessonSteps(param_1);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar3);
  }
  puVar3 = PTR_DAT_07f19bf0;
  if ((bRam0000000008323620 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a2f8);
    func_0x0349d694(PTR_DAT_07f1a300);
    func_0x0349d694(PTR_DAT_07f19e18);
    func_0x0349d694(PTR_DAT_07f1a308);
    func_0x0349d694(PTR_DAT_07f19d68);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07f19d70);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07f1a310);
    func_0x0349d694(PTR_DAT_07f19e48);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a318);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam0000000008323620 = 1;
  }
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar3;
  }
  puVar14 = *(undefined8 **)(lVar10 + 0xb8);
  lVar17 = puVar14[0x12];
  if (lVar17 == 0) {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      puVar14 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
    }
    uVar18 = *puVar14;
    lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e48);
    func_0x051ab9c8(lVar17,uVar18,*(undefined8 *)PTR_DAT_07f1a318,0);
    plVar11 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x90);
    *plVar11 = lVar17;
    func_0x0349d638(plVar11,lVar17);
  }
  if (lVar9 == 0) goto LAB_077cd58c;
  iVar8 = func_0x04eefa9c(lVar9,lVar17,*(undefined8 *)PTR_DAT_07f19e18);
  puVar21 = (undefined8 *)PTR_DAT_07f1a310;
  puVar14 = (undefined8 *)PTR_DAT_07f1a308;
  puVar3 = PTR_DAT_07f19d70;
  if (iVar8 < 0) {
    return 0;
  }
  lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a310);
  func_0x04d22128(lVar10,*puVar14);
  uVar12 = func_0x04eeeedc(lVar9,iVar8,*(undefined8 *)puVar3);
  func_0x04eeeedc(lVar9,iVar8,*(undefined8 *)puVar3);
  uStack_88 = 0;
  Pt_Pt(uVar12 >> 0x20,extraout_w1,&uStack_88,0);
  puVar6 = PTR_DAT_07f1a300;
  if (lVar10 == 0) goto LAB_077cd58c;
  lVar17 = *(long *)(lVar10 + 0x10);
  uVar12 = (ulong)(uint)uStack_88._4_4_;
  lVar16 = *(long *)PTR_DAT_07f1a300;
  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
  if (lVar17 == 0) goto LAB_077cd58c;
  uVar1 = *(uint *)(lVar10 + 0x18);
  if (uVar1 < *(uint *)(lVar17 + 0x18)) {
    lVar17 = lVar17 + (long)(int)uVar1 * 8;
    *(uint *)(lVar10 + 0x18) = uVar1 + 1;
    *(float *)(lVar17 + 0x20) = (float)uStack_88;
    *(float *)(lVar17 + 0x24) = uStack_88._4_4_;
  }
  else {
    func_0x04d229c0(lVar10,*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
  }
  iVar20 = *(int *)(lVar9 + 0x18);
  iVar19 = iVar8;
  while (iVar19 = iVar19 + 1, iVar19 < iVar20) {
    auVar28 = func_0x04eeeedc(lVar9,iVar19,*(undefined8 *)puVar3);
    uVar1 = auVar28._0_4_ & 0xffff;
    if ((uVar1 == 0x6d) || (uVar1 == 0x75)) {
      uStack_88 = 0;
      Pt_Pt(auVar28._0_8_ >> 0x20,auVar28._8_8_ & 0xffffffff,&uStack_88,0);
      uVar12 = (ulong)(uint)uStack_88._4_4_;
      lVar17 = *(long *)(lVar10 + 0x10);
      lVar16 = *(long *)puVar6;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar17 == 0) goto LAB_077cd58c;
      uVar1 = *(uint *)(lVar10 + 0x18);
      if (uVar1 < *(uint *)(lVar17 + 0x18)) {
        lVar17 = lVar17 + (long)(int)uVar1 * 8;
        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
        *(float *)(lVar17 + 0x20) = (float)uStack_88;
        *(float *)(lVar17 + 0x24) = uStack_88._4_4_;
      }
      else {
        func_0x04d229c0(lVar10,*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
      if ((auVar28._0_8_ & 0xffff) == 0x75) break;
    }
    else if (uVar1 == 100) break;
    iVar20 = *(int *)(lVar9 + 0x18);
  }
  puVar5 = PTR_DAT_07e7b900;
  puVar4 = PTR_DAT_07e6bf10;
  fVar27 = 0.0;
  if (*(int *)(lVar10 + 0x18) < 2) {
LAB_077cd204:
    puVar5 = PTR_DAT_07e7b900;
    puVar4 = PTR_DAT_07e6bf10;
    fVar26 = (float)uVar12;
    if (iVar8 < *(int *)(lVar9 + 0x18)) {
      iVar20 = 0;
      iVar19 = iVar8;
      do {
        iVar8 = iVar8 + 1;
        sVar7 = func_0x04eeeedc(lVar9,iVar19,*(undefined8 *)puVar3);
        if (sVar7 == 0x6d) break;
        sVar7 = func_0x04eeeedc(lVar9,iVar19,*(undefined8 *)puVar3);
        if (sVar7 == 100) {
          uVar12 = func_0x04eeeedc(lVar9,iVar19,*(undefined8 *)puVar3);
          func_0x04eeeedc(lVar9,iVar19,*(undefined8 *)puVar3);
          uStack_88 = 0;
          fVar26 = extraout_w1_00;
          Pt_Pt(uVar12 >> 0x20,&uStack_88,0);
          fVar22 = (float)func_0x04d226c0(lVar10,0,*(undefined8 *)puVar5);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar12 = 0x42700000;
          if (60.0 < SQRT(((float)uStack_88 - fVar22) * ((float)uStack_88 - fVar22) +
                          (uStack_88._4_4_ - fVar26) * (uStack_88._4_4_ - fVar26))) break;
          iVar13 = iVar8;
          do {
            iVar15 = iVar13;
            iVar13 = *(int *)(lVar9 + 0x18);
            if (iVar13 <= iVar15) goto LAB_077cd330;
            sVar7 = func_0x04eeeedc(lVar9,iVar15,*(undefined8 *)puVar3);
            iVar13 = iVar15 + 1;
          } while (sVar7 == 0x77);
          iVar13 = *(int *)(lVar9 + 0x18);
LAB_077cd330:
          if (iVar13 <= iVar15) break;
          sVar7 = func_0x04eeeedc(lVar9,iVar15,*(undefined8 *)puVar3);
          if (sVar7 != 0x75) break;
          uVar12 = func_0x04eeeedc(lVar9,iVar15,*(undefined8 *)puVar3);
          func_0x04eeeedc(lVar9,iVar15,*(undefined8 *)puVar3);
          uStack_88 = 0;
          Pt_Pt(uVar12 >> 0x20,extraout_w1_01,&uStack_88,0);
          uVar12 = func_0x04eeeedc(lVar9,iVar19,*(undefined8 *)puVar3);
          func_0x04eeeedc(lVar9,iVar19,*(undefined8 *)puVar3);
          uStack_98 = 0;
          Pt_Pt(uVar12 >> 0x20,extraout_w1_02,&uStack_98,0);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar26 = (float)uStack_88 - (float)uStack_98;
          fVar22 = (float)((ulong)uStack_88 >> 0x20) - (float)(uStack_98 >> 0x20);
          uVar12 = uStack_98;
          if (2.0 < SQRT(fVar26 * fVar26 + fVar22 * fVar22)) break;
          iVar20 = iVar20 + 1;
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < *(int *)(lVar9 + 0x18));
      fVar26 = (float)uVar12;
      bVar2 = false;
      puVar14 = (undefined8 *)PTR_DAT_07f1a308;
      puVar21 = (undefined8 *)PTR_DAT_07f1a310;
    }
    else {
      bVar2 = false;
      iVar20 = 0;
    }
  }
  else {
    iVar20 = 1;
    do {
      fVar25 = (float)uVar12;
      fVar22 = (float)func_0x04d226c0(lVar10,iVar20,*(undefined8 *)puVar5);
      fVar26 = fVar25;
      fVar23 = (float)func_0x04d226c0(lVar10,iVar20 + -1,*(undefined8 *)puVar5);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar20 = iVar20 + 1;
      fVar26 = (fVar25 - fVar26) * (fVar25 - fVar26);
      uVar12 = (ulong)(uint)fVar26;
      fVar27 = fVar27 + SQRT((fVar22 - fVar23) * (fVar22 - fVar23) + fVar26);
    } while (iVar20 < *(int *)(lVar10 + 0x18));
    if (fVar27 <= 14.0) goto LAB_077cd204;
    iVar20 = 0;
    bVar2 = true;
  }
  if (iVar20 < 2) {
    iVar20 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a2f8);
  TapeGame+HandMove_HandMove(lVar9,0);
  if (bVar2) {
    lVar17 = lVar10;
  }
  else {
    lVar17 = func_0x0349d930(*puVar21);
    func_0x04d22128(lVar17,*puVar14);
    uVar24 = func_0x04d226c0(lVar10,0,*(undefined8 *)PTR_DAT_07e7b900);
    if (lVar17 == 0) goto LAB_077cd58c;
    lVar10 = *(long *)(lVar17 + 0x10);
    lVar16 = *(long *)puVar6;
    *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
    if (lVar10 == 0) goto LAB_077cd58c;
    uVar1 = *(uint *)(lVar17 + 0x18);
    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
      lVar10 = lVar10 + (long)(int)uVar1 * 8;
      *(uint *)(lVar17 + 0x18) = uVar1 + 1;
      *(undefined4 *)(lVar10 + 0x20) = uVar24;
      *(float *)(lVar10 + 0x24) = fVar26;
    }
    else {
      func_0x04d229c0(lVar17,*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
    }
  }
  if (lVar9 != 0) {
    *(long *)(lVar9 + 0x10) = lVar17;
    func_0x0349d638((long *)(lVar9 + 0x10),lVar17);
    *(bool *)(lVar9 + 0x20) = bVar2;
    *(int *)(lVar9 + 0x24) = iVar20;
    fVar26 = fVar27;
    if (!bVar2) {
      fVar26 = 0.0;
    }
    *(float *)(lVar9 + 0x18) = fVar26;
    if (bVar2) {
      fVar27 = fVar27 / 240.0;
      fVar22 = _UNK_0159ce14;
      if (fVar27 <= _UNK_0159ce14) {
        fVar22 = fVar27;
      }
      fVar26 = _UNK_0159cd68;
      if (_UNK_0159cd68 <= fVar27) {
        fVar26 = fVar22;
      }
    }
    else {
      fVar26 = _UNK_0159d08c;
    }
    *(float *)(lVar9 + 0x1c) = fVar26;
    return lVar9;
  }
LAB_077cd58c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.NextLesson :: private void NextLesson() { }
void TapeGame+TrayDef_NextLesson(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  
  if ((bRam000000000832360b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19dd8);
    func_0x0349d694(PTR_DAT_07f1a1b8);
    func_0x0349d694(PTR_DAT_07f1a1c0);
    func_0x0349d694(PTR_DAT_07f19e00);
    func_0x0349d694(PTR_DAT_07e6fda0);
    func_0x0349d694(PTR_DAT_07f1a1c8);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e851c8);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e6b5f0);
    func_0x0349d694(PTR_DAT_07f1a0d0);
    func_0x0349d694(PTR_DAT_07f1a1d0);
    func_0x0349d694(PTR_DAT_07f1a1d8);
    func_0x0349d694(PTR_DAT_07f1a1e0);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07e6bf20);
    func_0x0349d694(PTR_DAT_07f1a1e8);
    func_0x0349d694(PTR_DAT_07f1a1a8);
    func_0x0349d694(PTR_DAT_07f1a1f0);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1a1f8);
    func_0x0349d694(PTR_DAT_07f19d80);
    func_0x0349d694(PTR_DAT_07f1a200);
    func_0x0349d694(PTR_DAT_07f1a208);
    func_0x0349d694(PTR_DAT_07f1a210);
    func_0x0349d694(PTR_DAT_07f1a218);
    bRam000000000832360b = 1;
  }
  plVar15 = (long *)(param_5 + 0xd0);
  *plVar15 = 0;
  func_0x0349d638(plVar15,0);
  uVar6 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f1a0d0,0);
  puVar7 = (undefined8 *)(param_5 + 0xd8);
  *puVar7 = uVar6;
  func_0x0349d638();
  *(undefined8 *)(param_5 + 0xb0) = 0;
  func_0x0349d638((undefined8 *)(param_5 + 0xb0),0);
  lVar8 = *(long *)(param_5 + 200);
  *(undefined4 *)(param_5 + 0xb8) = 0;
  puVar5 = PTR_DAT_07f1a208;
  puVar4 = PTR_DAT_07f1a1a8;
  puVar3 = PTR_DAT_07f19d40;
  puVar1 = PTR_DAT_07e63c38;
  if (lVar8 != 0) {
    puVar14 = (undefined8 *)PTR_DAT_07e851c8;
    puVar18 = (undefined8 *)PTR_DAT_07e6b5f0;
    do {
      if ((*(int *)(lVar8 + 0x18) < 1) || (*plVar15 != 0)) {
        return;
      }
      lVar8 = func_0x04d02c1c(lVar8,0,*puVar18);
      if (*(long *)(param_5 + 200) == 0) break;
      func_0x04d047a0(*(long *)(param_5 + 200),0,*puVar14);
      lVar16 = *(long *)puVar1;
      lVar12 = *(long *)(lVar16 + 0x38);
      if (lVar12 == 0) {
        func_0x034d6de8(lVar16);
        lVar12 = *(long *)(lVar16 + 0x38);
      }
      lVar12 = *(long *)(lVar12 + 0x10);
      if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = func_0x034d6d8c();
      }
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar12 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
      if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = func_0x034d6d8c();
      }
      uVar6 = **(undefined8 **)(lVar12 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar6 = L_Tr(*(undefined8 *)PTR_DAT_07f19e80,*(undefined8 *)puVar5,uVar6,0);
      uVar9 = String+ProbabilisticMap_op_Equality(lVar8,*(undefined8 *)puVar4,0);
      if ((uVar9 & 1) == 0) {
        uVar9 = String+ProbabilisticMap_op_Equality(lVar8,*(undefined8 *)PTR_DAT_07f19d80,0);
        puVar2 = PTR_DAT_07f19bf0;
        if ((uVar9 & 1) == 0) {
LAB_077cb578:
          uVar9 = String+ProbabilisticMap_op_Equality(lVar8,*(undefined8 *)PTR_DAT_07e6bf20,0);
          if ((uVar9 & 1) != 0) {
            if (*(long *)(param_5 + 0x58) == 0) break;
            if (0 < *(int *)(*(long *)(param_5 + 0x58) + 0x20)) {
              lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1e0);
              TapeGame+<>c__DisplayClass116_0_<>c__DisplayClass116_0(lVar12,0);
              puVar2 = PTR_DAT_07f19e00;
              if ((*(long *)(param_5 + 0x20) == 0) ||
                 (lVar16 = *(long *)(*(long *)(param_5 + 0x20) + 0x30), lVar16 == 0)) break;
              if (*(int *)(lVar16 + 0x18) == 0) {
LAB_077cb774:
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              if (lVar12 == 0) break;
              uVar17 = *(undefined8 *)(param_5 + 0x68);
              *(undefined4 *)(lVar12 + 0x10) = *(undefined4 *)(lVar16 + 0x20);
              uVar10 = func_0x0349d930(*(undefined8 *)puVar2);
              func_0x04834748(uVar10,lVar12,*(undefined8 *)PTR_DAT_07f1a1d8,0);
              uVar10 = func_0x04499d98(uVar17,uVar10,*(undefined8 *)PTR_DAT_07f1a1c0);
              lVar12 = func_0x04490a5c(uVar10,*(undefined8 *)PTR_DAT_07f1a1b8);
              puVar14 = (undefined8 *)PTR_DAT_07e851c8;
              puVar18 = (undefined8 *)PTR_DAT_07e6b5f0;
              if (lVar12 == 0) break;
              if (*(long *)(lVar12 + 0x18) != 0) {
                *(long *)(param_5 + 0xd0) = lVar8;
                func_0x0349d638(plVar15,lVar8);
                *(long *)(param_5 + 0xd8) = lVar12;
                func_0x0349d638(puVar7,lVar12);
                lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
                TapeGame+Intro_Intro(lVar8,0);
                uVar19 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x58));
                if (lVar8 != 0) {
                  *(undefined8 *)(lVar8 + 0x20) = uVar6;
                  *(undefined4 *)(lVar8 + 0x10) = uVar19;
                  *(undefined4 *)(lVar8 + 0x14) = param_2;
                  *(undefined4 *)(lVar8 + 0x18) = param_3;
                  *(undefined4 *)(lVar8 + 0x1c) = param_4;
                  func_0x0349d638((undefined8 *)(lVar8 + 0x20),uVar6);
                  lVar16 = *(long *)puVar1;
                  lVar12 = *(long *)(lVar16 + 0x38);
                  if (lVar12 == 0) {
                    func_0x034d6de8(lVar16);
                    lVar12 = *(long *)(lVar16 + 0x38);
                  }
                  lVar12 = *(long *)(lVar12 + 0x10);
                  if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                    lVar12 = func_0x034d6d8c();
                  }
                  if (*(int *)(lVar12 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  lVar12 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
                  if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                    lVar12 = func_0x034d6d8c();
                  }
                  uVar6 = **(undefined8 **)(lVar12 + 0xb8);
                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)puVar3);
                  }
                  uVar10 = *(undefined8 *)PTR_DAT_07f1a1f8;
                  puVar13 = (undefined8 *)PTR_DAT_07f1a200;
                  goto LAB_077cb330;
                }
                break;
              }
            }
          }
        }
        else {
          if (*(long *)(param_5 + 0x50) == 0) break;
          if (*(int *)(*(long *)(param_5 + 0x50) + 0x20) < 1) goto LAB_077cb578;
          uVar10 = *(undefined8 *)(param_5 + 0x68);
          lVar12 = *(long *)PTR_DAT_07f19bf0;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x0349d814();
            lVar12 = *(long *)puVar2;
          }
          puVar14 = *(undefined8 **)(lVar12 + 0xb8);
          lVar16 = puVar14[10];
          if (lVar16 == 0) {
            if (*(int *)(lVar12 + 0xe4) == 0) {
              func_0x0349d814();
              puVar14 = *(undefined8 **)(*(long *)PTR_DAT_07f19bf0 + 0xb8);
            }
            uVar17 = *puVar14;
            lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e00);
            func_0x04834748(lVar16,uVar17,*(undefined8 *)PTR_DAT_07f1a1d0,0);
            plVar11 = (long *)(*(long *)(*(long *)PTR_DAT_07f19bf0 + 0xb8) + 0x50);
            *plVar11 = lVar16;
            func_0x0349d638(plVar11,lVar16);
            puVar18 = (undefined8 *)PTR_DAT_07e6b5f0;
          }
          lVar12 = func_0x044681a8(uVar10,lVar16,*(undefined8 *)PTR_DAT_07f19dd8);
          puVar14 = (undefined8 *)PTR_DAT_07e851c8;
          if (lVar12 != 0) {
            *plVar15 = lVar8;
            func_0x0349d638(plVar15,lVar8);
            lVar8 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f1a0d0,1);
            if (lVar8 != 0) {
              if (*(int *)(lVar8 + 0x18) == 0) goto LAB_077cb774;
              *(long *)(lVar8 + 0x20) = lVar12;
              func_0x0349d638((long *)(lVar8 + 0x20),lVar12);
              *(long *)(param_5 + 0xd8) = lVar8;
              func_0x0349d638(puVar7,lVar8);
              lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
              TapeGame+Intro_Intro(lVar8,0);
              uVar19 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x50));
              if (lVar8 != 0) {
                *(undefined8 *)(lVar8 + 0x20) = uVar6;
                *(undefined4 *)(lVar8 + 0x10) = uVar19;
                *(undefined4 *)(lVar8 + 0x14) = param_2;
                *(undefined4 *)(lVar8 + 0x18) = param_3;
                *(undefined4 *)(lVar8 + 0x1c) = param_4;
                func_0x0349d638((undefined8 *)(lVar8 + 0x20),uVar6);
                lVar16 = *(long *)puVar1;
                lVar12 = *(long *)(lVar16 + 0x38);
                if (lVar12 == 0) {
                  func_0x034d6de8(lVar16);
                  lVar12 = *(long *)(lVar16 + 0x38);
                }
                lVar12 = *(long *)(lVar12 + 0x10);
                if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = func_0x034d6d8c();
                }
                if (*(int *)(lVar12 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar12 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
                if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = func_0x034d6d8c();
                }
                uVar6 = **(undefined8 **)(lVar12 + 0xb8);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar3);
                }
                uVar10 = *(undefined8 *)PTR_DAT_07f1a210;
                puVar13 = (undefined8 *)PTR_DAT_07f1a1e8;
                goto LAB_077cb330;
              }
            }
            break;
          }
        }
      }
      else {
        *(long *)(param_5 + 0xd0) = lVar8;
        func_0x0349d638(plVar15,lVar8);
        lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
        TapeGame+Intro_Intro(lVar8,0);
        uVar19 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x48));
        if (lVar8 == 0) break;
        *(undefined8 *)(lVar8 + 0x20) = uVar6;
        *(undefined4 *)(lVar8 + 0x10) = uVar19;
        *(undefined4 *)(lVar8 + 0x14) = param_2;
        *(undefined4 *)(lVar8 + 0x18) = param_3;
        *(undefined4 *)(lVar8 + 0x1c) = param_4;
        func_0x0349d638((undefined8 *)(lVar8 + 0x20),uVar6);
        lVar16 = *(long *)puVar1;
        lVar12 = *(long *)(lVar16 + 0x38);
        if (lVar12 == 0) {
          func_0x034d6de8(lVar16);
          lVar12 = *(long *)(lVar16 + 0x38);
        }
        lVar12 = *(long *)(lVar12 + 0x10);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x034d6d8c();
        }
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar12 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x034d6d8c();
        }
        uVar6 = **(undefined8 **)(lVar12 + 0xb8);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar3);
        }
        uVar10 = *(undefined8 *)PTR_DAT_07f1a218;
        puVar13 = (undefined8 *)PTR_DAT_07f1a1f0;
LAB_077cb330:
        uVar6 = L_Tr(uVar10,*puVar13,uVar6,0);
        *(undefined8 *)(lVar8 + 0x28) = uVar6;
        func_0x0349d638();
        *(long *)(param_5 + 0xa0) = lVar8;
        func_0x0349d638(param_5 + 0xa0,lVar8);
        *(undefined4 *)(param_5 + 0xa8) = 0;
      }
      lVar8 = *(long *)(param_5 + 200);
    } while (lVar8 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Norm :: private static List<Sq> Norm(IEnumerable<Sq> cells) { }
/* WARNING: Possible PIC construction at 0x077c37d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x077c37dc) */
/* WARNING: Removing unreachable block (ram,0x077c37ec) */
/* WARNING: Removing unreachable block (ram,0x077c37f8) */
/* WARNING: Removing unreachable block (ram,0x077c380c) */
/* WARNING: Removing unreachable block (ram,0x077c3814) */
/* WARNING: Removing unreachable block (ram,0x077c3824) */
/* WARNING: Removing unreachable block (ram,0x077c3868) */
/* WARNING: Removing unreachable block (ram,0x077c3ab0) */
/* WARNING: Removing unreachable block (ram,0x077c387c) */
/* WARNING: Removing unreachable block (ram,0x077c3890) */
/* WARNING: Removing unreachable block (ram,0x077c3898) */
/* WARNING: Removing unreachable block (ram,0x077c38bc) */
/* WARNING: Removing unreachable block (ram,0x077c38c4) */
/* WARNING: Removing unreachable block (ram,0x077c38d0) */
/* WARNING: Removing unreachable block (ram,0x077c3914) */
/* WARNING: Removing unreachable block (ram,0x077c3968) */
/* WARNING: Removing unreachable block (ram,0x077c3974) */
/* WARNING: Removing unreachable block (ram,0x077c3988) */
/* WARNING: Removing unreachable block (ram,0x077c3990) */
/* WARNING: Removing unreachable block (ram,0x077c39a0) */
/* WARNING: Removing unreachable block (ram,0x077c39e4) */
/* WARNING: Removing unreachable block (ram,0x077c3a04) */
/* WARNING: Removing unreachable block (ram,0x077c3a10) */
/* WARNING: Removing unreachable block (ram,0x077c3a24) */
/* WARNING: Removing unreachable block (ram,0x077c3a2c) */
/* WARNING: Removing unreachable block (ram,0x077c3a3c) */
/* WARNING: Removing unreachable block (ram,0x077c3a80) */

undefined8 TapeGame+TrayDef_Norm(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar2 = PTR_DAT_07f19be8;
  puVar1 = PTR_DAT_07f19be0;
  if ((bRam00000000083235e0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19bf8);
    func_0x0349d694(PTR_DAT_07f19c00);
    func_0x0349d694(PTR_DAT_07f19c08);
    func_0x0349d694(PTR_DAT_07f19c10);
    func_0x0349d694(PTR_DAT_07f19be8);
    func_0x0349d694(PTR_DAT_07f19c18);
    func_0x0349d694(PTR_DAT_07f19c20);
    func_0x0349d694(PTR_DAT_07f19c28);
    func_0x0349d694(PTR_DAT_07f19c30);
    func_0x0349d694(PTR_DAT_07f19c38);
    func_0x0349d694(PTR_DAT_07f19c40);
    func_0x0349d694(PTR_DAT_07f19c48);
    func_0x0349d694(PTR_DAT_07f19be0);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam00000000083235e0 = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+<>c__DisplayClass2_0_<>c__DisplayClass2_0(uVar3,0);
  lVar4 = *(long *)puVar2;
  if (*(long *)(lVar4 + 0x38) == 0) {
    func_0x034d6de8(lVar4);
  }
  if (param_1 == 0) {
    uVar3 = func_0x0349d6a8(&DAT_080f4a20);
    uVar3 = Error_ArgumentNull(uVar3,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar3,lVar4);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar4 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar3 = func_0x0349d930();
  func_0x04eec0e8(uVar3,param_1,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x10));
  return uVar3;
}
//## TapeGame+TrayDef.NoteOf :: public static string NoteOf(int no) { }
undefined8 TapeGame+TrayDef_NoteOf(int param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam00000000083235e9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam00000000083235e9 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar2 = *(long *)(lVar2 + (long)(int)(param_1 - 1U) * 8 + 0x20);
    if (lVar2 != 0) {
      return *(undefined8 *)(lVar2 + 0x48);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.PlanRules :: public static HashSet<String> PlanRules(int tier, int board) { }
long TapeGame+TrayDef_PlanRules(uint param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  undefined1 auVar11 [12];
  long lStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  if ((bRam0000000008323609 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07f1a1b0);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323609 = 1;
  }
  puVar2 = PTR_DAT_07e6bf10;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (param_2 < 1) {
    if (3 < (int)param_1) {
      param_1 = 4;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar6 = TapeGame+TrayDef_BoardsOfTier(param_1 & ((int)param_1 >> 0x1f ^ 0xffffffffU));
    if (lVar6 != 0) {
      func_0x04cbfa90(&uStack_48,lVar6,*(undefined8 *)PTR_DAT_07e65138);
      puVar3 = PTR_DAT_07f1a1b0;
      puVar1 = PTR_DAT_07e65128;
      lStack_58 = 0;
      lVar6 = 0;
      puStack_50 = &uStack_48;
      while (uVar7 = func_0x06120ef4(&uStack_48,*(undefined8 *)puVar1), uVar4 = uStack_38,
            (uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar5 = TapeGame+TrayDef_RulesOf(uVar4 & 0xffffffff);
        if (lVar6 == 0) {
          lVar6 = lVar5;
        }
        else {
          func_0x048c6f64(lVar6,lVar5,*(undefined8 *)puVar3);
        }
      }
      iVar10 = 6;
      lVar5 = lStack_58;
      while( true ) {
        func_0x06120ef0(puStack_50,*(undefined8 *)PTR_DAT_07e65120);
        if (lVar5 == 0) {
          if (((iVar10 == 6) || (iVar10 == 0)) && (lVar6 == 0)) {
            lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
            func_0x048c5a58(lVar6,*(undefined8 *)PTR_DAT_07e67790);
          }
          return lVar6;
        }
        auVar11 = func_0x0349d938(lVar5);
        if (auVar11._8_4_ != 1) break;
        plVar8 = (long *)func_0x07a3c2e0(auVar11._0_8_);
        lVar5 = *plVar8;
        lStack_58 = lVar5;
        func_0x07a3c2f0();
        iVar10 = 0;
      }
      func_0x030448e8(&lStack_58);
      func_0x035bfffc(auVar11._0_8_);
                    /* WARNING: Subroutine does not return */
      FUN_03044590();
    }
  }
  else {
    lVar6 = *(long *)PTR_DAT_07e6bf10;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar2;
    }
    puVar1 = PTR_DAT_07e67790;
    puVar2 = PTR_DAT_07e67788;
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar6 != 0) {
      iVar10 = *(int *)(lVar6 + 0x18);
      if (iVar10 <= param_2) {
        param_2 = iVar10;
      }
      if ((bRam0000000008323608 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e67a08);
        func_0x0349d694(PTR_DAT_07e67790);
        func_0x0349d694(PTR_DAT_07e67788);
        func_0x0349d694(PTR_DAT_07e6bf10);
        func_0x0349d694(PTR_DAT_07e6bf20);
        func_0x0349d694(PTR_DAT_07f19d80);
        bRam0000000008323608 = 1;
      }
      lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x048c5a58(lVar6,*(undefined8 *)puVar1);
      puVar2 = PTR_DAT_07e6bf10;
      if (param_2 < 1) {
        return lVar6;
      }
      lVar5 = *(long *)PTR_DAT_07e6bf10;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
      }
      lVar9 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
      if (lVar9 != 0) {
        if (*(int *)(lVar9 + 0x18) < param_2) {
          return lVar6;
        }
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar9 == 0) goto LAB_077cad24;
        }
        if (*(uint *)(lVar9 + 0x18) <= param_2 - 1U) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar5 = *(long *)(lVar9 + (ulong)(param_2 - 1U) * 8 + 0x20);
        if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
          if (*(long *)(*(long *)(lVar5 + 0x28) + 0x18) != 0) {
            if (lVar6 == 0) goto LAB_077cad24;
            func_0x048c6c54(lVar6,*(undefined8 *)PTR_DAT_07f19d80,*(undefined8 *)PTR_DAT_07e67a08);
          }
          if (*(long *)(lVar5 + 0x30) != 0) {
            if (*(long *)(*(long *)(lVar5 + 0x30) + 0x18) == 0) {
              return lVar6;
            }
            if (lVar6 != 0) {
              func_0x048c6c54(lVar6,*(undefined8 *)PTR_DAT_07e6bf20,*(undefined8 *)PTR_DAT_07e67a08)
              ;
              return lVar6;
            }
          }
        }
      }
LAB_077cad24:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Progress :: public virtual float Progress() { }
float TapeGame+TrayDef_Progress(long param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0.0;
  }
  iVar1 = TapeGame+TrayDef_Covered();
  iVar2 = TapeGame+TrayDef_Total(param_1);
  return (float)iVar1 / (float)iVar2;
}
//## TapeGame+TrayDef.Quiet :: private static TapeGame Quiet(int no) { }
long TapeGame+TrayDef_Quiet(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam0000000008323612 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323612 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+TrayDef_TapeGame();
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  TapeGame+TrayDef_Setup(lVar2,param_1,0,0,0);
  return lVar2;
}
//## TapeGame+TrayDef.Rest :: private ValueTuple<Single, Single, Single> Rest(List<Sq> shape, Nullable<Cell> at, int slot) { }
undefined4
TapeGame+TrayDef_Rest(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
            undefined8 param_6,ulong param_7,undefined4 param_8,undefined4 param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int extraout_var;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulong uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  
  uStack_70 = param_7;
  uStack_68 = param_8;
  if ((bRam00000000083235f8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e68620);
    bRam00000000083235f8 = 1;
  }
  puVar2 = PTR_DAT_07f19e40;
  puVar1 = PTR_DAT_07e68620;
  if ((param_7 & 0xff) == 0) {
    fVar5 = (float)TapeGame+TrayDef_SlotBox(param_5,param_9);
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = TapeGame+TrayDef_Size(param_6);
    fVar5 = (fVar5 + param_3 * 0.5) - *(float *)(param_5 + 0x40) * (float)(int)uVar4 * 0.5;
    fVar7 = (param_2 + param_4 * 0.5) -
            *(float *)(param_5 + 0x40) * (float)(int)((ulong)uVar4 >> 0x20) * 0.5;
  }
  else {
    fVar5 = *(float *)(param_5 + 0x38);
    iVar3 = func_0x05096924(&uStack_70,*(undefined8 *)PTR_DAT_07f19e40);
    fVar6 = *(float *)(param_5 + 0x34);
    fVar7 = *(float *)(param_5 + 0x3c);
    func_0x05096924(&uStack_70,*(undefined8 *)puVar2);
    fVar5 = fVar5 + fVar6 * (float)iVar3;
    fVar7 = fVar7 + *(float *)(param_5 + 0x34) * (float)extraout_var;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  func_0x057facb4(fVar5,fVar7,&uStack_60,*(undefined8 *)puVar1);
  return (undefined4)uStack_60;
}
//## TapeGame+TrayDef.Rest :: private ValueTuple<Single, Single, Single> Rest(Piece q) { }
undefined4
TapeGame+TrayDef_Rest(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
            long param_6)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int extraout_var;
  ulong uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ulong uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar6 = *(undefined8 *)(param_6 + 0x18);
  uVar5 = *(ulong *)(param_6 + 0x28);
  uStack_68 = *(undefined4 *)(param_6 + 0x30);
  uVar1 = *(undefined4 *)(param_6 + 0x24);
  uStack_70 = uVar5;
  if ((bRam00000000083235f8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e68620);
    bRam00000000083235f8 = 1;
  }
  puVar3 = PTR_DAT_07f19e40;
  puVar2 = PTR_DAT_07e68620;
  if ((uVar5 & 0xff) == 0) {
    fVar7 = (float)TapeGame+TrayDef_SlotBox(param_5,uVar1);
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = TapeGame+TrayDef_Size(uVar6);
    fVar7 = (fVar7 + param_3 * 0.5) - *(float *)(param_5 + 0x40) * (float)(int)uVar6 * 0.5;
    fVar9 = (param_2 + param_4 * 0.5) -
            *(float *)(param_5 + 0x40) * (float)(int)((ulong)uVar6 >> 0x20) * 0.5;
  }
  else {
    fVar7 = *(float *)(param_5 + 0x38);
    iVar4 = func_0x05096924(&uStack_70,*(undefined8 *)PTR_DAT_07f19e40);
    fVar8 = *(float *)(param_5 + 0x34);
    fVar9 = *(float *)(param_5 + 0x3c);
    func_0x05096924(&uStack_70,*(undefined8 *)puVar3);
    fVar7 = fVar7 + fVar8 * (float)iVar4;
    fVar9 = fVar9 + *(float *)(param_5 + 0x34) * (float)extraout_var;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  func_0x057facb4(fVar7,fVar9,&uStack_60,*(undefined8 *)puVar2);
  return (undefined4)uStack_60;
}
//## TapeGame+TrayDef.RightAt :: private bool RightAt(SolDef x) { }
bool TapeGame+TrayDef_RightAt(long param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  
  if ((bRam000000000832361e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam000000000832361e = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_1 + 0x60) != 0)) {
    lVar5 = func_0x04d02c1c(*(long *)(param_1 + 0x60),*(undefined4 *)(param_2 + 0x10),
                            *(undefined8 *)PTR_DAT_07f19e28);
    uVar6 = TapeGame+TrayDef_TopLeft(param_1,*(undefined8 *)(param_2 + 0x18));
    puVar1 = PTR_DAT_07f19e40;
    if (lVar5 != 0) {
      pcVar11 = (char *)(lVar5 + 0x28);
      if (((*pcVar11 == '\0') ||
          (iVar3 = func_0x05096924(pcVar11,*(undefined8 *)PTR_DAT_07f19e40), iVar3 != (int)uVar6))
         || (uVar7 = func_0x05096924(pcVar11,*(undefined8 *)puVar1), (uVar7 ^ uVar6) >> 0x20 != 0))
      {
        return false;
      }
      uVar10 = *(undefined8 *)(lVar5 + 0x18);
      if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar5 = TapeGame+TrayDef_KeyOf(uVar10);
      TapeGame+TrayDef_SolShape(param_1,param_2);
      lVar8 = TapeGame+TrayDef_KeyOf();
      if (lVar5 == lVar8) {
        return true;
      }
      if (lVar5 == 0) {
        return false;
      }
      if (lVar8 == 0) {
        return false;
      }
      if (*(int *)(lVar5 + 0x10) != *(int *)(lVar8 + 0x10)) {
        return false;
      }
      lVar9 = (long)*(int *)(lVar5 + 0x10) << 1;
      lVar5 = lVar5 + 0x14;
      lVar8 = lVar8 + 0x14;
      if (lVar5 != lVar8) {
        lVar4 = IntPtr_op_Explicit(0,0,lVar9,0);
        uVar10 = IntPtr_op_Explicit(lVar9,0);
        uVar6 = IntPtr_op_Explicit(uVar10,0);
        if (7 < uVar6) {
          lVar9 = IntPtr_op_Subtraction(uVar10,8,0);
          while( true ) {
            uVar6 = IntPtr_op_Explicit(lVar9,0);
            uVar7 = IntPtr_op_Explicit(lVar4,0);
            if (uVar6 <= uVar7) {
              return *(long *)(lVar5 + lVar9) == *(long *)(lVar8 + lVar9);
            }
            uVar6 = UIntPtr_op_Inequality(*(undefined8 *)(lVar5 + lVar4),*(undefined8 *)(lVar8 + lVar4),0)
            ;
            if ((uVar6 & 1) != 0) break;
            lVar4 = IntPtr_op_Addition(lVar4,8,0);
          }
          return false;
        }
        uVar6 = IntPtr_op_Explicit(uVar10,0);
        uVar7 = IntPtr_op_Explicit(lVar4,0);
        if (uVar7 < uVar6) {
          do {
            bVar2 = *(char *)(lVar5 + lVar4) == *(char *)(lVar8 + lVar4);
            if (!bVar2) {
              return bVar2;
            }
            lVar4 = IntPtr_op_Addition(lVar4,1,0);
            uVar6 = IntPtr_op_Explicit(uVar10,0);
            uVar7 = IntPtr_op_Explicit(lVar4,0);
          } while (uVar7 < uVar6);
          return bVar2;
        }
      }
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.RngFor :: private static Func<Double> RngFor(Object[] parts) { }
undefined8 TapeGame+TrayDef_RngFor(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  
  puVar2 = PTR_DAT_07f19eb0;
  puVar1 = PTR_DAT_07e6a668;
  if ((bRam00000000083235f3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65ff0);
    func_0x0349d694(PTR_DAT_07f19eb8);
    func_0x0349d694(PTR_DAT_07f19eb0);
    func_0x0349d694(PTR_DAT_07e6a668);
    bRam00000000083235f3 = 1;
  }
  lVar4 = func_0x0349d930(*(undefined8 *)puVar2);
  TapeGame+<>c__DisplayClass88_0_<>c__DisplayClass88_0(lVar4,0);
  lVar5 = String+ProbabilisticMap_Join(*(undefined8 *)puVar1,param_1,0);
  if (lVar5 != 0) {
    uVar8 = 0x811c9dc5;
    if (0 < *(int *)(lVar5 + 0x10)) {
      iVar7 = 0;
      do {
        uVar3 = String+ProbabilisticMap_60(lVar5,iVar7,0);
        iVar7 = iVar7 + 1;
        uVar8 = (uVar8 ^ uVar3 & 0xffff) * 0x1000193;
      } while (iVar7 < *(int *)(lVar5 + 0x10));
    }
    puVar2 = PTR_DAT_07f19eb8;
    puVar1 = PTR_DAT_07e65ff0;
    if (lVar4 != 0) {
      if (uVar8 < 2) {
        uVar8 = 1;
      }
      *(uint *)(lVar4 + 0x10) = uVar8;
      uVar6 = func_0x0349d930(*(undefined8 *)puVar1);
      func_0x063b9390(uVar6,lVar4,*(undefined8 *)puVar2,0);
      return uVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Rot :: private static List<Sq> Rot(List<Sq> cells) { }
/* WARNING: Possible PIC construction at 0x077c37d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x077c37dc) */
/* WARNING: Removing unreachable block (ram,0x077c37ec) */
/* WARNING: Removing unreachable block (ram,0x077c37f8) */
/* WARNING: Removing unreachable block (ram,0x077c380c) */
/* WARNING: Removing unreachable block (ram,0x077c3814) */
/* WARNING: Removing unreachable block (ram,0x077c3824) */
/* WARNING: Removing unreachable block (ram,0x077c3868) */
/* WARNING: Removing unreachable block (ram,0x077c3ab0) */
/* WARNING: Removing unreachable block (ram,0x077c387c) */
/* WARNING: Removing unreachable block (ram,0x077c3890) */
/* WARNING: Removing unreachable block (ram,0x077c3898) */
/* WARNING: Removing unreachable block (ram,0x077c38bc) */
/* WARNING: Removing unreachable block (ram,0x077c38c4) */
/* WARNING: Removing unreachable block (ram,0x077c38d0) */
/* WARNING: Removing unreachable block (ram,0x077c3914) */
/* WARNING: Removing unreachable block (ram,0x077c3968) */
/* WARNING: Removing unreachable block (ram,0x077c3974) */
/* WARNING: Removing unreachable block (ram,0x077c3988) */
/* WARNING: Removing unreachable block (ram,0x077c3990) */
/* WARNING: Removing unreachable block (ram,0x077c39a0) */
/* WARNING: Removing unreachable block (ram,0x077c39e4) */
/* WARNING: Removing unreachable block (ram,0x077c3a04) */
/* WARNING: Removing unreachable block (ram,0x077c3a10) */
/* WARNING: Removing unreachable block (ram,0x077c3a24) */
/* WARNING: Removing unreachable block (ram,0x077c3a2c) */
/* WARNING: Removing unreachable block (ram,0x077c3a3c) */
/* WARNING: Removing unreachable block (ram,0x077c3a80) */

undefined8 TapeGame+TrayDef_Rot(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_07f19bf0;
  if ((bRam00000000083235e2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19c08);
    func_0x0349d694(PTR_DAT_07f19c20);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f19c68);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam00000000083235e2 = 1;
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_07f19c08;
  puVar1 = PTR_DAT_07e6bf10;
  puVar6 = *(undefined8 **)(lVar4 + 0xb8);
  lVar7 = puVar6[6];
  if (lVar7 == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar6 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar8 = *puVar6;
    lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19c20);
    func_0x04846aa8(lVar7,uVar8,*(undefined8 *)PTR_DAT_07f19c68,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
    *plVar5 = lVar7;
    func_0x0349d638(plVar5,lVar7);
  }
  lVar4 = func_0x044858e8(param_1,lVar7,*(undefined8 *)puVar3);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19be8;
  puVar2 = PTR_DAT_07f19be0;
  if ((bRam00000000083235e0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19bf8);
    func_0x0349d694(PTR_DAT_07f19c00);
    func_0x0349d694(PTR_DAT_07f19c08);
    func_0x0349d694(PTR_DAT_07f19c10);
    func_0x0349d694(PTR_DAT_07f19be8);
    func_0x0349d694(PTR_DAT_07f19c18);
    func_0x0349d694(PTR_DAT_07f19c20);
    func_0x0349d694(PTR_DAT_07f19c28);
    func_0x0349d694(PTR_DAT_07f19c30);
    func_0x0349d694(PTR_DAT_07f19c38);
    func_0x0349d694(PTR_DAT_07f19c40);
    func_0x0349d694(PTR_DAT_07f19c48);
    func_0x0349d694(PTR_DAT_07f19be0);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam00000000083235e0 = 1;
  }
  uVar8 = func_0x0349d930(*(undefined8 *)puVar2);
  TapeGame+<>c__DisplayClass2_0_<>c__DisplayClass2_0(uVar8,0);
  lVar7 = *(long *)puVar1;
  if (*(long *)(lVar7 + 0x38) == 0) {
    func_0x034d6de8(lVar7);
  }
  if (lVar4 == 0) {
    uVar8 = func_0x0349d6a8(&DAT_080f4a20);
    uVar8 = Error_ArgumentNull(uVar8,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar8,lVar7);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar7 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar8 = func_0x0349d930();
  func_0x04eec0e8(uVar8,lVar4,*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x10));
  return uVar8;
}
//## TapeGame+TrayDef.RotCells :: public static List<Cell> RotCells(List<Cell> s) { }
/* WARNING: Possible PIC construction at 0x077d854c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x077d8550) */
/* WARNING: Removing unreachable block (ram,0x077d8560) */
/* WARNING: Removing unreachable block (ram,0x077d856c) */
/* WARNING: Removing unreachable block (ram,0x077d8580) */
/* WARNING: Removing unreachable block (ram,0x077d8588) */
/* WARNING: Removing unreachable block (ram,0x077d8598) */
/* WARNING: Removing unreachable block (ram,0x077d85dc) */
/* WARNING: Removing unreachable block (ram,0x077d86dc) */
/* WARNING: Removing unreachable block (ram,0x077d85f0) */
/* WARNING: Removing unreachable block (ram,0x077d8604) */
/* WARNING: Removing unreachable block (ram,0x077d860c) */
/* WARNING: Removing unreachable block (ram,0x077d8620) */
/* WARNING: Removing unreachable block (ram,0x077d8628) */
/* WARNING: Removing unreachable block (ram,0x077d8634) */
/* WARNING: Removing unreachable block (ram,0x077d8678) */

undefined8 TapeGame+TrayDef_RotCells(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_07f1a7c0;
  puVar1 = PTR_DAT_07f19bf0;
  if ((bRam0000000008323633 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a7c8);
    func_0x0349d694(PTR_DAT_07f1a7d0);
    func_0x0349d694(PTR_DAT_07f1a480);
    func_0x0349d694(PTR_DAT_07f1a110);
    func_0x0349d694(PTR_DAT_07f1a7d8);
    func_0x0349d694(PTR_DAT_07f1a7e0);
    func_0x0349d694(PTR_DAT_07f1a7e8);
    func_0x0349d694(PTR_DAT_07f1a7f0);
    func_0x0349d694(PTR_DAT_07f1a7f8);
    func_0x0349d694(PTR_DAT_07f1a7c0);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam0000000008323633 = 1;
  }
  uVar5 = func_0x0349d930(*(undefined8 *)puVar2);
  TapeGame+<>c__DisplayClass164_0_<>c__DisplayClass164_0(uVar5,0);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  puVar4 = PTR_DAT_07f1a7d8;
  puVar3 = PTR_DAT_07f1a7d0;
  puVar2 = PTR_DAT_07f1a480;
  puVar8 = *(undefined8 **)(lVar6 + 0xb8);
  lVar9 = puVar8[0x1d];
  if (lVar9 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar5 = *puVar8;
    lVar9 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x0482abcc(lVar9,uVar5,*(undefined8 *)PTR_DAT_07f1a7e0,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xe8);
    *plVar7 = lVar9;
    func_0x0349d638(plVar7,lVar9);
  }
  lVar6 = func_0x04476c6c(param_1,lVar9,*(undefined8 *)puVar3);
  lVar9 = *(long *)puVar2;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x034d6de8(lVar9);
  }
  if (lVar6 == 0) {
    uVar5 = func_0x0349d6a8(&DAT_080f4a20);
    uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar5,lVar9);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar9 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar5 = func_0x0349d930();
  func_0x04c7a2c8(uVar5,lVar6,*(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x10));
  return uVar5;
}
//## TapeGame+TrayDef.RotN :: public static List<Cell> RotN(List<Cell> s, int k) { }
undefined8 TapeGame+TrayDef_RotN(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  
  if ((bRam0000000008323634 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323634 = 1;
  }
  puVar3 = PTR_DAT_07e6bf10;
  uVar1 = param_2 & 3;
  if (-1 < (int)-param_2) {
    uVar1 = -(-param_2 & 3);
  }
  uVar2 = uVar1 + 4;
  if (uVar1 < 0xfffffffc) {
    uVar2 = uVar1;
  }
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    param_1 = TapeGame+TrayDef_RotCells(param_1);
  }
  return param_1;
}
//## TapeGame+TrayDef.RR :: private static void RR(VCanvas ctx, float x, float y, float w, float h, float r, bool fresh = true) { }
void TapeGame+TrayDef_RR(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 ,uint param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar2 = param_3 * 0.5;
  if (param_4 * 0.5 <= param_3 * 0.5) {
    fVar2 = param_4 * 0.5;
  }
  if (fVar2 <= param_5) {
    param_5 = fVar2;
  }
  fVar2 = 0.0;
  if (0.0 <= param_5) {
    fVar2 = param_5;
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
  VCanvas+Sub_MoveTo(param_1 + fVar2,param_2,param_6);
  fVar3 = param_1 + param_3;
  fVar4 = param_2 + param_4;
  VCanvas+Sub_ArcTo(fVar3,param_2,fVar3,fVar4,fVar2,param_6);
  VCanvas+Sub_ArcTo(fVar3,fVar4,param_1,fVar4,fVar2,param_6);
  VCanvas+Sub_ArcTo(param_1,fVar4,param_1,param_2,fVar2,param_6);
  VCanvas+Sub_ArcTo(param_1,param_2,fVar3,param_2,fVar2,param_6);
  VCanvas+Sub_ClosePath(param_6);
  if (iVar1 == 0) {
    *(undefined4 *)(param_6 + 0x15c) = 2;
    fVar3 = ABS(param_3) * 0.5;
    fVar4 = ABS(param_4) * 0.5;
    *(float *)(param_6 + 0x168) = fVar3;
    *(float *)(param_6 + 0x16c) = fVar4;
    if (fVar4 <= fVar3) {
      fVar3 = fVar4;
    }
    *(float *)(param_6 + 0x160) = param_3 * 0.5 + param_1;
    *(float *)(param_6 + 0x164) = param_4 * 0.5 + param_2;
    if (fVar3 <= fVar2) {
      fVar2 = fVar3;
    }
    *(float *)(param_6 + 0x170) = fVar2;
  }
  return;
}
//## TapeGame+TrayDef.RulesOf :: public static HashSet<String> RulesOf(int no) { }
long TapeGame+TrayDef_RulesOf(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if ((bRam0000000008323608 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e6bf20);
    func_0x0349d694(PTR_DAT_07f19d80);
    bRam0000000008323608 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048c5a58(lVar3,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_07e6bf10;
  if (param_1 < 1) {
    return lVar3;
  }
  lVar4 = *(long *)PTR_DAT_07e6bf10;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) < param_1) {
      return lVar3;
    }
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      if (lVar5 == 0) goto LAB_077cad24;
    }
    if (*(uint *)(lVar5 + 0x18) <= param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar4 = *(long *)(lVar5 + (ulong)(param_1 - 1U) * 8 + 0x20);
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x28) != 0)) {
      if (*(long *)(*(long *)(lVar4 + 0x28) + 0x18) != 0) {
        if (lVar3 == 0) goto LAB_077cad24;
        func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07f19d80,*(undefined8 *)PTR_DAT_07e67a08);
      }
      if (*(long *)(lVar4 + 0x30) != 0) {
        if (*(long *)(*(long *)(lVar4 + 0x30) + 0x18) == 0) {
          return lVar3;
        }
        if (lVar3 != 0) {
          func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07e6bf20,*(undefined8 *)PTR_DAT_07e67a08);
          return lVar3;
        }
      }
    }
  }
LAB_077cad24:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.S :: private static SolDef S(int i, Int32[] cells, Int32[] holes) { }
long TapeGame+TrayDef_S(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f19c90;
  if ((bRam00000000083235e5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19c90);
    bRam00000000083235e5 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+SolDef_SolDef(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar2 + 0x10) = param_1;
  *(undefined8 *)(lVar2 + 0x18) = param_2;
  func_0x0349d638((undefined8 *)(lVar2 + 0x18),param_2);
  *(undefined8 *)(lVar2 + 0x20) = param_3;
  func_0x0349d638((undefined8 *)(lVar2 + 0x20),param_3);
  return lVar2;
}
//## TapeGame+TrayDef.Setup :: private void Setup(int no, BoardDef custom = null, int customNo = 0, bool quiet = false) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_Setup(long param_1,int param_2,long param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  long *plVar18;
  uint uVar19;
  long lVar20;
  undefined8 *puVar21;
  int iVar22;
  undefined8 uVar23;
  uint uVar24;
  int iVar25;
  undefined4 uVar26;
  double dVar27;
  double dVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  
  puVar4 = PTR_DAT_07f1a0b0;
  if ((bRam0000000008323613 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e69650);
    func_0x0349d694(PTR_DAT_07f1a0b8);
    func_0x0349d694(PTR_DAT_07f1a0c0);
    func_0x0349d694(PTR_DAT_07f19ee8);
    func_0x0349d694(PTR_DAT_07f19ef0);
    func_0x0349d694(PTR_DAT_07f19ef8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f1a0c8);
    func_0x0349d694(PTR_DAT_07e69260);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e6c000);
    func_0x0349d694(PTR_DAT_07f19f08);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f1a0d0);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a0d8);
    func_0x0349d694(PTR_DAT_07f1a0e0);
    func_0x0349d694(PTR_DAT_07f1a0b0);
    func_0x0349d694(PTR_DAT_07e72390);
    func_0x0349d694(PTR_DAT_07e699b0);
    func_0x0349d694(PTR_DAT_07f1a0e8);
    bRam0000000008323613 = 1;
  }
  puVar6 = PTR_DAT_07e6bf10;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  lStack_90 = 0;
  lVar8 = func_0x0349d930(*(undefined8 *)puVar4);
  TapeGame+<>c__DisplayClass125_0_<>c__DisplayClass125_0(lVar8,0);
  lVar9 = param_3;
  if (param_3 == 0) {
    lVar9 = *(long *)puVar6;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar6;
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
    if (lVar9 == 0) goto LAB_077c9948;
    if (*(uint *)(lVar9 + 0x18) <= param_2 - 1U) goto LAB_077c9f58;
    lVar9 = *(long *)(lVar9 + (long)(int)(param_2 - 1U) * 8 + 0x20);
  }
  if (lVar8 == 0) goto LAB_077c9948;
  plVar18 = (long *)(lVar8 + 0x10);
  *plVar18 = lVar9;
  func_0x0349d638(plVar18);
  *(long *)(param_1 + 0x20) = *plVar18;
  func_0x0349d638((long *)(param_1 + 0x20));
  *(int *)(param_1 + 0x28) = param_2;
  lVar9 = *plVar18;
  if (lVar9 == 0) goto LAB_077c9948;
  uVar26 = *(undefined4 *)(lVar9 + 0x18);
  lVar10 = *(long *)puVar6;
  *(undefined4 *)(param_1 + 0x2c) = uVar26;
  uVar1 = *(undefined4 *)(lVar9 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  puVar4 = PTR_DAT_07e7b8e0;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar6;
  }
  lVar9 = *(long *)(lVar10 + 0xb8);
  uVar29 = *(undefined4 *)(lVar9 + 0x18);
  uVar30 = *(undefined4 *)(lVar9 + 0x1c);
  uVar31 = *(undefined4 *)(lVar9 + 0x20);
  uVar32 = *(undefined4 *)(lVar9 + 0x24);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Board+Grid_Below(uVar29,uVar30,uVar31,uVar32,0);
  uVar26 = Board+Grid_FitGrid(uVar26,uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar26;
  *(undefined4 *)(param_1 + 0x38) = uVar30;
  *(undefined4 *)(param_1 + 0x3c) = uVar31;
  puVar5 = PTR_DAT_07e69260;
  puVar4 = PTR_DAT_07e685b8;
  if (*plVar18 == 0) goto LAB_077c9948;
  uVar23 = *(undefined8 *)(*plVar18 + 0x20);
  uVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
  func_0x048b68a8(uVar11,uVar23,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x48) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0x48),uVar11);
  if (*plVar18 == 0) goto LAB_077c9948;
  uVar23 = *(undefined8 *)(*plVar18 + 0x28);
  uVar11 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x048b68a8(uVar11,uVar23,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x50) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0x50),uVar11);
  if (*plVar18 == 0) goto LAB_077c9948;
  uVar23 = *(undefined8 *)(*plVar18 + 0x30);
  uVar11 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x048b68a8(uVar11,uVar23,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x58) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0x58),uVar11);
  if (*plVar18 == 0) goto LAB_077c9948;
  plVar12 = (long *)(param_1 + 0x68);
  *plVar12 = *(long *)(*plVar18 + 0x40);
  func_0x0349d638();
  puVar4 = PTR_DAT_07e63b48;
  if ((*plVar18 == 0) || (lVar9 = *(long *)(*plVar18 + 0x38), lVar9 == 0)) goto LAB_077c9948;
  *(int *)(param_1 + 0x70) = (int)*(undefined8 *)(lVar9 + 0x18);
  if (param_3 == 0) {
    uVar11 = Enumerable+WhereSelectListIterator_Range(0,param_2 + -1,0);
    uVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
    func_0x0482db24(uVar23,lVar8,*(undefined8 *)PTR_DAT_07f1a0d8,0);
    param_4 = func_0x0445d7d4(uVar11,uVar23,*(undefined8 *)PTR_DAT_07e69650);
  }
  plVar13 = (long *)func_0x0349d784(*(undefined8 *)puVar4,3);
  puVar4 = PTR_DAT_07f1a0e8;
  if (plVar13 == (long *)0x0) goto LAB_077c9948;
  if ((*(long *)PTR_DAT_07f1a0e8 != 0) &&
     (lVar9 = func_0x0349d818(*(long *)PTR_DAT_07f1a0e8,*(undefined8 *)(*plVar13 + 0x40)),
     lVar9 == 0)) {
LAB_077c9f68:
    uVar11 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar11,0);
  }
  if ((int)plVar13[3] == 0) goto LAB_077c9f58;
  plVar13[4] = *(long *)puVar4;
  func_0x0349d638();
  puVar4 = PTR_DAT_07e63a58;
  if (param_3 == 0) {
    if (*plVar18 == 0) goto LAB_077c9948;
    uVar26 = *(undefined4 *)(*plVar18 + 0x10);
  }
  else {
    uVar26 = 9;
  }
  uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar26);
  lVar9 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_b8);
  if ((lVar9 != 0) &&
     (lVar10 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar13 + 0x40)), lVar10 == 0))
  goto LAB_077c9f68;
  if ((*(uint *)(plVar13 + 3) & 0xfffffffe) == 0) goto LAB_077c9f58;
  plVar13[5] = lVar9;
  func_0x0349d638(plVar13 + 5,lVar9);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,param_4);
  lVar9 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x48),&uStack_c0);
  if ((lVar9 != 0) &&
     (lVar10 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar13 + 0x40)), lVar10 == 0))
  goto LAB_077c9f68;
  if (*(uint *)(plVar13 + 3) < 3) goto LAB_077c9f58;
  plVar13[6] = lVar9;
  func_0x0349d638(plVar13 + 6,lVar9);
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar9 = TapeGame+TrayDef_RngFor(plVar13);
  if (*plVar18 == 0) goto LAB_077c9948;
  uVar11 = TapeGame+TrayDef_KindsFor(*(undefined8 *)(*plVar18 + 0x38));
  *(undefined8 *)(lVar8 + 0x18) = uVar11;
  func_0x0349d638((undefined8 *)(lVar8 + 0x18),uVar11);
  puVar7 = PTR_DAT_07f1a0e0;
  puVar5 = PTR_DAT_07f1a0b8;
  puVar4 = PTR_DAT_07f19e28;
  if (*(long *)(lVar8 + 0x10) == 0) goto LAB_077c9948;
  uVar23 = *(undefined8 *)(*(long *)(lVar8 + 0x10) + 0x38);
  uVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a0c8);
  func_0x0484bea8(uVar11,lVar8,*(undefined8 *)puVar7,0);
  uVar11 = func_0x0447e2d0(uVar23,uVar11,*(undefined8 *)puVar5);
  lVar8 = func_0x04494e5c(uVar11,*(undefined8 *)PTR_DAT_07f1a0c0);
  plVar13 = (long *)(param_1 + 0x60);
  *plVar13 = lVar8;
  func_0x0349d638(plVar13,lVar8);
  TapeGame+TrayDef_LayoutTray(param_1);
  lVar8 = *plVar13;
  if (param_3 != 0) {
    if (lVar8 != 0) {
      uVar19 = 0;
      while( true ) {
        if (*(int *)(lVar8 + 0x18) <= (int)uVar19) goto LAB_077c9b64;
        lVar8 = *plVar18;
        if (lVar8 == 0) break;
        uVar24 = 0xffffffff;
        while( true ) {
          lVar8 = *(long *)(lVar8 + 0x38);
          if (lVar8 == 0) goto LAB_077c9948;
          if (*(uint *)(lVar8 + 0x18) <= uVar19) goto LAB_077c9f58;
          lVar8 = *(long *)(lVar8 + (ulong)uVar19 * 8 + 0x20);
          if (lVar8 == 0) goto LAB_077c9948;
          uVar2 = *(uint *)(lVar8 + 0x28);
          uVar24 = uVar24 + 1;
          if ((uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) <= uVar24) break;
          if (*plVar13 == 0) goto LAB_077c9948;
          lVar8 = func_0x04d02c1c(*plVar13,uVar19,*(undefined8 *)puVar4);
          if ((*plVar13 == 0) ||
             (lVar10 = func_0x04d02c1c(*plVar13,uVar19,*(undefined8 *)puVar4), lVar10 == 0))
          goto LAB_077c9948;
          uVar11 = *(undefined8 *)(lVar10 + 0x18);
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar11 = TapeGame+TrayDef_Rot(uVar11);
          if (lVar8 == 0) goto LAB_077c9948;
          *(undefined8 *)(lVar8 + 0x18) = uVar11;
          func_0x0349d638((undefined8 *)(lVar8 + 0x18),uVar11);
          lVar8 = *plVar18;
          if (lVar8 == 0) goto LAB_077c9948;
        }
        lVar8 = *plVar13;
        uVar19 = uVar19 + 1;
        if (lVar8 == 0) break;
      }
    }
    goto LAB_077c9948;
  }
  if (lVar8 == 0) goto LAB_077c9948;
  func_0x04d03ae0(&uStack_b8,lVar8,*(undefined8 *)PTR_DAT_07f19f08);
  lStack_90 = lStack_a8;
  puStack_98 = puStack_b0;
  uStack_a0 = uStack_b8;
  uStack_b8 = 0;
  puStack_b0 = &uStack_a0;
  while (uVar16 = func_0x0612bba4(&uStack_a0,*(undefined8 *)PTR_DAT_07f19ef0), lVar8 = lStack_90,
        (uVar16 & 1) != 0) {
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    dVar27 = (double)(**(code **)(lVar9 + 0x18))
                               (*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x28));
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar22 = (int)(dVar27 * 4.0);
    if ((double)(long)(dVar27 * 4.0) != INFINITY && 0 < iVar22) {
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar25 = 0;
      do {
        uVar11 = *(undefined8 *)(lVar8 + 0x18);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar11 = TapeGame+TrayDef_Rot(uVar11);
        *(undefined8 *)(lVar8 + 0x18) = uVar11;
        func_0x0349d638(lVar8 + 0x18);
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar22);
    }
  }
  func_0x0612bba0(&uStack_a0,*(undefined8 *)PTR_DAT_07f19ee8);
  lVar8 = *plVar18;
  if (lVar8 == 0) goto LAB_077c9948;
  if (*(char *)(lVar8 + 0x61) == '\0') {
    if ((*(int *)(lVar8 + 0x10) == 0) && (*(char *)(lVar8 + 0x60) != '\0')) {
      lVar8 = *plVar12;
      if (lVar8 == 0) goto LAB_077c9948;
      if (*(int *)(lVar8 + 0x18) == 0) goto LAB_077c9f58;
      lVar8 = *(long *)(lVar8 + 0x20);
      if (((lVar8 == 0) || (*plVar13 == 0)) ||
         (lVar10 = func_0x04d02c1c(*plVar13,*(undefined4 *)(lVar8 + 0x10),*(undefined8 *)puVar4),
         lVar10 == 0)) goto LAB_077c9948;
      puVar21 = (undefined8 *)(lVar10 + 0x18);
      uVar11 = TapeGame+TrayDef_TurnedTo(param_1,*puVar21,lVar8);
      *puVar21 = uVar11;
      func_0x0349d638(puVar21,uVar11);
      uVar11 = *puVar21;
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      TapeGame+TrayDef_Rot(uVar11);
      uVar11 = TapeGame+TrayDef_Rot();
      uVar23 = TapeGame+TrayDef_KeyOf();
      uVar17 = TapeGame+TrayDef_KeyOf(*puVar21);
      uVar16 = String+ProbabilisticMap_op_Inequality(uVar23,uVar17,0);
      if ((uVar16 & 1) != 0) {
        *puVar21 = uVar11;
        goto LAB_077c9b54;
      }
      uVar11 = *puVar21;
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      TapeGame+TrayDef_Rot(uVar11);
      uVar11 = TapeGame+TrayDef_KeyOf();
      uVar23 = TapeGame+TrayDef_KeyOf(*puVar21);
      uVar16 = String+ProbabilisticMap_op_Inequality(uVar11,uVar23,0);
      if ((uVar16 & 1) != 0) {
        lVar8 = *(long *)puVar6;
        uVar11 = *puVar21;
        goto LAB_077c9b2c;
      }
    }
  }
  else {
    lVar8 = *plVar12;
    if (lVar8 == 0) goto LAB_077c9948;
    uVar19 = *(uint *)(lVar8 + 0x18);
    if (0 < (int)uVar19) {
      lVar10 = 0;
      do {
        if (uVar19 <= (uint)lVar10) goto LAB_077c9f58;
        lVar20 = *(long *)(lVar8 + 0x20 + lVar10 * 8);
        if ((lVar20 == 0) || (*plVar13 == 0)) goto LAB_077c9948;
        lVar14 = func_0x04d02c1c(*plVar13,*(undefined4 *)(lVar20 + 0x10),*(undefined8 *)puVar4);
        if ((*plVar13 == 0) ||
           ((lVar15 = func_0x04d02c1c(*plVar13,*(undefined4 *)(lVar20 + 0x10),*(undefined8 *)puVar4)
            , lVar15 == 0 ||
            (uVar11 = TapeGame+TrayDef_TurnedTo(param_1,*(undefined8 *)(lVar15 + 0x18),lVar20), lVar14 == 0))))
        goto LAB_077c9948;
        *(undefined8 *)(lVar14 + 0x18) = uVar11;
        func_0x0349d638((undefined8 *)(lVar14 + 0x18),uVar11);
        uVar19 = *(uint *)(lVar8 + 0x18);
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < (int)uVar19);
    }
    lVar8 = *plVar12;
    if (lVar8 == 0) goto LAB_077c9948;
    if (*(int *)(lVar8 + 0x18) == 0) goto LAB_077c9f58;
    if (((*(long *)(lVar8 + 0x20) == 0) || (*plVar13 == 0)) ||
       (lVar10 = func_0x04d02c1c(*plVar13,*(undefined4 *)(*(long *)(lVar8 + 0x20) + 0x10),
                                 *(undefined8 *)puVar4), lVar10 == 0)) goto LAB_077c9948;
    lVar8 = *(long *)puVar6;
    puVar21 = (undefined8 *)(lVar10 + 0x18);
    uVar11 = *puVar21;
LAB_077c9b2c:
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    TapeGame+TrayDef_Rot(uVar11);
    TapeGame+TrayDef_Rot();
    uVar11 = TapeGame+TrayDef_Rot();
    *puVar21 = uVar11;
LAB_077c9b54:
    func_0x0349d638(puVar21,uVar11);
  }
LAB_077c9b64:
  puVar5 = PTR_DAT_07f1a0d0;
  puVar6 = PTR_DAT_07e72390;
  puVar4 = PTR_DAT_07e699b0;
  if (*plVar13 != 0) {
    func_0x04d03ae0(&uStack_b8,*plVar13,*(undefined8 *)PTR_DAT_07f19f08);
    puVar7 = PTR_DAT_07f19ef0;
    lStack_90 = lStack_a8;
    puStack_98 = puStack_b0;
    uStack_a0 = uStack_b8;
    uStack_b8 = 0;
    puStack_b0 = &uStack_a0;
    while (uVar16 = func_0x0612bba4(&uStack_a0,*(undefined8 *)puVar7), lVar8 = lStack_90,
          (uVar16 & 1) != 0) {
      TapeGame+TrayDef_Rest(param_1,lStack_90);
      uStack_c0 = 0;
      uVar26 = uVar31;
      Pt_Pt(&uStack_c0,0);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined4 *)(lVar8 + 0x48) = uVar31;
      *(undefined8 *)(lVar8 + 0x40) = uStack_c0;
      uVar31 = uVar26;
    }
    func_0x0612bba0(&uStack_a0,*(undefined8 *)PTR_DAT_07f19ee8);
    if ((*plVar18 != 0) && (lVar9 != 0)) {
      lVar8 = *(long *)(*plVar18 + 0x20);
      dVar27 = (double)(**(code **)(lVar9 + 0x18))
                                 (*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x28));
      if (lVar8 != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        dVar27 = dVar27 * (double)(int)*(uint *)(lVar8 + 0x18);
        uVar19 = 0x80000000;
        if ((double)(long)dVar27 != INFINITY) {
          uVar19 = (int)dVar27;
        }
        if (uVar19 < *(uint *)(lVar8 + 0x18)) {
          uVar26 = *(undefined4 *)(lVar8 + (long)(int)uVar19 * 4 + 0x20);
          dVar27 = (double)(**(code **)(lVar9 + 0x18))
                                     (*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x28));
          dVar27 = dVar27 * (double)(int)*(uint *)(lVar8 + 0x18);
          uVar19 = 0x80000000;
          if ((double)(long)dVar27 != INFINITY) {
            uVar19 = (int)dVar27;
          }
          if (uVar19 < *(uint *)(lVar8 + 0x18)) {
            uVar1 = *(undefined4 *)(lVar8 + (long)(int)uVar19 * 4 + 0x20);
            dVar27 = (double)(**(code **)(lVar9 + 0x18))
                                       (*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x28))
            ;
            dVar28 = (double)(**(code **)(lVar9 + 0x18))
                                       (*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x28))
            ;
            lVar9 = func_0x0349d784(*(undefined8 *)puVar6,2);
            uStack_b8 = 0;
            func_0x05765e60((float)dVar27,&uStack_b8,uVar26,*(undefined8 *)puVar4);
            fVar3 = _UNK_0159d900;
            if (lVar9 == 0) goto LAB_077c9948;
            if (*(int *)(lVar9 + 0x18) != 0) {
              *(undefined8 *)(lVar9 + 0x20) = uStack_b8;
              uStack_c0 = 0;
              func_0x05765e60((float)dVar28 + fVar3,&uStack_c0,uVar1,*(undefined8 *)puVar4);
              if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) != 0) {
                *(undefined8 *)(lVar9 + 0x28) = uStack_c0;
                *(long *)(param_1 + 0x90) = lVar9;
                func_0x0349d638((long *)(param_1 + 0x90),lVar9);
                *(undefined4 *)(param_1 + 0x8c) = 0;
                *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x98) = 0;
                *(undefined1 *)(param_1 + 0x88) = 0;
                *(undefined1 *)(param_1 + 0x10) = 0;
                *(undefined1 *)(param_1 + 0xac) = 0;
                *(undefined8 *)(param_1 + 0xa0) = 0;
                *(undefined4 *)(param_1 + 0xbc) = 0;
                *(undefined4 *)(param_1 + 0xbf) = 0;
                func_0x0349d638((undefined8 *)(param_1 + 0xa0),0);
                *(undefined8 *)(param_1 + 0xb0) = 0;
                *(undefined4 *)(param_1 + 0xa8) = 0;
                func_0x0349d638((undefined8 *)(param_1 + 0xb0),0);
                lVar9 = *(long *)(param_1 + 200);
                *(undefined4 *)(param_1 + 0xb8) = 0;
                if (lVar9 != 0) {
                  iVar22 = *(int *)(lVar9 + 0x18);
                  *(undefined4 *)(lVar9 + 0x18) = 0;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (0 < iVar22) {
                    Array+SorterObjectArray_Clear(*(undefined8 *)(lVar9 + 0x10),0,iVar22,0);
                  }
                  *(undefined8 *)(param_1 + 0xd0) = 0;
                  func_0x0349d638((undefined8 *)(param_1 + 0xd0),0);
                  uVar11 = func_0x0349d784(*(undefined8 *)puVar5,0);
                  *(undefined8 *)(param_1 + 0xd8) = uVar11;
                  func_0x0349d638((undefined8 *)(param_1 + 0xd8),uVar11);
                  return;
                }
                goto LAB_077c9948;
              }
            }
          }
        }
LAB_077c9f58:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_077c9948:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.ShapeOf :: private static List<Sq> ShapeOf(TrayDef p) { }
void TapeGame+TrayDef_ShapeOf(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008323603 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a048);
    func_0x0349d694(PTR_DAT_07f1a050);
    func_0x0349d694(PTR_DAT_07f1a058);
    func_0x0349d694(PTR_DAT_07f1a060);
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323603 = 1;
  }
  puVar3 = PTR_DAT_07e6bf10;
  if (param_1 != 0) {
    lVar8 = *(long *)(param_1 + 0x20);
    if (lVar8 == 0) {
      lVar8 = *(long *)PTR_DAT_07e6bf10;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar3;
      }
      if (**(long **)(lVar8 + 0xb8) == 0) goto LAB_077c8ce8;
      lVar8 = func_0x05f7db5c(**(long **)(lVar8 + 0xb8),*(undefined8 *)(param_1 + 0x10),
                              *(undefined8 *)PTR_DAT_07f1a048);
    }
    puVar4 = PTR_DAT_07f1a058;
    lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a060);
    func_0x04eebfac(lVar5,*(undefined8 *)puVar4);
    puVar4 = PTR_DAT_07f1a050;
    if (lVar8 != 0) {
      uVar1 = *(uint *)(lVar8 + 0x18);
      if (1 < (int)uVar1) {
        uVar9 = 1;
        do {
          uVar2 = uVar9 - 1;
          if ((uVar1 <= uVar2) || (uVar1 <= uVar9)) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uStack_50 = 0;
          uStack_48 = 0;
          TapeGame+Sq_Sq(&uStack_50,*(undefined4 *)(lVar8 + 0x20 + (long)(int)uVar2 * 4),
                       *(undefined4 *)(lVar8 + 0x20 + (long)(int)uVar9 * 4),
                       (int)uVar2 >> 1 == *(int *)(param_1 + 0x18),(int)uVar2 >> 1,0);
          if (lVar5 == 0) goto LAB_077c8ce8;
          lVar6 = *(long *)(lVar5 + 0x10);
          lVar7 = *(long *)puVar4;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar6 == 0) goto LAB_077c8ce8;
          uVar1 = *(uint *)(lVar5 + 0x18);
          if (uVar1 < *(uint *)(lVar6 + 0x18)) {
            lVar6 = lVar6 + (long)(int)uVar1 * 0x10;
            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
            *(undefined8 *)(lVar6 + 0x20) = uStack_50;
            *(undefined8 *)(lVar6 + 0x28) = uStack_48;
          }
          else {
            func_0x04eec844(lVar5,uStack_50,uStack_48,
                            *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
          }
          uVar1 = *(uint *)(lVar8 + 0x18);
          uVar9 = uVar9 + 2;
        } while ((int)uVar9 < (int)uVar1);
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      TapeGame+TrayDef_Norm(lVar5);
      return;
    }
  }
LAB_077c8ce8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.ShapeSize :: public static ValueTuple<Int32, Int32> ShapeSize(List<Cell> s) { }
undefined8 TapeGame+TrayDef_ShapeSize(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_07f19bf0;
  if ((bRam0000000008323635 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a778);
    func_0x0349d694(PTR_DAT_07f1a110);
    func_0x0349d694(PTR_DAT_07f1a780);
    func_0x0349d694(PTR_DAT_07f1a788);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323635 = 1;
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_07f1a778;
  puVar7 = *(undefined8 **)(lVar6 + 0xb8);
  lVar8 = puVar7[0x20];
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      puVar7 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar9 = *puVar7;
    lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a110);
    func_0x0482ac80(lVar8,uVar9,*(undefined8 *)PTR_DAT_07f1a780,0);
    lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
    *(long *)(lVar6 + 0x100) = lVar8;
    func_0x0349d638(lVar6 + 0x100,lVar8);
  }
  iVar4 = Enumerable+WhereSelectListIterator_Max(param_1,lVar8,*(undefined8 *)puVar3);
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814(lVar6);
    lVar6 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_07e678b8;
  puVar7 = *(undefined8 **)(lVar6 + 0xb8);
  lVar8 = puVar7[0x21];
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814(lVar6);
      puVar7 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar9 = *puVar7;
    lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a110);
    func_0x0482ac80(lVar8,uVar9,*(undefined8 *)PTR_DAT_07f1a788,0);
    lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
    *(long *)(lVar6 + 0x108) = lVar8;
    func_0x0349d638(lVar6 + 0x108,lVar8);
  }
  iVar5 = Enumerable+WhereSelectListIterator_Max(param_1,lVar8,*(undefined8 *)puVar3);
  uStack_48 = 0;
  func_0x05763338(&uStack_48,iVar4 + 1,iVar5 + 1,*(undefined8 *)puVar1);
  return uStack_48;
}
//## TapeGame+TrayDef.ShowCard :: private void ShowCard(Intro card) { }
void TapeGame+TrayDef_ShowCard(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0xa0) = param_2;
  func_0x0349d638((undefined8 *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}
//## TapeGame+TrayDef.Sim :: private List<SimPiece> Sim() { }
undefined8 TapeGame+TrayDef_Sim(long param_1)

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
  
  puVar1 = PTR_DAT_07f19bf0;
  if ((bRam000000000832361c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a288);
    func_0x0349d694(PTR_DAT_07f1a290);
    func_0x0349d694(PTR_DAT_07f1a298);
    func_0x0349d694(PTR_DAT_07f1a2a0);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam000000000832361c = 1;
  }
  lVar4 = *(long *)puVar1;
  uVar7 = *(undefined8 *)(param_1 + 0x60);
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_07f1a290;
  puVar2 = PTR_DAT_07f1a288;
  puVar6 = *(undefined8 **)(lVar4 + 0xb8);
  lVar8 = puVar6[0xd];
  if (lVar8 == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar9 = *puVar6;
    lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a298);
    func_0x048357ec(lVar8,uVar9,*(undefined8 *)PTR_DAT_07f1a2a0,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x68);
    *plVar5 = lVar8;
    func_0x0349d638(plVar5,lVar8);
  }
  lVar4 = func_0x0447dfac(uVar7,lVar8,*(undefined8 *)puVar2);
  lVar8 = *(long *)puVar3;
  if (*(long *)(lVar8 + 0x38) == 0) {
    func_0x034d6de8(lVar8);
  }
  if (lVar4 == 0) {
    uVar7 = func_0x0349d6a8(&DAT_080f4a20);
    uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar7,lVar8);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar8 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar7 = func_0x0349d930();
  func_0x04d027c0(uVar7,lVar4,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x10));
  return uVar7;
}
//## TapeGame+TrayDef.Size :: private static ValueTuple<Int32, Int32> Size(List<Sq> cells) { }
undefined8 TapeGame+TrayDef_Size(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_07f19bf0;
  if ((bRam00000000083235e3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19c70);
    func_0x0349d694(PTR_DAT_07f19c18);
    func_0x0349d694(PTR_DAT_07f19c78);
    func_0x0349d694(PTR_DAT_07f19c80);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam00000000083235e3 = 1;
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_07f19c70;
  puVar8 = *(undefined8 **)(lVar6 + 0xb8);
  lVar9 = puVar8[7];
  if (lVar9 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      puVar8 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar10 = *puVar8;
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19c18);
    func_0x04846228(lVar9,uVar10,*(undefined8 *)PTR_DAT_07f19c78,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
    *plVar7 = lVar9;
    func_0x0349d638(plVar7,lVar9);
  }
  iVar4 = func_0x0446bc50(param_1,lVar9,*(undefined8 *)puVar3);
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814(lVar6);
    lVar6 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_07e678b8;
  puVar8 = *(undefined8 **)(lVar6 + 0xb8);
  lVar9 = puVar8[8];
  if (lVar9 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814(lVar6);
      puVar8 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar10 = *puVar8;
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19c18);
    func_0x04846228(lVar9,uVar10,*(undefined8 *)PTR_DAT_07f19c80,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x40);
    *plVar7 = lVar9;
    func_0x0349d638(plVar7,lVar9);
  }
  iVar5 = func_0x0446bc50(param_1,lVar9,*(undefined8 *)puVar3);
  uStack_48 = 0;
  func_0x05763338(&uStack_48,iVar4 + 1,iVar5 + 1,*(undefined8 *)puVar1);
  return uStack_48;
}
//## TapeGame+TrayDef.SlotBox :: private Box SlotBox(int i) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 TapeGame+TrayDef_SlotBox(long param_1,uint param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam00000000083235f6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam00000000083235f6 = 1;
  }
  puVar1 = PTR_DAT_07e6bf10;
  if (-1 < (int)param_2) {
    lVar2 = *(long *)(param_1 + 0xe0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((int)param_2 < *(int *)(lVar2 + 0x18)) {
      return *(undefined4 *)(lVar2 + (ulong)param_2 * 0x10 + 0x20);
    }
  }
  lVar2 = *(long *)PTR_DAT_07e6bf10;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  uStack_30 = 0;
  uStack_28 = 0;
  Box_Box(*(undefined4 *)(*(long *)(lVar2 + 0xb8) + 0x18),_UNK_0159d624,
               *(undefined4 *)(*(long *)(lVar2 + 0xb8) + 0x20),0x43480000,&uStack_30,0);
  return (undefined4)uStack_30;
}
//## TapeGame+TrayDef.SolShape :: private List<Sq> SolShape(SolDef x) { }
/* WARNING: Possible PIC construction at 0x077c37d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x077c37dc) */
/* WARNING: Removing unreachable block (ram,0x077c37ec) */
/* WARNING: Removing unreachable block (ram,0x077c37f8) */
/* WARNING: Removing unreachable block (ram,0x077c380c) */
/* WARNING: Removing unreachable block (ram,0x077c3814) */
/* WARNING: Removing unreachable block (ram,0x077c3824) */
/* WARNING: Removing unreachable block (ram,0x077c3868) */
/* WARNING: Removing unreachable block (ram,0x077c3ab0) */
/* WARNING: Removing unreachable block (ram,0x077c387c) */
/* WARNING: Removing unreachable block (ram,0x077c3890) */
/* WARNING: Removing unreachable block (ram,0x077c3898) */
/* WARNING: Removing unreachable block (ram,0x077c38bc) */
/* WARNING: Removing unreachable block (ram,0x077c38c4) */
/* WARNING: Removing unreachable block (ram,0x077c38d0) */
/* WARNING: Removing unreachable block (ram,0x077c3914) */
/* WARNING: Removing unreachable block (ram,0x077c3968) */
/* WARNING: Removing unreachable block (ram,0x077c3974) */
/* WARNING: Removing unreachable block (ram,0x077c3988) */
/* WARNING: Removing unreachable block (ram,0x077c3990) */
/* WARNING: Removing unreachable block (ram,0x077c39a0) */
/* WARNING: Removing unreachable block (ram,0x077c39e4) */
/* WARNING: Removing unreachable block (ram,0x077c3a04) */
/* WARNING: Removing unreachable block (ram,0x077c3a10) */
/* WARNING: Removing unreachable block (ram,0x077c3a24) */
/* WARNING: Removing unreachable block (ram,0x077c3a2c) */
/* WARNING: Removing unreachable block (ram,0x077c3a3c) */
/* WARNING: Removing unreachable block (ram,0x077c3a80) */

undefined8 TapeGame+TrayDef_SolShape(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  puVar1 = PTR_DAT_07f1a068;
  if ((bRam0000000008323604 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a070);
    func_0x0349d694(PTR_DAT_07f1a078);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a080);
    func_0x0349d694(PTR_DAT_07f1a068);
    bRam0000000008323604 = 1;
  }
  lVar4 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+<>c__DisplayClass109_0_<>c__DisplayClass109_0(lVar4,0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_1;
    func_0x0349d638((undefined8 *)(lVar4 + 0x10),param_1);
    plVar8 = (long *)(lVar4 + 0x18);
    *plVar8 = param_2;
    func_0x0349d638(plVar8,param_2);
    puVar3 = PTR_DAT_07f1a080;
    puVar2 = PTR_DAT_07f1a070;
    puVar1 = PTR_DAT_07e6bf10;
    if (*plVar8 != 0) {
      uVar7 = *(undefined8 *)(*plVar8 + 0x18);
      uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a078);
      func_0x0482e7dc(uVar5,lVar4,*(undefined8 *)puVar3,0);
      lVar4 = func_0x04479f8c(uVar7,uVar5,*(undefined8 *)puVar2);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      puVar2 = PTR_DAT_07f19be8;
      puVar1 = PTR_DAT_07f19be0;
      if ((bRam00000000083235e0 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19bf8);
        func_0x0349d694(PTR_DAT_07f19c00);
        func_0x0349d694(PTR_DAT_07f19c08);
        func_0x0349d694(PTR_DAT_07f19c10);
        func_0x0349d694(PTR_DAT_07f19be8);
        func_0x0349d694(PTR_DAT_07f19c18);
        func_0x0349d694(PTR_DAT_07f19c20);
        func_0x0349d694(PTR_DAT_07f19c28);
        func_0x0349d694(PTR_DAT_07f19c30);
        func_0x0349d694(PTR_DAT_07f19c38);
        func_0x0349d694(PTR_DAT_07f19c40);
        func_0x0349d694(PTR_DAT_07f19c48);
        func_0x0349d694(PTR_DAT_07f19be0);
        func_0x0349d694(PTR_DAT_07f19bf0);
        bRam00000000083235e0 = 1;
      }
      uVar5 = func_0x0349d930(*(undefined8 *)puVar1);
      TapeGame+<>c__DisplayClass2_0_<>c__DisplayClass2_0(uVar5,0);
      lVar6 = *(long *)puVar2;
      if (*(long *)(lVar6 + 0x38) == 0) {
        func_0x034d6de8(lVar6);
      }
      if (lVar4 == 0) {
        uVar5 = func_0x0349d6a8(&DAT_080f4a20);
        uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar5,lVar6);
      }
      if ((*(ushort *)(*(long *)(*(long *)(lVar6 + 0x38) + 8) + 0x135) & 1) == 0) {
        func_0x034d6d8c();
      }
      uVar5 = func_0x0349d930();
      func_0x04eec0e8(uVar5,lVar4,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x10));
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Spot :: private Intro Spot() { }
long TapeGame+TrayDef_Spot(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined4 uVar14;
  
  if ((bRam0000000008323617 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e6fda0);
    func_0x0349d694(PTR_DAT_07f1a1c8);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1a1e8);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1a350);
    func_0x0349d694(PTR_DAT_07f1a208);
    func_0x0349d694(PTR_DAT_07f1a210);
    func_0x0349d694(PTR_DAT_07f1a358);
    bRam0000000008323617 = 1;
  }
  uVar5 = TapeGame+TrayDef_108(param_5);
  puVar1 = PTR_DAT_07e63c38;
  if ((uVar5 & 1) == 0) {
LAB_077cdf38:
    lVar8 = 0;
  }
  else {
    lVar11 = *(long *)PTR_DAT_07e63c38;
    lVar8 = *(long *)(lVar11 + 0x38);
    if (lVar8 == 0) {
      func_0x034d6de8(lVar11);
      lVar8 = *(long *)(lVar11 + 0x38);
    }
    lVar8 = *(long *)(lVar8 + 0x10);
    if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = func_0x034d6d8c();
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar2 = PTR_DAT_07f19d40;
    lVar8 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
    if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = func_0x034d6d8c();
    }
    puVar4 = PTR_DAT_07f1a208;
    puVar3 = PTR_DAT_07f19e80;
    uVar12 = **(undefined8 **)(lVar8 + 0xb8);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar2);
    }
    uVar12 = L_Tr(*(undefined8 *)puVar3,*(undefined8 *)puVar4,uVar12,0);
    if (*(long *)(param_5 + 0x20) == 0) goto LAB_077cdf54;
    if (*(long *)(*(long *)(param_5 + 0x20) + 0x50) == 0) {
      if (*(long *)(param_5 + 0x50) == 0) goto LAB_077cdf54;
      if (*(int *)(*(long *)(param_5 + 0x50) + 0x20) < 1) {
        if (*(long *)(param_5 + 0x58) == 0) goto LAB_077cdf54;
        if (*(int *)(*(long *)(param_5 + 0x58) + 0x20) < 1) goto LAB_077cdf38;
        lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
        TapeGame+Intro_Intro(lVar8,0);
        uVar14 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x58));
        if (lVar8 == 0) goto LAB_077cdf54;
        *(undefined8 *)(lVar8 + 0x20) = uVar12;
        *(undefined4 *)(lVar8 + 0x10) = uVar14;
        *(undefined4 *)(lVar8 + 0x14) = param_2;
        *(undefined4 *)(lVar8 + 0x18) = param_3;
        *(undefined4 *)(lVar8 + 0x1c) = param_4;
        func_0x0349d638((undefined8 *)(lVar8 + 0x20),uVar12);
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
        lVar11 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
        if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = func_0x034d6d8c();
        }
        uVar12 = **(undefined8 **)(lVar11 + 0xb8);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar2);
        }
        puVar9 = (undefined8 *)PTR_DAT_07f1a350;
        puVar10 = (undefined8 *)PTR_DAT_07f1a358;
      }
      else {
        lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
        TapeGame+Intro_Intro(lVar8,0);
        uVar14 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + 0x50));
        if (lVar8 == 0) goto LAB_077cdf54;
        *(undefined8 *)(lVar8 + 0x20) = uVar12;
        *(undefined4 *)(lVar8 + 0x10) = uVar14;
        *(undefined4 *)(lVar8 + 0x14) = param_2;
        *(undefined4 *)(lVar8 + 0x18) = param_3;
        *(undefined4 *)(lVar8 + 0x1c) = param_4;
        func_0x0349d638((undefined8 *)(lVar8 + 0x20),uVar12);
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
        lVar11 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
        if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = func_0x034d6d8c();
        }
        uVar12 = **(undefined8 **)(lVar11 + 0xb8);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar2);
        }
        puVar9 = (undefined8 *)PTR_DAT_07f1a210;
        puVar10 = (undefined8 *)PTR_DAT_07f1a1e8;
      }
      uVar6 = *puVar9;
      uVar7 = *puVar10;
    }
    else {
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
      TapeGame+Intro_Intro(lVar8,0);
      if (*(long *)(param_5 + 0x50) == 0) {
LAB_077cdf54:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = 0x50;
      if (*(int *)(*(long *)(param_5 + 0x50) + 0x20) < 1) {
        lVar11 = 0x48;
      }
      uVar14 = TapeGame+TrayDef_CellsBox(param_5,*(undefined8 *)(param_5 + lVar11));
      if (lVar8 == 0) goto LAB_077cdf54;
      *(undefined8 *)(lVar8 + 0x20) = uVar12;
      *(undefined4 *)(lVar8 + 0x10) = uVar14;
      *(undefined4 *)(lVar8 + 0x14) = param_2;
      *(undefined4 *)(lVar8 + 0x18) = param_3;
      *(undefined4 *)(lVar8 + 0x1c) = param_4;
      func_0x0349d638((undefined8 *)(lVar8 + 0x20),uVar12);
      lVar11 = *(long *)(param_5 + 0x20);
      if (lVar11 == 0) goto LAB_077cdf54;
      lVar13 = *(long *)puVar1;
      uVar6 = *(undefined8 *)(lVar11 + 0x50);
      uVar7 = *(undefined8 *)(lVar11 + 0x58);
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
      uVar12 = **(undefined8 **)(lVar11 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
    }
    uVar12 = L_Tr(uVar6,uVar7,uVar12,0);
    *(undefined8 *)(lVar8 + 0x28) = uVar12;
    func_0x0349d638();
  }
  return lVar8;
}
//## TapeGame+TrayDef.Start :: public virtual void Start(int job, int variant = 0) { }
void TapeGame+TrayDef_Start(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long *param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  long *plVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  
  puVar3 = PTR_DAT_07e64458;
  if ((bRam0000000008323607 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f1a0a0);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    bRam0000000008323607 = 1;
  }
  lVar10 = *(long *)puVar3;
  iVar8 = *(int *)(lVar10 + 0xe4);
  *(bool *)((long)param_5 + 0x9c) = param_6 == 3;
  if (iVar8 == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_07e6bf10;
  iVar8 = *(int *)(*(long *)(lVar10 + 0xb8) + 0xc);
  if (iVar8 < 1) {
    uVar16 = (**(code **)(*param_5 + 0x188))(param_5,*(undefined8 *)(*param_5 + 400));
    if (*(int *)(*(long *)PTR_DAT_07f1a0a0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f1a0a0);
    }
    lVar10 = Puzzles+<>c__DisplayClass9_0_Find(uVar16,param_6,0);
    if (lVar10 != 0) {
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar16 = TapeGame+TrayDef_FromPuzzle(lVar10);
      uVar26 = *(undefined4 *)(lVar10 + 0x10);
      iVar9 = 0;
      goto LAB_077c91b0;
    }
    if (param_6 == 3) {
      iVar9 = 1;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar16 = Tiers_PuzzleJob(param_6,param_7,0);
      iVar8 = Tiers_TierOf(uVar16,0);
      lVar10 = *(long *)puVar3;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814(lVar10);
        lVar10 = *(long *)puVar3;
      }
      iVar9 = *(int *)(*(long *)(lVar10 + 0xb8) + 0x10);
      if (iVar9 != 4) {
        iVar9 = iVar8;
      }
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar10 = TapeGame+TrayDef_BoardsOfTier(iVar9);
      if (lVar10 == 0) goto LAB_077c92c8;
      iVar8 = *(int *)(lVar10 + 0x18);
      if (param_6 < 2) {
        param_6 = 1;
      }
      iVar9 = 0;
      if (iVar8 != 0) {
        iVar9 = param_7 / iVar8;
      }
      iVar1 = 0;
      if (iVar8 != 0) {
        iVar1 = (param_6 + -1) / iVar8;
      }
      iVar9 = (param_7 - iVar9 * iVar8) + ((param_6 + -1) - iVar1 * iVar8);
      iVar1 = 0;
      if (iVar8 != 0) {
        iVar1 = iVar9 / iVar8;
      }
      iVar9 = (iVar9 - iVar1 * iVar8) + iVar8;
      iVar1 = 0;
      if (iVar8 != 0) {
        iVar1 = iVar9 / iVar8;
      }
      iVar9 = func_0x04cbebcc(lVar10,iVar9 - iVar1 * iVar8,*(undefined8 *)PTR_DAT_07e65148);
    }
  }
  else {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      iVar8 = *(int *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xc);
    }
    lVar10 = *(long *)puVar4;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar4;
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
    if (lVar10 == 0) {
LAB_077c92c8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar1 = *(int *)(lVar10 + 0x18);
    iVar9 = iVar8;
    if (iVar1 <= iVar8) {
      iVar9 = iVar1;
    }
    if (iVar8 < 1) {
      iVar9 = 1;
    }
  }
  uVar16 = 0;
  uVar26 = 0;
LAB_077c91b0:
  TapeGame+TrayDef_Setup(param_5,iVar9,uVar16,uVar26,0);
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar3;
  }
  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x18);
  if ((bRam000000000832360a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d8);
    func_0x0349d694(PTR_DAT_07e673e0);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6a4c0);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e6c000);
    func_0x0349d694(PTR_DAT_07f1a0d0);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a1a0);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07e6bf20);
    func_0x0349d694(PTR_DAT_07f1a1a8);
    func_0x0349d694(PTR_DAT_07f19d80);
    bRam000000000832360a = 1;
  }
  puVar3 = PTR_DAT_07f1a0d0;
  lVar17 = param_5[0x19];
  if (lVar17 != 0) {
    iVar8 = *(int *)(lVar17 + 0x18);
    *(undefined4 *)(lVar17 + 0x18) = 0;
    *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
    if (0 < iVar8) {
      Array+SorterObjectArray_Clear(*(undefined8 *)(lVar17 + 0x10),0,iVar8,0);
    }
    param_5[0x1a] = 0;
    func_0x0349d638(param_5 + 0x1a,0);
    lVar17 = func_0x0349d784(*(undefined8 *)puVar3,0);
    param_5[0x1b] = lVar17;
    func_0x0349d638();
    uVar11 = String+ProbabilisticMap_IsNullOrEmpty(lVar10,0);
    if ((((uVar11 & 1) != 0) || (param_5[4] == 0)) || ((int)param_5[5] < 1)) {
      return;
    }
    if (lVar10 != 0) {
      uVar16 = String+ProbabilisticMap_Split(lVar10,0x2c,0,0);
      puVar3 = PTR_DAT_07f19bf0;
      lVar10 = *(long *)PTR_DAT_07f19bf0;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814(lVar10);
        lVar10 = *(long *)puVar3;
      }
      puVar22 = *(undefined8 **)(lVar10 + 0xb8);
      lVar17 = puVar22[9];
      if (lVar17 == 0) {
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814(lVar10);
          puVar22 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        }
        uVar25 = *puVar22;
        lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e673e0);
        func_0x048357ec(lVar17,uVar25,*(undefined8 *)PTR_DAT_07f1a1a0,0);
        plVar12 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x48);
        *plVar12 = lVar17;
        func_0x0349d638(plVar12,lVar17);
      }
      uVar16 = func_0x0447dfac(uVar16,lVar17,*(undefined8 *)PTR_DAT_07e673d8);
      lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
      func_0x048c5b48(lVar17,uVar16,*(undefined8 *)PTR_DAT_07e6a4c0);
      lVar10 = param_5[5];
      if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar10 = TapeGame+TrayDef_RulesOf((int)lVar10);
      lVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,3);
      if (lVar13 != 0) {
        if (*(int *)(lVar13 + 0x18) != 0) {
          *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)PTR_DAT_07f1a1a8;
          func_0x0349d638((undefined8 *)(lVar13 + 0x20));
          if ((*(uint *)(lVar13 + 0x18) & 0xfffffffe) != 0) {
            *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)PTR_DAT_07f19d80;
            func_0x0349d638((undefined8 *)(lVar13 + 0x28));
            if (2 < *(uint *)(lVar13 + 0x18)) {
              *(undefined8 *)(lVar13 + 0x30) = *(undefined8 *)PTR_DAT_07e6bf20;
              func_0x0349d638((undefined8 *)(lVar13 + 0x30));
              puVar4 = PTR_DAT_07e69f70;
              puVar3 = PTR_DAT_07e64680;
              if (0 < (int)*(ulong *)(lVar13 + 0x18)) {
                uVar11 = 0;
                uVar18 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
                do {
                  if (uVar18 <= uVar11) goto LAB_077caba4;
                  if (lVar17 == 0) goto LAB_077caba0;
                  uVar16 = *(undefined8 *)(lVar13 + 0x20 + uVar11 * 8);
                  uVar18 = func_0x048c6164(lVar17,uVar16,*(undefined8 *)puVar4);
                  if ((uVar18 & 1) != 0) {
                    if (lVar10 == 0) goto LAB_077caba0;
                    uVar18 = func_0x048c6164(lVar10,uVar16,*(undefined8 *)puVar4);
                    if ((uVar18 & 1) != 0) {
                      lVar14 = param_5[0x19];
                      if (lVar14 == 0) goto LAB_077caba0;
                      lVar19 = *(long *)(lVar14 + 0x10);
                      lVar23 = *(long *)puVar3;
                      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                      if (lVar19 == 0) goto LAB_077caba0;
                      uVar2 = *(uint *)(lVar14 + 0x18);
                      if (uVar2 < *(uint *)(lVar19 + 0x18)) {
                        *(uint *)(lVar14 + 0x18) = uVar2 + 1;
                        puVar22 = (undefined8 *)(lVar19 + (long)(int)uVar2 * 8 + 0x20);
                        *puVar22 = uVar16;
                        func_0x0349d638(puVar22,uVar16);
                      }
                      else {
                        func_0x04d02eec(lVar14,uVar16,
                                        *(undefined8 *)
                                         (*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
                      }
                    }
                  }
                  uVar18 = (ulong)*(uint *)(lVar13 + 0x18);
                  uVar11 = uVar11 + 1;
                } while ((long)uVar11 < (long)(int)*(uint *)(lVar13 + 0x18));
              }
              if ((bRam000000000832360b & 1) == 0) {
                func_0x0349d694(PTR_DAT_07e63c38);
                func_0x0349d694(PTR_DAT_07f19dd8);
                func_0x0349d694(PTR_DAT_07f1a1b8);
                func_0x0349d694(PTR_DAT_07f1a1c0);
                func_0x0349d694(PTR_DAT_07f19e00);
                func_0x0349d694(PTR_DAT_07e6fda0);
                func_0x0349d694(PTR_DAT_07f1a1c8);
                func_0x0349d694(PTR_DAT_07f19d40);
                func_0x0349d694(PTR_DAT_07e851c8);
                func_0x0349d694(PTR_DAT_07e6b5e8);
                func_0x0349d694(PTR_DAT_07e6b5f0);
                func_0x0349d694(PTR_DAT_07f1a0d0);
                func_0x0349d694(PTR_DAT_07f1a1d0);
                func_0x0349d694(PTR_DAT_07f1a1d8);
                func_0x0349d694(PTR_DAT_07f1a1e0);
                func_0x0349d694(PTR_DAT_07f19bf0);
                func_0x0349d694(PTR_DAT_07e6bf20);
                func_0x0349d694(PTR_DAT_07f1a1e8);
                func_0x0349d694(PTR_DAT_07f1a1a8);
                func_0x0349d694(PTR_DAT_07f1a1f0);
                func_0x0349d694(PTR_DAT_07f19e80);
                func_0x0349d694(PTR_DAT_07f1a1f8);
                func_0x0349d694(PTR_DAT_07f19d80);
                func_0x0349d694(PTR_DAT_07f1a200);
                func_0x0349d694(PTR_DAT_07f1a208);
                func_0x0349d694(PTR_DAT_07f1a210);
                func_0x0349d694(PTR_DAT_07f1a218);
                bRam000000000832360b = 1;
              }
              plVar24 = param_5 + 0x1a;
              *plVar24 = 0;
              func_0x0349d638(plVar24,0);
              lVar10 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f1a0d0,0);
              plVar12 = param_5 + 0x1b;
              *plVar12 = lVar10;
              func_0x0349d638();
              param_5[0x16] = 0;
              func_0x0349d638(param_5 + 0x16,0);
              lVar10 = param_5[0x19];
              *(undefined4 *)(param_5 + 0x17) = 0;
              puVar7 = PTR_DAT_07f1a208;
              puVar6 = PTR_DAT_07f1a1a8;
              puVar4 = PTR_DAT_07f19d40;
              puVar3 = PTR_DAT_07e63c38;
              if (lVar10 != 0) {
                puVar21 = (undefined8 *)PTR_DAT_07e851c8;
                puVar22 = (undefined8 *)PTR_DAT_07e6b5f0;
                do {
                  if ((*(int *)(lVar10 + 0x18) < 1) || (*plVar24 != 0)) {
                    return;
                  }
                  lVar10 = func_0x04d02c1c(lVar10,0,*puVar22);
                  if (param_5[0x19] == 0) break;
                  func_0x04d047a0(param_5[0x19],0,*puVar21);
                  lVar13 = *(long *)puVar3;
                  lVar17 = *(long *)(lVar13 + 0x38);
                  if (lVar17 == 0) {
                    func_0x034d6de8(lVar13);
                    lVar17 = *(long *)(lVar13 + 0x38);
                  }
                  lVar17 = *(long *)(lVar17 + 0x10);
                  if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
                    lVar17 = func_0x034d6d8c();
                  }
                  if (*(int *)(lVar17 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  lVar17 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
                  if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
                    lVar17 = func_0x034d6d8c();
                  }
                  uVar16 = **(undefined8 **)(lVar17 + 0xb8);
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)puVar4);
                  }
                  uVar16 = L_Tr(*(undefined8 *)PTR_DAT_07f19e80,*(undefined8 *)puVar7,uVar16
                                        ,0);
                  uVar11 = String+ProbabilisticMap_op_Equality(lVar10,*(undefined8 *)puVar6,0);
                  if ((uVar11 & 1) == 0) {
                    uVar11 = String+ProbabilisticMap_op_Equality(lVar10,*(undefined8 *)PTR_DAT_07f19d80,0);
                    puVar5 = PTR_DAT_07f19bf0;
                    if ((uVar11 & 1) == 0) {
LAB_077cb578:
                      uVar11 = String+ProbabilisticMap_op_Equality(lVar10,*(undefined8 *)PTR_DAT_07e6bf20,0);
                      if ((uVar11 & 1) != 0) {
                        if (param_5[0xb] == 0) break;
                        if (0 < *(int *)(param_5[0xb] + 0x20)) {
                          lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1e0);
                          TapeGame+<>c__DisplayClass116_0_<>c__DisplayClass116_0(lVar17,0);
                          puVar5 = PTR_DAT_07f19e00;
                          if ((param_5[4] == 0) ||
                             (lVar13 = *(long *)(param_5[4] + 0x30), lVar13 == 0)) break;
                          if (*(int *)(lVar13 + 0x18) == 0) {
LAB_077cb774:
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          if (lVar17 == 0) break;
                          lVar14 = param_5[0xd];
                          *(undefined4 *)(lVar17 + 0x10) = *(undefined4 *)(lVar13 + 0x20);
                          uVar25 = func_0x0349d930(*(undefined8 *)puVar5);
                          func_0x04834748(uVar25,lVar17,*(undefined8 *)PTR_DAT_07f1a1d8,0);
                          uVar25 = func_0x04499d98(lVar14,uVar25,*(undefined8 *)PTR_DAT_07f1a1c0);
                          lVar17 = func_0x04490a5c(uVar25,*(undefined8 *)PTR_DAT_07f1a1b8);
                          puVar21 = (undefined8 *)PTR_DAT_07e851c8;
                          puVar22 = (undefined8 *)PTR_DAT_07e6b5f0;
                          if (lVar17 == 0) break;
                          if (*(long *)(lVar17 + 0x18) != 0) {
                            param_5[0x1a] = lVar10;
                            func_0x0349d638(plVar24,lVar10);
                            param_5[0x1b] = lVar17;
                            func_0x0349d638(plVar12,lVar17);
                            lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
                            TapeGame+Intro_Intro(lVar10,0);
                            uVar26 = TapeGame+TrayDef_CellsBox(param_5,param_5[0xb]);
                            if (lVar10 != 0) {
                              *(undefined8 *)(lVar10 + 0x20) = uVar16;
                              *(undefined4 *)(lVar10 + 0x10) = uVar26;
                              *(undefined4 *)(lVar10 + 0x14) = param_2;
                              *(undefined4 *)(lVar10 + 0x18) = param_3;
                              *(undefined4 *)(lVar10 + 0x1c) = param_4;
                              func_0x0349d638((undefined8 *)(lVar10 + 0x20),uVar16);
                              lVar13 = *(long *)puVar3;
                              lVar17 = *(long *)(lVar13 + 0x38);
                              if (lVar17 == 0) {
                                func_0x034d6de8(lVar13);
                                lVar17 = *(long *)(lVar13 + 0x38);
                              }
                              lVar17 = *(long *)(lVar17 + 0x10);
                              if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
                                lVar17 = func_0x034d6d8c();
                              }
                              if (*(int *)(lVar17 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              lVar17 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
                              if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
                                lVar17 = func_0x034d6d8c();
                              }
                              uVar16 = **(undefined8 **)(lVar17 + 0xb8);
                              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                                func_0x0349d814(*(long *)puVar4);
                              }
                              uVar25 = *(undefined8 *)PTR_DAT_07f1a1f8;
                              puVar20 = (undefined8 *)PTR_DAT_07f1a200;
                              goto LAB_077cb330;
                            }
                            break;
                          }
                        }
                      }
                    }
                    else {
                      if (param_5[10] == 0) break;
                      if (*(int *)(param_5[10] + 0x20) < 1) goto LAB_077cb578;
                      lVar13 = param_5[0xd];
                      lVar17 = *(long *)PTR_DAT_07f19bf0;
                      if (*(int *)(lVar17 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar17 = *(long *)puVar5;
                      }
                      puVar21 = *(undefined8 **)(lVar17 + 0xb8);
                      lVar14 = puVar21[10];
                      if (lVar14 == 0) {
                        if (*(int *)(lVar17 + 0xe4) == 0) {
                          func_0x0349d814();
                          puVar21 = *(undefined8 **)(*(long *)PTR_DAT_07f19bf0 + 0xb8);
                        }
                        uVar25 = *puVar21;
                        lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e00);
                        func_0x04834748(lVar14,uVar25,*(undefined8 *)PTR_DAT_07f1a1d0,0);
                        plVar15 = (long *)(*(long *)(*(long *)PTR_DAT_07f19bf0 + 0xb8) + 0x50);
                        *plVar15 = lVar14;
                        func_0x0349d638(plVar15,lVar14);
                        puVar22 = (undefined8 *)PTR_DAT_07e6b5f0;
                      }
                      lVar17 = func_0x044681a8(lVar13,lVar14,*(undefined8 *)PTR_DAT_07f19dd8);
                      puVar21 = (undefined8 *)PTR_DAT_07e851c8;
                      if (lVar17 != 0) {
                        *plVar24 = lVar10;
                        func_0x0349d638(plVar24,lVar10);
                        lVar10 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f1a0d0,1);
                        if (lVar10 != 0) {
                          if (*(int *)(lVar10 + 0x18) == 0) goto LAB_077cb774;
                          *(long *)(lVar10 + 0x20) = lVar17;
                          func_0x0349d638((long *)(lVar10 + 0x20),lVar17);
                          param_5[0x1b] = lVar10;
                          func_0x0349d638(plVar12,lVar10);
                          lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
                          TapeGame+Intro_Intro(lVar10,0);
                          uVar26 = TapeGame+TrayDef_CellsBox(param_5,param_5[10]);
                          if (lVar10 != 0) {
                            *(undefined8 *)(lVar10 + 0x20) = uVar16;
                            *(undefined4 *)(lVar10 + 0x10) = uVar26;
                            *(undefined4 *)(lVar10 + 0x14) = param_2;
                            *(undefined4 *)(lVar10 + 0x18) = param_3;
                            *(undefined4 *)(lVar10 + 0x1c) = param_4;
                            func_0x0349d638((undefined8 *)(lVar10 + 0x20),uVar16);
                            lVar13 = *(long *)puVar3;
                            lVar17 = *(long *)(lVar13 + 0x38);
                            if (lVar17 == 0) {
                              func_0x034d6de8(lVar13);
                              lVar17 = *(long *)(lVar13 + 0x38);
                            }
                            lVar17 = *(long *)(lVar17 + 0x10);
                            if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
                              lVar17 = func_0x034d6d8c();
                            }
                            if (*(int *)(lVar17 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            lVar17 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
                            if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
                              lVar17 = func_0x034d6d8c();
                            }
                            uVar16 = **(undefined8 **)(lVar17 + 0xb8);
                            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                              func_0x0349d814(*(long *)puVar4);
                            }
                            uVar25 = *(undefined8 *)PTR_DAT_07f1a210;
                            puVar20 = (undefined8 *)PTR_DAT_07f1a1e8;
                            goto LAB_077cb330;
                          }
                        }
                        break;
                      }
                    }
                  }
                  else {
                    param_5[0x1a] = lVar10;
                    func_0x0349d638(plVar24,lVar10);
                    lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a1c8);
                    TapeGame+Intro_Intro(lVar10,0);
                    uVar26 = TapeGame+TrayDef_CellsBox(param_5,param_5[9]);
                    if (lVar10 == 0) break;
                    *(undefined8 *)(lVar10 + 0x20) = uVar16;
                    *(undefined4 *)(lVar10 + 0x10) = uVar26;
                    *(undefined4 *)(lVar10 + 0x14) = param_2;
                    *(undefined4 *)(lVar10 + 0x18) = param_3;
                    *(undefined4 *)(lVar10 + 0x1c) = param_4;
                    func_0x0349d638((undefined8 *)(lVar10 + 0x20),uVar16);
                    lVar13 = *(long *)puVar3;
                    lVar17 = *(long *)(lVar13 + 0x38);
                    if (lVar17 == 0) {
                      func_0x034d6de8(lVar13);
                      lVar17 = *(long *)(lVar13 + 0x38);
                    }
                    lVar17 = *(long *)(lVar17 + 0x10);
                    if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
                      lVar17 = func_0x034d6d8c();
                    }
                    if (*(int *)(lVar17 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar17 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
                    if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
                      lVar17 = func_0x034d6d8c();
                    }
                    uVar16 = **(undefined8 **)(lVar17 + 0xb8);
                    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)puVar4);
                    }
                    uVar25 = *(undefined8 *)PTR_DAT_07f1a218;
                    puVar20 = (undefined8 *)PTR_DAT_07f1a1f0;
LAB_077cb330:
                    uVar16 = L_Tr(uVar25,*puVar20,uVar16,0);
                    *(undefined8 *)(lVar10 + 0x28) = uVar16;
                    func_0x0349d638();
                    param_5[0x14] = lVar10;
                    func_0x0349d638(param_5 + 0x14,lVar10);
                    *(undefined4 *)(param_5 + 0x15) = 0;
                  }
                  lVar10 = param_5[0x19];
                } while (lVar10 != 0);
              }
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
        }
LAB_077caba4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_077caba0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.StartBoard :: public void StartBoard(int no, bool teach = false) { }
/* WARNING: Removing unreachable block (ram,0x077c96f8) */
/* WARNING: Removing unreachable block (ram,0x077c9870) */
/* WARNING: Removing unreachable block (ram,0x077c9874) */
/* WARNING: Removing unreachable block (ram,0x077c9878) */
/* WARNING: Removing unreachable block (ram,0x077c9884) */
/* WARNING: Removing unreachable block (ram,0x077c988c) */
/* WARNING: Removing unreachable block (ram,0x077c9894) */
/* WARNING: Removing unreachable block (ram,0x077c989c) */
/* WARNING: Removing unreachable block (ram,0x077c98a8) */
/* WARNING: Removing unreachable block (ram,0x077c98b4) */
/* WARNING: Removing unreachable block (ram,0x077c993c) */
/* WARNING: Removing unreachable block (ram,0x077c98c8) */
/* WARNING: Removing unreachable block (ram,0x077c98d0) */
/* WARNING: Removing unreachable block (ram,0x077c98e4) */
/* WARNING: Removing unreachable block (ram,0x077c98fc) */
/* WARNING: Removing unreachable block (ram,0x077c9910) */
/* WARNING: Removing unreachable block (ram,0x077c9914) */
/* WARNING: Removing unreachable block (ram,0x077c9920) */
/* WARNING: Removing unreachable block (ram,0x077c9938) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_StartBoard(long param_1,int param_2,byte param_3)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  int iVar21;
  undefined8 uVar22;
  int iVar23;
  undefined4 uVar24;
  double dVar25;
  double dVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  
  puVar4 = PTR_DAT_07e6bf10;
  if ((bRam0000000008323611 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323611 = 1;
  }
  lVar17 = *(long *)puVar4;
  *(byte *)(param_1 + 0x9c) = param_3 & 1;
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x0349d814();
    lVar17 = *(long *)puVar4;
  }
  puVar4 = PTR_DAT_07f1a0b0;
  lVar17 = *(long *)(*(long *)(lVar17 + 0xb8) + 8);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar23 = *(int *)(lVar17 + 0x18);
  iVar21 = param_2;
  if (iVar23 <= param_2) {
    iVar21 = iVar23;
  }
  if (param_2 < 1) {
    iVar21 = 1;
  }
  if ((bRam0000000008323613 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e69650);
    func_0x0349d694(PTR_DAT_07f1a0b8);
    func_0x0349d694(PTR_DAT_07f1a0c0);
    func_0x0349d694(PTR_DAT_07f19ee8);
    func_0x0349d694(PTR_DAT_07f19ef0);
    func_0x0349d694(PTR_DAT_07f19ef8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f1a0c8);
    func_0x0349d694(PTR_DAT_07e69260);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e6c000);
    func_0x0349d694(PTR_DAT_07f19f08);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f1a0d0);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a0d8);
    func_0x0349d694(PTR_DAT_07f1a0e0);
    func_0x0349d694(PTR_DAT_07f1a0b0);
    func_0x0349d694(PTR_DAT_07e72390);
    func_0x0349d694(PTR_DAT_07e699b0);
    func_0x0349d694(PTR_DAT_07f1a0e8);
    bRam0000000008323613 = 1;
  }
  puVar6 = PTR_DAT_07e6bf10;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  lStack_90 = 0;
  lVar17 = func_0x0349d930(*(undefined8 *)puVar4);
  TapeGame+<>c__DisplayClass125_0_<>c__DisplayClass125_0(lVar17,0);
  lVar8 = *(long *)puVar6;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar6;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  if (lVar8 == 0) goto LAB_077c9948;
  if (*(uint *)(lVar8 + 0x18) <= iVar21 - 1U) goto LAB_077c9f58;
  if (lVar17 == 0) goto LAB_077c9948;
  plVar18 = (long *)(lVar17 + 0x10);
  *plVar18 = *(long *)(lVar8 + (long)(int)(iVar21 - 1U) * 8 + 0x20);
  func_0x0349d638(plVar18);
  *(long *)(param_1 + 0x20) = *plVar18;
  func_0x0349d638((long *)(param_1 + 0x20));
  *(int *)(param_1 + 0x28) = iVar21;
  lVar8 = *plVar18;
  if (lVar8 == 0) goto LAB_077c9948;
  uVar24 = *(undefined4 *)(lVar8 + 0x18);
  lVar9 = *(long *)puVar6;
  *(undefined4 *)(param_1 + 0x2c) = uVar24;
  uVar1 = *(undefined4 *)(lVar8 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  puVar4 = PTR_DAT_07e7b8e0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar6;
  }
  lVar8 = *(long *)(lVar9 + 0xb8);
  uVar27 = *(undefined4 *)(lVar8 + 0x18);
  uVar28 = *(undefined4 *)(lVar8 + 0x1c);
  uVar29 = *(undefined4 *)(lVar8 + 0x20);
  uVar30 = *(undefined4 *)(lVar8 + 0x24);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Board+Grid_Below(uVar27,uVar28,uVar29,uVar30,0);
  uVar24 = Board+Grid_FitGrid(uVar24,uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar24;
  *(undefined4 *)(param_1 + 0x38) = uVar28;
  *(undefined4 *)(param_1 + 0x3c) = uVar29;
  puVar5 = PTR_DAT_07e69260;
  puVar4 = PTR_DAT_07e685b8;
  if (*plVar18 == 0) goto LAB_077c9948;
  uVar22 = *(undefined8 *)(*plVar18 + 0x20);
  uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
  func_0x048b68a8(uVar10,uVar22,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x48) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0x48),uVar10);
  if (*plVar18 == 0) goto LAB_077c9948;
  uVar22 = *(undefined8 *)(*plVar18 + 0x28);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x048b68a8(uVar10,uVar22,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x50) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0x50),uVar10);
  if (*plVar18 == 0) goto LAB_077c9948;
  uVar22 = *(undefined8 *)(*plVar18 + 0x30);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x048b68a8(uVar10,uVar22,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x58) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0x58),uVar10);
  if (*plVar18 == 0) goto LAB_077c9948;
  plVar11 = (long *)(param_1 + 0x68);
  *plVar11 = *(long *)(*plVar18 + 0x40);
  func_0x0349d638();
  puVar4 = PTR_DAT_07e63b48;
  if ((*plVar18 == 0) || (lVar8 = *(long *)(*plVar18 + 0x38), lVar8 == 0)) goto LAB_077c9948;
  *(int *)(param_1 + 0x70) = (int)*(undefined8 *)(lVar8 + 0x18);
  uVar10 = Enumerable+WhereSelectListIterator_Range(0,iVar21 + -1,0);
  uVar22 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
  func_0x0482db24(uVar22,lVar17,*(undefined8 *)PTR_DAT_07f1a0d8,0);
  uVar24 = func_0x0445d7d4(uVar10,uVar22,*(undefined8 *)PTR_DAT_07e69650);
  plVar12 = (long *)func_0x0349d784(*(undefined8 *)puVar4,3);
  puVar4 = PTR_DAT_07f1a0e8;
  if (plVar12 == (long *)0x0) goto LAB_077c9948;
  if ((*(long *)PTR_DAT_07f1a0e8 != 0) &&
     (lVar8 = func_0x0349d818(*(long *)PTR_DAT_07f1a0e8,*(undefined8 *)(*plVar12 + 0x40)),
     lVar8 == 0)) goto LAB_077c9f68;
  if ((int)plVar12[3] == 0) goto LAB_077c9f58;
  plVar12[4] = *(long *)puVar4;
  func_0x0349d638();
  puVar4 = PTR_DAT_07e63a58;
  if (*plVar18 == 0) goto LAB_077c9948;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(*plVar18 + 0x10));
  lVar8 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_b8);
  if ((lVar8 != 0) && (lVar9 = func_0x0349d818(lVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar9 == 0))
  {
LAB_077c9f68:
    uVar10 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar10,0);
  }
  if ((*(uint *)(plVar12 + 3) & 0xfffffffe) == 0) goto LAB_077c9f58;
  plVar12[5] = lVar8;
  func_0x0349d638(plVar12 + 5,lVar8);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,uVar24);
  lVar8 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x48),&uStack_c0);
  if ((lVar8 != 0) && (lVar9 = func_0x0349d818(lVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar9 == 0))
  goto LAB_077c9f68;
  if (*(uint *)(plVar12 + 3) < 3) goto LAB_077c9f58;
  plVar12[6] = lVar8;
  func_0x0349d638(plVar12 + 6,lVar8);
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar8 = TapeGame+TrayDef_RngFor(plVar12);
  if (*plVar18 == 0) goto LAB_077c9948;
  uVar10 = TapeGame+TrayDef_KindsFor(*(undefined8 *)(*plVar18 + 0x38));
  *(undefined8 *)(lVar17 + 0x18) = uVar10;
  func_0x0349d638((undefined8 *)(lVar17 + 0x18),uVar10);
  puVar7 = PTR_DAT_07f1a0e0;
  puVar5 = PTR_DAT_07f1a0b8;
  puVar4 = PTR_DAT_07f19e28;
  if (*(long *)(lVar17 + 0x10) == 0) goto LAB_077c9948;
  uVar22 = *(undefined8 *)(*(long *)(lVar17 + 0x10) + 0x38);
  uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a0c8);
  func_0x0484bea8(uVar10,lVar17,*(undefined8 *)puVar7,0);
  uVar10 = func_0x0447e2d0(uVar22,uVar10,*(undefined8 *)puVar5);
  lVar17 = func_0x04494e5c(uVar10,*(undefined8 *)PTR_DAT_07f1a0c0);
  plVar12 = (long *)(param_1 + 0x60);
  *plVar12 = lVar17;
  func_0x0349d638(plVar12,lVar17);
  TapeGame+TrayDef_LayoutTray(param_1);
  if (*plVar12 == 0) goto LAB_077c9948;
  func_0x04d03ae0(&uStack_b8,*plVar12,*(undefined8 *)PTR_DAT_07f19f08);
  lStack_90 = lStack_a8;
  puStack_98 = puStack_b0;
  uStack_a0 = uStack_b8;
  uStack_b8 = 0;
  puStack_b0 = &uStack_a0;
  while (uVar15 = func_0x0612bba4(&uStack_a0,*(undefined8 *)PTR_DAT_07f19ef0), lVar17 = lStack_90,
        (uVar15 & 1) != 0) {
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    dVar25 = (double)(**(code **)(lVar8 + 0x18))
                               (*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)(lVar8 + 0x28));
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar21 = (int)(dVar25 * 4.0);
    if ((double)(long)(dVar25 * 4.0) != INFINITY && 0 < iVar21) {
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar23 = 0;
      do {
        uVar10 = *(undefined8 *)(lVar17 + 0x18);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar10 = TapeGame+TrayDef_Rot(uVar10);
        *(undefined8 *)(lVar17 + 0x18) = uVar10;
        func_0x0349d638(lVar17 + 0x18);
        iVar23 = iVar23 + 1;
      } while (iVar23 < iVar21);
    }
  }
  func_0x0612bba0(&uStack_a0,*(undefined8 *)PTR_DAT_07f19ee8);
  lVar17 = *plVar18;
  if (lVar17 == 0) goto LAB_077c9948;
  if (*(char *)(lVar17 + 0x61) == '\0') {
    if ((*(int *)(lVar17 + 0x10) == 0) && (*(char *)(lVar17 + 0x60) != '\0')) {
      lVar17 = *plVar11;
      if (lVar17 == 0) goto LAB_077c9948;
      if (*(int *)(lVar17 + 0x18) == 0) goto LAB_077c9f58;
      lVar17 = *(long *)(lVar17 + 0x20);
      if (((lVar17 == 0) || (*plVar12 == 0)) ||
         (lVar9 = func_0x04d02c1c(*plVar12,*(undefined4 *)(lVar17 + 0x10),*(undefined8 *)puVar4),
         lVar9 == 0)) goto LAB_077c9948;
      puVar20 = (undefined8 *)(lVar9 + 0x18);
      uVar10 = TapeGame+TrayDef_TurnedTo(param_1,*puVar20,lVar17);
      *puVar20 = uVar10;
      func_0x0349d638(puVar20,uVar10);
      uVar10 = *puVar20;
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      TapeGame+TrayDef_Rot(uVar10);
      uVar10 = TapeGame+TrayDef_Rot();
      uVar22 = TapeGame+TrayDef_KeyOf();
      uVar16 = TapeGame+TrayDef_KeyOf(*puVar20);
      uVar15 = String+ProbabilisticMap_op_Inequality(uVar22,uVar16,0);
      if ((uVar15 & 1) != 0) {
        *puVar20 = uVar10;
        goto LAB_077c9b54;
      }
      uVar10 = *puVar20;
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      TapeGame+TrayDef_Rot(uVar10);
      uVar10 = TapeGame+TrayDef_KeyOf();
      uVar22 = TapeGame+TrayDef_KeyOf(*puVar20);
      uVar15 = String+ProbabilisticMap_op_Inequality(uVar10,uVar22,0);
      if ((uVar15 & 1) != 0) {
        lVar17 = *(long *)puVar6;
        uVar10 = *puVar20;
        goto LAB_077c9b2c;
      }
    }
  }
  else {
    lVar17 = *plVar11;
    if (lVar17 == 0) goto LAB_077c9948;
    uVar2 = *(uint *)(lVar17 + 0x18);
    if (0 < (int)uVar2) {
      lVar9 = 0;
      do {
        if (uVar2 <= (uint)lVar9) goto LAB_077c9f58;
        lVar19 = *(long *)(lVar17 + 0x20 + lVar9 * 8);
        if ((lVar19 == 0) || (*plVar12 == 0)) goto LAB_077c9948;
        lVar13 = func_0x04d02c1c(*plVar12,*(undefined4 *)(lVar19 + 0x10),*(undefined8 *)puVar4);
        if ((*plVar12 == 0) ||
           ((lVar14 = func_0x04d02c1c(*plVar12,*(undefined4 *)(lVar19 + 0x10),*(undefined8 *)puVar4)
            , lVar14 == 0 ||
            (uVar10 = TapeGame+TrayDef_TurnedTo(param_1,*(undefined8 *)(lVar14 + 0x18),lVar19), lVar13 == 0))))
        goto LAB_077c9948;
        *(undefined8 *)(lVar13 + 0x18) = uVar10;
        func_0x0349d638((undefined8 *)(lVar13 + 0x18),uVar10);
        uVar2 = *(uint *)(lVar17 + 0x18);
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < (int)uVar2);
    }
    lVar17 = *plVar11;
    if (lVar17 == 0) goto LAB_077c9948;
    if (*(int *)(lVar17 + 0x18) == 0) goto LAB_077c9f58;
    if (((*(long *)(lVar17 + 0x20) == 0) || (*plVar12 == 0)) ||
       (lVar9 = func_0x04d02c1c(*plVar12,*(undefined4 *)(*(long *)(lVar17 + 0x20) + 0x10),
                                *(undefined8 *)puVar4), lVar9 == 0)) goto LAB_077c9948;
    lVar17 = *(long *)puVar6;
    puVar20 = (undefined8 *)(lVar9 + 0x18);
    uVar10 = *puVar20;
LAB_077c9b2c:
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x0349d814();
    }
    TapeGame+TrayDef_Rot(uVar10);
    TapeGame+TrayDef_Rot();
    uVar10 = TapeGame+TrayDef_Rot();
    *puVar20 = uVar10;
LAB_077c9b54:
    func_0x0349d638(puVar20,uVar10);
  }
  puVar5 = PTR_DAT_07f1a0d0;
  puVar6 = PTR_DAT_07e72390;
  puVar4 = PTR_DAT_07e699b0;
  if (*plVar12 != 0) {
    func_0x04d03ae0(&uStack_b8,*plVar12,*(undefined8 *)PTR_DAT_07f19f08);
    puVar7 = PTR_DAT_07f19ef0;
    lStack_90 = lStack_a8;
    puStack_98 = puStack_b0;
    uStack_a0 = uStack_b8;
    uStack_b8 = 0;
    puStack_b0 = &uStack_a0;
    while (uVar15 = func_0x0612bba4(&uStack_a0,*(undefined8 *)puVar7), lVar17 = lStack_90,
          (uVar15 & 1) != 0) {
      TapeGame+TrayDef_Rest(param_1,lStack_90);
      uStack_c0 = 0;
      uVar24 = uVar29;
      Pt_Pt(&uStack_c0,0);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined4 *)(lVar17 + 0x48) = uVar29;
      *(undefined8 *)(lVar17 + 0x40) = uStack_c0;
      uVar29 = uVar24;
    }
    func_0x0612bba0(&uStack_a0,*(undefined8 *)PTR_DAT_07f19ee8);
    if ((*plVar18 != 0) && (lVar8 != 0)) {
      lVar17 = *(long *)(*plVar18 + 0x20);
      dVar25 = (double)(**(code **)(lVar8 + 0x18))
                                 (*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)(lVar8 + 0x28));
      if (lVar17 != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        dVar25 = dVar25 * (double)(int)*(uint *)(lVar17 + 0x18);
        uVar2 = 0x80000000;
        if ((double)(long)dVar25 != INFINITY) {
          uVar2 = (int)dVar25;
        }
        if (uVar2 < *(uint *)(lVar17 + 0x18)) {
          uVar24 = *(undefined4 *)(lVar17 + (long)(int)uVar2 * 4 + 0x20);
          dVar25 = (double)(**(code **)(lVar8 + 0x18))
                                     (*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)(lVar8 + 0x28));
          dVar25 = dVar25 * (double)(int)*(uint *)(lVar17 + 0x18);
          uVar2 = 0x80000000;
          if ((double)(long)dVar25 != INFINITY) {
            uVar2 = (int)dVar25;
          }
          if (uVar2 < *(uint *)(lVar17 + 0x18)) {
            uVar1 = *(undefined4 *)(lVar17 + (long)(int)uVar2 * 4 + 0x20);
            dVar25 = (double)(**(code **)(lVar8 + 0x18))
                                       (*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)(lVar8 + 0x28))
            ;
            dVar26 = (double)(**(code **)(lVar8 + 0x18))
                                       (*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)(lVar8 + 0x28))
            ;
            lVar17 = func_0x0349d784(*(undefined8 *)puVar6,2);
            uStack_b8 = 0;
            func_0x05765e60((float)dVar25,&uStack_b8,uVar24,*(undefined8 *)puVar4);
            fVar3 = _UNK_0159d900;
            if (lVar17 == 0) goto LAB_077c9948;
            if (*(int *)(lVar17 + 0x18) != 0) {
              *(undefined8 *)(lVar17 + 0x20) = uStack_b8;
              uStack_c0 = 0;
              func_0x05765e60((float)dVar26 + fVar3,&uStack_c0,uVar1,*(undefined8 *)puVar4);
              if ((*(uint *)(lVar17 + 0x18) & 0xfffffffe) != 0) {
                *(undefined8 *)(lVar17 + 0x28) = uStack_c0;
                *(long *)(param_1 + 0x90) = lVar17;
                func_0x0349d638((long *)(param_1 + 0x90),lVar17);
                *(undefined4 *)(param_1 + 0x8c) = 0;
                *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x98) = 0;
                *(undefined1 *)(param_1 + 0x88) = 0;
                *(undefined1 *)(param_1 + 0x10) = 0;
                *(undefined1 *)(param_1 + 0xac) = 0;
                *(undefined8 *)(param_1 + 0xa0) = 0;
                *(undefined4 *)(param_1 + 0xbc) = 0;
                *(undefined4 *)(param_1 + 0xbf) = 0;
                func_0x0349d638((undefined8 *)(param_1 + 0xa0),0);
                *(undefined8 *)(param_1 + 0xb0) = 0;
                *(undefined4 *)(param_1 + 0xa8) = 0;
                func_0x0349d638((undefined8 *)(param_1 + 0xb0),0);
                lVar17 = *(long *)(param_1 + 200);
                *(undefined4 *)(param_1 + 0xb8) = 0;
                if (lVar17 != 0) {
                  iVar21 = *(int *)(lVar17 + 0x18);
                  *(undefined4 *)(lVar17 + 0x18) = 0;
                  *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
                  if (0 < iVar21) {
                    Array+SorterObjectArray_Clear(*(undefined8 *)(lVar17 + 0x10),0,iVar21,0);
                  }
                  *(undefined8 *)(param_1 + 0xd0) = 0;
                  func_0x0349d638((undefined8 *)(param_1 + 0xd0),0);
                  uVar10 = func_0x0349d784(*(undefined8 *)puVar5,0);
                  *(undefined8 *)(param_1 + 0xd8) = uVar10;
                  func_0x0349d638((undefined8 *)(param_1 + 0xd8),uVar10);
                  return;
                }
                goto LAB_077c9948;
              }
            }
          }
        }
LAB_077c9f58:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_077c9948:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.StepsFor :: private List<Step> StepsFor(SolDef x, List<SimPiece> sim, int focus = -1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long TapeGame+TrayDef_StepsFor(undefined1 param_1 [16],ulong param_2,float param_3,float param_4,long param_5,
                 long param_6,long param_7,int param_8)

{
  uint uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  ulong uVar24;
  float fVar25;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  ulong uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar4 = PTR_DAT_07f19dc8;
  puVar3 = PTR_DAT_07f19dc0;
  if ((bRam000000000832361d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a2a8);
    func_0x0349d694(PTR_DAT_07f1a2b0);
    func_0x0349d694(PTR_DAT_07f1a2b8);
    func_0x0349d694(PTR_DAT_07f1a2c0);
    func_0x0349d694(PTR_DAT_07f1a2c8);
    func_0x0349d694(PTR_DAT_07f1a2d0);
    func_0x0349d694(PTR_DAT_07f19e08);
    func_0x0349d694(PTR_DAT_07f1a2d8);
    func_0x0349d694(PTR_DAT_07f19dc8);
    func_0x0349d694(PTR_DAT_07f1a2e0);
    func_0x0349d694(PTR_DAT_07f19e30);
    func_0x0349d694(PTR_DAT_07f19dc0);
    func_0x0349d694(PTR_DAT_07f19f58);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a2e8);
    func_0x0349d694(PTR_DAT_07f1a2f0);
    bRam000000000832361d = 1;
  }
  puStack_b8 = (undefined8 *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  lVar5 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04eee944(lVar5,*(undefined8 *)puVar4);
  puVar3 = PTR_DAT_07e6bf10;
  if ((param_6 != 0) && (param_7 != 0)) {
    lVar6 = func_0x04d02c1c(param_7,*(undefined4 *)(param_6 + 0x10),*(undefined8 *)PTR_DAT_07f1a2e0)
    ;
    uVar7 = TapeGame+TrayDef_SolShape(param_5,param_6);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar3);
    }
    uVar8 = TapeGame+TrayDef_KeyOf(uVar7);
    puVar4 = PTR_DAT_07f19e08;
    uVar2 = _UNK_0159de98;
    uVar7 = _UNK_0159de90;
    if (lVar6 != 0) {
      iVar13 = 4;
      do {
        fVar19 = (float)param_2;
        uVar15 = *(undefined8 *)(lVar6 + 0x10);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar15 = TapeGame+TrayDef_KeyOf(uVar15);
        uVar9 = String+ProbabilisticMap_op_Inequality(uVar15,uVar8,0);
        if ((uVar9 & 1) == 0) break;
        lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a2f0);
        TapeGame+<>c__DisplayClass135_0_<>c__DisplayClass135_0(lVar10,0);
        uVar17 = TapeGame+TrayDef_Rest(param_5,*(undefined8 *)(lVar6 + 0x10),0,0,
                              *(undefined4 *)(lVar6 + 0x24));
        if (lVar10 == 0) goto LAB_077ccd3c;
        *(undefined4 *)(lVar10 + 0x10) = uVar17;
        *(float *)(lVar10 + 0x14) = fVar19;
        *(float *)(lVar10 + 0x18) = param_3;
        fVar18 = (float)TapeGame+TrayDef_SlotBox(param_5,*(undefined4 *)(lVar6 + 0x24));
        *(float *)(lVar10 + 0x1c) = fVar18 + param_3 * 0.5;
        *(float *)(lVar10 + 0x20) = fVar19 + param_4 * 0.5;
        uVar16 = *(undefined8 *)(lVar6 + 0x10);
        uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a2d0);
        func_0x04846660(uVar15,lVar10,*(undefined8 *)PTR_DAT_07f1a2e8,0);
        uVar15 = func_0x0446d098(uVar16,uVar15,*(undefined8 *)PTR_DAT_07f1a2b0);
        uVar15 = func_0x04464154(uVar15,*(undefined8 *)PTR_DAT_07f1a2a8);
        if (lVar5 == 0) goto LAB_077ccd3c;
        param_3 = *(float *)(lVar10 + 0x14);
        fVar19 = *(float *)(lVar10 + 0x18);
        lVar12 = *(long *)(lVar5 + 0x10);
        fVar18 = *(float *)(lVar10 + 0x10);
        lVar10 = *(long *)puVar4;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_077ccd3c;
        uVar1 = *(uint *)(lVar5 + 0x18);
        param_4 = fVar19 * ((float)(int)uVar15 + 0.5);
        uVar24 = (ulong)(uint)(fVar18 + param_4);
        uVar11 = (ulong)(uint)(param_3 + fVar19 * ((float)(int)((ulong)uVar15 >> 0x20) + 0.5));
        uVar9 = uVar24 << 0x20 | 100;
        param_2 = uVar24;
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          *(ulong *)(lVar12 + 0x20) = uVar9;
          *(ulong *)(lVar12 + 0x28) = uVar11;
        }
        else {
          func_0x04eef1dc(lVar5,uVar9,uVar11,
                          *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        lVar10 = *(long *)(lVar5 + 0x10);
        lVar12 = *(long *)puVar4;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar10 == 0) goto LAB_077ccd3c;
        uVar1 = *(uint *)(lVar5 + 0x18);
        uVar9 = uVar24 << 0x20 | 0x75;
        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
          lVar10 = lVar10 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          *(ulong *)(lVar10 + 0x20) = uVar9;
          *(ulong *)(lVar10 + 0x28) = uVar11;
        }
        else {
          func_0x04eef1dc(lVar5,uVar9,uVar11,
                          *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
        lVar10 = *(long *)(lVar5 + 0x10);
        lVar12 = *(long *)puVar4;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar10 == 0) goto LAB_077ccd3c;
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
          lVar10 = lVar10 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar10 + 0x28) = uVar2;
          *(undefined8 *)(lVar10 + 0x20) = uVar7;
        }
        else {
          func_0x04eef1dc(lVar5,0x77,0x3e19999a00000000,
                          *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
        uVar15 = *(undefined8 *)(lVar6 + 0x10);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar15 = TapeGame+TrayDef_Rot(uVar15);
        *(undefined8 *)(lVar6 + 0x10) = uVar15;
        func_0x0349d638(lVar6 + 0x10,uVar15);
        fVar19 = (float)param_2;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      fVar18 = (float)TapeGame+TrayDef_Rest(param_5,*(undefined8 *)(lVar6 + 0x10),0,0,
                                   *(undefined4 *)(lVar6 + 0x24));
      uVar7 = TapeGame+TrayDef_TopLeft(param_5,*(undefined8 *)(param_6 + 0x18));
      if (*(long *)(lVar6 + 0x10) != 0) {
        uVar9 = func_0x04eec544(*(long *)(lVar6 + 0x10),0,*(undefined8 *)PTR_DAT_07f19e30);
        puVar3 = PTR_DAT_07f1a2c0;
        iVar13 = (int)(uVar9 >> 0x20);
        iVar14 = (int)((ulong)uVar7 >> 0x20);
        if (-1 < param_8) {
          if (*(long *)(lVar6 + 0x10) == 0) goto LAB_077ccd3c;
          func_0x04eed45c(&uStack_e0,*(long *)(lVar6 + 0x10),*(undefined8 *)PTR_DAT_07f1a2d8);
          uStack_c0 = uStack_e0;
          uStack_e0 = 0;
          puStack_b8 = puStack_d8;
          uStack_a8 = uStack_c8;
          uStack_b0 = uStack_d0;
          puStack_d8 = &uStack_c0;
          do {
            uVar11 = func_0x0616b460(&uStack_c0,*(undefined8 *)puVar3);
            if ((uVar11 & 1) == 0) goto LAB_077cca8c;
          } while ((int)uStack_b0 + (int)uVar7 +
                   (uStack_b0._4_4_ + iVar14) * *(int *)(param_5 + 0x2c) != param_8);
          uVar9 = uStack_b0 & 0xffffffff;
          iVar13 = uStack_b0._4_4_;
LAB_077cca8c:
          func_0x0616b45c(&uStack_c0,*(undefined8 *)PTR_DAT_07f1a2b8);
        }
        if (lVar5 != 0) {
          fVar23 = *(float *)(param_5 + 0x34);
          fVar20 = *(float *)(param_5 + 0x38);
          lVar10 = *(long *)(lVar5 + 0x10);
          fVar25 = *(float *)(param_5 + 0x3c);
          lVar12 = *(long *)puVar4;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar10 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            fVar18 = fVar18 + param_3 * ((float)(int)uVar9 + 0.5);
            fVar19 = fVar19 + param_3 * ((float)iVar13 + 0.5);
            fVar20 = fVar20 + fVar23 * ((float)((int)uVar9 + (int)uVar7) + 0.5);
            fVar23 = fVar25 + ((float)(iVar13 + iVar14) + 0.5) * fVar23 + 28.0;
            uVar9 = (ulong)(uint)fVar18 << 0x20 | 100;
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              lVar10 = lVar10 + (long)(int)uVar1 * 0x10;
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              *(ulong *)(lVar10 + 0x20) = uVar9;
              *(ulong *)(lVar10 + 0x28) = (ulong)(uint)fVar19;
            }
            else {
              func_0x04eef1dc(lVar5,uVar9,(ulong)(uint)fVar19,
                              *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            }
            iVar13 = 1;
            do {
              lVar10 = *(long *)(lVar5 + 0x10);
              lVar12 = *(long *)puVar4;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              fVar21 = (float)iVar13 / 12.0;
              fVar25 = 1.0;
              if (fVar21 <= 1.0) {
                fVar25 = fVar21;
              }
              fVar22 = 0.0;
              if (0.0 <= fVar21) {
                fVar22 = fVar25;
              }
              if (lVar10 == 0) goto LAB_077ccd3c;
              uVar1 = *(uint *)(lVar5 + 0x18);
              uVar11 = (ulong)(uint)(fVar19 + (fVar23 - fVar19) * fVar22);
              uVar9 = (ulong)(uint)(fVar18 + (fVar20 - fVar18) * fVar22) << 0x20 | 0x6d;
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                lVar10 = lVar10 + (long)(int)uVar1 * 0x10;
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                *(ulong *)(lVar10 + 0x20) = uVar9;
                *(ulong *)(lVar10 + 0x28) = uVar11;
              }
              else {
                func_0x04eef1dc(lVar5,uVar9,uVar11,
                                *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 != 0xd);
            lVar10 = *(long *)(lVar5 + 0x10);
            lVar12 = *(long *)puVar4;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar10 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              uVar9 = (ulong)(uint)fVar20 << 0x20 | 0x75;
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                lVar10 = lVar10 + (long)(int)uVar1 * 0x10;
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                *(ulong *)(lVar10 + 0x20) = uVar9;
                *(ulong *)(lVar10 + 0x28) = (ulong)(uint)fVar23;
              }
              else {
                func_0x04eef1dc(lVar5,uVar9,(ulong)(uint)fVar23,
                                *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
              }
              lVar10 = *(long *)(lVar5 + 0x10);
              lVar12 = *(long *)puVar4;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              uVar8 = _UNK_0159e5e8;
              uVar2 = _UNK_0159e5e0;
              if (lVar10 != 0) {
                uVar1 = *(uint *)(lVar5 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  lVar10 = lVar10 + (long)(int)uVar1 * 0x10;
                  *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar10 + 0x28) = uVar8;
                  *(undefined8 *)(lVar10 + 0x20) = uVar2;
                }
                else {
                  func_0x04eef1dc(lVar5,0x77,0x3dcccccd00000000,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                puStack_d8 = (undefined8 *)((ulong)puStack_d8 & 0xffffffff00000000);
                uStack_e0 = 0;
                func_0x0509690c(&uStack_e0,uVar7,*(undefined8 *)PTR_DAT_07f19f58);
                *(undefined8 *)(lVar6 + 0x18) = uStack_e0;
                *(undefined4 *)(lVar6 + 0x20) = puStack_d8._0_4_;
                return lVar5;
              }
            }
          }
        }
      }
    }
  }
LAB_077ccd3c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.T :: private static TrayDef T(string n, int hole = -1) { }
long TapeGame+TrayDef_T(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f19c88;
  if ((bRam00000000083235e4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19c88);
    bRam00000000083235e4 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+TrayDef_TrayDef(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar2 + 0x10) = param_1;
  func_0x0349d638((undefined8 *)(lVar2 + 0x10),param_1);
  *(undefined4 *)(lVar2 + 0x18) = param_2;
  return lVar2;
}
//## TapeGame+TrayDef.TapeLevel :: public static ValueTuple<Int32, List`1<TapePiece>> TapeLevel(int job, long seed = -1) { }
void TapeGame+TrayDef_TapeLevel(int param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  ulong uVar16;
  uint uVar17;
  long lVar19;
  undefined8 uVar20;
  undefined4 uVar18;
  long lVar21;
  long *plVar22;
  long lVar23;
  long *plVar24;
  ulong *puVar25;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 *puVar26;
  long lVar27;
  int iVar28;
  int iVar29;
  undefined8 *puVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long *plVar35;
  long lVar36;
  undefined8 uVar37;
  int iVar38;
  long lVar39;
  int iVar40;
  ulong uVar41;
  undefined8 *puVar42;
  undefined8 *puVar43;
  float fVar44;
  double dVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  ulong uStack_1a0;
  ulong *puStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  ulong uStack_170;
  ulong *puStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  ulong uStack_150;
  ulong *puStack_148;
  undefined8 uStack_140;
  ulong uStack_130;
  ulong *puStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [6];
  undefined8 uStack_d8;
  ulong uStack_d0;
  ulong *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  long lStack_98;
  
  puVar10 = PTR_DAT_07f1a800;
  puVar11 = PTR_DAT_07f1a0a8;
  lVar3 = tpidr_el0;
  lStack_98 = *(long *)(lVar3 + 0x28);
  if ((bRam0000000008323636 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a808);
    func_0x0349d694(PTR_DAT_07f1a810);
    func_0x0349d694(PTR_DAT_07f1a818);
    func_0x0349d694(PTR_DAT_07f1a820);
    func_0x0349d694(PTR_DAT_07f1a828);
    func_0x0349d694(PTR_DAT_07f1a480);
    func_0x0349d694(PTR_DAT_07f1a830);
    func_0x0349d694(PTR_DAT_07f1a838);
    func_0x0349d694(PTR_DAT_07f1a840);
    func_0x0349d694(PTR_DAT_07f1a558);
    func_0x0349d694(PTR_DAT_07f1a848);
    func_0x0349d694(PTR_DAT_07f1a850);
    func_0x0349d694(PTR_DAT_07f1a560);
    func_0x0349d694(PTR_DAT_07f1a858);
    func_0x0349d694(PTR_DAT_07f1a568);
    func_0x0349d694(PTR_DAT_07f1a860);
    func_0x0349d694(PTR_DAT_07f1a868);
    func_0x0349d694(PTR_DAT_07f1a870);
    func_0x0349d694(PTR_DAT_07f1a878);
    func_0x0349d694(PTR_DAT_07f1a880);
    func_0x0349d694(PTR_DAT_07f19ce8);
    func_0x0349d694(PTR_DAT_07f1a888);
    func_0x0349d694(PTR_DAT_07f1a890);
    func_0x0349d694(PTR_DAT_07f1a898);
    func_0x0349d694(PTR_DAT_07f19cc0);
    func_0x0349d694(PTR_DAT_07f1a8a0);
    func_0x0349d694(PTR_DAT_07f19cb8);
    func_0x0349d694(PTR_DAT_07f1a540);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f1a8a8);
    func_0x0349d694(PTR_DAT_07f1a8b0);
    func_0x0349d694(PTR_DAT_07f1a8b8);
    func_0x0349d694(PTR_DAT_07f1a578);
    func_0x0349d694(PTR_DAT_07f1a8c0);
    func_0x0349d694(PTR_DAT_07f1a8c8);
    func_0x0349d694(PTR_DAT_07f1a8d0);
    func_0x0349d694(PTR_DAT_07f1a8d8);
    func_0x0349d694(PTR_DAT_07f1a8e0);
    func_0x0349d694(PTR_DAT_07f1a580);
    func_0x0349d694(PTR_DAT_07f1a588);
    func_0x0349d694(PTR_DAT_07f1a8e8);
    func_0x0349d694(PTR_DAT_07f1a8f0);
    func_0x0349d694(PTR_DAT_07f1a8f8);
    func_0x0349d694(PTR_DAT_07f1a900);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07f1a908);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f1a910);
    func_0x0349d694(PTR_DAT_07f1a918);
    func_0x0349d694(PTR_DAT_07f1a920);
    func_0x0349d694(PTR_DAT_07f1a928);
    func_0x0349d694(PTR_DAT_07f1a930);
    func_0x0349d694(PTR_DAT_07f1a938);
    func_0x0349d694(PTR_DAT_07f1a800);
    func_0x0349d694(PTR_DAT_07f1a940);
    func_0x0349d694(PTR_DAT_07f1a948);
    func_0x0349d694(PTR_DAT_07f1a950);
    func_0x0349d694(PTR_DAT_07f1a958);
    func_0x0349d694(PTR_DAT_07f1a960);
    func_0x0349d694(PTR_DAT_07f1a968);
    func_0x0349d694(PTR_DAT_07f1a970);
    func_0x0349d694(PTR_DAT_07f1a978);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07f1a980);
    func_0x0349d694(PTR_DAT_07e6a178);
    bRam0000000008323636 = 1;
  }
  puVar15 = PTR_DAT_07f1a908;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_150 = 0;
  puStack_148 = (ulong *)0x0;
  puStack_128 = (ulong *)0x0;
  uStack_130 = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_140 = 0;
  puStack_168 = (ulong *)0x0;
  uStack_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  lVar19 = func_0x0349d930(*(undefined8 *)puVar10);
  TapeGame+<>c__DisplayClass170_0_<>c__DisplayClass170_0(lVar19,0);
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar17 = Tiers_TierOf(param_1,0);
  iVar40 = 0x5cc8;
  if (param_1 != 2) {
    iVar40 = param_1 * 0x1ee3 + 0x1f;
  }
  iVar38 = 0x3de5;
  if (param_1 != 3) {
    iVar38 = iVar40;
  }
  lVar21 = (long)iVar38;
  if (-1 < param_2) {
    lVar21 = param_2;
  }
  uVar20 = func_0x0349d930(*(undefined8 *)puVar15);
  auVar46 = Seeded_Seeded(uVar20,lVar21,0);
  if (lVar19 != 0) {
    *(undefined8 *)(lVar19 + 0x20) = uVar20;
    func_0x0349d638((undefined8 *)(lVar19 + 0x20),uVar20);
    puVar10 = PTR_DAT_07e65210;
    if (param_1 == 3) {
      uVar18 = 0;
      iVar40 = 3;
      *(undefined4 *)(lVar19 + 0x18) = 5;
LAB_077d8c50:
      lVar21 = *(long *)puVar11;
      *(undefined4 *)(lVar19 + 0x1c) = uVar18;
      puVar10 = PTR_DAT_07f1a940;
      puVar11 = PTR_DAT_07e6a178;
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar18 = Tiers_Variant(*(undefined8 *)puVar11,param_1,0);
      *(undefined4 *)(lVar19 + 0x10) = uVar18;
      uVar20 = *(undefined8 *)puVar10;
      *(float *)(lVar19 + 0x14) = (float)*(int *)(lVar19 + 0x18) * 0.5;
      lVar21 = func_0x0349d930(uVar20);
      auVar46 = TapeGame+<>c__DisplayClass170_1_<>c__DisplayClass170_1(lVar21,0);
      puVar15 = PTR_DAT_07f1a958;
      puVar10 = PTR_DAT_07f1a860;
      puVar43 = (undefined8 *)PTR_DAT_07f1a850;
      puVar42 = (undefined8 *)PTR_DAT_07f1a830;
      puVar11 = PTR_DAT_07f1a810;
      plVar35 = (long *)PTR_DAT_07f19bf0;
      plVar24 = (long *)PTR_DAT_07e6bf10;
      if (lVar21 != 0) {
        *(long *)(lVar21 + 0x18) = lVar19;
        func_0x0349d638((long *)(lVar21 + 0x18),lVar19);
        puVar26 = (undefined8 *)((ulong)auStack_f0 | 4);
        *(undefined4 *)(lVar21 + 0x10) = 0;
        do {
          lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a948);
          auVar46 = TapeGame+<>c__DisplayClass170_2_<>c__DisplayClass170_2(lVar19,0);
          if (lVar19 == 0) goto LAB_077d9b64;
          plVar22 = (long *)(lVar19 + 0x18);
          *plVar22 = lVar21;
          func_0x0349d638(plVar22,lVar21);
          lVar23 = *plVar24;
          uVar20 = extraout_x1;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x0349d814();
            lVar23 = *plVar24;
            uVar20 = extraout_x1_00;
          }
          auVar47._8_8_ = uVar20;
          auVar47._0_8_ = lVar23;
          auVar46._8_8_ = uVar20;
          auVar46._0_8_ = lVar23;
          if (*plVar22 == 0) goto LAB_077d9b64;
          lVar36 = *(long *)(*plVar22 + 0x18);
          auVar46 = auVar47;
          if (lVar36 == 0) goto LAB_077d9b64;
          lVar39 = *(long *)(lVar36 + 0x28);
          uVar20 = *(undefined8 *)(*(long *)(lVar23 + 0xb8) + 0x38);
          if (lVar39 == 0) {
            lVar39 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a868);
            func_0x048455e0(lVar39,lVar36,*(undefined8 *)PTR_DAT_07f1a930,0);
            *(long *)(lVar36 + 0x28) = lVar39;
            func_0x0349d638((long *)(lVar36 + 0x28),lVar39);
          }
          uVar20 = func_0x0449b9c0(uVar20,lVar39,*(undefined8 *)PTR_DAT_07f1a840);
          auVar46 = func_0x04495560(uVar20,*puVar42);
          if (*plVar22 == 0) goto LAB_077d9b64;
          lVar23 = *(long *)(*plVar22 + 0x18);
          if (lVar23 == 0) goto LAB_077d9b64;
          lVar36 = *(long *)(lVar23 + 0x30);
          if (lVar36 == 0) {
            lVar36 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a880);
            func_0x04845504(lVar36,lVar23,*(undefined8 *)PTR_DAT_07f1a938,0);
            *(long *)(lVar23 + 0x30) = lVar36;
            func_0x0349d638((long *)(lVar23 + 0x30),lVar36);
          }
          uVar20 = func_0x04484934(auVar46._0_8_,lVar36,*(undefined8 *)PTR_DAT_07f1a820);
          uVar20 = func_0x044942dc(uVar20,*(undefined8 *)PTR_DAT_07f1a838);
          lVar23 = *plVar35;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x0349d814(lVar23);
            lVar23 = *plVar35;
          }
          puVar30 = *(undefined8 **)(lVar23 + 0xb8);
          lVar36 = puVar30[0x22];
          if (lVar36 == 0) {
            if (*(int *)(lVar23 + 0xe4) == 0) {
              func_0x0349d814(lVar23);
              puVar30 = *(undefined8 **)(*plVar35 + 0xb8);
            }
            uVar37 = *puVar30;
            lVar36 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a878);
            func_0x04822298(lVar36,uVar37,*(undefined8 *)PTR_DAT_07f1a920,0);
            lVar23 = *(long *)(*plVar35 + 0xb8);
            *(long *)(lVar23 + 0x110) = lVar36;
            func_0x0349d638(lVar23 + 0x110,lVar36);
          }
          uVar20 = func_0x0446c534(uVar20,lVar36,*(undefined8 *)PTR_DAT_07f1a818);
          lVar23 = *plVar35;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x0349d814(lVar23);
            lVar23 = *plVar35;
          }
          puVar30 = *(undefined8 **)(lVar23 + 0xb8);
          lVar36 = puVar30[0x23];
          if (lVar36 == 0) {
            if (*(int *)(lVar23 + 0xe4) == 0) {
              func_0x0349d814(lVar23);
              puVar30 = *(undefined8 **)(*plVar35 + 0xb8);
            }
            uVar37 = *puVar30;
            lVar36 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a870);
            func_0x0482236c(lVar36,uVar37,*(undefined8 *)PTR_DAT_07f1a928,0);
            lVar23 = *(long *)(*plVar35 + 0xb8);
            *(long *)(lVar23 + 0x118) = lVar36;
            func_0x0349d638(lVar23 + 0x118,lVar36);
          }
          uVar20 = func_0x04474398(uVar20,lVar36,*(undefined8 *)PTR_DAT_07f1a828);
          lVar23 = func_0x04495560(uVar20,*puVar42);
          lVar36 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a900);
          func_0x04ee9178(lVar36,*(undefined8 *)PTR_DAT_07f1a8d8);
          lVar39 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19cb8);
          auVar46 = func_0x048ba3c8(lVar39,*(undefined8 *)PTR_DAT_07f19cc0);
          if (lVar23 == 0) goto LAB_077d9b64;
          func_0x04eea8dc(&uStack_1a0,lVar23,*(undefined8 *)PTR_DAT_07f1a8c0);
          uStack_130 = uStack_1a0;
          puVar14 = PTR_DAT_07f1a8b8;
          puVar13 = PTR_DAT_07f1a890;
          puVar12 = PTR_DAT_07f19ce8;
          uStack_1a0 = 0;
          puStack_128 = puStack_198;
          uStack_118 = (undefined4)uStack_188;
          uStack_114 = (undefined4)((ulong)uStack_188 >> 0x20);
          uStack_120 = (undefined4)uStack_190;
          uStack_11c = (undefined4)((ulong)uStack_190 >> 0x20);
          uStack_110 = (undefined4)uStack_180;
          uStack_10c = (undefined4)((ulong)uStack_180 >> 0x20);
          puStack_198 = &uStack_130;
          while( true ) {
            auVar46 = func_0x0616b234(&uStack_130,*puVar43);
            uVar18 = uStack_120;
            if ((auVar46._0_8_ & 1) == 0) break;
            uStack_a8 = CONCAT44(uStack_110,uStack_114);
            uStack_b0 = CONCAT44(uStack_118,uStack_11c);
            uStack_a0 = uStack_10c;
            if (lVar36 == 0) {
              if (*(long *)(lVar3 + 0x28) == lStack_98) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              goto LAB_077d9c70;
            }
            if (*(int *)(lVar36 + 0x18) < iVar40) {
              if (lVar39 == 0) {
                if (*(long *)(lVar3 + 0x28) == lStack_98) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                goto LAB_077d9c70;
              }
              auVar47 = func_0x048baad4(lVar39,uStack_120,*(undefined8 *)puVar13);
              auVar46._8_8_ = auVar47._8_8_;
              auVar46._0_8_ = lVar36;
              if ((auVar47._0_8_ & 1) == 0) {
                lVar31 = *(long *)puVar14;
                lVar23 = *(long *)(lVar36 + 0x10);
                *(int *)(lVar36 + 0x1c) = *(int *)(lVar36 + 0x1c) + 1;
                if (lVar23 == 0) {
                  if (*(long *)(lVar3 + 0x28) == lStack_98) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  goto LAB_077d9c70;
                }
                uVar2 = *(uint *)(lVar36 + 0x18);
                if (uVar2 < *(uint *)(lVar23 + 0x18)) {
                  lVar23 = lVar23 + (long)(int)uVar2 * 0x18;
                  *(uint *)(lVar36 + 0x18) = uVar2 + 1;
                  *(undefined4 *)(lVar23 + 0x20) = uVar18;
                  *(undefined8 *)(lVar23 + 0x2c) = uStack_a8;
                  *(undefined8 *)(lVar23 + 0x24) = uStack_b0;
                  *(undefined4 *)(lVar23 + 0x34) = uStack_a0;
                  func_0x0349d638(lVar23 + 0x28,0);
                }
                else {
                  uVar20 = *(undefined8 *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x70);
                  auStack_f0[0] = uVar18;
                  puVar26[1] = uStack_a8;
                  *puVar26 = uStack_b0;
                  *(undefined4 *)(puVar26 + 2) = uStack_a0;
                  func_0x04ee9a9c(lVar36,auStack_f0,uVar20);
                }
                func_0x048bb610(lVar39,uVar18,*(undefined8 *)puVar12);
              }
            }
          }
          auVar46 = func_0x0616b230(&uStack_130,*(undefined8 *)PTR_DAT_07f1a848);
          if (lVar36 == 0) goto LAB_077d9b64;
          if (iVar40 <= *(int *)(lVar36 + 0x18)) {
            lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a540);
            func_0x048af020(lVar23,*(undefined8 *)PTR_DAT_07f1a898);
            plVar24 = (long *)(lVar19 + 0x10);
            *plVar24 = lVar23;
            func_0x0349d638(plVar24,lVar23);
            lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a8f8);
            func_0x04ef12dc(lVar23,*(undefined8 *)PTR_DAT_07f1a8d0);
            uVar20 = extraout_x1_01;
            if (0 < *(int *)(lVar36 + 0x18)) {
              iVar38 = 0;
              do {
                func_0x04ee9710(&uStack_1a0,lVar36,iVar38,*(undefined8 *)PTR_DAT_07f1a8e8);
                uVar16 = uStack_1a0;
                auVar47 = func_0x044948dc(puStack_198,*(undefined8 *)PTR_DAT_07f1a480);
                puVar12 = PTR_DAT_07e6bf10;
                auVar46 = auVar47;
                if (*plVar22 == 0) goto LAB_077d9b64;
                lVar39 = *(long *)(*plVar22 + 0x18);
                if (lVar39 == 0) goto LAB_077d9b64;
                lVar39 = *(long *)(lVar39 + 0x20);
                auVar6._8_8_ = 0;
                auVar6._0_8_ = auVar47._8_8_;
                auVar46 = auVar6 << 0x40;
                if (lVar39 == 0) goto LAB_077d9b64;
                dVar45 = (double)Seeded_Next(lVar39,0);
                if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                iVar29 = -0x80000000;
                if ((double)(long)(dVar45 * 4.0) != INFINITY) {
                  iVar29 = (int)(double)(long)(dVar45 * 4.0);
                }
                puVar25 = (ulong *)TapeGame+TrayDef_RotN(auVar47._0_8_,iVar29);
                uVar20 = TapeGame+TrayDef_ShapeSize();
                lVar39 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a8f0);
                func_0x04c7a18c(lVar39,*(undefined8 *)PTR_DAT_07f1a8c8);
                lVar31 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a950);
                auVar46 = TapeGame+<>c__DisplayClass170_3_<>c__DisplayClass170_3(lVar31,0);
                if (lVar31 == 0) goto LAB_077d9b64;
                plVar35 = (long *)(lVar31 + 0x18);
                *plVar35 = lVar19;
                auVar46 = func_0x0349d638(plVar35);
                lVar27 = *plVar35;
                *(undefined4 *)(lVar31 + 0x10) = 0;
                if (lVar27 == 0) goto LAB_077d9b64;
                iVar28 = (int)((ulong)uVar20 >> 0x20);
                iVar29 = 0;
                while( true ) {
                  if (*(long *)(lVar27 + 0x18) == 0) goto LAB_077d9b64;
                  lVar27 = *(long *)(*(long *)(lVar27 + 0x18) + 0x18);
                  if (lVar27 == 0) goto LAB_077d9b64;
                  if (*(int *)(lVar27 + 0x18) < iVar29 + iVar28) break;
                  lVar27 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a978);
                  auVar46 = TapeGame+<>c__DisplayClass170_4_<>c__DisplayClass170_4(lVar27,0);
                  if (lVar27 == 0) goto LAB_077d9b64;
                  plVar35 = (long *)(lVar27 + 0x18);
                  *plVar35 = lVar31;
                  auVar46 = func_0x0349d638(plVar35,lVar31);
                  lVar32 = *plVar35;
                  *(undefined4 *)(lVar27 + 0x10) = 0;
                  if (lVar32 == 0) goto LAB_077d9b64;
                  iVar29 = 0;
                  while( true ) {
                    if (*(long *)(lVar32 + 0x18) == 0) goto LAB_077d9b64;
                    lVar32 = *(long *)(*(long *)(lVar32 + 0x18) + 0x18);
                    if (lVar32 == 0) goto LAB_077d9b64;
                    lVar32 = *(long *)(lVar32 + 0x18);
                    if (lVar32 == 0) goto LAB_077d9b64;
                    if (*(int *)(lVar32 + 0x18) < iVar29 + (int)uVar20) break;
                    uVar37 = func_0x0349d930(*(undefined8 *)puVar10);
                    func_0x0482ab18(uVar37,lVar27,*(undefined8 *)puVar15,0);
                    auVar46 = func_0x0441d928(puVar25,uVar37,*(undefined8 *)puVar11);
                    if ((auVar46._0_8_ & 1) == 0) {
                      uVar37 = func_0x0349d930(*(undefined8 *)puVar10);
                      func_0x0482ab18(uVar37,lVar27,*(undefined8 *)PTR_DAT_07f1a960,0);
                      auVar46 = func_0x0441a3a4(puVar25,uVar37,*(undefined8 *)PTR_DAT_07f1a808);
                      if ((auVar46._0_8_ & 1) != 0) {
                        lVar32 = *plVar35;
                        if (lVar32 == 0) goto LAB_077d9b64;
                        if (*(long *)(lVar32 + 0x18) == 0) goto LAB_077d9b64;
                        lVar33 = *(long *)(*(long *)(lVar32 + 0x18) + 0x10);
                        if (lVar33 == 0) goto LAB_077d9b64;
                        if (*(int *)(lVar33 + 0x20) == 0) {
                          uVar41 = 1;
                        }
                        else {
                          uVar37 = func_0x0349d930(*(undefined8 *)puVar10);
                          func_0x0482ab18(uVar37,lVar27,*(undefined8 *)PTR_DAT_07f1a968,0);
                          auVar46 = func_0x0441d928(puVar25,uVar37,*(undefined8 *)puVar11);
                          lVar32 = *(long *)(lVar27 + 0x18);
                          if (lVar32 == 0) goto LAB_077d9b64;
                          uVar41 = auVar46._0_8_ & 0xffffffff;
                        }
                        lVar33 = *(long *)(lVar32 + 0x18);
                        if (lVar33 == 0) goto LAB_077d9b64;
                        if (*(long *)(lVar33 + 0x10) == 0) goto LAB_077d9b64;
                        if (*(int *)(*(long *)(lVar33 + 0x10) + 0x20) == 0) {
                          lVar33 = *(long *)(lVar33 + 0x18);
                          if (lVar33 == 0) goto LAB_077d9b64;
                          lVar34 = *(long *)(lVar33 + 0x18);
                          if (lVar34 == 0) goto LAB_077d9b64;
                          if (((*(int *)(lVar34 + 0x10) < 1) || (600 < *(int *)(lVar33 + 0x10))) &&
                             ((fVar44 = (float)*(int *)(lVar34 + 0x18) * 0.5,
                              1.0 < ABS(((float)(int)uVar20 / 2.0 + (float)*(int *)(lVar27 + 0x10))
                                        - fVar44) ||
                              (1.0 < ABS(((float)iVar28 / 2.0 + (float)*(int *)(lVar32 + 0x10)) -
                                         fVar44))))) goto LAB_077d969c;
                        }
                        uVar37 = func_0x0349d930(*(undefined8 *)puVar10);
                        func_0x0482ab18(uVar37,lVar27,*(undefined8 *)PTR_DAT_07f1a970,0);
                        auVar46 = func_0x0441d928(puVar25,uVar37,*(undefined8 *)puVar11);
                        lVar32 = *(long *)(lVar27 + 0x18);
                        if (lVar32 == 0) goto LAB_077d9b64;
                        lVar33 = *(long *)(lVar32 + 0x18);
                        if (lVar33 == 0) goto LAB_077d9b64;
                        lVar34 = *(long *)(lVar33 + 0x18);
                        if (lVar34 == 0) goto LAB_077d9b64;
                        if (*(int *)(lVar34 + 0x10) < 0x259) {
                          if (*(long *)(lVar33 + 0x10) == 0) goto LAB_077d9b64;
                          if (*(int *)(*(long *)(lVar33 + 0x10) + 0x20) < 1) goto LAB_077d9600;
                          if (*(long *)(lVar34 + 0x18) == 0) goto LAB_077d9b64;
                          iVar29 = *(int *)(*(long *)(lVar34 + 0x18) + 0x10);
                          if (iVar29 == 6) {
                            if (iVar38 == 1) goto LAB_077d9584;
                            goto LAB_077d9600;
                          }
                          if (iVar29 != 9) goto LAB_077d9600;
LAB_077d9584:
                          if ((auVar46._0_8_ & 1) != 0) goto LAB_077d969c;
                        }
                        else {
LAB_077d9600:
                          if ((uVar41 & 1) == 0) goto LAB_077d969c;
                        }
                        uVar18 = *(undefined4 *)(lVar27 + 0x10);
                        uVar1 = *(undefined4 *)(lVar32 + 0x10);
                        if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        uStack_1a0 = 0;
                        auVar46 = Cell_Cell(&uStack_1a0,uVar18,uVar1,0);
                        auVar4._8_8_ = uStack_1a0;
                        auVar4._0_8_ = auVar46._0_8_;
                        if (lVar39 == 0) goto LAB_077d9b64;
                        lVar32 = *(long *)(lVar39 + 0x10);
                        lVar33 = *(long *)PTR_DAT_07f1a8a8;
                        *(int *)(lVar39 + 0x1c) = *(int *)(lVar39 + 0x1c) + 1;
                        auVar46 = auVar4;
                        if (lVar32 == 0) goto LAB_077d9b64;
                        uVar2 = *(uint *)(lVar39 + 0x18);
                        if (uVar2 < *(uint *)(lVar32 + 0x18)) {
                          *(uint *)(lVar39 + 0x18) = uVar2 + 1;
                          *(ulong *)(lVar32 + (long)(int)uVar2 * 8 + 0x20) = uStack_1a0;
                        }
                        else {
                          auVar46 = func_0x04c7aa18(lVar39,uStack_1a0,
                                                    *(undefined8 *)
                                                     (*(long *)(*(long *)(lVar33 + 0x20) + 0xc0) +
                                                     0x70));
                        }
                      }
                    }
LAB_077d969c:
                    lVar32 = *(long *)(lVar27 + 0x18);
                    iVar29 = *(int *)(lVar27 + 0x10) + 1;
                    *(int *)(lVar27 + 0x10) = iVar29;
                    if (lVar32 == 0) goto LAB_077d9b64;
                  }
                  lVar27 = *(long *)(lVar31 + 0x18);
                  iVar29 = *(int *)(lVar31 + 0x10) + 1;
                  *(int *)(lVar31 + 0x10) = iVar29;
                  if (lVar27 == 0) goto LAB_077d9b64;
                }
                if (lVar39 == 0) goto LAB_077d9b64;
                if (*(int *)(lVar39 + 0x18) == 0) goto LAB_077d9188;
                if (*plVar22 == 0) goto LAB_077d9b64;
                lVar31 = *(long *)(*plVar22 + 0x18);
                if (lVar31 == 0) goto LAB_077d9b64;
                lVar31 = *(long *)(lVar31 + 0x20);
                auVar7._8_8_ = 0;
                auVar7._0_8_ = auVar46._8_8_;
                auVar46 = auVar7 << 0x40;
                if (lVar31 == 0) goto LAB_077d9b64;
                dVar45 = (double)Seeded_Next(lVar31,0);
                iVar29 = *(int *)(lVar39 + 0x18);
                if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                dVar45 = dVar45 * (double)iVar29;
                iVar29 = -0x80000000;
                if ((double)(long)dVar45 != INFINITY) {
                  iVar29 = (int)dVar45;
                }
                auVar47 = func_0x04c7a724(lVar39,iVar29,*(undefined8 *)PTR_DAT_07f1a588);
                uVar20 = auVar47._0_8_;
                auVar46 = auVar47;
                if (puVar25 == (ulong *)0x0) goto LAB_077d9b64;
                func_0x04c7b5e4(&uStack_1a0,puVar25,*(undefined8 *)PTR_DAT_07f1a578);
                puVar13 = PTR_DAT_07f1a560;
                puVar12 = PTR_DAT_07e6bf10;
                uStack_140 = uStack_190;
                puStack_148 = puStack_198;
                uStack_150 = uStack_1a0;
                uStack_1a0 = 0;
                puStack_198 = &uStack_150;
                while( true ) {
                  uVar41 = func_0x06114518(&uStack_150,*(undefined8 *)puVar13);
                  if ((uVar41 & 1) == 0) break;
                  iVar29 = (int)uStack_140;
                  iVar28 = uStack_140._4_4_;
                  lVar39 = *plVar24;
                  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uStack_d8 = 0;
                  auVar46 = Cell_Cell(&uStack_d8,iVar29 + auVar47._0_4_,iVar28 + auVar47._4_4_,0)
                  ;
                  if (lVar39 == 0) {
                    if (*(long *)(lVar3 + 0x28) == lStack_98) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    goto LAB_077d9c70;
                  }
                  func_0x048b0214(lVar39,uStack_d8,*(undefined8 *)PTR_DAT_07f1a888);
                }
                auVar46 = func_0x06114514(&uStack_150,*(undefined8 *)PTR_DAT_07f1a558);
                if (param_1 == 3) {
                  iVar29 = 0;
                }
                else {
                  lVar39 = *plVar22;
                  if ((int)uVar17 < 2) {
                    if ((lVar39 == 0) || (*(long *)(lVar39 + 0x18) == 0)) goto LAB_077d9b64;
                    lVar39 = *(long *)(*(long *)(lVar39 + 0x18) + 0x20);
                    auVar8._8_8_ = 0;
                    auVar8._0_8_ = auVar46._8_8_;
                    auVar46 = auVar8 << 0x40;
                    if (lVar39 == 0) goto LAB_077d9b64;
                    dVar45 = (double)Seeded_Next(lVar39,0);
                    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    iVar29 = -0x80000000;
                    if ((double)(long)(dVar45 * 4.0) != INFINITY) {
                      iVar29 = (int)(dVar45 * 4.0);
                    }
                  }
                  else {
                    if ((lVar39 == 0) || (*(long *)(lVar39 + 0x18) == 0)) goto LAB_077d9b64;
                    lVar39 = *(long *)(*(long *)(lVar39 + 0x18) + 0x20);
                    auVar9._8_8_ = 0;
                    auVar9._0_8_ = auVar46._8_8_;
                    auVar46 = auVar9 << 0x40;
                    if (lVar39 == 0) goto LAB_077d9b64;
                    dVar45 = (double)Seeded_Next(lVar39,0);
                    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    iVar29 = -0x7fffffff;
                    if ((double)(long)(dVar45 * 3.0) != INFINITY) {
                      iVar29 = (int)(dVar45 * 3.0) + 1;
                    }
                  }
                }
                uStack_158 = 0;
                uStack_160 = 0;
                uStack_170 = uVar16 & 0xffffffff;
                puStack_168 = puVar25;
                auVar46 = func_0x0349d638((ulong)&uStack_170 | 8,puVar25);
                puVar12 = PTR_DAT_07f1a8b0;
                uStack_158 = CONCAT44(uStack_158._4_4_,iVar29);
                uStack_160 = uVar20;
                if (lVar23 == 0) goto LAB_077d9b64;
                lVar39 = *(long *)(lVar23 + 0x10);
                puStack_c8 = puStack_168;
                uStack_d0 = uStack_170;
                uStack_b8 = uStack_158;
                *(int *)(lVar23 + 0x1c) = *(int *)(lVar23 + 0x1c) + 1;
                uStack_c0 = uVar20;
                if (lVar39 == 0) goto LAB_077d9b64;
                uVar2 = *(uint *)(lVar23 + 0x18);
                if (uVar2 < *(uint *)(lVar39 + 0x18)) {
                  lVar39 = lVar39 + (long)(int)uVar2 * 0x20;
                  *(uint *)(lVar23 + 0x18) = uVar2 + 1;
                  *(ulong **)(lVar39 + 0x28) = puStack_168;
                  *(ulong *)(lVar39 + 0x20) = uStack_170;
                  *(undefined8 *)(lVar39 + 0x38) = uStack_158;
                  *(undefined8 *)(lVar39 + 0x30) = uVar20;
                  func_0x0349d638(lVar39 + 0x28,0);
                  uVar20 = extraout_x1_02;
                }
                else {
                  puStack_198 = puStack_168;
                  uStack_1a0 = uStack_170;
                  uStack_188 = uStack_158;
                  uStack_190 = uVar20;
                  func_0x04ef1bd0(lVar23,&uStack_1a0,
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(*(long *)puVar12 + 0x20) + 0xc0) + 0x70));
                  uVar20 = extraout_x1_03;
                }
                iVar38 = iVar38 + 1;
                if (*(int *)(lVar36 + 0x18) <= iVar38) break;
              } while( true );
            }
            auVar5._8_8_ = uVar20;
            auVar5._0_8_ = lVar36;
            auVar46._8_8_ = uVar20;
            auVar46._0_8_ = lVar36;
            if (*plVar22 == 0) goto LAB_077d9b64;
            lVar19 = *(long *)(*plVar22 + 0x18);
            auVar46 = auVar5;
            if (lVar19 == 0) goto LAB_077d9b64;
            uStack_100 = 0;
            uStack_f8 = 0;
            func_0x057650ac(&uStack_100,*(undefined4 *)(lVar19 + 0x18),lVar23,
                            *(undefined8 *)PTR_DAT_07f1a980);
            auVar46._8_8_ = uStack_f8;
            auVar46._0_8_ = uStack_100;
            if (*(long *)(lVar3 + 0x28) == lStack_98) {
              return;
            }
            goto LAB_077d9c70;
          }
LAB_077d9188:
          iVar38 = *(int *)(lVar21 + 0x10) + 1;
          *(int *)(lVar21 + 0x10) = iVar38;
          plVar24 = (long *)PTR_DAT_07e6bf10;
          puVar42 = (undefined8 *)PTR_DAT_07f1a830;
          plVar35 = (long *)PTR_DAT_07f19bf0;
          puVar43 = (undefined8 *)PTR_DAT_07f1a850;
        } while (iVar38 < 800);
        uStack_1a0 = CONCAT44(uStack_1a0._4_4_,param_1);
        uVar20 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_1a0);
        uVar37 = func_0x0349d6a8(PTR_DAT_07f1a988);
        uVar20 = String+ProbabilisticMap_Format(uVar37,uVar20,0);
        func_0x0349d6a8(PTR_DAT_07e63ba8);
        uVar37 = func_0x0349d930();
        Exception_Exception(uVar37,uVar20,0);
        auVar46 = func_0x0349d6a8(PTR_DAT_07f1a990);
        if (*(long *)(lVar3 + 0x28) == lStack_98) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar37,auVar46._0_8_);
        }
        goto LAB_077d9c70;
      }
    }
    else {
      lVar21 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,4);
      auVar46 = RuntimeHelpers_InitializeArray(lVar21,*(undefined8 *)PTR_DAT_07f1a918,0);
      if (lVar21 != 0) {
        if (uVar17 < *(uint *)(lVar21 + 0x18)) {
          uVar20 = *(undefined8 *)puVar10;
          *(undefined4 *)(lVar19 + 0x18) = *(undefined4 *)(lVar21 + (long)(int)uVar17 * 4 + 0x20);
          lVar21 = func_0x0349d784(uVar20,4);
          auVar46 = RuntimeHelpers_InitializeArray(lVar21,*(undefined8 *)PTR_DAT_07f1a910,0);
          if (lVar21 == 0) goto LAB_077d9b64;
          if (uVar17 < *(uint *)(lVar21 + 0x18)) {
            iVar40 = *(int *)(lVar21 + (long)(int)uVar17 * 4 + 0x20);
            uVar18 = 1;
            if (1 < (int)uVar17) {
              uVar18 = 2;
            }
            goto LAB_077d8c50;
          }
        }
        if (*(long *)(lVar3 + 0x28) == lStack_98) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        goto LAB_077d9c70;
      }
    }
  }
LAB_077d9b64:
  if (*(long *)(lVar3 + 0x28) == lStack_98) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
LAB_077d9c70:
  func_0x07a3c3f0(auVar46._0_8_,auVar46._8_8_);
                    /* WARNING: Subroutine does not return */
  FUN_03044590();
}
//## TapeGame+TrayDef.TapeSolvable :: public static bool TapeSolvable(int n, List<TapePiece> pieces) { }
/* WARNING: Removing unreachable block (ram,0x077d9f20) */

uint TapeGame+TrayDef_TapeSolvable(undefined4 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined1 auVar19 [12];
  long lStack_100;
  undefined8 *puStack_f8;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  undefined8 uStack_e0;
  long lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_07f1a998;
  if ((bRam0000000008323637 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a9a0);
    func_0x0349d694(PTR_DAT_07f1a9a8);
    func_0x0349d694(PTR_DAT_07f1a558);
    func_0x0349d694(PTR_DAT_07f1a9b0);
    func_0x0349d694(PTR_DAT_07f1a9b8);
    func_0x0349d694(PTR_DAT_07f1a560);
    func_0x0349d694(PTR_DAT_07f1a568);
    func_0x0349d694(PTR_DAT_07f1a9c0);
    func_0x0349d694(PTR_DAT_07f1a9c8);
    func_0x0349d694(PTR_DAT_07f1a888);
    func_0x0349d694(PTR_DAT_07f1a898);
    func_0x0349d694(PTR_DAT_07f1a540);
    func_0x0349d694(PTR_DAT_07f1a578);
    func_0x0349d694(PTR_DAT_07f1a9d0);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a9d8);
    func_0x0349d694(PTR_DAT_07f1a998);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam0000000008323637 = 1;
  }
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  lStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  uStack_a0 = 0;
  lVar9 = func_0x0349d930(*(undefined8 *)puVar1);
  TapeGame+<>c__DisplayClass171_0_<>c__DisplayClass171_0(lVar9,0);
  puVar2 = PTR_DAT_07f1a898;
  puVar1 = PTR_DAT_07f1a540;
  if (lVar9 != 0) {
    plVar17 = (long *)(lVar9 + 0x10);
    *plVar17 = param_2;
    func_0x0349d638(plVar17,param_2);
    uVar10 = *(undefined8 *)puVar1;
    *(undefined4 *)(lVar9 + 0x30) = param_1;
    lVar11 = func_0x0349d930(uVar10);
    func_0x048af020(lVar11,*(undefined8 *)puVar2);
    plVar15 = (long *)(lVar9 + 0x20);
    *plVar15 = lVar11;
    func_0x0349d638(plVar15,lVar11);
    puVar4 = PTR_DAT_07f1a9b8;
    puVar3 = PTR_DAT_07f1a888;
    puVar2 = PTR_DAT_07f1a560;
    puVar1 = PTR_DAT_07e6bf10;
    if (*plVar17 != 0) {
      func_0x04ef2934(&uStack_f0,*plVar17,*(undefined8 *)PTR_DAT_07f1a9d0);
      puStack_f8 = &uStack_a0;
      lStack_100 = 0;
      puStack_98 = puStack_e8;
      uStack_a0 = uStack_f0;
      lStack_88 = lStack_d8;
      uStack_90 = uStack_e0;
      uStack_78 = uStack_c8;
      uStack_80 = uStack_d0;
      while( true ) {
        uVar12 = func_0x0616b854(&uStack_a0,*(undefined8 *)puVar4);
        if ((uVar12 & 1) == 0) {
          iVar14 = 6;
          lVar11 = lStack_100;
          plVar15 = (long *)PTR_DAT_07f19bf0;
          while( true ) {
            uVar8 = func_0x0616b850(puStack_f8,*(undefined8 *)PTR_DAT_07f1a9b0);
            if (lVar11 == 0) {
              if ((iVar14 == 6) || (iVar14 == 0)) {
                uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a540);
                func_0x048af020(uVar10,*(undefined8 *)PTR_DAT_07f1a898);
                *(undefined8 *)(lVar9 + 0x18) = uVar10;
                func_0x0349d638((undefined8 *)(lVar9 + 0x18),uVar10);
                lVar11 = *plVar15;
                uVar10 = *(undefined8 *)(lVar9 + 0x10);
                if (*(int *)(lVar11 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar11 = *plVar15;
                }
                puVar13 = *(undefined8 **)(lVar11 + 0xb8);
                lVar16 = puVar13[0x24];
                if (lVar16 == 0) {
                  if (*(int *)(lVar11 + 0xe4) == 0) {
                    func_0x0349d814();
                    puVar13 = *(undefined8 **)(*plVar15 + 0xb8);
                  }
                  uVar18 = *puVar13;
                  lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a9c8);
                  func_0x04847a28(lVar16,uVar18,*(undefined8 *)PTR_DAT_07f1a9d8,0);
                  lVar11 = *(long *)(*plVar15 + 0xb8);
                  *(long *)(lVar11 + 0x120) = lVar16;
                  func_0x0349d638(lVar11 + 0x120,lVar16);
                }
                uVar10 = func_0x04485f30(uVar10,lVar16,*(undefined8 *)PTR_DAT_07f1a9a0);
                uVar10 = func_0x04494e5c(uVar10,*(undefined8 *)PTR_DAT_07f1a9a8);
                *(undefined8 *)(lVar9 + 0x28) = uVar10;
                func_0x0349d638();
                uVar8 = TapeGame+<>c__DisplayClass171_0_<TapeSolvable>g__Rec|1(lVar9,0,0);
              }
              return uVar8 & 1;
            }
            auVar19 = func_0x0349d938(lVar11);
            func_0x0349b438(&uStack_f0);
            plVar15 = (long *)PTR_DAT_07f19bf0;
            if (auVar19._8_4_ != 1) break;
            plVar17 = (long *)func_0x07a3c2e0(auVar19._0_8_);
            lVar11 = *plVar17;
            lStack_100 = lVar11;
            func_0x07a3c2f0();
            iVar14 = 0;
          }
          func_0x0349b498(&lStack_100);
          func_0x035bfffc(auVar19._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        if (lStack_88 == 0) break;
        iVar14 = (int)uStack_80;
        iVar7 = uStack_80._4_4_;
        func_0x04c7b5e4(&uStack_f0,lStack_88,*(undefined8 *)PTR_DAT_07f1a578);
        uStack_c0 = uStack_f0;
        uStack_f0 = 0;
        puStack_b8 = puStack_e8;
        uStack_b0 = uStack_e0;
        puStack_e8 = &uStack_c0;
        while (uVar12 = func_0x06114518(&uStack_c0,*(undefined8 *)puVar2), (uVar12 & 1) != 0) {
          lVar11 = *plVar15;
          iVar5 = (int)uStack_b0;
          iVar6 = uStack_b0._4_4_;
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uStack_68 = 0;
          Cell_Cell(&uStack_68,iVar14 + iVar5,iVar7 + iVar6,0);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x048b0214(lVar11,uStack_68,*(undefined8 *)puVar3);
        }
        func_0x06114514(&uStack_c0,*(undefined8 *)PTR_DAT_07f1a558);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Teach :: private List<Step> Teach() { }
long TapeGame+TrayDef_Teach(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  int extraout_var;
  long lVar14;
  long *plVar15;
  undefined4 extraout_w1;
  undefined4 extraout_w1_00;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  puVar4 = PTR_DAT_07f19dc8;
  puVar2 = PTR_DAT_07f19dc0;
  if ((bRam000000000832361f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19dd0);
    func_0x0349d694(PTR_DAT_07f19dd8);
    func_0x0349d694(PTR_DAT_07f19de0);
    func_0x0349d694(PTR_DAT_07f19de8);
    func_0x0349d694(PTR_DAT_07f19df0);
    func_0x0349d694(PTR_DAT_07f19df8);
    func_0x0349d694(PTR_DAT_07f19e00);
    func_0x0349d694(PTR_DAT_07f19e08);
    func_0x0349d694(PTR_DAT_07f19e10);
    func_0x0349d694(PTR_DAT_07f19e18);
    func_0x0349d694(PTR_DAT_07f19dc8);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07f19d70);
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07f19e30);
    func_0x0349d694(PTR_DAT_07f19dc0);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    func_0x0349d694(PTR_DAT_07f19e48);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f19e50);
    func_0x0349d694(PTR_DAT_07f19e58);
    func_0x0349d694(PTR_DAT_07f19e60);
    func_0x0349d694(PTR_DAT_07f19e68);
    func_0x0349d694(PTR_DAT_07f19e70);
    func_0x0349d694(PTR_DAT_07f19e78);
    func_0x0349d694(PTR_DAT_07f19bf0);
    bRam000000000832361f = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04eee944(lVar9,*(undefined8 *)puVar4);
  lVar16 = *(long *)(param_1 + 0x68);
  if (lVar16 == 0) goto LAB_077c53a8;
  if ((2 < *(int *)(lVar16 + 0x18)) &&
     (uVar10 = TapeGame+TrayDef_RightAt(param_1,*(undefined8 *)(lVar16 + 0x20)), (uVar10 & 1) != 0)) {
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_077c53a8;
    if (*(char *)(*(long *)(param_1 + 0x20) + 0x60) != '\0') {
      return lVar9;
    }
    lVar16 = *(long *)(param_1 + 0x68);
    if (lVar16 == 0) goto LAB_077c53a8;
    if ((*(uint *)(lVar16 + 0x18) & 0xfffffffe) == 0) {
LAB_077c5994:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar10 = TapeGame+TrayDef_RightAt(param_1,*(undefined8 *)(lVar16 + 0x28));
    if ((uVar10 & 1) != 0) {
      return lVar9;
    }
  }
  lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e78);
  TapeGame+<>c__DisplayClass137_0_<>c__DisplayClass137_0(lVar16,0);
  if (lVar16 != 0) {
    lVar11 = *(long *)(param_1 + 0x60);
    *(undefined4 *)(lVar16 + 0x10) = 0;
    puVar3 = PTR_DAT_07f19e70;
    puVar6 = PTR_DAT_07f19e28;
    puVar5 = PTR_DAT_07f19e00;
    puVar4 = PTR_DAT_07f19dd8;
    if (lVar11 != 0) {
      iVar7 = 0;
      do {
        if (*(int *)(lVar11 + 0x18) <= iVar7) {
          uVar12 = TapeGame+TrayDef_Sim(param_1);
          lVar16 = *(long *)(param_1 + 0x68);
          if (lVar16 != 0) {
            uVar1 = *(uint *)(lVar16 + 0x18);
            if ((int)uVar1 < 1) {
              return lVar9;
            }
            lVar11 = 0;
            goto LAB_077c54d8;
          }
          break;
        }
        lVar11 = func_0x04d02c1c(lVar11,iVar7,*(undefined8 *)puVar6);
        if (lVar11 == 0) break;
        if (*(char *)(lVar11 + 0x28) != '\0') {
          uVar20 = *(undefined8 *)(param_1 + 0x68);
          uVar12 = func_0x0349d930(*(undefined8 *)puVar5);
          func_0x04834748(uVar12,lVar16,*(undefined8 *)puVar3,0);
          lVar13 = func_0x044681a8(uVar20,uVar12,*(undefined8 *)puVar4);
          if ((lVar13 == 0) || (uVar10 = TapeGame+TrayDef_RightAt(param_1,lVar13), (uVar10 & 1) == 0)) {
            if (*(long *)(lVar11 + 0x18) != 0) {
              uVar12 = func_0x04eec544(*(long *)(lVar11 + 0x18),0,*(undefined8 *)PTR_DAT_07f19e30);
              puVar4 = PTR_DAT_07f19e40;
              fVar23 = *(float *)(param_1 + 0x38);
              iVar7 = func_0x05096924(lVar11 + 0x28,*(undefined8 *)PTR_DAT_07f19e40);
              fVar25 = *(float *)(param_1 + 0x34);
              fVar24 = *(float *)(param_1 + 0x3c);
              func_0x05096924(lVar11 + 0x28,*(undefined8 *)puVar4);
              fVar26 = *(float *)(param_1 + 0x34);
              lVar9 = func_0x0349d930(*(undefined8 *)puVar2);
              func_0x04eee944(lVar9,*(undefined8 *)PTR_DAT_07f19dc8);
              puVar2 = PTR_DAT_07f19e08;
              if (lVar9 != 0) {
                lVar16 = *(long *)(lVar9 + 0x10);
                lVar11 = *(long *)PTR_DAT_07f19e08;
                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                if (lVar16 != 0) {
                  uVar1 = *(uint *)(lVar9 + 0x18);
                  uVar21 = (ulong)(uint)(fVar23 + fVar25 * ((float)(iVar7 + (int)uVar12) + 0.5));
                  uVar22 = (ulong)(uint)(fVar24 + fVar26 * ((float)(extraout_var +
                                                                   (int)((ulong)uVar12 >> 0x20)) +
                                                           0.5));
                  uVar10 = uVar21 << 0x20 | 100;
                  if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                    lVar16 = lVar16 + (long)(int)uVar1 * 0x10;
                    *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                    *(ulong *)(lVar16 + 0x20) = uVar10;
                    *(ulong *)(lVar16 + 0x28) = uVar22;
                  }
                  else {
                    func_0x04eef1dc(lVar9,uVar10,uVar22,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar16 = *(long *)(lVar9 + 0x10);
                  lVar11 = *(long *)puVar2;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar16 != 0) {
                    uVar1 = *(uint *)(lVar9 + 0x18);
                    uVar10 = uVar21 << 0x20 | 0x75;
                    if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                      lVar16 = lVar16 + (long)(int)uVar1 * 0x10;
                      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                      *(ulong *)(lVar16 + 0x20) = uVar10;
                      *(ulong *)(lVar16 + 0x28) = uVar22;
                      return lVar9;
                    }
                    func_0x04eef1dc(lVar9,uVar10,uVar22,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                    return lVar9;
                  }
                }
              }
            }
            break;
          }
        }
        lVar11 = *(long *)(param_1 + 0x60);
        iVar7 = *(int *)(lVar16 + 0x10) + 1;
        *(int *)(lVar16 + 0x10) = iVar7;
      } while (lVar11 != 0);
    }
  }
LAB_077c53a8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
LAB_077c54d8:
  if (uVar1 <= (uint)lVar11) goto LAB_077c5994;
  lVar13 = *(long *)(lVar16 + 0x20 + lVar11 * 8);
  if (((lVar13 == 0) || (*(long *)(param_1 + 0x60) == 0)) ||
     (lVar14 = func_0x04d02c1c(*(long *)(param_1 + 0x60),*(undefined4 *)(lVar13 + 0x10),
                               *(undefined8 *)puVar6), lVar14 == 0)) goto LAB_077c53a8;
  if (*(char *)(lVar14 + 0x28) == '\0') {
    lVar9 = TapeGame+TrayDef_StepsFor(param_1,lVar13,uVar12,0xffffffff);
    puVar2 = PTR_DAT_07f19bf0;
    lVar16 = *(long *)PTR_DAT_07f19bf0;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814(lVar16);
      lVar16 = *(long *)puVar2;
    }
    puVar18 = *(undefined8 **)(lVar16 + 0xb8);
    lVar11 = puVar18[0xe];
    if (lVar11 == 0) {
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814(lVar16);
        puVar18 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar12 = *puVar18;
      lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19e48);
      func_0x051ab9c8(lVar11,uVar12,*(undefined8 *)PTR_DAT_07f19e50,0);
      plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x70);
      *plVar15 = lVar11;
      func_0x0349d638(plVar15,lVar11);
    }
    if (lVar9 == 0) goto LAB_077c53a8;
    iVar7 = func_0x04eefa9c(lVar9,lVar11,*(undefined8 *)PTR_DAT_07f19e18);
    puVar6 = PTR_DAT_07f19e48;
    puVar5 = PTR_DAT_07f19e10;
    puVar4 = PTR_DAT_07f19de8;
    puVar18 = (undefined8 *)PTR_DAT_07f19de0;
    goto LAB_077c5678;
  }
  uVar1 = *(uint *)(lVar16 + 0x18);
  lVar11 = lVar11 + 1;
  if ((int)uVar1 <= (int)lVar11) {
    return lVar9;
  }
  goto LAB_077c54d8;
  while( true ) {
    lVar16 = *(long *)puVar2;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar2;
    }
    puVar17 = *(undefined8 **)(lVar16 + 0xb8);
    lVar11 = puVar17[0xf];
    if (lVar11 == 0) {
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        puVar17 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar12 = *puVar17;
      lVar11 = func_0x0349d930(*(undefined8 *)puVar6);
      func_0x051ab9c8(lVar11,uVar12,*(undefined8 *)PTR_DAT_07f19e58,0);
      plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x78);
      *plVar15 = lVar11;
      func_0x0349d638(plVar15,lVar11);
    }
    iVar8 = func_0x04eefaac(lVar9,iVar19 + 1,lVar11,*(undefined8 *)puVar5);
    if (iVar8 < 0) break;
    lVar16 = *(long *)puVar2;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar2;
    }
    puVar17 = *(undefined8 **)(lVar16 + 0xb8);
    lVar11 = puVar17[0x10];
    if (lVar11 == 0) {
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        puVar17 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar12 = *puVar17;
      lVar11 = func_0x0349d930(*(undefined8 *)puVar6);
      func_0x051ab9c8(lVar11,uVar12,*(undefined8 *)PTR_DAT_07f19e60,0);
      plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x80);
      *plVar15 = lVar11;
      func_0x0349d638(plVar15,lVar11);
    }
    iVar7 = func_0x04eefaac(lVar9,iVar8 + 1,lVar11,*(undefined8 *)puVar5);
    if (iVar7 < 0) break;
    uVar12 = func_0x0448dad0(lVar9,iVar8,*puVar18);
    uVar12 = func_0x0448eafc(uVar12,(iVar7 - iVar8) + 1,*(undefined8 *)puVar4);
    lVar16 = *(long *)puVar2;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814(lVar16);
      lVar16 = *(long *)puVar2;
    }
    puVar17 = *(undefined8 **)(lVar16 + 0xb8);
    lVar11 = puVar17[0x11];
    if (lVar11 == 0) {
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814(lVar16);
        puVar17 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar20 = *puVar17;
      lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f19df8);
      func_0x04846b5c(lVar11,uVar20,*(undefined8 *)PTR_DAT_07f19e68,0);
      plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
      *plVar15 = lVar11;
      func_0x0349d638(plVar15,lVar11);
      puVar18 = (undefined8 *)PTR_DAT_07f19de0;
    }
    uVar10 = func_0x0441febc(uVar12,lVar11,*(undefined8 *)PTR_DAT_07f19dd0);
    puVar3 = PTR_DAT_07f19d70;
    if ((uVar10 & 1) != 0) break;
    uVar10 = func_0x04eeeedc(lVar9,iVar8,*(undefined8 *)PTR_DAT_07f19d70);
    func_0x04eeeedc(lVar9,iVar8,*(undefined8 *)puVar3);
    uStack_88 = 0;
    Pt_Pt(uVar10 >> 0x20,extraout_w1,&uStack_88,0);
    uVar10 = func_0x04eeeedc(lVar9,0,*(undefined8 *)puVar3);
    func_0x04eeeedc(lVar9,0,*(undefined8 *)puVar3);
    uStack_90 = 0;
    Pt_Pt(uVar10 >> 0x20,extraout_w1_00,&uStack_90,0);
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar23 = (float)uStack_88 - (float)uStack_90;
    fVar24 = (float)((ulong)uStack_88 >> 0x20) - (float)((ulong)uStack_90 >> 0x20);
    if (60.0 < SQRT(fVar23 * fVar23 + fVar24 * fVar24)) break;
LAB_077c5678:
    iVar19 = iVar7;
    if (iVar19 < 0) break;
  }
  uVar12 = func_0x0448eafc(lVar9,iVar19 + 1,*(undefined8 *)puVar4);
  lVar9 = func_0x04495660(uVar12,*(undefined8 *)PTR_DAT_07f19df0);
  return lVar9;
}
//## TapeGame+TrayDef.Tick :: public virtual void Tick(float dt, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TapeGame+TrayDef_Tick(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  
  if ((bRam0000000008323618 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f19ee8);
    func_0x0349d694(PTR_DAT_07f19ef0);
    func_0x0349d694(PTR_DAT_07f19ef8);
    func_0x0349d694(PTR_DAT_07f19f08);
    bRam0000000008323618 = 1;
  }
  puVar3 = PTR_DAT_07f19ef0;
  puVar2 = PTR_DAT_07f19ee8;
  puVar1 = PTR_DAT_07e7b8e0;
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  if (*(long *)(param_2 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_b8,*(long *)(param_2 + 0x60),*(undefined8 *)PTR_DAT_07f19f08);
  lStack_90 = lStack_a8;
  uStack_98 = puStack_b0;
  uStack_a0 = uStack_b8;
  uStack_b8 = 0;
  puStack_b0 = &uStack_a0;
  while (uVar4 = func_0x0612bba4(&uStack_a0,*(undefined8 *)puVar3), lVar7 = lStack_90,
        (uVar4 & 1) != 0) {
    if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar10 = *(undefined4 *)(lStack_90 + 0x4c);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = Board+Grid_Ease(uVar10,0,param_1,0x41800000,0);
    *(undefined4 *)(lVar7 + 0x4c) = uVar10;
    if (*(char *)(lVar7 + 0x34) == '\0') {
      uVar10 = *(undefined4 *)(lVar7 + 0x50);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = 0;
      fVar8 = param_1;
      uVar10 = Board+Grid_Ease(uVar10,0,param_1,0x41800000,0);
      *(undefined4 *)(lVar7 + 0x50) = uVar10;
      uVar10 = TapeGame+TrayDef_Rest(param_2,lVar7);
      uVar12 = Board+Grid_Ease(*(undefined4 *)(lVar7 + 0x48),fVar8,param_1,0x41b00000,0);
      *(undefined4 *)(lVar7 + 0x48) = uVar12;
      uVar10 = Board+Grid_Ease(*(undefined4 *)(lVar7 + 0x40),uVar10,param_1,0x41800000,0);
      *(undefined4 *)(lVar7 + 0x40) = uVar10;
      uVar10 = Board+Grid_Ease(*(undefined4 *)(lVar7 + 0x44),uVar9,param_1,0x41800000,0);
      *(undefined4 *)(lVar7 + 0x44) = uVar10;
    }
    else {
      uVar10 = *(undefined4 *)(lVar7 + 0x48);
      uVar12 = *(undefined4 *)(param_2 + 0x34);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = Board+Grid_Ease(uVar10,uVar12,param_1,0x41b00000,0);
      *(undefined4 *)(lVar7 + 0x48) = uVar10;
      fVar8 = (float)Board+Grid_Ease(*(undefined4 *)(lVar7 + 0x50),0x3f800000,param_1,0x41800000,0);
      fVar14 = *(float *)(lVar7 + 0x3c);
      fVar13 = *(float *)(lVar7 + 0x48);
      *(float *)(lVar7 + 0x50) = fVar8;
      fVar15 = *(float *)(param_2 + 0x84);
      fVar11 = *(float *)(param_2 + 0x80) - *(float *)(lVar7 + 0x38) * fVar13;
      uVar10 = Board+Grid_Ease(*(undefined4 *)(lVar7 + 0x40),fVar11,param_1,0x42340000,0);
      *(undefined4 *)(lVar7 + 0x40) = uVar10;
      fVar15 = (fVar15 - fVar13 * fVar14) + fVar8 * -28.0;
      fVar8 = (float)Board+Grid_Ease(*(undefined4 *)(lVar7 + 0x44),fVar15,param_1,0x42340000,0);
      *(float *)(lVar7 + 0x44) = fVar8;
      fVar13 = *(float *)(lVar7 + 0x40) - fVar11;
      fVar8 = fVar8 - fVar15;
      fVar14 = SQRT(fVar8 * fVar8 + fVar13 * fVar13);
      if (8.0 < fVar14) {
        *(float *)(lVar7 + 0x40) = fVar11 + (fVar13 / fVar14) * 8.0;
        *(float *)(lVar7 + 0x44) = fVar15 + (fVar8 / fVar14) * 8.0;
      }
    }
  }
  func_0x0612bba0(&uStack_a0,*(undefined8 *)puVar2);
  uVar10 = *(undefined4 *)(param_2 + 0x8c);
  uVar6 = 0;
  if (*(char *)(param_2 + 0x10) != '\0') {
    uVar6 = 0x3f800000;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = Board+Grid_Ease(uVar10,uVar6,param_1,0x40800000,0);
  *(undefined4 *)(param_2 + 0x8c) = uVar10;
  fVar8 = _UNK_0159cae0;
  if ((*(char *)(param_2 + 0x10) == '\0') && (*(char *)(param_2 + 0xc2) == '\0')) {
    plVar5 = (long *)(param_2 + 0xa0);
    if (*plVar5 == 0) {
      if ((((*(long *)(param_2 + 0xd0) == 0) || (uVar4 = TapeGame+TrayDef_LessonDone(param_2), (uVar4 & 1) == 0))
          || (TapeGame+TrayDef_NextLesson(param_2), *(long *)(param_2 + 0xa0) == 0)) &&
         ((*(char *)(param_2 + 0x9c) != '\0' || (*(long *)(param_2 + 0xd0) != 0)))) {
        if (*(char *)(param_2 + 0xc1) == '\0') {
          lVar7 = *(long *)(param_2 + 0xb0);
          fVar8 = *(float *)(param_2 + 0xbc) + param_1;
          *(float *)(param_2 + 0xbc) = fVar8;
          if (lVar7 == 0) {
            if ((*(char *)(param_2 + 0xc0) != '\0') && (fVar8 <= _UNK_0159ce14)) {
              return;
            }
            uVar6 = TapeGame+TrayDef_NextHand(param_2);
            *(undefined8 *)(param_2 + 0xb0) = uVar6;
            func_0x0349d638((long *)(param_2 + 0xb0),uVar6);
            lVar7 = *(long *)(param_2 + 0xb0);
            *(undefined4 *)(param_2 + 0xb8) = 0;
            if (lVar7 == 0) {
              *(undefined4 *)(param_2 + 0xbc) = 0;
              *(undefined1 *)(param_2 + 0xc0) = 1;
              return;
            }
          }
        }
        else {
          lVar7 = *(long *)(param_2 + 0xb0);
          if (lVar7 == 0) {
            return;
          }
        }
        fVar8 = _UNK_0159c974;
        param_1 = *(float *)(param_2 + 0xb8) + param_1;
        *(float *)(param_2 + 0xb8) = param_1;
        if (*(float *)(lVar7 + 0x1c) + fVar8 + _UNK_0159d148 + _UNK_0159d78c + _UNK_0159d8dc <
            param_1) {
          uVar6 = TapeGame+TrayDef_NextHand(param_2);
          *(undefined8 *)(param_2 + 0xb0) = uVar6;
          func_0x0349d638((undefined8 *)(param_2 + 0xb0),uVar6);
          *(undefined4 *)(param_2 + 0xb8) = 0;
        }
      }
    }
    else {
      param_1 = *(float *)(param_2 + 0xa8) + param_1;
      *(float *)(param_2 + 0xa8) = param_1;
      if (fVar8 < param_1) {
        *plVar5 = 0;
        func_0x0349d638(plVar5,0);
      }
    }
  }
  return;
}
//## TapeGame+TrayDef.TierOfBoard :: public static int TierOfBoard(int no) { }
int TapeGame+TrayDef_TierOfBoard(int param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam00000000083235e8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam00000000083235e8 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar2 = *(long *)(lVar2 + (long)(int)(param_1 - 1U) * 8 + 0x20);
    if (lVar2 != 0) {
      return *(int *)(lVar2 + 0x10) + -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.TopLeft :: private Cell TopLeft(Int32[] cells) { }
undefined8 TapeGame+TrayDef_TopLeft(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_07f1a098;
  puVar3 = PTR_DAT_07f1a090;
  puVar2 = PTR_DAT_07f1a088;
  puVar1 = PTR_DAT_07e691b0;
  if ((bRam0000000008323605 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a090);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f1a088);
    func_0x0349d694(PTR_DAT_07f1a098);
    bRam0000000008323605 = 1;
  }
  uVar7 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x0482dea8(uVar7,param_1,*(undefined8 *)puVar2,0);
  uVar5 = func_0x0446bdb8(param_2,uVar7,*(undefined8 *)puVar3);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x0482dea8(uVar7,param_1,*(undefined8 *)puVar4,0);
  uVar6 = func_0x0446bdb8(param_2,uVar7,*(undefined8 *)puVar3);
  uStack_48 = 0;
  Cell_Cell(&uStack_48,uVar5,uVar6,0);
  return uStack_48;
}
//## TapeGame+TrayDef.Total :: private int Total() { }
int TapeGame+TrayDef_Total(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  long lStack_40;
  undefined8 *puStack_38;
  
  puVar3 = PTR_DAT_07f19ea8;
  puVar2 = PTR_DAT_07e77f40;
  puVar1 = PTR_DAT_07e691b0;
  if ((bRam00000000083235fc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e77f40);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f19ea8);
    bRam00000000083235fc = 1;
  }
  uVar13 = *(undefined8 *)(param_1 + 0x48);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x0482dea8(uVar7,param_1,*(undefined8 *)puVar3,0);
  lVar8 = *(long *)puVar2;
  lVar9 = *(long *)(lVar8 + 0x38);
  if (lVar9 == 0) {
    func_0x034d6de8(lVar8);
    lVar9 = *(long *)(lVar8 + 0x38);
  }
  plVar5 = (long *)func_0x044785fc(uVar13,uVar7,*(undefined8 *)(lVar9 + 0x10));
  if ((bRam0000000008313eae & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ed02e0,0);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e69270);
    func_0x0349d694(PTR_DAT_07e69278);
    func_0x0349d694(PTR_DAT_07e63b20);
    bRam0000000008313eae = 1;
  }
  if (plVar5 == (long *)0x0) {
    func_0x0349d6a8(PTR_DAT_07e9b228);
    uVar7 = Error_ArgumentNull();
    uVar13 = func_0x0349d6a8(PTR_DAT_07ed02e0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar7,uVar13);
  }
  lVar8 = *plVar5;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e69270) {
        puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
        goto code_r0x06b1ffd8;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e69270,0);
code_r0x06b1ffd8:
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar2 = PTR_DAT_07e69278;
  puVar1 = PTR_DAT_07e63b20;
  puStack_38 = (undefined8 *)((long)register0x00000008 + -0x28);
  lStack_40 = 0;
  if (plVar5 != (long *)0x0) {
    iVar12 = 0;
    do {
      lVar8 = *plVar5;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto code_r0x06b20058;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar1,0);
code_r0x06b20058:
      uVar10 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if ((uVar10 & 1) == 0) {
        lVar8 = 0;
        puVar6 = (undefined8 *)((long)register0x00000008 + -0x28);
        do {
          plVar5 = (long *)*puVar6;
          if (plVar5 != (long *)0x0) {
            lVar9 = *plVar5;
            uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                  puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                  goto code_r0x06b2014c;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x06b2014c:
            (*(code *)*puVar6)(plVar5,puVar6[1]);
          }
          if (lVar8 == 0) {
            return iVar12;
          }
          auVar14 = func_0x0349d938(lVar8);
          if (auVar14._8_4_ != 1) {
            func_0x0304459c(&lStack_40);
            func_0x035bfffc(auVar14._0_8_);
                    /* WARNING: Subroutine does not return */
            FUN_03044590();
          }
          plVar5 = (long *)func_0x07a3c2e0(auVar14._0_8_);
          lVar8 = *plVar5;
          lStack_40 = lVar8;
          func_0x07a3c2f0();
          puVar6 = puStack_38;
        } while( true );
      }
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar8 = *plVar5;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto code_r0x06b200bc;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar2,0);
code_r0x06b200bc:
      iVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if ((long)iVar12 + (long)iVar4 != (long)(int)((long)iVar12 + (long)iVar4)) {
        uVar7 = func_0x0349d950();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar7,*(undefined8 *)PTR_DAT_07ed02e0);
      }
      iVar12 = iVar4 + iVar12;
    } while (plVar5 != (long *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.TrayCols :: private int TrayCols() { }
int TapeGame+TrayDef_TrayCols(long param_1)

{
  int iVar1;
  int iVar2;
  
  if ((bRam00000000083235f4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e20);
    bRam00000000083235f4 = 1;
  }
  if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x60) + 0x18);
  if (iVar2 < 4) {
    if (iVar2 < 2) {
      iVar2 = 1;
    }
  }
  else {
    iVar1 = iVar2 + 2;
    if (-1 < iVar2 + 1) {
      iVar1 = iVar2 + 1;
    }
    iVar2 = iVar1 >> 1;
  }
  return iVar2;
}
//## TapeGame+TrayDef.TrayRows :: private int TrayRows() { }
undefined4 TapeGame+TrayDef_TrayRows(long param_1)

{
  undefined4 uVar1;
  
  if ((bRam00000000083235f5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e20);
    bRam00000000083235f5 = 1;
  }
  if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = 1;
  if (3 < *(int *)(*(long *)(param_1 + 0x60) + 0x18)) {
    uVar1 = 2;
  }
  return uVar1;
}
//## TapeGame+TrayDef.TurnedTo :: private List<Sq> TurnedTo(List<Sq> shape, SolDef x) { }
/* WARNING: Possible PIC construction at 0x077c37d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x077c37dc) */
/* WARNING: Removing unreachable block (ram,0x077c37ec) */
/* WARNING: Removing unreachable block (ram,0x077c37f8) */
/* WARNING: Removing unreachable block (ram,0x077c380c) */
/* WARNING: Removing unreachable block (ram,0x077c3814) */
/* WARNING: Removing unreachable block (ram,0x077c3824) */
/* WARNING: Removing unreachable block (ram,0x077c3868) */
/* WARNING: Removing unreachable block (ram,0x077c3ab0) */
/* WARNING: Removing unreachable block (ram,0x077c387c) */
/* WARNING: Removing unreachable block (ram,0x077c3890) */
/* WARNING: Removing unreachable block (ram,0x077c3898) */
/* WARNING: Removing unreachable block (ram,0x077c38bc) */
/* WARNING: Removing unreachable block (ram,0x077c38c4) */
/* WARNING: Removing unreachable block (ram,0x077c38d0) */
/* WARNING: Removing unreachable block (ram,0x077c3914) */
/* WARNING: Removing unreachable block (ram,0x077c3968) */
/* WARNING: Removing unreachable block (ram,0x077c3974) */
/* WARNING: Removing unreachable block (ram,0x077c3988) */
/* WARNING: Removing unreachable block (ram,0x077c3990) */
/* WARNING: Removing unreachable block (ram,0x077c39a0) */
/* WARNING: Removing unreachable block (ram,0x077c39e4) */
/* WARNING: Removing unreachable block (ram,0x077c3a04) */
/* WARNING: Removing unreachable block (ram,0x077c3a10) */
/* WARNING: Removing unreachable block (ram,0x077c3a24) */
/* WARNING: Removing unreachable block (ram,0x077c3a2c) */
/* WARNING: Removing unreachable block (ram,0x077c3a3c) */
/* WARNING: Removing unreachable block (ram,0x077c3a80) */

undefined8 TapeGame+TrayDef_TurnedTo(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  
  puVar1 = PTR_DAT_07e6bf10;
  if ((bRam0000000008323606 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf10);
    bRam0000000008323606 = 1;
  }
  uVar5 = TapeGame+TrayDef_SolShape(param_1,param_3);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar5 = TapeGame+TrayDef_KeyOf(uVar5);
  iVar10 = 4;
  do {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = TapeGame+TrayDef_KeyOf(param_2);
    uVar7 = String+ProbabilisticMap_op_Equality(uVar6,uVar5,0);
    if ((uVar7 & 1) != 0) {
      return param_2;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    param_2 = TapeGame+TrayDef_Rot(param_2);
    puVar2 = PTR_DAT_07f1a068;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if ((bRam0000000008323604 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a070);
    func_0x0349d694(PTR_DAT_07f1a078);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a080);
    func_0x0349d694(PTR_DAT_07f1a068);
    bRam0000000008323604 = 1;
  }
  lVar4 = func_0x0349d930(*(undefined8 *)puVar2);
  TapeGame+<>c__DisplayClass109_0_<>c__DisplayClass109_0(lVar4,0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_1;
    func_0x0349d638((undefined8 *)(lVar4 + 0x10),param_1);
    plVar9 = (long *)(lVar4 + 0x18);
    *plVar9 = param_3;
    func_0x0349d638(plVar9,param_3);
    puVar3 = PTR_DAT_07f1a080;
    puVar2 = PTR_DAT_07f1a070;
    puVar1 = PTR_DAT_07e6bf10;
    if (*plVar9 != 0) {
      uVar6 = *(undefined8 *)(*plVar9 + 0x18);
      uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a078);
      func_0x0482e7dc(uVar5,lVar4,*(undefined8 *)puVar3,0);
      lVar4 = func_0x04479f8c(uVar6,uVar5,*(undefined8 *)puVar2);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      puVar2 = PTR_DAT_07f19be8;
      puVar1 = PTR_DAT_07f19be0;
      if ((bRam00000000083235e0 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19bf8);
        func_0x0349d694(PTR_DAT_07f19c00);
        func_0x0349d694(PTR_DAT_07f19c08);
        func_0x0349d694(PTR_DAT_07f19c10);
        func_0x0349d694(PTR_DAT_07f19be8);
        func_0x0349d694(PTR_DAT_07f19c18);
        func_0x0349d694(PTR_DAT_07f19c20);
        func_0x0349d694(PTR_DAT_07f19c28);
        func_0x0349d694(PTR_DAT_07f19c30);
        func_0x0349d694(PTR_DAT_07f19c38);
        func_0x0349d694(PTR_DAT_07f19c40);
        func_0x0349d694(PTR_DAT_07f19c48);
        func_0x0349d694(PTR_DAT_07f19be0);
        func_0x0349d694(PTR_DAT_07f19bf0);
        bRam00000000083235e0 = 1;
      }
      uVar5 = func_0x0349d930(*(undefined8 *)puVar1);
      TapeGame+<>c__DisplayClass2_0_<>c__DisplayClass2_0(uVar5,0);
      lVar8 = *(long *)puVar2;
      if (*(long *)(lVar8 + 0x38) == 0) {
        func_0x034d6de8(lVar8);
      }
      if (lVar4 == 0) {
        uVar5 = func_0x0349d6a8(&DAT_080f4a20);
        uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar5,lVar8);
      }
      if ((*(ushort *)(*(long *)(*(long *)(lVar8 + 0x38) + 8) + 0x135) & 1) == 0) {
        func_0x034d6d8c();
      }
      uVar5 = func_0x0349d930();
      func_0x04eec0e8(uVar5,lVar4,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x10));
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Txt :: private static void Txt(VCanvas ctx, string str, float x, float y, float size, int weight, Color color, TextAlign align = 1, FontFace face = 0) { }
void TapeGame+TrayDef_Txt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  Paint_op_Implicit(&uStack_80,param_4,param_5,param_6,param_7,0);
  uStack_98 = uStack_78;
  uStack_a0 = uStack_80;
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  VCanvas+Sub_32(param_8,&uStack_a0,0);
  VCanvas+Sub_8(param_8,param_11,0);
  VCanvas+Sub_8(param_8,1,0);
  VCanvas+Sub_FillText(param_1,param_2,0,0,param_8,param_9,0);
  VCanvas+Sub_8(param_8,0,0);
  return;
}
//## TapeGame+TrayDef.Up :: public virtual void Up(Pt p) { }
void TapeGame+TrayDef_Up(undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined1 auVar1 [12];
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  undefined1 auStack_50 [12];
  
  if ((bRam000000000832361b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07f19e38);
    func_0x0349d694(PTR_DAT_07f19e40);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e6a178);
    func_0x0349d694(PTR_DAT_07e6aec8);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam000000000832361b = 1;
  }
  auStack_50._8_4_ = 0;
  auStack_50._0_8_ = 0;
  if (*(char *)(param_3 + 0xac) != '\0') {
    *(undefined1 *)(param_3 + 0xac) = 0;
    return;
  }
  *(undefined1 *)(param_3 + 0xc1) = 0;
  *(undefined4 *)(param_3 + 0xbc) = 0;
  *(undefined4 *)(param_3 + 0x80) = param_1;
  *(undefined4 *)(param_3 + 0x84) = param_2;
  if (*(int *)(param_3 + 0x74) < 0) {
    return;
  }
  auVar1 = ZEXT812(0);
  if (*(long *)(param_3 + 0x60) == 0) {
LAB_077cea58:
    auStack_50 = auVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar5 = func_0x04d02c1c(*(long *)(param_3 + 0x60),*(int *)(param_3 + 0x74),
                          *(undefined8 *)PTR_DAT_07f19e28);
  puVar2 = PTR_DAT_07e7b570;
  auVar1 = auStack_50;
  if (lVar5 == 0) goto LAB_077cea58;
  if (*(char *)(lVar5 + 0x34) == '\0') {
    pcVar8 = (char *)(lVar5 + 0x28);
    if (*pcVar8 != '\0') {
      *(undefined4 *)(lVar5 + 0x30) = 0;
      pcVar8[0] = '\0';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pcVar8[4] = '\0';
      pcVar8[5] = '\0';
      pcVar8[6] = '\0';
      pcVar8[7] = '\0';
      lVar5 = *(long *)puVar2;
      goto LAB_077ce904;
    }
    uVar6 = *(undefined8 *)(lVar5 + 0x18);
    if (*(int *)(*(long *)PTR_DAT_07e6bf10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = TapeGame+TrayDef_Rot(uVar6);
    *(undefined8 *)(lVar5 + 0x18) = uVar6;
    func_0x0349d638((undefined8 *)(lVar5 + 0x18),uVar6);
    puVar2 = PTR_DAT_07e7b570;
    *(undefined4 *)(lVar5 + 0x4c) = 0xbfc90fdb;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e65728,0);
    if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = 8;
  }
  else {
    *(undefined1 *)(lVar5 + 0x34) = 0;
    auStack_50 = TapeGame+TrayDef_Landing(param_3,lVar5);
    if ((auStack_50._0_8_ & 0xff) == 0) {
      lVar5 = *(long *)PTR_DAT_07e7b570;
LAB_077ce904:
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6aec8,0);
      goto LAB_077cea28;
    }
    uVar6 = func_0x05096924(auStack_50,*(undefined8 *)PTR_DAT_07f19e40);
    lVar7 = TapeGame+TrayDef_Why(param_3,lVar5,uVar6);
    puVar2 = PTR_DAT_07e7b570;
    if (lVar7 != 0) {
      lVar5 = *(long *)(param_3 + 0x18);
      auVar1 = auStack_50;
      if (lVar5 == 0) goto LAB_077cea58;
      (**(code **)(lVar5 + 0x18))
                (*(undefined8 *)(lVar5 + 0x40),lVar7,0,*(undefined8 *)(lVar5 + 0x28));
      goto LAB_077cea28;
    }
    *(undefined1 (*) [12])(lVar5 + 0x28) = auStack_50;
    iVar4 = *(int *)(*(long *)puVar2 + 0xe4);
    iVar3 = *(int *)(param_3 + 0x98) + 1;
    *(int *)(param_3 + 0x98) = iVar3;
    *(int *)(lVar5 + 0x54) = iVar3;
    if (iVar4 == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6a178,0);
    if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = 10;
  }
  MiniHaptics_Vibrate(uVar6,0);
LAB_077cea28:
  *(undefined4 *)(param_3 + 0x74) = 0xffffffff;
  iVar3 = TapeGame+TrayDef_Covered(param_3);
  iVar4 = TapeGame+TrayDef_Total(param_3);
  if (iVar3 == iVar4) {
    *(undefined1 *)(param_3 + 0x10) = 1;
  }
  return;
}
//## TapeGame+TrayDef.VerifyBoards :: public static List<String> VerifyBoards() { }
long TapeGame+TrayDef_VerifyBoards(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined *puVar23;
  long *plVar24;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  
  puVar4 = PTR_DAT_07e6bf10;
  puVar3 = PTR_DAT_07e65210;
  puVar23 = PTR_DAT_07e640b8;
  puVar2 = PTR_DAT_07e640b0;
  if ((bRam0000000008323624 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ec8920);
    func_0x0349d694(PTR_DAT_07f1a398);
    func_0x0349d694(PTR_DAT_07f1a3a0);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07f19e20);
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07f19f58);
    func_0x0349d694(PTR_DAT_07e696f0);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07f1a3a8);
    func_0x0349d694(PTR_DAT_07f19bf0);
    func_0x0349d694(PTR_DAT_07f1a3b0);
    func_0x0349d694(PTR_DAT_07f1a3b8);
    func_0x0349d694(PTR_DAT_07f1a3c0);
    func_0x0349d694(PTR_DAT_07f1a3c8);
    func_0x0349d694(PTR_DAT_07f1a3d0);
    func_0x0349d694(PTR_DAT_07f1a3d8);
    func_0x0349d694(PTR_DAT_07f1a3e0);
    func_0x0349d694(PTR_DAT_07f1a3e8);
    func_0x0349d694(PTR_DAT_07f1a3f0);
    func_0x0349d694(PTR_DAT_07e661c8);
    func_0x0349d694(PTR_DAT_07f1a3f8);
    func_0x0349d694(PTR_DAT_07f1a400);
    func_0x0349d694(PTR_DAT_07e6a500);
    func_0x0349d694(PTR_DAT_07f1a408);
    bRam0000000008323624 = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04d02684(lVar7,*(undefined8 *)puVar23);
  lVar8 = func_0x0349d784(*(undefined8 *)puVar3,6);
  lVar14 = *(long *)puVar4;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x0349d814(lVar14);
    lVar14 = *(long *)puVar4;
  }
  lVar14 = *(long *)(*(long *)(lVar14 + 0xb8) + 8);
  if (lVar14 == 0) goto LAB_077cfd08;
  uVar17 = *(uint *)(lVar14 + 0x18);
  if (0 < (int)uVar17) {
    uVar16 = 0;
    do {
      if (uVar17 == uVar16) goto LAB_077cfd0c;
      lVar18 = *(long *)(lVar14 + (long)(int)uVar16 * 8 + 0x20);
      if ((lVar18 == 0) || (lVar8 == 0)) goto LAB_077cfd08;
      uVar1 = *(uint *)(lVar18 + 0x10);
      if (*(uint *)(lVar8 + 0x18) <= uVar1) goto LAB_077cfd0c;
      uVar16 = uVar16 + 1;
      *(int *)(lVar8 + 0x20 + (long)(int)uVar1 * 4) =
           *(int *)(lVar8 + 0x20 + (long)(int)uVar1 * 4) + 1;
    } while ((uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU)) != uVar16);
  }
  puVar2 = PTR_DAT_07f1a3b8;
  plVar24 = (long *)PTR_DAT_07e64680;
  uVar9 = func_0x04668d7c(*(undefined8 *)PTR_DAT_07e661c8,lVar8,*(undefined8 *)PTR_DAT_07e696f0);
  uVar10 = String+ProbabilisticMap_op_Inequality(uVar9,*(undefined8 *)puVar2,0);
  if ((uVar10 & 1) != 0) {
    uVar9 = func_0x04668d7c(*(undefined8 *)PTR_DAT_07e661c8,lVar8,*(undefined8 *)PTR_DAT_07e696f0);
    uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07f1a3f8,uVar9,*(undefined8 *)PTR_DAT_07f1a3d8,0)
    ;
    if (lVar7 == 0) goto LAB_077cfd08;
    lVar8 = *(long *)(lVar7 + 0x10);
    lVar14 = *plVar24;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_077cfd08;
    uVar17 = *(uint *)(lVar7 + 0x18);
    if (uVar17 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar7 + 0x18) = uVar17 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar17 * 8 + 0x20) = uVar9;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar7,uVar9,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70)
                     );
    }
  }
  puVar2 = PTR_DAT_07f1a3e0;
  iVar19 = 1;
  plVar11 = (long *)PTR_DAT_07f19bf0;
  puVar23 = PTR_DAT_07e63a58;
  while( true ) {
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    lVar14 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if (lVar14 == 0) break;
    if (*(int *)(lVar14 + 0x18) < iVar19) {
      return lVar7;
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar8 = TapeGame+TrayDef_Quiet(iVar19);
    if (lVar8 == 0) break;
    if (*(char *)(lVar8 + 0x10) != '\0') {
      uStack_78 = CONCAT44(uStack_78._4_4_,iVar19);
      uVar9 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&uStack_78);
      uVar9 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1a3f0,uVar9,0);
      if (lVar7 == 0) break;
      lVar14 = *(long *)(lVar7 + 0x10);
      lVar18 = *plVar24;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar14 == 0) break;
      uVar17 = *(uint *)(lVar7 + 0x18);
      if (uVar17 < *(uint *)(lVar14 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar17 + 1;
        *(undefined8 *)(lVar14 + (long)(int)uVar17 * 8 + 0x20) = uVar9;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar7,uVar9,
                        *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar14 = *(long *)puVar4;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x0349d814();
      lVar14 = *(long *)puVar4;
    }
    lVar14 = *(long *)(*(long *)(lVar14 + 0xb8) + 8);
    if (lVar14 == 0) break;
    if (*(uint *)(lVar14 + 0x18) <= iVar19 - 1U) {
LAB_077cfd0c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar14 = *(long *)(lVar14 + (long)(int)(iVar19 - 1U) * 8 + 0x20);
    if (lVar14 == 0) break;
    if (*(char *)(lVar14 + 0x61) != '\0') {
      uVar9 = TapeGame+TrayDef_Bot(lVar8);
      lVar14 = *plVar11;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x0349d814(lVar14);
        lVar14 = *plVar11;
      }
      puVar15 = *(undefined8 **)(lVar14 + 0xb8);
      lVar18 = puVar15[0x13];
      uVar20 = *(undefined8 *)PTR_DAT_07e661c8;
      if (lVar18 == 0) {
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814(lVar14);
          puVar15 = *(undefined8 **)(*plVar11 + 0xb8);
        }
        uVar22 = *puVar15;
        lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a3a0);
        func_0x04844d44(lVar18,uVar22,*(undefined8 *)PTR_DAT_07f1a3a8,0);
        plVar11 = (long *)(*(long *)(*plVar11 + 0xb8) + 0x98);
        *plVar11 = lVar18;
        func_0x0349d638(plVar11,lVar18);
        puVar23 = PTR_DAT_07e63a58;
      }
      uVar9 = func_0x04484610(uVar9,lVar18,*(undefined8 *)PTR_DAT_07f1a398);
      uVar9 = func_0x04668d7c(uVar20,uVar9,*(undefined8 *)PTR_DAT_07e696f0);
      if (*(long *)(lVar8 + 0x68) == 0) break;
      uVar20 = func_0x0446df40(*(undefined8 *)PTR_DAT_07f1a3b0,
                               *(int *)(*(long *)(lVar8 + 0x68) + 0x18) + -1,
                               *(undefined8 *)PTR_DAT_07ec8920);
      uVar20 = String+ProbabilisticMap_Concat(uVar20,0);
      uVar20 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6a500,uVar20,0);
      uVar10 = String+ProbabilisticMap_op_Inequality(uVar9,uVar20,0);
      if ((uVar10 & 1) != 0) {
        uStack_78 = CONCAT44(uStack_78._4_4_,iVar19);
        uVar22 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&uStack_78);
        uVar9 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1a408,uVar22,uVar9,uVar20,0);
        if (lVar7 == 0) break;
        lVar14 = *(long *)(lVar7 + 0x10);
        lVar18 = *plVar24;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar14 == 0) break;
        uVar17 = *(uint *)(lVar7 + 0x18);
        if (uVar17 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar17 + 1;
          *(undefined8 *)(lVar14 + (long)(int)uVar17 * 8 + 0x20) = uVar9;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar7,uVar9,
                          *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    if ((*(long *)(lVar8 + 0x60) == 0) || (*(long *)(lVar8 + 0x68) == 0)) break;
    if (*(int *)(*(long *)(lVar8 + 0x60) + 0x18) != *(int *)(*(long *)(lVar8 + 0x68) + 0x18)) {
      uStack_78 = CONCAT44(uStack_78._4_4_,iVar19);
      uVar9 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&uStack_78);
      if (*(long *)(lVar8 + 0x60) == 0) break;
      iStack_64 = *(int *)(*(long *)(lVar8 + 0x60) + 0x18);
      uVar20 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&iStack_64);
      if (*(long *)(lVar8 + 0x68) == 0) break;
      uStack_68 = (undefined4)*(undefined8 *)(*(long *)(lVar8 + 0x68) + 0x18);
      uVar22 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&uStack_68);
      uVar9 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1a400,uVar9,uVar20,uVar22,0);
      if (lVar7 == 0) break;
      lVar14 = *(long *)(lVar7 + 0x10);
      lVar18 = *plVar24;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar14 == 0) break;
      uVar17 = *(uint *)(lVar7 + 0x18);
      if (uVar17 < *(uint *)(lVar14 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar17 + 1;
        *(undefined8 *)(lVar14 + (long)(int)uVar17 * 8 + 0x20) = uVar9;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar7,uVar9,
                        *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
    func_0x048b67b8(lVar14,*(undefined8 *)PTR_DAT_07e685c0);
    lVar18 = *(long *)(lVar8 + 0x68);
    if (lVar18 == 0) break;
    uVar17 = *(uint *)(lVar18 + 0x18);
    if (0 < (int)uVar17) {
      uVar16 = 0;
      do {
        if (uVar17 <= uVar16) goto LAB_077cfd0c;
        lVar21 = *(long *)(lVar18 + (long)(int)uVar16 * 8 + 0x20);
        if (lVar21 == 0) goto LAB_077cfd08;
        iVar5 = *(int *)(lVar21 + 0x10);
        if (iVar5 < 0) {
LAB_077cf934:
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar19);
          uVar9 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&uStack_78);
          iStack_64 = *(int *)(lVar21 + 0x10);
          uVar20 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&iStack_64);
          uVar9 = String+ProbabilisticMap_Format(*(undefined8 *)puVar2,uVar9,uVar20,0);
          if (lVar7 == 0) goto LAB_077cfd08;
          lVar21 = *(long *)(lVar7 + 0x10);
          lVar12 = *plVar24;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar21 == 0) goto LAB_077cfd08;
          uVar1 = *(uint *)(lVar7 + 0x18);
          uVar17 = *(uint *)(lVar21 + 0x18);
        }
        else {
          if (*(long *)(lVar8 + 0x60) == 0) goto LAB_077cfd08;
          if (*(int *)(*(long *)(lVar8 + 0x60) + 0x18) <= iVar5) goto LAB_077cf934;
          if (lVar14 == 0) goto LAB_077cfd08;
          uVar10 = func_0x048b7a00(lVar14,iVar5,*(undefined8 *)PTR_DAT_07e68508);
          if ((uVar10 & 1) == 0) goto LAB_077cf934;
          if (*(long *)(lVar8 + 0x60) == 0) goto LAB_077cfd08;
          lVar12 = func_0x04d02c1c(*(long *)(lVar8 + 0x60),*(undefined4 *)(lVar21 + 0x10),
                                   *(undefined8 *)PTR_DAT_07f19e28);
          uVar9 = TapeGame+TrayDef_SolShape(lVar8,lVar21);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar4);
          }
          uVar9 = TapeGame+TrayDef_KeyOf(uVar9);
          if (lVar12 == 0) goto LAB_077cfd08;
          iVar5 = 4;
          uVar20 = *(undefined8 *)(lVar12 + 0x18);
          do {
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar22 = TapeGame+TrayDef_KeyOf(uVar20);
            uVar10 = String+ProbabilisticMap_op_Inequality(uVar22,uVar9,0);
            if ((uVar10 & 1) == 0) {
              *(undefined8 *)(lVar12 + 0x18) = uVar20;
              func_0x0349d638((undefined8 *)(lVar12 + 0x18),uVar20);
              uVar9 = TapeGame+TrayDef_TopLeft(lVar8,*(undefined8 *)(lVar21 + 0x18));
              lVar13 = TapeGame+TrayDef_Why(lVar8,lVar12,uVar9);
              puVar23 = PTR_DAT_07e63a58;
              if (lVar13 == 0) {
                uStack_70 = 0;
                uStack_78 = 0;
                func_0x0509690c(&uStack_78,uVar9,*(undefined8 *)PTR_DAT_07f19f58);
                *(undefined8 *)(lVar12 + 0x28) = uStack_78;
                *(undefined4 *)(lVar12 + 0x30) = uStack_70;
                puVar23 = PTR_DAT_07e63a58;
                plVar24 = (long *)PTR_DAT_07e64680;
                goto LAB_077cf9d0;
              }
              uStack_78 = CONCAT44(uStack_78._4_4_,iVar19);
              uVar9 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_78);
              iStack_64 = *(int *)(lVar21 + 0x10);
              uVar20 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&iStack_64);
              puVar15 = (undefined8 *)PTR_DAT_07f1a3c0;
              goto LAB_077cfa68;
            }
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar20 = TapeGame+TrayDef_Rot(uVar20);
            puVar23 = PTR_DAT_07e63a58;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar19);
          uVar9 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_78);
          iStack_64 = *(int *)(lVar21 + 0x10);
          uVar20 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&iStack_64);
          lVar13 = *(long *)(lVar12 + 0x10);
          puVar15 = (undefined8 *)PTR_DAT_07f1a3d0;
LAB_077cfa68:
          uVar9 = String+ProbabilisticMap_Format(*puVar15,uVar9,uVar20,lVar13,0);
          plVar24 = (long *)PTR_DAT_07e64680;
          if (lVar7 == 0) goto LAB_077cfd08;
          lVar21 = *(long *)(lVar7 + 0x10);
          lVar12 = *(long *)PTR_DAT_07e64680;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar21 == 0) goto LAB_077cfd08;
          uVar1 = *(uint *)(lVar7 + 0x18);
          uVar17 = *(uint *)(lVar21 + 0x18);
          puVar23 = PTR_DAT_07e63a58;
        }
        if (uVar1 < uVar17) {
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar21 + (long)(int)uVar1 * 8 + 0x20) = uVar9;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar7,uVar9,
                          *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
LAB_077cf9d0:
        uVar17 = *(uint *)(lVar18 + 0x18);
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < (int)uVar17);
    }
    iVar5 = TapeGame+TrayDef_Covered(lVar8);
    iVar6 = TapeGame+TrayDef_Total(lVar8);
    plVar11 = (long *)PTR_DAT_07f19bf0;
    if (iVar5 != iVar6) {
      uStack_78 = CONCAT44(uStack_78._4_4_,iVar19);
      uVar9 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&uStack_78);
      iStack_64 = TapeGame+TrayDef_Covered(lVar8);
      uVar20 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&iStack_64);
      uStack_68 = TapeGame+TrayDef_Total(lVar8);
      uVar22 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&uStack_68);
      uVar9 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1a3c8,uVar9,uVar20,uVar22,0);
      if (lVar7 == 0) break;
      lVar8 = *(long *)(lVar7 + 0x10);
      lVar14 = *plVar24;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar17 = *(uint *)(lVar7 + 0x18);
      if (uVar17 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar17 + 1;
        *(undefined8 *)(lVar8 + (long)(int)uVar17 * 8 + 0x20) = uVar9;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar7,uVar9,
                        *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
      }
    }
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar8 = TapeGame+TrayDef_Quiet(iVar19);
    if (lVar8 == 0) break;
    iVar5 = TapeGame+TrayDef_CountWays(lVar8,2);
    if (iVar5 != 1) {
      uStack_78 = CONCAT44(uStack_78._4_4_,iVar19);
      uVar9 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&uStack_78);
      iStack_64 = iVar5;
      uVar20 = func_0x0349d81c(*(undefined8 *)(puVar23 + 0x48),&iStack_64);
      uVar9 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1a3e8,uVar9,uVar20,0);
      if (lVar7 == 0) break;
      lVar8 = *(long *)(lVar7 + 0x10);
      lVar14 = *plVar24;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar17 = *(uint *)(lVar7 + 0x18);
      if (uVar17 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar17 + 1;
        *(undefined8 *)(lVar8 + (long)(int)uVar17 * 8 + 0x20) = uVar9;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar7,uVar9,
                        *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
      }
    }
    iVar19 = iVar19 + 1;
  }
LAB_077cfd08:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.Why :: private string Why(Piece q, Cell at) { }
long TapeGame+TrayDef_Why(long param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  ulong uStack_80;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined1 auStack_58 [8];
  uint uVar19;
  
  if ((bRam00000000083235ff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e82948);
    func_0x0349d694(PTR_DAT_07f19f60);
    func_0x0349d694(PTR_DAT_07f19f68);
    func_0x0349d694(PTR_DAT_07f19f70);
    func_0x0349d694(PTR_DAT_07f19f78);
    func_0x0349d694(PTR_DAT_07f19f80);
    func_0x0349d694(PTR_DAT_07f19f88);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e6fda0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f19f90);
    func_0x0349d694(PTR_DAT_07f19f98);
    func_0x0349d694(PTR_DAT_07f19fa0);
    func_0x0349d694(PTR_DAT_07f19fa8);
    func_0x0349d694(PTR_DAT_07f19fb0);
    func_0x0349d694(PTR_DAT_07f19fb8);
    func_0x0349d694(PTR_DAT_07f19fc0);
    func_0x0349d694(PTR_DAT_07f19fc8);
    func_0x0349d694(PTR_DAT_07f19fd0);
    func_0x0349d694(PTR_DAT_07f19fd8);
    func_0x0349d694(PTR_DAT_07f19fe0);
    func_0x0349d694(PTR_DAT_07f19fe8);
    func_0x0349d694(PTR_DAT_07f19ff0);
    func_0x0349d694(PTR_DAT_07f19ff8);
    bRam00000000083235ff = 1;
  }
  puVar4 = PTR_DAT_07f19f98;
  puVar2 = PTR_DAT_07f19f88;
  puVar3 = PTR_DAT_07f19f68;
  puVar1 = PTR_DAT_07f19f60;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  iStack_74 = 0;
  if (param_2 != 0) {
    uVar9 = TapeGame+TrayDef_CellsAt(param_1,*(undefined8 *)(param_2 + 0x18),param_3);
    lVar10 = func_0x04493e5c(uVar9,*(undefined8 *)puVar3);
    uVar9 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x048192cc(uVar9,param_1,*(undefined8 *)puVar4,0);
    uVar11 = Enumerable+WhereSelectListIterator_Any(lVar10,uVar9,*(undefined8 *)puVar1);
    if ((uVar11 & 1) != 0) {
      lVar17 = *(long *)PTR_DAT_07e63c38;
      lVar10 = *(long *)(lVar17 + 0x38);
      if (lVar10 == 0) {
        func_0x034d6de8(lVar17);
        lVar10 = *(long *)(lVar17 + 0x38);
      }
      lVar10 = *(long *)(lVar10 + 0x10);
      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = func_0x034d6d8c();
      }
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar10 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = func_0x034d6d8c();
      }
      lVar10 = **(long **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      puVar1 = PTR_DAT_07f19d40;
      lVar12 = *(long *)PTR_DAT_07f19ff8;
      lVar17 = *(long *)PTR_DAT_07f19fd0;
      if ((bRam0000000008323b3d & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19d40,lVar17,lVar10,0);
        func_0x0349d694(PTR_DAT_07e71328);
        bRam0000000008323b3d = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar11 = L_116();
      puVar3 = PTR_DAT_07e71328;
      if ((uVar11 & 1) == 0) {
        lVar12 = *(long *)puVar1;
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814();
          lVar12 = *(long *)puVar1;
        }
        uVar11 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar12 + 0xb8),*(undefined8 *)puVar3,0);
        if (((uVar11 & 1) == 0) && (uVar11 = String+ProbabilisticMap_IsNullOrEmpty(lVar17,0), (uVar11 & 1) == 0)) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar9 = L_TrTerm(lVar17);
          if ((bRam0000000008323b40 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e76398);
            func_0x0349d694(PTR_DAT_07e66310);
            func_0x0349d694(PTR_DAT_07e69ff0);
            func_0x0349d694(PTR_DAT_07f19d40);
            bRam0000000008323b40 = 1;
          }
          puVar1 = PTR_DAT_07f19d40;
          lVar12 = 0;
          if (lVar10 != 0) {
            lVar15 = *(long *)PTR_DAT_07f19d40;
            if (*(long *)(lVar10 + 0x18) != 0) {
              if (*(int *)(lVar15 + 0xe4) == 0) {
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
              lVar12 = *(long *)puVar1;
              if (*(int *)(lVar12 + 0xe4) == 0) {
                func_0x0349d814();
                lVar12 = *(long *)puVar1;
              }
              uVar18 = **(undefined8 **)(lVar12 + 0xb8);
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar3);
              }
              uVar18 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar18,1,0);
              uVar11 = String+ProbabilisticMap_IsNullOrEmpty(uVar18,0);
              lVar12 = 0;
              if ((uVar11 & 1) == 0) {
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uStack_60 = 0;
                lVar12 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar9,0,0,1,0,0,uVar18,1);
              }
              uVar11 = String+ProbabilisticMap_IsNullOrEmpty(lVar12,0);
              puVar5 = PTR_DAT_07e7a788;
              puVar4 = PTR_DAT_07e7a780;
              puVar2 = PTR_DAT_07e63b58;
              uVar19 = 0;
              if (lVar10 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if ((uVar11 & 1) == 0) {
                lVar17 = lVar12;
              }
              if (0 < *(int *)(lVar10 + 0x18)) {
                do {
                  uVar9 = Int32+int_ToString(auStack_58 + 0x14,0);
                  uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar9,*(undefined8 *)puVar5,0);
                  if (*(uint *)(lVar10 + 0x18) <= uVar19) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  plVar16 = *(long **)(lVar10 + (long)(int)uVar19 * 8 + 0x20);
                  lVar12 = 0;
                  if (plVar16 != (long *)0x0) {
                    lVar12 = (**(code **)(*plVar16 + 0x168))
                                       (plVar16,*(undefined8 *)(*plVar16 + 0x170));
                  }
                  if (lVar17 == 0) goto LAB_0790b22c;
                  lVar15 = *(long *)puVar2;
                  if (lVar12 != 0) {
                    lVar15 = lVar12;
                  }
                  lVar17 = String+ProbabilisticMap_Replace(lVar17,uVar9,lVar15,0);
                  uVar19 = uVar19 + 1;
                } while ((int)uVar19 < *(int *)(lVar10 + 0x18));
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
              uVar11 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar9,0);
              if ((uVar11 & 1) != 0) {
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar17 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar17,0);
              }
              return lVar17;
            }
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x0349d814();
              lVar15 = *(long *)puVar1;
            }
            uVar11 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar15 + 0xb8))[3],
                                     **(undefined8 **)(lVar15 + 0xb8),0);
            if ((uVar11 & 1) != 0) {
              lVar15 = *(long *)puVar1;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x0349d814();
                lVar15 = *(long *)puVar1;
              }
              lVar15 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
              if (lVar15 == 0) goto LAB_0790afc4;
              func_0x05f7dd64(lVar15,*(undefined8 *)PTR_DAT_07e76398);
              (*(undefined8 **)(*(long *)puVar1 + 0xb8))[3] =
                   **(undefined8 **)(*(long *)puVar1 + 0xb8);
              func_0x0349d638();
            }
            lVar15 = *(long *)puVar1;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x0349d814();
              lVar15 = *(long *)puVar1;
            }
            lVar15 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
            if (lVar15 != 0) {
              uVar11 = func_0x05f7f744(lVar15,uVar9,auStack_58 + 0x30,
                                       *(undefined8 *)PTR_DAT_07e66310);
              if ((uVar11 & 1) == 0) {
                lVar12 = *(long *)puVar1;
                if (*(int *)(lVar12 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar12 = *(long *)puVar1;
                }
                lVar15 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
                lVar12 = L_Words(uVar9,lVar17,lVar10);
                if (lVar15 == 0) goto LAB_0790afc4;
                func_0x05f7dbc8(lVar15,uVar9,lVar12,*(undefined8 *)PTR_DAT_07e69ff0);
              }
              return lVar12;
            }
          }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar15 = *(long *)puVar1;
      }
      else {
        lVar15 = *(long *)puVar1;
        if (lVar12 != 0) {
          lVar17 = lVar12;
        }
      }
      if (*(int *)(lVar15 + 0xe4) == 0) {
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
      if (lVar17 != 0) {
        uVar19 = 0;
        if (lVar10 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (0 < *(int *)(lVar10 + 0x18)) {
          do {
            uVar9 = Int32+int_ToString(auStack_58 + 0x24,0);
            uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar9,*(undefined8 *)puVar2,0);
            if (*(uint *)(lVar10 + 0x18) <= uVar19) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar16 = *(long **)(lVar10 + (long)(int)uVar19 * 8 + 0x20);
            lVar12 = 0;
            if (plVar16 != (long *)0x0) {
              lVar12 = (**(code **)(*plVar16 + 0x168))(plVar16,*(undefined8 *)(*plVar16 + 0x170));
            }
            if (lVar17 == 0) goto LAB_0790a684;
            lVar15 = *(long *)puVar1;
            if (lVar12 != 0) {
              lVar15 = lVar12;
            }
            lVar17 = String+ProbabilisticMap_Replace(lVar17,uVar9,lVar15,0);
            uVar19 = uVar19 + 1;
          } while ((int)uVar19 < *(int *)(lVar10 + 0x18));
        }
      }
      return lVar17;
    }
    lVar17 = TapeGame+TrayDef_Counts(param_1,param_2);
    if (lVar10 != 0) {
      func_0x04b429f0(&uStack_90,lVar10,*(undefined8 *)PTR_DAT_07f19f90);
      puVar2 = PTR_DAT_07f19f78;
      puVar3 = PTR_DAT_07e82948;
      puVar1 = PTR_DAT_07e68518;
      uStack_68 = puStack_88;
      uStack_70 = uStack_90;
      puStack_88 = &uStack_70;
      uStack_60 = uStack_80;
      uStack_90 = 0;
      do {
        uVar13 = func_0x061009b8(&uStack_70,*(undefined8 *)puVar2);
        uVar11 = uStack_60;
        if ((uVar13 & 1) == 0) {
          lVar10 = 0;
          goto LAB_077c8188;
        }
        if (*(long *)(param_1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        bVar7 = func_0x048b6ec4(*(long *)(param_1 + 0x50),uStack_60 & 0xffffffff,
                                *(undefined8 *)puVar1);
        if ((bVar7 & (uVar11 & 0x100000000) == 0) != 0) {
          lVar17 = *(long *)PTR_DAT_07e63c38;
          lVar10 = *(long *)(lVar17 + 0x38);
          if (lVar10 == 0) {
            func_0x034d6de8(lVar17);
            lVar10 = *(long *)(lVar17 + 0x38);
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = func_0x034d6d8c();
          }
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar10 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
          if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = func_0x034d6d8c();
          }
          uVar9 = **(undefined8 **)(lVar10 + 0xb8);
          if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07f19d40);
          }
          lVar10 = L_Tr(*(undefined8 *)PTR_DAT_07f19fe0,*(undefined8 *)PTR_DAT_07f19fa0,
                                uVar9,0);
          goto LAB_077c8188;
        }
        if ((uVar11 >> 0x20 & 1) != 0) {
          if (*(long *)(param_1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar14 = func_0x048b6ec4(*(long *)(param_1 + 0x50),uVar11 & 0xffffffff,
                                   *(undefined8 *)puVar1);
          if ((uVar14 & 1) == 0) {
            lVar17 = *(long *)PTR_DAT_07e63c38;
            lVar10 = *(long *)(lVar17 + 0x38);
            if (lVar10 == 0) {
              func_0x034d6de8(lVar17);
              lVar10 = *(long *)(lVar17 + 0x38);
            }
            lVar10 = *(long *)(lVar10 + 0x10);
            if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
              lVar10 = func_0x034d6d8c();
            }
            if (*(int *)(lVar10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar10 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
            if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
              lVar10 = func_0x034d6d8c();
            }
            uVar9 = **(undefined8 **)(lVar10 + 0xb8);
            if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07f19d40);
            }
            lVar10 = L_Tr(*(undefined8 *)PTR_DAT_07f19fb0,*(undefined8 *)PTR_DAT_07f19fc0,
                                  uVar9,0);
            goto LAB_077c8188;
          }
        }
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        bVar7 = func_0x05e60074(lVar17,uVar11 & 0xffffffff,&iStack_74,*(undefined8 *)puVar3);
        iVar6 = iStack_74;
        iVar8 = TapeGame+TrayDef_Need(param_1,uVar11 & 0xffffffff);
      } while ((bVar7 & iVar8 < iVar6 + 1) == 0);
      if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar11 = func_0x048b6ec4(*(long *)(param_1 + 0x58),uVar11 & 0xffffffff,*(undefined8 *)puVar1);
      if ((uVar11 & 1) == 0) {
        if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar17 = *(long *)PTR_DAT_07e63c38;
        lVar10 = *(long *)(lVar17 + 0x38);
        if (*(int *)(*(long *)(param_1 + 0x58) + 0x20) < 1) {
          if (lVar10 == 0) {
            func_0x034d6de8(lVar17);
            lVar10 = *(long *)(lVar17 + 0x38);
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = func_0x034d6d8c();
          }
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar10 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
          if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = func_0x034d6d8c();
          }
          uVar9 = **(undefined8 **)(lVar10 + 0xb8);
          if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07f19d40);
          }
          lVar10 = L_Tr(*(undefined8 *)PTR_DAT_07f19fb8,*(undefined8 *)PTR_DAT_07f19fc8,
                                uVar9,0);
        }
        else {
          if (lVar10 == 0) {
            func_0x034d6de8(lVar17);
            lVar10 = *(long *)(lVar17 + 0x38);
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = func_0x034d6d8c();
          }
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar10 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
          if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = func_0x034d6d8c();
          }
          uVar9 = **(undefined8 **)(lVar10 + 0xb8);
          if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07f19d40);
          }
          lVar10 = L_Tr(*(undefined8 *)PTR_DAT_07f19fa8,*(undefined8 *)PTR_DAT_07f19fe8,
                                uVar9,0);
        }
      }
      else {
        lVar17 = *(long *)PTR_DAT_07e63c38;
        lVar10 = *(long *)(lVar17 + 0x38);
        if (lVar10 == 0) {
          func_0x034d6de8(lVar17);
          lVar10 = *(long *)(lVar17 + 0x38);
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = func_0x034d6d8c();
        }
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar10 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
        if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = func_0x034d6d8c();
        }
        uVar9 = **(undefined8 **)(lVar10 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        lVar10 = L_Tr(*(undefined8 *)PTR_DAT_07f19fd8,*(undefined8 *)PTR_DAT_07f19ff0,uVar9,
                              0);
      }
LAB_077c8188:
      if ((uVar13 & 1) == 0) {
        lVar10 = 0;
      }
      func_0x061009b4(&uStack_70,*(undefined8 *)PTR_DAT_07f19f70);
      return lVar10;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TapeGame+TrayDef.WhyAt :: public string WhyAt(int i, int k, int x, int y) { }
undefined8 TapeGame+TrayDef_WhyAt(long param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_58;
  
  if ((bRam0000000008323600 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19e28);
    func_0x0349d694(PTR_DAT_07e6bf10);
    func_0x0349d694(PTR_DAT_07e71130);
    bRam0000000008323600 = 1;
  }
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (lVar2 = func_0x04d02c1c(*(long *)(param_1 + 0x60),param_2,*(undefined8 *)PTR_DAT_07f19e28),
     puVar1 = PTR_DAT_07e6bf10, lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  puVar3 = (undefined8 *)(lVar2 + 0x18);
  uVar4 = *puVar3;
  uVar5 = uVar4;
  if (0 < param_3) {
    do {
      uVar5 = *puVar3;
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = TapeGame+TrayDef_Rot(uVar5);
      *puVar3 = uVar5;
      func_0x0349d638(puVar3,uVar5);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    uVar5 = *puVar3;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = TapeGame+TrayDef_Size(uVar5);
  if ((((int)(param_5 | param_4) < 0) || (*(int *)(param_1 + 0x2c) < (int)((int)uVar5 + param_4)))
     || (*(int *)(param_1 + 0x30) < (int)((int)((ulong)uVar5 >> 0x20) + param_5))) {
    uVar5 = *(undefined8 *)PTR_DAT_07e71130;
  }
  else {
    uStack_58 = 0;
    Cell_Cell(&uStack_58,param_4,param_5,0);
    uVar5 = TapeGame+TrayDef_Why(param_1,lVar2,uStack_58);
  }
  *puVar3 = uVar4;
  func_0x0349d638(puVar3,uVar4);
  return uVar5;
}
