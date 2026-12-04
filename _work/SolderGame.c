//## SolderGame+<>c.<>c :: private static <>c() { }
void SolderGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f2bd50;
  if ((bRam0000000008323cfc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2bd50);
    bRam0000000008323cfc = 1;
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
//## SolderGame+<>c.<>c :: public <>c() { }
void SolderGame+<>c_<>c(void)

{
  return;
}
//## SolderGame+<>c.<DoneN>b__106_0 :: internal int <DoneN>b__106_0(Line e) { }
undefined4 SolderGame+<>c_<DoneN>b__106_0(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(param_2 + 0x1c);
}
//## SolderGame+<>c.<EulerPath>b__10_0 :: internal List<ValueTuple`2<Int32, Int32>> <EulerPath>b__10_0(int _) { }
undefined8 SolderGame+<>c_<EulerPath>b__10_0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_07e68060;
  puVar1 = PTR_DAT_07e68050;
  if ((bRam0000000008323cfe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e68060);
    bRam0000000008323cfe = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04b43ecc(uVar3,*(undefined8 *)puVar1);
  return uVar3;
}
//## SolderGame+<>c.<EulerPath>b__10_1 :: internal int <EulerPath>b__10_1(List<ValueTuple`2<Int32, Int32>> l, int i) { }
undefined4 SolderGame+<>c_<EulerPath>b__10_1(undefined8 param_1,long param_2,undefined4 param_3)

{
  if ((bRam0000000008323cff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68838);
    bRam0000000008323cff = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(byte *)(param_2 + 0x18) & 1) == 0) {
    param_3 = 0xffffffff;
  }
  return param_3;
}
//## SolderGame+<>c.<EulerPath>b__10_2 :: internal bool <EulerPath>b__10_2(int i) { }
uint SolderGame+<>c_<EulerPath>b__10_2(undefined8 param_1,uint param_2)

{
  return ~param_2 >> 0x1f;
}
//## SolderGame+<>c.<Finish>b__26_1 :: internal int <Finish>b__26_1(Line e) { }
undefined4 SolderGame+<>c_<Finish>b__26_1(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(param_2 + 0x1c);
}
//## SolderGame+<>c.<Fit>b__9_2 :: internal float <Fit>b__9_2(Vector2 p) { }
undefined4 SolderGame+<>c_<Fit>b__9_2(undefined1 param_1 [16],undefined4 param_2)

{
  return param_2;
}
//## SolderGame+<>c.<Fit>b__9_3 :: internal float <Fit>b__9_3(Vector2 p) { }
undefined4 SolderGame+<>c_<Fit>b__9_3(undefined1 param_1 [16],undefined4 param_2)

{
  return param_2;
}
//## SolderGame+<>c.<get_BoardHint>b__115_0 :: internal bool <get_BoardHint>b__115_0(Line e) { }
bool SolderGame+<>c_<get_BoardHint>b__115_0(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x18) == 1;
}
//## SolderGame+<>c.<get_BoardHint>b__115_1 :: internal bool <get_BoardHint>b__115_1(Line e) { }
bool SolderGame+<>c_<get_BoardHint>b__115_1(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x18) == 2;
}
//## SolderGame+<>c.<get_Data>b__163_0 :: internal ValueTuple<Int32, Int32> <get_Data>b__163_0(Line e) { }
undefined8 SolderGame+<>c_<get_Data>b__163_0(undefined8 param_1,long param_2)

{
  undefined8 uStack_18;
  
  if ((bRam0000000008323d04 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323d04 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_18 = 0;
  func_0x05763338(&uStack_18,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                  *(undefined8 *)PTR_DAT_07e678b8);
  return uStack_18;
}
//## SolderGame+<>c.<get_LineState>b__165_0 :: internal ValueTuple<Kind, Int32> <get_LineState>b__165_0(Line e) { }
undefined8 SolderGame+<>c_<get_LineState>b__165_0(undefined8 param_1,long param_2)

{
  undefined8 uStack_18;
  
  if ((bRam0000000008323d05 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f30d08);
    bRam0000000008323d05 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_18 = 0;
  func_0x0578fb68(&uStack_18,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                  *(undefined8 *)PTR_DAT_07f30d08);
  return uStack_18;
}
//## SolderGame+<>c.<ShapeLevel>b__8_0 :: internal bool <ShapeLevel>b__8_0(int d) { }
uint SolderGame+<>c_<ShapeLevel>b__8_0(undefined8 param_1,uint param_2)

{
  return param_2 & 1;
}
//## SolderGame+<>c.<ShapeLevel>b__8_4 :: internal bool <ShapeLevel>b__8_4(int d) { }
uint SolderGame+<>c_<ShapeLevel>b__8_4(undefined8 param_1,uint param_2)

{
  return param_2 & 1;
}
//## SolderGame+<>c.<Shapes>b__6_3 :: internal bool <Shapes>b__6_3(int x, int y) { }
undefined8 SolderGame+<>c_<Shapes>b__6_3(void)

{
  return 1;
}
//## SolderGame+<>c.<SolderLevel>b__4_7 :: internal ValueTuple<Int32, Int32> <SolderLevel>b__4_7(string k) { }
undefined8 SolderGame+<>c_<SolderLevel>b__4_7(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uStack_28;
  
  if ((bRam0000000008323cfd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323cfd = 1;
  }
  if ((param_2 == 0) || (lVar4 = String+ProbabilisticMap_Split(param_2,0x2c,0,0), lVar4 == 0)) {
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
//## SolderGame+<>c.<SolderLevel>b__4_8 :: internal bool <SolderLevel>b__4_8(int v) { }
uint SolderGame+<>c_<SolderLevel>b__4_8(undefined8 param_1,uint param_2)

{
  return param_2 & 1;
}
//## SolderGame+<>c.<SolveBoard>b__28_0 :: internal Line <SolveBoard>b__28_0(ValueTuple<Int32, Int32, Kind> e) { }
long SolderGame+<>c_<SolveBoard>b__28_0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f30d00;
  if ((bRam0000000008323d00 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f30d00);
    bRam0000000008323d00 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar2 + 0x18) = param_3;
  *(int *)(lVar2 + 0x10) = (int)param_2;
  *(int *)(lVar2 + 0x14) = (int)((ulong)param_2 >> 0x20);
  return lVar2;
}
//## SolderGame+<>c.<Start>b__142_0 :: internal Line <Start>b__142_0(ValueTuple<Int32, Int32> e) { }
long SolderGame+<>c_<Start>b__142_0(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f30d00;
  if ((bRam0000000008323d02 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f30d00);
    bRam0000000008323d02 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar2 + 0x18) = 0;
  *(int *)(lVar2 + 0x10) = (int)param_2;
  *(int *)(lVar2 + 0x14) = (int)((ulong)param_2 >> 0x20);
  return lVar2;
}
//## SolderGame+<>c.<Start>b__142_1 :: internal Line <Start>b__142_1(ValueTuple<Int32, Int32, Kind> e) { }
long SolderGame+<>c_<Start>b__142_1(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f30d00;
  if ((bRam0000000008323d03 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f30d00);
    bRam0000000008323d03 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar2 + 0x18) = param_3;
  *(int *)(lVar2 + 0x10) = (int)param_2;
  *(int *)(lVar2 + 0x14) = (int)((ulong)param_2 >> 0x20);
  return lVar2;
}
//## SolderGame+<>c.<Tick>b__143_0 :: internal bool <Tick>b__143_0(Spark s) { }
bool SolderGame+<>c_<Tick>b__143_0(undefined8 param_1,long param_2)

{
  return *(float *)(param_2 + 0x10) <= 0.0;
}
//## SolderGame+<>c.<Tick>b__143_1 :: internal bool <Tick>b__143_1(Puff p) { }
bool SolderGame+<>c_<Tick>b__143_1(undefined8 param_1,long param_2)

{
  return *(float *)(param_2 + 0x10) <= 0.0;
}
//## SolderGame+<>c.<Total>b__105_0 :: internal int <Total>b__105_0(Line e) { }
undefined4 SolderGame+<>c_<Total>b__105_0(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = 1;
  if (*(int *)(param_2 + 0x18) == 2) {
    uVar1 = 2;
  }
  return uVar1;
}
//## SolderGame+<>c.<VerifyBoards>b__30_0 :: internal bool <VerifyBoards>b__30_0(Design d) { }
bool SolderGame+<>c_<VerifyBoards>b__30_0(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  
  if ((bRam0000000008323d01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323d01 = 1;
  }
  puVar2 = PTR_DAT_07e6bf08;
  if (param_2 == 0) {
LAB_07998cf0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 < 0) {
    bVar3 = true;
  }
  else {
    lVar4 = *(long *)PTR_DAT_07e6bf08;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar2;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
    if (lVar4 == 0) goto LAB_07998cf0;
    bVar3 = *(int *)(lVar4 + 0x18) <= iVar1;
  }
  return bVar3;
}
//## SolderGame+<>c__DisplayClass10_0.<>c__DisplayClass10_0 :: public <>c__DisplayClass10_0() { }
void SolderGame+<>c__DisplayClass10_0_<>c__DisplayClass10_0(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass10_0.<EulerPath>b__3 :: internal bool <EulerPath>b__3(ValueTuple<Int32, Int32> o) { }
bool SolderGame+<>c__DisplayClass10_0_<EulerPath>b__3(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= (uint)((ulong)param_2 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(char *)(lVar1 + (param_2 >> 0x20) + 0x20) == '\0';
}
//## SolderGame+<>c__DisplayClass101_0.<>c__DisplayClass101_0 :: public <>c__DisplayClass101_0() { }
void SolderGame+<>c__DisplayClass101_0_<>c__DisplayClass101_0(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass101_0.<RuleLessonStart>b__0 :: internal bool <RuleLessonStart>b__0(Line e) { }
bool SolderGame+<>c__DisplayClass101_0_<RuleLessonStart>b__0(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x18) == *(int *)(param_1 + 0x10);
}
//## SolderGame+<>c__DisplayClass17_0.<>c__DisplayClass17_0 :: public <>c__DisplayClass17_0() { }
void SolderGame+<>c__DisplayClass17_0_<>c__DisplayClass17_0(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass17_0.<BoardsOfTier>b__0 :: internal bool <BoardsOfTier>b__0(int b) { }
bool SolderGame+<>c__DisplayClass17_0_<BoardsOfTier>b__0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323715 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323715 = 1;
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
//## SolderGame+<>c__DisplayClass30_0.<>c__DisplayClass30_0 :: public <>c__DisplayClass30_0() { }
void SolderGame+<>c__DisplayClass30_0_<>c__DisplayClass30_0(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass30_0.<VerifyBoards>b__1 :: internal bool <VerifyBoards>b__1(Design d) { }
bool SolderGame+<>c__DisplayClass30_0_<VerifyBoards>b__1(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x10);
}
//## SolderGame+<>c__DisplayClass30_0.<VerifyBoards>b__2 :: internal bool <VerifyBoards>b__2(Design d) { }
bool SolderGame+<>c__DisplayClass30_0_<VerifyBoards>b__2(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x10) != *(int *)(param_1 + 0x10);
}
//## SolderGame+<>c__DisplayClass4_0.<>c__DisplayClass4_0 :: public <>c__DisplayClass4_0() { }
void SolderGame+<>c__DisplayClass4_0_<>c__DisplayClass4_0(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass4_0.<SolderLevel>b__10 :: internal Pt <SolderLevel>b__10(int i) { }
undefined4 SolderGame+<>c__DisplayClass4_0_<SolderLevel>b__10(long param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323717 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323717 = 1;
  }
  dVar4 = *(double *)(param_1 + 0x20);
  dVar5 = *(double *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = param_2 / iVar3;
  }
  iVar2 = SolderGame+Step_JsRound(dVar4 + dVar5 * (double)(param_2 - iVar2 * iVar3),0);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = param_2 / *(int *)(param_1 + 0x10);
  }
  iVar3 = SolderGame+Step_JsRound(*(double *)(param_1 + 0x30) + *(double *)(param_1 + 0x28) * (double)iVar3,0);
  uStack_28 = 0;
  Pt_Pt((float)iVar2,(float)iVar3,&uStack_28,0);
  return (undefined4)uStack_28;
}
//## SolderGame+<>c__DisplayClass4_0.<SolderLevel>b__6 :: internal double <SolderLevel>b__6(ValueTuple<Int32, Int32> x, ValueTuple<Int32, Int32> y) { }
undefined1  [16] SolderGame+<>c__DisplayClass4_0_<SolderLevel>b__6(long param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  dVar1 = (double)Seeded_Next(*(long *)(param_1 + 0x18),0);
  auVar2._0_8_ = dVar1 + -0.5;
  auVar2._8_8_ = 0;
  return auVar2;
}
//## SolderGame+<>c__DisplayClass4_0.<SolderLevel>b__9 :: internal Vector2 <SolderLevel>b__9(int i) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float SolderGame+<>c__DisplayClass4_0_<SolderLevel>b__9(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  return (float)((param_2 - iVar2 * iVar1) - iVar2) * _UNK_0159dc0c;
}
//## SolderGame+<>c__DisplayClass4_0.<SolderLevel>g__Gx|0 :: internal int <SolderLevel>g__Gx|0(int i) { }
int SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Gx|0(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  return param_2 - iVar2 * iVar1;
}
//## SolderGame+<>c__DisplayClass4_0.<SolderLevel>g__Gy|1 :: internal int <SolderLevel>g__Gy|1(int i) { }
int SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Gy|1(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = param_2 / *(int *)(param_1 + 0x10);
  }
  return iVar1;
}
//## SolderGame+<>c__DisplayClass4_0.<SolderLevel>g__Sq|3 :: internal string <SolderLevel>g__Sq|3(int a, int b) { }
undefined8 SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Sq|3(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam0000000008323716 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07f21430);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323716 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2 / iVar1;
  }
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = param_3 / iVar1;
  }
  iVar2 = param_2 - iVar3 * iVar1;
  iVar1 = param_3 - iVar4 * iVar1;
  if ((iVar2 == iVar1) || (iVar3 == iVar4)) {
    uVar6 = *(undefined8 *)PTR_DAT_07e63b58;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_34 = Math_Min(iVar2,iVar1,0);
    puVar5 = PTR_DAT_07e63a58;
    uVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_34);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = param_2 / iVar1;
    }
    iVar4 = 0;
    if (iVar1 != 0) {
      iVar4 = param_3 / iVar1;
    }
    uStack_38 = Math_Min(iVar3,iVar4,0);
    uVar7 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&uStack_38);
    uVar6 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f21430,uVar6,uVar7,0);
  }
  return uVar6;
}
//## SolderGame+<>c__DisplayClass4_1.<>c__DisplayClass4_1 :: public <>c__DisplayClass4_1() { }
void SolderGame+<>c__DisplayClass4_1_<>c__DisplayClass4_1(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass4_1.<SolderLevel>b__11 :: internal bool <SolderLevel>b__11(ValueTuple<Int32, Int32> e) { }
uint SolderGame+<>c__DisplayClass4_1_<SolderLevel>b__11(long param_1,ulong param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  if ((bRam0000000008323719 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323719 = 1;
  }
  puVar1 = PTR_DAT_07e68518;
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar2 = func_0x048b6ec4(*(long *)(param_1 + 0x28),param_2 & 0xffffffff,
                            *(undefined8 *)PTR_DAT_07e68518);
    if (*(long *)(param_1 + 0x28) != 0) {
      uVar7 = param_2 >> 0x20;
      uVar3 = func_0x048b6ec4(*(long *)(param_1 + 0x28),uVar7,*(undefined8 *)puVar1);
      if ((uVar2 & 1) == (uVar3 & 1)) {
        uVar2 = 0;
LAB_078274a0:
        return uVar2 & 1;
      }
      if (*(long *)(param_1 + 0x30) != 0) {
        uVar4 = SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Sq|3(*(long *)(param_1 + 0x30),param_2 & 0xffffffff,uVar7);
        uVar5 = String+ProbabilisticMap_op_Inequality(uVar4,*(undefined8 *)PTR_DAT_07e63b58,0);
        if ((uVar5 & 1) == 0) {
          uVar2 = 1;
          goto LAB_078274a0;
        }
        if (*(long *)(param_1 + 0x30) != 0) {
          lVar6 = *(long *)(param_1 + 0x10);
          uVar4 = SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Sq|3(*(long *)(param_1 + 0x30),param_2 & 0xffffffff,uVar7);
          if (lVar6 != 0) {
            uVar2 = func_0x048c6164(lVar6,uVar4,*(undefined8 *)PTR_DAT_07e69f70);
            uVar2 = uVar2 ^ 1;
            goto LAB_078274a0;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+<>c__DisplayClass4_1.<SolderLevel>b__5 :: internal bool <SolderLevel>b__5(ValueTuple<Int32, Int32> e) { }
uint SolderGame+<>c__DisplayClass4_1_<SolderLevel>b__5(long param_1,ulong param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_07e6bf08;
  if ((bRam000000000832371a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam000000000832371a = 1;
  }
  lVar4 = *(long *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = SolderGame+Step_<SolderLevel>g__Key|4_2(param_2 & 0xffffffff,param_2 >> 0x20,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = func_0x048c6164(lVar4,uVar3,*(undefined8 *)PTR_DAT_07e69f70);
  return (uVar2 ^ 0xffffffff) & 1;
}
//## SolderGame+<>c__DisplayClass4_1.<SolderLevel>g__Add|4 :: internal bool <SolderLevel>g__Add|4(ValueTuple<Int32, Int32> e) { }
undefined8 SolderGame+<>c__DisplayClass4_1_<SolderLevel>g__Add|4(long param_1,ulong param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  if ((bRam0000000008323718 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323718 = 1;
  }
  puVar2 = PTR_DAT_07e63b58;
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar4 = SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Sq|3(*(long *)(param_1 + 0x30),param_2 & 0xffffffff,param_2 >> 0x20);
    uVar5 = String+ProbabilisticMap_op_Inequality(uVar4,*(undefined8 *)puVar2,0);
    if ((uVar5 & 1) != 0) {
      if (*(long *)(param_1 + 0x10) == 0) goto LAB_07827390;
      uVar5 = func_0x048c6164(*(long *)(param_1 + 0x10),uVar4,*(undefined8 *)PTR_DAT_07e69f70);
      if ((uVar5 & 1) != 0) {
        return 0;
      }
    }
    puVar3 = PTR_DAT_07e67a08;
    uVar5 = String+ProbabilisticMap_op_Inequality(uVar4,*(undefined8 *)puVar2,0);
    if ((uVar5 & 1) != 0) {
      if (*(long *)(param_1 + 0x10) == 0) goto LAB_07827390;
      func_0x048c6c54(*(long *)(param_1 + 0x10),uVar4,*(undefined8 *)puVar3);
    }
    if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = SolderGame+Step_<SolderLevel>g__Key|4_2(param_2 & 0xffffffff,param_2 >> 0x20,0);
    if (*(long *)(param_1 + 0x18) != 0) {
      uVar5 = func_0x048c6c54(*(long *)(param_1 + 0x18),uVar4,*(undefined8 *)puVar3);
      if ((uVar5 & 1) == 0) {
        return 1;
      }
      lVar6 = *(long *)(param_1 + 0x20);
      if (lVar6 != 0) {
        lVar7 = *(long *)(lVar6 + 0x10);
        lVar9 = *(long *)PTR_DAT_07e64680;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar7 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar7 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
            *puVar8 = uVar4;
            func_0x0349d638(puVar8,uVar4);
            return 1;
          }
          func_0x04d02eec(lVar6,uVar4,
                          *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          return 1;
        }
      }
    }
  }
LAB_07827390:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+<>c__DisplayClass6_1.<>c__DisplayClass6_1 :: public <>c__DisplayClass6_1() { }
void SolderGame+<>c__DisplayClass6_1_<>c__DisplayClass6_1(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass6_1.<Shapes>b__4 :: internal bool <Shapes>b__4(int x, int y) { }
bool SolderGame+<>c__DisplayClass6_1_<Shapes>b__4(long param_1,int param_2,int param_3)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0x10) + -1 != param_2)) {
    return true;
  }
  if (param_3 == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x14) + -1 != param_3;
}
//## SolderGame+<>c__DisplayClass6_2.<>c__DisplayClass6_2 :: public <>c__DisplayClass6_2() { }
void SolderGame+<>c__DisplayClass6_2_<>c__DisplayClass6_2(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass6_2.<Shapes>b__5 :: internal bool <Shapes>b__5(int x, int y) { }
bool SolderGame+<>c__DisplayClass6_2_<Shapes>b__5(long param_1,int param_2,int param_3)

{
  return param_2 <= *(int *)(param_1 + 0x10) + param_3;
}
//## SolderGame+<>c__DisplayClass8_0.<>c__DisplayClass8_0 :: public <>c__DisplayClass8_0() { }
void SolderGame+<>c__DisplayClass8_0_<>c__DisplayClass8_0(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass8_0.<ShapeLevel>b__3 :: internal double <ShapeLevel>b__3(ValueTuple<Int32, Int32> x, ValueTuple<Int32, Int32> y) { }
undefined1  [16] SolderGame+<>c__DisplayClass8_0_<ShapeLevel>b__3(long param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  dVar1 = (double)Seeded_Next(*(long *)(param_1 + 0x18),0);
  auVar2._0_8_ = dVar1 + -0.5;
  auVar2._8_8_ = 0;
  return auVar2;
}
//## SolderGame+<>c__DisplayClass8_1.<>c__DisplayClass8_1 :: public <>c__DisplayClass8_1() { }
void SolderGame+<>c__DisplayClass8_1_<>c__DisplayClass8_1(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass8_1.<ShapeLevel>b__2 :: internal bool <ShapeLevel>b__2(ValueTuple<Int32, Int32> e) { }
uint SolderGame+<>c__DisplayClass8_1_<ShapeLevel>b__2(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  if ((bRam000000000832371d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21440);
    bRam000000000832371d = 1;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x04b44ad8(*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_07f21440);
  return (uVar1 ^ 0xffffffff) & 1;
}
//## SolderGame+<>c__DisplayClass8_1.<ShapeLevel>b__6 :: internal bool <ShapeLevel>b__6(ValueTuple<Int32, Int32> e) { }
uint SolderGame+<>c__DisplayClass8_1_<ShapeLevel>b__6(long param_1,ulong param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((bRam000000000832371c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    bRam000000000832371c = 1;
  }
  puVar1 = PTR_DAT_07e68518;
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar2 = func_0x048b6ec4(*(long *)(param_1 + 0x18),param_2 & 0xffffffff,
                            *(undefined8 *)PTR_DAT_07e68518);
    if (*(long *)(param_1 + 0x18) != 0) {
      uVar3 = func_0x048b6ec4(*(long *)(param_1 + 0x18),param_2 >> 0x20,*(undefined8 *)puVar1);
      puVar1 = PTR_DAT_07f21438;
      if ((uVar2 & 1) == (uVar3 & 1)) {
        return 0;
      }
      if ((bRam000000000832371b & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e761b0);
        func_0x0349d694(PTR_DAT_07e72330);
        func_0x0349d694(PTR_DAT_07f21440);
        func_0x0349d694(PTR_DAT_07f21448);
        func_0x0349d694(PTR_DAT_07f21438);
        bRam000000000832371b = 1;
      }
      lVar4 = func_0x0349d930(*(undefined8 *)puVar1);
      Object+object_Object(lVar4,0);
      if (lVar4 != 0) {
        *(long *)(lVar4 + 0x18) = param_1;
        func_0x0349d638((long *)(lVar4 + 0x18),param_1);
        *(ulong *)(lVar4 + 0x10) = param_2;
        if (*(long *)(param_1 + 0x10) != 0) {
          uVar5 = func_0x04b44ad8(*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_07f21440)
          ;
          if ((uVar5 & 1) == 0) {
            uVar7 = *(undefined8 *)(param_1 + 0x10);
            uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
            func_0x0481a244(uVar6,lVar4,*(undefined8 *)PTR_DAT_07f21448,0);
            uVar2 = func_0x0441c314(uVar7,uVar6,*(undefined8 *)PTR_DAT_07e761b0);
            uVar2 = uVar2 ^ 1;
          }
          else {
            uVar2 = 0;
          }
          return uVar2 & 1;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+<>c__DisplayClass8_1.<ShapeLevel>g__Free|1 :: internal bool <ShapeLevel>g__Free|1(ValueTuple<Int32, Int32> e) { }
uint SolderGame+<>c__DisplayClass8_1_<ShapeLevel>g__Free|1(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_07f21438;
  if ((bRam000000000832371b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e761b0);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07f21440);
    func_0x0349d694(PTR_DAT_07f21448);
    func_0x0349d694(PTR_DAT_07f21438);
    bRam000000000832371b = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar3,0);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 0x18) = param_1;
    func_0x0349d638((long *)(lVar3 + 0x18),param_1);
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    if (*(long *)(param_1 + 0x10) != 0) {
      uVar4 = func_0x04b44ad8(*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_07f21440);
      if ((uVar4 & 1) == 0) {
        uVar6 = *(undefined8 *)(param_1 + 0x10);
        uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
        func_0x0481a244(uVar5,lVar3,*(undefined8 *)PTR_DAT_07f21448,0);
        uVar2 = func_0x0441c314(uVar6,uVar5,*(undefined8 *)PTR_DAT_07e761b0);
        uVar2 = uVar2 ^ 1;
      }
      else {
        uVar2 = 0;
      }
      return uVar2 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+<>c__DisplayClass8_2.<>c__DisplayClass8_2 :: public <>c__DisplayClass8_2() { }
void SolderGame+<>c__DisplayClass8_2_<>c__DisplayClass8_2(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass8_2.<ShapeLevel>b__5 :: internal bool <ShapeLevel>b__5(ValueTuple<Int32, Int32> f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SolderGame+<>c__DisplayClass8_2_<ShapeLevel>b__5(undefined1 param_1 [16],float param_2,long param_3,ulong param_4)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  
  if ((bRam000000000832371e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam000000000832371e = 1;
  }
  if ((*(long *)(param_3 + 0x18) == 0) ||
     (lVar3 = *(long *)(*(long *)(param_3 + 0x18) + 0x20), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  uVar4 = *(ulong *)(param_3 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008323c63 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28,uVar4,param_4,0);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c63 = 1;
  }
  puVar1 = PTR_DAT_07e66e28;
  bVar2 = false;
  if ((int)uVar4 != (int)param_4) {
    iVar6 = (int)(param_4 >> 0x20);
    if ((int)uVar4 != iVar6) {
      iVar5 = (int)(uVar4 >> 0x20);
      if ((iVar5 != (int)param_4) && (uVar4 >> 0x20 != param_4 >> 0x20)) {
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940(0);
        }
        fVar7 = (float)func_0x04dc63f0(lVar3,uVar4 & 0xffffffff,*(undefined8 *)PTR_DAT_07e66e28);
        fVar16 = param_2;
        fVar8 = (float)func_0x04dc63f0(lVar3,iVar5,*(undefined8 *)puVar1);
        fVar17 = fVar16;
        fVar9 = (float)func_0x04dc63f0(lVar3,param_4 & 0xffffffff,*(undefined8 *)puVar1);
        if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar18 = (fVar16 - param_2) * (fVar9 - fVar7);
        fVar10 = (fVar8 - fVar7) * (fVar17 - param_2) - fVar18;
        fVar7 = (float)func_0x04dc63f0(lVar3,uVar4 & 0xffffffff,*(undefined8 *)puVar1);
        fVar16 = fVar18;
        fVar8 = (float)func_0x04dc63f0(lVar3,uVar4 >> 0x20,*(undefined8 *)puVar1);
        fVar17 = fVar16;
        fVar9 = (float)func_0x04dc63f0(lVar3,iVar6,*(undefined8 *)puVar1);
        fVar19 = (fVar8 - fVar7) * (fVar17 - fVar18);
        fVar20 = fVar19 - (fVar16 - fVar18) * (fVar9 - fVar7);
        fVar18 = (float)func_0x04dc63f0(lVar3,param_4 & 0xffffffff,*(undefined8 *)puVar1);
        fVar16 = fVar19;
        fVar11 = (float)func_0x04dc63f0(lVar3,param_4 >> 0x20,*(undefined8 *)puVar1);
        fVar17 = fVar16;
        fVar12 = (float)func_0x04dc63f0(lVar3,uVar4 & 0xffffffff,*(undefined8 *)puVar1);
        fVar7 = fVar17;
        fVar13 = (float)func_0x04dc63f0(lVar3,param_4 & 0xffffffff,*(undefined8 *)puVar1);
        fVar8 = fVar7;
        fVar14 = (float)func_0x04dc63f0(lVar3,param_4 >> 0x20,*(undefined8 *)puVar1);
        fVar9 = fVar8;
        fVar15 = (float)func_0x04dc63f0(lVar3,uVar4 >> 0x20,*(undefined8 *)puVar1);
        if (_UNK_0159d0b0 <= fVar10 * fVar20) {
          bVar2 = false;
        }
        else {
          bVar2 = ((fVar11 - fVar18) * (fVar17 - fVar19) - (fVar16 - fVar19) * (fVar12 - fVar18)) *
                  ((fVar14 - fVar13) * (fVar9 - fVar7) - (fVar8 - fVar7) * (fVar15 - fVar13)) <
                  _UNK_0159d0b0;
        }
      }
    }
  }
  return bVar2;
}
//## SolderGame+<>c__DisplayClass9_0.<>c__DisplayClass9_0 :: public <>c__DisplayClass9_0() { }
void SolderGame+<>c__DisplayClass9_0_<>c__DisplayClass9_0(void)

{
  return;
}
//## SolderGame+<>c__DisplayClass9_0.<Fit>b__4 :: internal Pt <Fit>b__4(Vector2 p) { }
undefined4 SolderGame+<>c__DisplayClass9_0_<Fit>b__4(float param_1,float param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07e6bf08;
  if ((bRam000000000832371f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam000000000832371f = 1;
  }
  fVar4 = *(float *)(param_3 + 0x10);
  fVar5 = *(float *)(param_3 + 0x14);
  fVar6 = *(float *)(param_3 + 0x18);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar2 = SolderGame+Step_JsRound((double)(fVar4 + (param_1 - fVar5) * fVar6),0);
  iVar3 = SolderGame+Step_JsRound((double)(*(float *)(param_3 + 0x1c) +
                               (param_2 - *(float *)(param_3 + 0x20)) * *(float *)(param_3 + 0x18)),
                       0);
  uStack_48 = 0;
  Pt_Pt((float)iVar2,(float)iVar3,&uStack_48,0);
  return (undefined4)uStack_48;
}
//## SolderGame+Design.212 :: get { } //Length: 212
long SolderGame+Design_212(long param_1)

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
  if ((bRam0000000008323cf9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323cf9 = 1;
  }
  lVar12 = *(long *)puVar1;
  lVar9 = *(long *)(param_1 + 0x18);
  lVar10 = *(long *)(param_1 + 0x20);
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
//## SolderGame+Design.Design :: public Design(int tier, string vi, string en, Double[] pts, string lines, Int32[] sol) { }
/* WARNING: Possible PIC construction at 0x07998870: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07998890: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07998874) */
/* WARNING: Removing unreachable block (ram,0x07998894) */

void SolderGame+Design_Design(long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  Object+object_Object(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  puVar1 = (undefined8 *)(param_1 + 0x18);
  *puVar1 = param_3;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## SolderGame+Ghost.Ghost :: public Ghost() { }
void SolderGame+Ghost_Ghost(void)

{
  return;
}
//## SolderGame+Level.Level :: public Level() { }
void SolderGame+Level_Level(void)

{
  return;
}
//## SolderGame+Line.20 :: get { } //Length: 20
undefined4 SolderGame+Line_20(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*(int *)(param_1 + 0x18) == 2) {
    uVar1 = 2;
  }
  return uVar1;
}
//## SolderGame+Line.Line :: public Line() { }
void SolderGame+Line_Line(void)

{
  return;
}
//## SolderGame+Step.1592 :: get { } //Length: 1592
long SolderGame+Step_1592(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined4 uStack_44;
  
  if ((bRam0000000008323c7c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f2c0a8);
    func_0x0349d694(PTR_DAT_07f2c0b0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c100);
    func_0x0349d694(PTR_DAT_07f2c108);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07f2c110);
    func_0x0349d694(PTR_DAT_07f2c118);
    func_0x0349d694(PTR_DAT_07f2c120);
    func_0x0349d694(PTR_DAT_07f2c128);
    func_0x0349d694(PTR_DAT_07f2c130);
    func_0x0349d694(PTR_DAT_07f2c138);
    func_0x0349d694(PTR_DAT_07f2c140);
    func_0x0349d694(PTR_DAT_07f2c148);
    func_0x0349d694(PTR_DAT_07f2c150);
    func_0x0349d694(PTR_DAT_07f2c158);
    func_0x0349d694(PTR_DAT_07f2c160);
    func_0x0349d694(PTR_DAT_07f2c168);
    bRam0000000008323c7c = 1;
  }
  puVar3 = PTR_DAT_07f2bd50;
  puVar4 = PTR_DAT_07f19d40;
  puVar2 = PTR_DAT_07e63c38;
  if ((*(char *)(param_1 + 0x28) == '\0') || (*(char *)(param_1 + 0x10) != '\0')) {
    if ((-1 < *(int *)(param_1 + 0x13c)) &&
       ((*(char *)(param_1 + 0x138) == '\0' && (*(char *)(param_1 + 0x10) == '\0')))) {
      lVar16 = *(long *)PTR_DAT_07e63c38;
      lVar13 = *(long *)(lVar16 + 0x38);
      if (*(int *)(param_1 + 0x134) == 1) {
        if (lVar13 == 0) {
          func_0x034d6de8(lVar16);
          lVar13 = *(long *)(lVar16 + 0x38);
        }
        lVar13 = *(long *)(lVar13 + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c();
        }
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c();
        }
        lVar13 = **(long **)(lVar13 + 0xb8);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar4);
        }
        plVar10 = (long *)PTR_DAT_07f2c110;
        plVar15 = (long *)PTR_DAT_07f2c120;
      }
      else {
        if (lVar13 == 0) {
          func_0x034d6de8(lVar16);
          lVar13 = *(long *)(lVar16 + 0x38);
        }
        lVar13 = *(long *)(lVar13 + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c();
        }
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c();
        }
        lVar13 = **(long **)(lVar13 + 0xb8);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar4);
        }
        plVar10 = (long *)PTR_DAT_07f2c168;
        plVar15 = (long *)PTR_DAT_07f2c128;
      }
      goto LAB_07967754;
    }
    if (*(char *)(param_1 + 0x10) == '\0') {
      iVar12 = *(int *)(param_1 + 0x24);
      if (iVar12 != 2) {
LAB_079673d0:
        puVar3 = PTR_DAT_07f2bd50;
        if (iVar12 == 3) {
          uVar9 = *(undefined8 *)(param_1 + 0x38);
          lVar13 = *(long *)PTR_DAT_07f2bd50;
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x0349d814();
            lVar13 = *(long *)puVar3;
          }
          puVar14 = *(undefined8 **)(lVar13 + 0xb8);
          lVar16 = puVar14[0x13];
          if (lVar16 == 0) {
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x0349d814();
              puVar14 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
            }
            uVar17 = *puVar14;
            lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c0b0);
            func_0x04834748(lVar16,uVar17,*(undefined8 *)PTR_DAT_07f2c108,0);
            plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x98);
            *plVar10 = lVar16;
            func_0x0349d638(plVar10,lVar16);
          }
          uVar7 = func_0x0441e228(uVar9,lVar16,*(undefined8 *)PTR_DAT_07f2c0a8);
          if ((uVar7 & 1) != 0) goto LAB_07967478;
        }
        goto LAB_07967298;
      }
      uVar9 = *(undefined8 *)(param_1 + 0x38);
      lVar13 = *(long *)PTR_DAT_07f2bd50;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar3;
      }
      puVar14 = *(undefined8 **)(lVar13 + 0xb8);
      lVar16 = puVar14[0x12];
      if (lVar16 == 0) {
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          puVar14 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        }
        uVar17 = *puVar14;
        lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c0b0);
        func_0x04834748(lVar16,uVar17,*(undefined8 *)PTR_DAT_07f2c100,0);
        plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x90);
        *plVar10 = lVar16;
        func_0x0349d638(plVar10,lVar16);
      }
      uVar7 = func_0x0441e228(uVar9,lVar16,*(undefined8 *)PTR_DAT_07f2c0a8);
      if ((uVar7 & 1) == 0) {
        iVar12 = *(int *)(param_1 + 0x24);
        goto LAB_079673d0;
      }
LAB_07967478:
      iVar12 = *(int *)(param_1 + 0x24);
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar2 = PTR_DAT_07e63c38;
      if ((bRam0000000008323c73 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e63c38);
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07f2c030);
        func_0x0349d694(PTR_DAT_07f2c038);
        func_0x0349d694(PTR_DAT_07f2c040);
        func_0x0349d694(PTR_DAT_07f2c048);
        func_0x0349d694(PTR_DAT_07f2c050);
        func_0x0349d694(PTR_DAT_07f2c058);
        func_0x0349d694(PTR_DAT_07f2c060);
        func_0x0349d694(PTR_DAT_07f2c068);
        func_0x0349d694(PTR_DAT_07f2c070);
        func_0x0349d694(PTR_DAT_07f2c078);
        bRam0000000008323c73 = 1;
      }
      lVar16 = *(long *)puVar2;
      lVar13 = *(long *)(lVar16 + 0x38);
      if (iVar12 < 2) {
        if (iVar12 == 0) {
          if (lVar13 == 0) {
            func_0x034d6de8(lVar16);
            lVar13 = *(long *)(lVar16 + 0x38);
          }
          lVar13 = *(long *)(lVar13 + 0x10);
          if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = func_0x034d6d8c();
          }
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
          if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = func_0x034d6d8c(lVar13);
          }
          iVar12 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
          lVar13 = **(long **)(lVar13 + 0xb8);
          plVar10 = (long *)PTR_DAT_07f2c078;
          plVar15 = (long *)PTR_DAT_07f2c038;
        }
        else {
          if (iVar12 != 1) goto LAB_07966454;
          if (lVar13 == 0) {
            func_0x034d6de8(lVar16);
            lVar13 = *(long *)(lVar16 + 0x38);
          }
          lVar13 = *(long *)(lVar13 + 0x10);
          if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = func_0x034d6d8c();
          }
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
          if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = func_0x034d6d8c(lVar13);
          }
          iVar12 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
          lVar13 = **(long **)(lVar13 + 0xb8);
          plVar10 = (long *)PTR_DAT_07f2c040;
          plVar15 = (long *)PTR_DAT_07f2c068;
        }
      }
      else if (iVar12 == 2) {
        if (lVar13 == 0) {
          func_0x034d6de8(lVar16);
          lVar13 = *(long *)(lVar16 + 0x38);
        }
        lVar13 = *(long *)(lVar13 + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c();
        }
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c(lVar13);
        }
        iVar12 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
        lVar13 = **(long **)(lVar13 + 0xb8);
        plVar10 = (long *)PTR_DAT_07f2c050;
        plVar15 = (long *)PTR_DAT_07f2c058;
      }
      else if (iVar12 == 3) {
        if (lVar13 == 0) {
          func_0x034d6de8(lVar16);
          lVar13 = *(long *)(lVar16 + 0x38);
        }
        lVar13 = *(long *)(lVar13 + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c();
        }
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c(lVar13);
        }
        iVar12 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
        lVar13 = **(long **)(lVar13 + 0xb8);
        plVar10 = (long *)PTR_DAT_07f2c030;
        plVar15 = (long *)PTR_DAT_07f2c070;
      }
      else {
LAB_07966454:
        if (lVar13 == 0) {
          func_0x034d6de8(lVar16);
          lVar13 = *(long *)(lVar16 + 0x38);
        }
        lVar13 = *(long *)(lVar13 + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c();
        }
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
        if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = func_0x034d6d8c(lVar13);
        }
        iVar12 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
        lVar13 = **(long **)(lVar13 + 0xb8);
        plVar10 = (long *)PTR_DAT_07f2c060;
        plVar15 = (long *)PTR_DAT_07f2c048;
      }
      if (iVar12 == 0) {
        func_0x0349d814();
      }
      lVar16 = *plVar15;
      lVar11 = *plVar10;
    }
    else {
LAB_07967298:
      lVar16 = *(long *)puVar2;
      lVar13 = *(long *)(lVar16 + 0x38);
      if (lVar13 == 0) {
        func_0x034d6de8(lVar16);
        lVar13 = *(long *)(lVar16 + 0x38);
      }
      lVar13 = *(long *)(lVar13 + 0x10);
      if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = func_0x034d6d8c();
      }
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
      if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = func_0x034d6d8c();
      }
      puVar3 = PTR_DAT_07f2c150;
      puVar2 = PTR_DAT_07f2c138;
      lVar13 = **(long **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      lVar11 = *(long *)puVar3;
      lVar16 = *(long *)puVar2;
    }
L_Tr:
    puVar2 = PTR_DAT_07f19d40;
    if ((bRam0000000008323b3d & 1) == 0) {
      func_0x0349d694(PTR_DAT_07f19d40,lVar16,lVar13,0);
      func_0x0349d694(PTR_DAT_07e71328);
      bRam0000000008323b3d = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = L_116();
    puVar4 = PTR_DAT_07e71328;
    if ((uVar7 & 1) != 0) {
      lVar8 = *(long *)puVar2;
      if (lVar11 != 0) {
        lVar16 = lVar11;
      }
LAB_0790a508:
      if (*(int *)(lVar8 + 0xe4) == 0) {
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
      if (lVar16 != 0) {
        uVar1 = 0;
        if (lVar13 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (0 < *(int *)(lVar13 + 0x18)) {
          do {
            uVar9 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
            uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar9,*(undefined8 *)puVar3,0);
            if (*(uint *)(lVar13 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar10 = *(long **)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
            lVar11 = 0;
            if (plVar10 != (long *)0x0) {
              lVar11 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
            }
            if (lVar16 == 0) goto LAB_0790a684;
            lVar8 = *(long *)puVar2;
            if (lVar11 != 0) {
              lVar8 = lVar11;
            }
            lVar16 = String+ProbabilisticMap_Replace(lVar16,uVar9,lVar8,0);
            uVar1 = uVar1 + 1;
          } while ((int)uVar1 < *(int *)(lVar13 + 0x18));
        }
      }
      return lVar16;
    }
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar2;
    }
    uVar7 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar11 + 0xb8),*(undefined8 *)puVar4,0);
    if (((uVar7 & 1) != 0) || (uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar16,0), (uVar7 & 1) != 0)) {
      lVar8 = *(long *)puVar2;
      goto LAB_0790a508;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar9 = L_TrTerm(lVar16);
  }
  else {
    if (*(char *)(param_1 + 0x68) == '\0') {
      lVar16 = *(long *)PTR_DAT_07e63c38;
      lVar13 = *(long *)(lVar16 + 0x38);
      if (lVar13 == 0) {
        func_0x034d6de8(lVar16);
        lVar13 = *(long *)(lVar16 + 0x38);
      }
      lVar13 = *(long *)(lVar13 + 0x10);
      if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = func_0x034d6d8c();
      }
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
      if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = func_0x034d6d8c();
      }
      lVar13 = **(long **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      plVar10 = (long *)PTR_DAT_07f2c130;
      plVar15 = (long *)PTR_DAT_07f2c148;
LAB_07967754:
      lVar11 = *plVar10;
      lVar16 = *plVar15;
      goto L_Tr;
    }
    lVar16 = *(long *)PTR_DAT_07e63c38;
    lVar13 = *(long *)(lVar16 + 0x38);
    if (*(int *)(param_1 + 0x5c) < 0) {
      if (lVar13 == 0) {
        func_0x034d6de8(lVar16);
        lVar13 = *(long *)(lVar16 + 0x38);
      }
      lVar13 = *(long *)(lVar13 + 0x10);
      if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = func_0x034d6d8c();
      }
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
      if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = func_0x034d6d8c();
      }
      lVar13 = **(long **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      plVar10 = (long *)PTR_DAT_07f2c158;
      plVar15 = (long *)PTR_DAT_07f2c140;
      goto LAB_07967754;
    }
    if (lVar13 == 0) {
      func_0x034d6de8(lVar16);
      lVar13 = *(long *)(lVar16 + 0x38);
    }
    lVar13 = *(long *)(lVar13 + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar13 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    lVar13 = **(long **)(lVar13 + 0xb8);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar4);
    }
    uVar9 = *(undefined8 *)PTR_DAT_07f2c118;
    lVar16 = *(long *)PTR_DAT_07f2c160;
  }
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar2 = PTR_DAT_07f19d40;
  lVar11 = 0;
  if (lVar13 != 0) {
    lVar8 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar13 + 0x18) != 0) {
      if (*(int *)(lVar8 + 0xe4) == 0) {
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
      lVar11 = *(long *)puVar2;
      uStack_44 = 0;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *(long *)puVar2;
      }
      uVar17 = **(undefined8 **)(lVar11 + 0xb8);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      uVar17 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar17,1,0);
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar17,0);
      lVar11 = 0;
      if ((uVar7 & 1) == 0) {
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar9,0,0,1,0,0,uVar17,1,0);
      }
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar11,0);
      puVar6 = PTR_DAT_07e7a788;
      puVar5 = PTR_DAT_07e7a780;
      puVar3 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar13 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar7 & 1) == 0) {
        lVar16 = lVar11;
      }
      if (0 < *(int *)(lVar13 + 0x18)) {
        do {
          uVar9 = Int32+int_ToString(&uStack_44,0);
          uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar5,uVar9,*(undefined8 *)puVar6,0);
          if (*(uint *)(lVar13 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar10 = *(long **)(lVar13 + (long)(int)uStack_44 * 8 + 0x20);
          lVar11 = 0;
          if (plVar10 != (long *)0x0) {
            lVar11 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
          }
          if (lVar16 == 0) goto LAB_0790b22c;
          lVar8 = *(long *)puVar3;
          if (lVar11 != 0) {
            lVar8 = lVar11;
          }
          lVar16 = String+ProbabilisticMap_Replace(lVar16,uVar9,lVar8,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar13 + 0x18));
      }
      lVar13 = *(long *)puVar2;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar2;
      }
      uVar9 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      uVar7 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar9,0);
      if ((uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar16 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar16,0);
      }
      return lVar16;
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar2;
    }
    uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar8 + 0xb8))[3],**(undefined8 **)(lVar8 + 0xb8),0);
    if ((uVar7 & 1) != 0) {
      lVar8 = *(long *)puVar2;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar2;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
      if (lVar8 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar8,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar2 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      func_0x0349d638();
    }
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
    if (lVar8 != 0) {
      uVar7 = func_0x05f7f744(lVar8,uVar9,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar7 & 1) == 0) {
        lVar11 = *(long *)puVar2;
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
          lVar11 = *(long *)puVar2;
        }
        lVar8 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
        lVar11 = L_Words(uVar9,lVar16,lVar13);
        if (lVar8 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar8,uVar9,lVar11,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar11;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.32 :: get { } //Length: 32
bool SolderGame+Step_32(long param_1)

{
  if (*(char *)(param_1 + 0x28) == '\0') {
    return false;
  }
  return *(char *)(param_1 + 0x10) == '\0';
}
//## SolderGame+Step.8 :: get { } //Length: 8
undefined4 SolderGame+Step_8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
//## SolderGame+Step.516 :: get { } //Length: 516
long SolderGame+Step_516(long param_1)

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
  
  if ((bRam0000000008323c7d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f2c170);
    func_0x0349d694(PTR_DAT_07f2c178);
    func_0x0349d694(PTR_DAT_07f2c180);
    func_0x0349d694(PTR_DAT_07f2c188);
    bRam0000000008323c7d = 1;
  }
  puVar5 = PTR_DAT_07f19d40;
  if (*(char *)(param_1 + 0x10) == '\0') {
    plVar8 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
    SolderGame+Step_Total(param_1);
    SolderGame+Step_DoneN(param_1);
    lVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                             (long)register0x00000008 + -0x24);
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((lVar10 != 0) &&
       (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
      uVar9 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar9,0);
    }
    if ((int)plVar8[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar8[4] = lVar10;
    func_0x0349d638(plVar8 + 4,lVar10);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = L_T(*(undefined8 *)PTR_DAT_07f2c178,*(undefined8 *)PTR_DAT_07f2c188,plVar8,0);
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
  puVar1 = PTR_DAT_07f2c180;
  puVar2 = PTR_DAT_07f2c170;
  lVar11 = *(long *)puVar5;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814(lVar11);
  }
  uVar9 = *(undefined8 *)puVar1;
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
    lVar6 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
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
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar7 & 1) == 0) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar9,0,0,1,0,0,uVar12,1,0);
      }
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar4 = PTR_DAT_07e7a788;
      puVar3 = PTR_DAT_07e7a780;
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
          uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar9,*(undefined8 *)puVar4,0);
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
      lVar10 = *(long *)puVar5;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar5;
      }
      uVar9 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      uVar7 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar9,0);
      if ((uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar11,0);
      }
      return lVar11;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar5;
    }
    uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar6 + 0xb8))[3],**(undefined8 **)(lVar6 + 0xb8),0);
    if ((uVar7 & 1) != 0) {
      lVar6 = *(long *)puVar5;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar5;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
      if (lVar6 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar6,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar5 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar5 + 0xb8);
      func_0x0349d638();
    }
    lVar6 = *(long *)puVar5;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar5;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar6 != 0) {
      uVar7 = func_0x05f7f744(lVar6,uVar9,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar7 & 1) == 0) {
        lVar13 = *(long *)puVar5;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar5;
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
//## SolderGame+Step.360 :: get { } //Length: 360
/* WARNING: Possible PIC construction at 0x0796c6cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x057df7e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x057df7e8) */

void SolderGame+Step_360(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined1 auStack_e0 [128];
  
  puVar8 = PTR_DAT_07f2bd50;
  puVar3 = auStack_e0 + 0x80;
  if ((bRam0000000008323c96 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c308);
    func_0x0349d694(PTR_DAT_07f1ac20);
    func_0x0349d694(PTR_DAT_07f2c310);
    func_0x0349d694(PTR_DAT_07f2c318);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07f2c320);
    bRam0000000008323c96 = 1;
  }
  lVar4 = *(long *)puVar8;
  uVar5 = *(undefined8 *)(param_2 + 0x30);
  uVar7 = *(undefined8 *)(param_2 + 0x38);
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar8;
  }
  puVar2 = PTR_DAT_07f2c320;
  puVar1 = PTR_DAT_07f1ac20;
  puVar6 = *(undefined8 **)(lVar4 + 0xb8);
  if (puVar6[0x18] == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar6 = *(undefined8 **)(*(long *)puVar8 + 0xb8);
    }
    uVar7 = *puVar6;
    uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c310);
    func_0x048337c0(uVar5,uVar7,*(undefined8 *)PTR_DAT_07f2c318,0);
    param_1 = (undefined8 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xc0);
    *param_1 = uVar5;
    puVar8 = (undefined *)0x796c6d0;
  }
  else {
    uVar7 = func_0x0447b264(uVar7,puVar6[0x18],*(undefined8 *)PTR_DAT_07f2c308);
    func_0x04493edc(uVar7,*(undefined8 *)puVar1);
    param_1[1] = 0;
    param_1[2] = 0;
    uVar7 = *(undefined8 *)puVar2;
    *param_1 = 0;
    puVar3 = auStack_e0 + 0xc0;
    *param_1 = uVar5;
    puVar8 = &UNK_057df7e8;
  }
  if (iRam0000000008537d10 != 0) {
    *(undefined **)(puVar3 + -0x10) = puVar8;
    func_0x035bfd70(1L << ((ulong)param_1 >> 0xc & 0x3f),
                    ((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## SolderGame+Step.244 :: get { } //Length: 244
long SolderGame+Step_244(void)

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
  if ((bRam0000000008323c7b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2c0f0);
    func_0x0349d694(PTR_DAT_07f2c0f8);
    bRam0000000008323c7b = 1;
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
  puVar2 = PTR_DAT_07f2c0f8;
  puVar3 = PTR_DAT_07f2c0f0;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar10 = *(long *)puVar3;
  lVar12 = *(long *)puVar2;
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
//## SolderGame+Step.64 :: get { } //Length: 64
undefined8 SolderGame+Step_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a1b8;
  if ((bRam0000000008323c79 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a1b8);
    bRam0000000008323c79 = 1;
  }
  return *(undefined8 *)puVar1;
}
//## SolderGame+Step.288 :: get { } //Length: 288
undefined8 SolderGame+Step_288(long param_1)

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
  
  puVar1 = PTR_DAT_07f2bd50;
  if ((bRam0000000008323c97 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c328);
    func_0x0349d694(PTR_DAT_07f2c330);
    func_0x0349d694(PTR_DAT_07f2c338);
    func_0x0349d694(PTR_DAT_07f2c340);
    func_0x0349d694(PTR_DAT_07f2bd50);
    bRam0000000008323c97 = 1;
  }
  lVar4 = *(long *)puVar1;
  uVar7 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_07f2c330;
  puVar2 = PTR_DAT_07f2c328;
  puVar6 = *(undefined8 **)(lVar4 + 0xb8);
  lVar8 = puVar6[0x19];
  if (lVar8 == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar9 = *puVar6;
    lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c338);
    func_0x048338dc(lVar8,uVar9,*(undefined8 *)PTR_DAT_07f2c340,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 200);
    *plVar5 = lVar8;
    func_0x0349d638(plVar5,lVar8);
  }
  lVar4 = func_0x0447b588(uVar7,lVar8,*(undefined8 *)puVar2);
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
  func_0x04b4ea40(uVar7,lVar4,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x10));
  return uVar7;
}
//## SolderGame+Step.8 :: get { } //Length: 8
undefined4 SolderGame+Step_8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}
//## SolderGame+Step.8 :: get { } //Length: 8
undefined8 SolderGame+Step_8(void)

{
  return 1;
}
//## SolderGame+Step.40 :: private get { } //Length: 40
bool SolderGame+Step_40(long param_1)

{
  if ((*(int *)(param_1 + 0x13c) < 0) || (*(char *)(param_1 + 0x138) != '\0')) {
    return false;
  }
  return *(char *)(param_1 + 0x10) == '\0';
}
//## SolderGame+Step.144 :: get { } //Length: 144
bool SolderGame+Step_144(void)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323c9f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07e796d8);
    bRam0000000008323c9f = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  if (*(char *)(*(long *)(lVar4 + 0xb8) + 0x44) == '\0') {
    iVar3 = PlayerPrefs_GetInt(*(undefined8 *)PTR_DAT_07e796d8,0,0);
    bVar2 = iVar3 == 1;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
//## SolderGame+Step.8 :: get { } //Length: 8
undefined1 SolderGame+Step_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x69);
}
//## SolderGame+Step.8 :: get { } //Length: 8
undefined1 SolderGame+Step_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x28);
}
//## SolderGame+Step.244 :: get { } //Length: 244
long SolderGame+Step_244(void)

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
  if ((bRam0000000008323c7a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2c0e0);
    func_0x0349d694(PTR_DAT_07f2c0e8);
    bRam0000000008323c7a = 1;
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
  puVar1 = PTR_DAT_07f2c0e8;
  puVar3 = PTR_DAT_07f2c0e0;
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
//## SolderGame+Step.SolderGame :: public SolderGame() { }
undefined1  [16] SolderGame+Step_SolderGame(ulong param_1)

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
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined4 uVar15;
  undefined1 auVar16 [16];
  
  puVar9 = PTR_DAT_07f2c4c0;
  puVar8 = PTR_DAT_07f2c4b8;
  puVar7 = PTR_DAT_07f2c4b0;
  puVar6 = PTR_DAT_07f2c4a8;
  puVar5 = PTR_DAT_07f1a310;
  puVar4 = PTR_DAT_07f1a308;
  puVar3 = PTR_DAT_07e66850;
  puVar2 = PTR_DAT_07e66848;
  puVar1 = PTR_DAT_07e65220;
  if ((bRam0000000008323ca1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07f2c230);
    func_0x0349d694(PTR_DAT_07f2c4b0);
    func_0x0349d694(PTR_DAT_07f1a308);
    func_0x0349d694(PTR_DAT_07f2c238);
    func_0x0349d694(PTR_DAT_07e68a70);
    func_0x0349d694(PTR_DAT_07f2c4c0);
    func_0x0349d694(PTR_DAT_07f2c4c8);
    func_0x0349d694(PTR_DAT_07f2c240);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e68a88);
    func_0x0349d694(PTR_DAT_07f1a310);
    func_0x0349d694(PTR_DAT_07f2c4a8);
    func_0x0349d694(PTR_DAT_07f2c4b8);
    func_0x0349d694(PTR_DAT_07f2c4d0);
    func_0x0349d694(PTR_DAT_07f2c248);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323ca1 = 1;
  }
  uVar11 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04d22128(uVar11,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x30) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0x30),uVar11);
  uVar11 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04d02684(uVar11,*(undefined8 *)puVar7);
  *(undefined8 *)(param_1 + 0x38) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0x38),uVar11);
  uVar11 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04cbe634(uVar11,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x40) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0x40),uVar11);
  uVar11 = *(undefined8 *)puVar8;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x54) = 0x100000001;
  uVar11 = func_0x0349d930(uVar11);
  func_0x04ede5c0(uVar11,*(undefined8 *)puVar9);
  *(undefined8 *)(param_1 + 0x60) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0x60),uVar11);
  uVar11 = *(undefined8 *)puVar5;
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  uVar11 = func_0x0349d930(uVar11);
  func_0x04d22128(uVar11,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0xb0) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0xb0),uVar11);
  uVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68a88);
  func_0x04d7f660(uVar11,*(undefined8 *)PTR_DAT_07e68a70);
  *(undefined8 *)(param_1 + 0xb8) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0xb8),uVar11);
  uVar11 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0xc0) = uVar11;
  func_0x0349d638();
  uVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,0);
  *(undefined8 *)(param_1 + 200) = uVar11;
  func_0x0349d638();
  uVar11 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0xd0) = uVar11;
  func_0x0349d638();
  uVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c4d0);
  func_0x04d02684(uVar11,*(undefined8 *)PTR_DAT_07f2c4c8);
  *(undefined8 *)(param_1 + 0xd8) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0xd8),uVar11);
  uVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c248);
  func_0x04edb864(uVar11,*(undefined8 *)PTR_DAT_07f2c238);
  *(undefined8 *)(param_1 + 0xe0) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0xe0),uVar11);
  uVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c240);
  func_0x04ed8a88(uVar11,*(undefined8 *)PTR_DAT_07f2c230);
  *(undefined8 *)(param_1 + 0xe8) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0xe8),uVar11);
  puVar1 = PTR_DAT_07e6bf08;
  *(undefined4 *)(param_1 + 0xfc) = 0x3f800000;
  lVar12 = *(long *)puVar1;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar1;
  }
  lVar12 = *(long *)(lVar12 + 0xb8);
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x104) = *(undefined8 *)(lVar12 + 0x20);
  uVar15 = *(undefined4 *)(lVar12 + 0x28);
  *(undefined1 *)(param_1 + 0x150) = 1;
  *(undefined4 *)(param_1 + 0x10c) = uVar15;
  puVar1 = PTR_DAT_07f27c80;
  if ((bRam0000000008323b44 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7bb38,0);
    func_0x0349d694(PTR_DAT_07f27c88);
    func_0x0349d694(PTR_DAT_07f27c80);
    bRam0000000008323b44 = 1;
  }
  lVar12 = *(long *)puVar1;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar1;
  }
  puVar13 = *(undefined8 **)(lVar12 + 0xb8);
  lVar14 = puVar13[1];
  if (lVar14 == 0) {
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      puVar13 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar11 = *puVar13;
    lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e7bb38);
    func_0x06187160(lVar14,uVar11,*(undefined8 *)PTR_DAT_07f27c88,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar10 = lVar14;
    func_0x0349d638(plVar10,lVar14);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(long *)(param_1 + 0x18) = lVar14;
  func_0x0349d638((long *)(param_1 + 0x18),lVar14);
  auVar16._8_8_ = 0;
  auVar16._0_8_ = param_1;
  return auVar16;
}
//## SolderGame+Step.<Bot>b__161_0 :: private Pt <Bot>b__161_0(int i) { }
undefined4 SolderGame+Step_<Bot>b__161_0(long param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam0000000008323ca8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b900);
    bRam0000000008323ca8 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x30);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,param_2,*(undefined8 *)PTR_DAT_07e7b900);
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
//## SolderGame+Step.<Cross>g__O|7_0 :: internal static float <Cross>g__O|7_0(Vector2 p, Vector2 q, Vector2 s) { }
float SolderGame+Step_<Cross>g__O|7_0(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  return (param_3 - param_1) * (param_6 - param_2) - (param_4 - param_2) * (param_5 - param_1);
}
//## SolderGame+Step.<DemoStart>b__158_0 :: private Pt <DemoStart>b__158_0(int i) { }
undefined4 SolderGame+Step_<DemoStart>b__158_0(long param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam0000000008323ca7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b900);
    bRam0000000008323ca7 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x30);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,param_2,*(undefined8 *)PTR_DAT_07e7b900);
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
//## SolderGame+Step.<DrawSolder>g__Seg|172_0 :: internal static void <DrawSolder>g__Seg|172_0(float w, Color c, float ox = 0, float oy = 0, ref <>c__DisplayClass172_0 unnamed_param_4) { }
void SolderGame+Step_<DrawSolder>g__Seg|172_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float param_6,float param_7,long *param_8)

{
  long lVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lVar1 = *param_8;
  Paint_op_Implicit(&uStack_50,param_2,param_3,param_4,param_5,0);
  if (lVar1 != 0) {
    uStack_68 = uStack_48;
    uStack_70 = uStack_50;
    uStack_58 = uStack_38;
    uStack_60 = uStack_40;
    VCanvas+Sub_32(lVar1,&uStack_70,0);
    if (*param_8 != 0) {
      VCanvas+Sub_8(param_1,*param_8,0);
      if (*param_8 != 0) {
        VCanvas+Sub_BeginPath(*param_8,0);
        if (*param_8 != 0) {
          VCanvas+Sub_MoveTo(*(float *)(param_8 + 1) + param_6,
                          *(float *)((long)param_8 + 0xc) + param_7,*param_8,0);
          if (*param_8 != 0) {
            VCanvas+Sub_LineTo(*(float *)(param_8 + 2) + param_6,
                            *(float *)((long)param_8 + 0x14) + param_7,*param_8,0);
            if (*param_8 != 0) {
              VCanvas+Sub_Stroke(*param_8,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.<DrawStandAndIron>g__Coil|178_0 :: internal static void <DrawStandAndIron>g__Coil|178_0(bool front, ref <>c__DisplayClass178_0 unnamed_param_1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_<DrawStandAndIron>g__Coil|178_0(ulong param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  float fVar10;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar5 = PTR_DAT_07f18398;
  if ((bRam0000000008323ca9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c458);
    func_0x0349d694(PTR_DAT_07f20ca0);
    bRam0000000008323ca9 = 1;
  }
  puVar6 = PTR_DAT_07f2c458;
  puVar1 = (undefined8 *)PTR_DAT_07f20ca0;
  lVar8 = *param_2;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((param_1 & 1) == 0) {
    puVar1 = (undefined8 *)puVar6;
  }
  Css+<>c__DisplayClass4_0_C(*puVar1,0);
  Paint_op_Implicit(&uStack_70,0);
  if (lVar8 != 0) {
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    uStack_78 = uStack_58;
    uStack_80 = uStack_60;
    VCanvas+Sub_32(lVar8,&uStack_90,0);
    puVar5 = PTR_DAT_07e6bf08;
    if (*param_2 != 0) {
      VCanvas+Sub_8(_UNK_0159d088,*param_2,0);
      fVar4 = _UNK_0159cb6c;
      iVar9 = 0;
      uVar3 = _UNK_0159d0ac;
      uVar2 = _UNK_0159d1f0;
      if ((param_1 & 1) == 0) {
        uVar3 = _UNK_0159d1f0;
        uVar2 = _UNK_0159d290;
      }
      while (*param_2 != 0) {
        VCanvas+Sub_BeginPath(*param_2,0);
        lVar8 = *(long *)puVar5;
        lVar7 = *param_2;
        fVar10 = *(float *)(param_2 + 1);
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)puVar5;
        }
        if (lVar7 == 0) break;
        VCanvas+Sub_Ellipse(fVar10 + (float)iVar9,
                        *(float *)(*(long *)(lVar8 + 0xb8) + 0x24) +
                        ((float)iVar9 + fVar4) * *(float *)(*(long *)(lVar8 + 0xb8) + 0x28),
                        0x40a00000,0x41600000,0,uVar3,uVar2,lVar7,0,0);
        if (*param_2 == 0) break;
        VCanvas+Sub_Stroke(*param_2,0);
        iVar9 = iVar9 + 7;
        if (iVar9 == 0x23) {
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.<Finish>g__Run|26_0 :: internal static bool <Finish>g__Run|26_0(int u, int l, ref <>c__DisplayClass26_0 unnamed_param_2) { }
undefined8 SolderGame+Step_<Finish>g__Run|26_0(undefined4 param_1,int param_2,long *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined4 uStack_64;
  
  uStack_64 = param_1;
  if ((bRam0000000008323ca6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2bf10);
    func_0x0349d694(PTR_DAT_07e68100);
    func_0x0349d694(PTR_DAT_07e68008);
    func_0x0349d694(PTR_DAT_07e68010);
    func_0x0349d694(PTR_DAT_07f2bf18);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e68030);
    func_0x0349d694(PTR_DAT_07e68038);
    func_0x0349d694(PTR_DAT_07f2bf20);
    func_0x0349d694(PTR_DAT_07f2ae78);
    func_0x0349d694(PTR_DAT_07f2bee8);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f25888);
    func_0x0349d694(PTR_DAT_07f2bf28);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07e66e98);
    func_0x0349d694(PTR_DAT_07e66d08);
    bRam0000000008323ca6 = 1;
  }
  puVar3 = PTR_DAT_07f2bd50;
  puVar2 = PTR_DAT_07e66d08;
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  if (param_2 == 0) {
LAB_07964810:
    uVar9 = 1;
  }
  else {
    uVar9 = Int32+int_ToString(&uStack_64,0);
    lVar13 = *(long *)puVar3;
    lVar15 = *param_3;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814(lVar13);
      lVar13 = *(long *)puVar3;
    }
    puVar5 = PTR_DAT_07f2bf10;
    puVar4 = PTR_DAT_07f25888;
    puVar14 = *(undefined8 **)(lVar13 + 0xb8);
    lVar17 = puVar14[0xd];
    uVar16 = *(undefined8 *)puVar2;
    if (lVar17 == 0) {
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814(lVar13);
        puVar14 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
      }
      uVar18 = *puVar14;
      lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bf18);
      func_0x04835260(lVar17,uVar18,*(undefined8 *)PTR_DAT_07f2bf28,0);
      plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x68);
      *plVar10 = lVar17;
      func_0x0349d638(plVar10,lVar17);
    }
    uVar18 = func_0x0447d5d0(lVar15,lVar17,*(undefined8 *)puVar5);
    uVar18 = String+ProbabilisticMap_Concat(uVar18,*(undefined8 *)puVar4);
    auVar19 = String+ProbabilisticMap_Concat(uVar9,uVar16,uVar18,0);
    auVar19._0_8_ = auVar19._0_8_;
    if (param_3[1] == 0) goto LAB_0796484c;
    uVar11 = func_0x048c6164(param_3[1],auVar19._0_8_,*(undefined8 *)PTR_DAT_07e69f70);
    uVar8 = uStack_64;
    puVar2 = PTR_DAT_07e6bf08;
    if ((uVar11 & 1) == 0) {
      lVar13 = *param_3;
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      auVar20 = SolderGame+Step_Avail(lVar13,uVar8);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = auVar20._8_8_;
      auVar19 = auVar19 << 0x40;
      if (auVar20._0_8_ == 0) {
LAB_0796484c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940(auVar19._0_8_,auVar19._8_8_);
      }
      func_0x04b45324(&uStack_98,auVar20._0_8_,*(undefined8 *)PTR_DAT_07e68038);
      puVar7 = PTR_DAT_07f2bf20;
      puVar6 = PTR_DAT_07f2bee8;
      puVar5 = PTR_DAT_07e68030;
      puVar4 = PTR_DAT_07e68008;
      puVar3 = PTR_DAT_07e66e98;
      puStack_78 = puStack_90;
      uStack_80 = uStack_98;
      uStack_70 = uStack_88;
      puStack_90 = &uStack_80;
      uStack_98 = 0;
      while (uVar12 = func_0x06100ba4(&uStack_80,*(undefined8 *)puVar4), uVar11 = uStack_70,
            (uVar12 & 1) != 0) {
        if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar8 = uStack_70._4_4_;
        lVar13 = func_0x04d02c1c(*param_3,uStack_70 & 0xffffffff,*(undefined8 *)puVar6);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar9 = *(undefined8 *)puVar3;
        uStack_a0 = 0;
        uStack_a8 = 0;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        lVar13 = param_3[2];
        func_0x057c98c4(&uStack_a8,uVar11 & 0xffffffff,uStack_64,uVar8,uVar9);
        if (lVar13 == 0) {
LAB_07964834:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar15 = *(long *)(lVar13 + 0x10);
        lVar17 = *(long *)puVar5;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar15 == 0) goto LAB_07964834;
        uVar1 = *(uint *)(lVar13 + 0x18);
        if (uVar1 < *(uint *)(lVar15 + 0x18)) {
          lVar15 = lVar15 + (long)(int)uVar1 * 0xc;
          *(uint *)(lVar13 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar15 + 0x20) = uStack_a8;
          *(undefined4 *)(lVar15 + 0x28) = uStack_a0;
        }
        else {
          func_0x04b9ae64(lVar13,uStack_a8,uStack_a0,
                          *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar12 = SolderGame+Step_<Finish>g__Run|26_0(uVar8,param_2 + -1,param_3);
        if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar13 = func_0x04d02c1c(*param_3,uVar11 & 0xffffffff,*(undefined8 *)puVar6);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + -1;
        if ((uVar12 & 1) != 0) {
          func_0x06100ba0(&uStack_80,*(undefined8 *)PTR_DAT_07e68100);
          goto LAB_07964810;
        }
        lVar13 = param_3[2];
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x04b9c7dc(lVar13,*(int *)(lVar13 + 0x18) + -1,*(undefined8 *)puVar7);
      }
      func_0x06100ba0(&uStack_80,*(undefined8 *)PTR_DAT_07e68100);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = auVar19._0_8_;
      auVar19 = auVar20 << 0x40;
      if (param_3[1] == 0) goto LAB_0796484c;
      func_0x048c6c54(param_3[1],auVar19._0_8_,*(undefined8 *)PTR_DAT_07e67a08);
    }
    uVar9 = 0;
  }
  return uVar9;
}
//## SolderGame+Step.<RuleTick>b__104_0 :: private bool <RuleTick>b__104_0(Line e) { }
bool SolderGame+Step_<RuleTick>b__104_0(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(param_2 + 0x18) == *(int *)(param_1 + 0x134)) {
    return 0 < *(int *)(param_2 + 0x1c);
  }
  return false;
}
//## SolderGame+Step.<RuleTick>g__Lp|104_2 :: internal static Pt <RuleTick>g__Lp|104_2(Pt a, Pt b, float k) { }
undefined4 SolderGame+Step_<RuleTick>g__Lp|104_2(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  Pt_Pt(param_1 + (param_3 - param_1) * param_5,param_2 + (param_4 - param_2) * param_5,
               &uStack_8,0);
  return (undefined4)uStack_8;
}
//## SolderGame+Step.<RuleTick>g__S|104_1 :: internal static float <RuleTick>g__S|104_1(float k) { }
float SolderGame+Step_<RuleTick>g__S|104_1(float param_1)

{
  return param_1 * param_1 * (3.0 - (param_1 + param_1));
}
//## SolderGame+Step.<Shapes>g__Grid|6_1 :: internal static void <Shapes>g__Grid|6_1(int c, int rr, Func<Int32, Int32, Boolean> keep, ref <>c__DisplayClass6_0 unnamed_param_3) { }
void SolderGame+Step_<Shapes>g__Grid|6_1(int param_1,int param_2,long param_3,long *param_4)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  if ((bRam0000000008323ca5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66dd8);
    bRam0000000008323ca5 = 1;
  }
  puVar2 = PTR_DAT_07e66dd8;
  if (0 < param_2) {
    iVar7 = 0;
    do {
      if (0 < param_1) {
        if (param_3 == 0) {
LAB_07963244:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar8 = 0;
        do {
          uVar3 = (**(code **)(param_3 + 0x18))
                            (*(undefined8 *)(param_3 + 0x40),iVar8,iVar7,
                             *(undefined8 *)(param_3 + 0x28));
          if ((uVar3 & 1) != 0) {
            lVar4 = *param_4;
            if (lVar4 == 0) goto LAB_07963244;
            lVar5 = *(long *)(lVar4 + 0x10);
            lVar6 = *(long *)puVar2;
            *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
            if (lVar5 == 0) goto LAB_07963244;
            uVar1 = *(uint *)(lVar4 + 0x18);
            if (uVar1 < *(uint *)(lVar5 + 0x18)) {
              lVar5 = lVar5 + (long)(int)uVar1 * 8;
              *(uint *)(lVar4 + 0x18) = uVar1 + 1;
              *(float *)(lVar5 + 0x20) = (float)iVar8;
              *(float *)(lVar5 + 0x24) = (float)iVar7;
            }
            else {
              func_0x04dc66f0((float)iVar8,(float)iVar7,lVar4,
                              *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
            }
          }
          iVar8 = iVar8 + 1;
        } while (param_1 != iVar8);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != param_2);
  }
  return;
}
//## SolderGame+Step.<Shapes>g__Near|6_0 :: internal static void <Shapes>g__Near|6_0(float d, ref <>c__DisplayClass6_0 unnamed_param_1) { }
void SolderGame+Step_<Shapes>g__Near|6_0(float param_1,float param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_88;
  
  if ((bRam0000000008323ca4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323ca4 = 1;
  }
  puVar6 = PTR_DAT_07e68028;
  puVar5 = PTR_DAT_07e678b8;
  puVar4 = PTR_DAT_07e66e28;
  puVar3 = PTR_DAT_07e64368;
  lVar7 = *param_3;
  if (lVar7 == 0) {
LAB_0796312c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < *(int *)(lVar7 + 0x18)) {
    iVar10 = 0;
    do {
      iVar1 = iVar10 + 1;
      iVar11 = iVar1;
      while (iVar11 < *(int *)(lVar7 + 0x18)) {
        fVar12 = (float)func_0x04dc63f0(lVar7,iVar10,*(undefined8 *)puVar4);
        if (*param_3 == 0) goto LAB_0796312c;
        fVar14 = param_2;
        fVar13 = (float)func_0x04dc63f0(*param_3,iVar11,*(undefined8 *)puVar4);
        if (cRam00000000083075c2 == '\0') {
          func_0x0349d694(puVar3);
          cRam00000000083075c2 = '\x01';
        }
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar14 = param_2 - fVar14;
        param_2 = (fVar12 - fVar13) * (fVar12 - fVar13);
        if (SQRT(param_2 + fVar14 * fVar14) <= param_1) {
          lVar7 = param_3[1];
          uStack_88 = 0;
          func_0x05763338(&uStack_88,iVar10,iVar11,*(undefined8 *)puVar5);
          if (lVar7 == 0) goto LAB_0796312c;
          lVar8 = *(long *)(lVar7 + 0x10);
          lVar9 = *(long *)puVar6;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar8 == 0) goto LAB_0796312c;
          uVar2 = *(uint *)(lVar7 + 0x18);
          if (uVar2 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar2 + 1;
            *(undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20) = uStack_88;
          }
          else {
            func_0x04b44758(lVar7,uStack_88,
                            *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
        }
        lVar7 = *param_3;
        iVar11 = iVar11 + 1;
        if (lVar7 == 0) goto LAB_0796312c;
      }
      iVar10 = iVar1;
    } while (iVar1 < *(int *)(lVar7 + 0x18));
  }
  return;
}
//## SolderGame+Step.<Shapes>g__Ring|6_2 :: internal static Vector2 <Shapes>g__Ring|6_2(float i, int m, float rad) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float SolderGame+Step_<Shapes>g__Ring|6_2(float param_1,float param_2,int param_3)

{
  float fStack_18;
  undefined1 auStack_14 [4];
  
  func_0x07a3c330(((param_1 + param_1) * _UNK_0159d834) / (float)param_3 + _UNK_0159d0ac,auStack_14,
                  &fStack_18);
  return fStack_18 * param_2;
}
//## SolderGame+Step.<SolderLevel>g__Key|4_2 :: internal static string <SolderLevel>g__Key|4_2(int a, int b) { }
void SolderGame+Step_<SolderLevel>g__Key|4_2(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iStack_28;
  int iStack_24;
  
  if ((bRam0000000008323ca3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21430);
    bRam0000000008323ca3 = 1;
  }
  puVar2 = PTR_DAT_07f21430;
  puVar1 = PTR_DAT_07e63a58;
  if (param_1 < param_2) {
    iStack_24 = param_1;
    uVar3 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_24);
    iStack_28 = param_2;
    uVar4 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_28);
    uVar5 = *(undefined8 *)puVar2;
  }
  else {
    iStack_24 = param_2;
    uVar3 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_24);
    iStack_28 = param_1;
    uVar4 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_28);
    uVar5 = *(undefined8 *)puVar2;
  }
  String+ProbabilisticMap_Format(uVar5,uVar3,uVar4,0);
  return;
}
//## SolderGame+Step.<TutTick>g__Lp|146_0 :: internal static Pt <TutTick>g__Lp|146_0(Pt a, Pt b, float k) { }
undefined4 SolderGame+Step_<TutTick>g__Lp|146_0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  Pt_Pt(param_1 + (param_3 - param_1) * param_5,param_2 + (param_4 - param_2) * param_5,
               &uStack_8,0);
  return (undefined4)uStack_8;
}
//## SolderGame+Step.<TutTick>g__S|146_1 :: internal static float <TutTick>g__S|146_1(float k) { }
float SolderGame+Step_<TutTick>g__S|146_1(float param_1)

{
  return param_1 * param_1 * (3.0 - (param_1 + param_1));
}
//## SolderGame+Step.Avail :: private static List<ValueTuple`2<Int32, Int32>> Avail(List<Line> lines, int v) { }
long SolderGame+Step_Avail(long param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_07e68060;
  puVar2 = PTR_DAT_07e68050;
  if ((bRam0000000008323c6d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07f2bee0);
    func_0x0349d694(PTR_DAT_07f2bee8);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323c6d = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04b43ecc(lVar6,*(undefined8 *)puVar2);
  puVar4 = PTR_DAT_07f2bee8;
  puVar3 = PTR_DAT_07e68028;
  puVar2 = PTR_DAT_07e678b8;
  if (param_1 == 0) {
LAB_07964184:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar11 = 0;
    do {
      lVar7 = func_0x04d02c1c(param_1,iVar11,*(undefined8 *)puVar4);
      if (lVar7 == 0) goto LAB_07964184;
      iVar8 = *(int *)(lVar7 + 0x1c);
      iVar5 = SolderGame+Line_20(lVar7,0);
      if (iVar8 < iVar5) {
        iVar8 = *(int *)(lVar7 + 0x10);
        if (iVar8 == param_2) {
          uVar9 = *(undefined8 *)puVar2;
          iVar8 = *(int *)(lVar7 + 0x14);
        }
        else {
          if ((*(int *)(lVar7 + 0x14) != param_2) || (*(int *)(lVar7 + 0x18) == 1))
          goto LAB_07964154;
          uVar9 = *(undefined8 *)puVar2;
        }
        uStack_58 = 0;
        func_0x05763338(&uStack_58,iVar11,iVar8,uVar9);
        if (lVar6 == 0) goto LAB_07964184;
        lVar7 = *(long *)(lVar6 + 0x10);
        lVar10 = *(long *)puVar3;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar7 == 0) goto LAB_07964184;
        uVar1 = *(uint *)(lVar6 + 0x18);
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uStack_58;
        }
        else {
          func_0x04b44758(lVar6,uStack_58,
                          *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
      }
LAB_07964154:
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0x18));
  }
  return lVar6;
}
//## SolderGame+Step.BoardsOfTier :: public static Int32[] BoardsOfTier(int pt) { }
void SolderGame+Step_BoardsOfTier(undefined4 param_1)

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
  
  puVar1 = PTR_DAT_07f2bea8;
  if ((bRam0000000008323c67 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2beb0);
    func_0x0349d694(PTR_DAT_07f2bea8);
    bRam0000000008323c67 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  SolderGame+<>c__DisplayClass17_0_<>c__DisplayClass17_0(lVar5,0);
  puVar1 = PTR_DAT_07e6bf08;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f2beb0;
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
//## SolderGame+Step.Bot :: public BotPlan Bot() { }
void SolderGame+Step_Bot(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  puVar5 = PTR_DAT_07f2c300;
  puVar4 = PTR_DAT_07f1ade8;
  puVar3 = PTR_DAT_07f1ade0;
  puVar2 = PTR_DAT_07f1add8;
  puVar1 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323c95 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1add8);
    func_0x0349d694(PTR_DAT_07f1ade0);
    func_0x0349d694(PTR_DAT_07f1ade8);
    func_0x0349d694(PTR_DAT_07f2c300);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c95 = 1;
  }
  uVar8 = *(undefined8 *)(param_2 + 0x40);
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uVar6 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x0482e178(uVar6,param_2,*(undefined8 *)puVar5,0);
  uVar6 = func_0x04478cb4(uVar8,uVar6,*(undefined8 *)puVar2);
  uStack_68 = func_0x04494f5c(uVar6,*(undefined8 *)puVar3);
  func_0x0349d638(&uStack_68,uStack_68);
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar1;
  }
  uStack_48 = 0;
  Pt_Pt(*(float *)(*(long *)(lVar7 + 0xb8) + 0x20) + 90.0,
               *(undefined4 *)(*(long *)(lVar7 + 0xb8) + 0x24),&uStack_48,0);
  uVar6 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x2c);
  param_1[1] = uStack_48;
  *param_1 = uStack_68;
  param_1[2] = uVar6;
  return;
}
//## SolderGame+Step.Burst :: private void Burst(float x, float y, int n, float power) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_Burst(undefined4 param_1,undefined4 param_2,float param_3,long param_4,int param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  
  if ((bRam0000000008323c7f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c190);
    func_0x0349d694(PTR_DAT_07f2c198);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c7f = 1;
  }
  puVar6 = PTR_DAT_07f2c190;
  puVar5 = PTR_DAT_07e6bf08;
  fVar4 = _UNK_0159d8d8;
  fVar3 = _UNK_0159d834;
  fVar2 = _UNK_0159d78c;
  if (0 < param_5) {
    do {
      if (*(long *)(param_4 + 0xe0) == 0) {
LAB_07967c90:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (0x9f < *(int *)(*(long *)(param_4 + 0xe0) + 0x18)) {
        return;
      }
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar10 = (float)SolderGame+Step_Rnd();
      fVar11 = (float)SolderGame+Step_Rnd();
      fVar12 = (float)SolderGame+Step_Rnd();
      lVar9 = *(long *)(param_4 + 0xe0);
      func_0x07a3c330(fVar10 * fVar3 + fVar10 * fVar3,&fStack_9c,&fStack_a0);
      if (lVar9 == 0) goto LAB_07967c90;
      lVar7 = *(long *)(lVar9 + 0x10);
      lVar8 = *(long *)puVar6;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar7 == 0) goto LAB_07967c90;
      uVar1 = *(uint *)(lVar9 + 0x18);
      fVar11 = (fVar11 * 170.0 + 60.0) * param_3;
      fVar10 = fVar12 * fVar2 + fVar4;
      fVar12 = fStack_a0 * fVar11;
      fVar11 = fStack_9c * fVar11 - param_3 * 60.0;
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        lVar7 = lVar7 + (long)(int)uVar1 * 0x18;
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar7 + 0x20) = param_1;
        *(undefined4 *)(lVar7 + 0x24) = param_2;
        *(float *)(lVar7 + 0x28) = fVar12;
        *(float *)(lVar7 + 0x2c) = fVar11;
        *(float *)(lVar7 + 0x30) = fVar10;
        *(float *)(lVar7 + 0x34) = fVar10;
      }
      else {
        uStack_98 = param_1;
        uStack_94 = param_2;
        fStack_90 = fVar12;
        fStack_8c = fVar11;
        fStack_88 = fVar10;
        fStack_84 = fVar10;
        func_0x04edc16c(lVar9,&uStack_98,
                        *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}
//## SolderGame+Step.Chip :: private static void Chip(VCanvas ctx, string s, float x, float y) { }
void SolderGame+Step_Chip(float param_1,float param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  
  if ((bRam0000000008323c9c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f27cd8);
    func_0x0349d694(PTR_DAT_07f1a468);
    bRam0000000008323c9c = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  FontSpec_FontSpec(0x41500000,&uStack_90,0,800,0,0);
  puVar3 = PTR_DAT_07f1a468;
  puVar1 = PTR_DAT_07f18398;
  puVar2 = PTR_DAT_07e7b8e0;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(param_3,uStack_90,uStack_88,0);
  fVar6 = (float)VCanvas+Sub_MeasureText(param_3,param_4,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar5 = PTR_DAT_07f27cd8;
  puVar4 = PTR_DAT_07f1a538;
  puVar1 = PTR_DAT_07e6bf08;
  fVar6 = fVar6 + 14.0;
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_b0,0);
  uStack_c8 = uStack_a8;
  uStack_d0 = uStack_b0;
  uStack_b8 = uStack_98;
  uStack_c0 = uStack_a0;
  VCanvas+Sub_32(param_3,&uStack_d0,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = 0x41b00000;
  Board+Grid_RR(param_1 + fVar6 * -0.5,param_2 + -11.0,fVar6,0x41b00000,0x41300000,param_3,1,0);
  VCanvas+Sub_Fill(param_3,0);
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
  Paint_op_Implicit(&uStack_f0,0);
  uStack_108 = uStack_e8;
  uStack_110 = uStack_f0;
  uStack_f8 = uStack_d8;
  uStack_100 = uStack_e0;
  VCanvas+Sub_32(param_3,&uStack_110,0);
  uVar8 = (undefined4)uStack_e0;
  VCanvas+Sub_8(0x3fc00000,param_3,0);
  VCanvas+Sub_Stroke(param_3,0);
  uVar7 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  SolderGame+Step_Text(param_1,param_2 + 0.5,0x41500000,uVar7,uVar8,fVar6,uVar9,param_3,param_4,800);
  return;
}
//## SolderGame+Step.Commit :: private void Commit(int i, int to) { }
/* WARNING: Removing unreachable block (ram,0x0796847c) */

void SolderGame+Step_Commit(long param_1,ulong param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  
  if ((bRam0000000008323c83 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2c1d0);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07f2bee8);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07f2c1d8);
    func_0x0349d694(PTR_DAT_07f2c1e0);
    bRam0000000008323c83 = 1;
  }
  if (((*(long *)(param_1 + 0x38) != 0) &&
      (lVar9 = func_0x04d02c1c(*(long *)(param_1 + 0x38),param_2 & 0xffffffff,
                               *(undefined8 *)PTR_DAT_07f2bee8), lVar9 != 0)) &&
     (lVar10 = *(long *)(param_1 + 0x60), lVar10 != 0)) {
    uVar1 = *(undefined4 *)(lVar9 + 0x1c);
    lVar12 = *(long *)(lVar10 + 0x10);
    uVar2 = *(uint *)(param_1 + 0x5c);
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    puVar4 = PTR_DAT_07e7b570;
    if (lVar12 != 0) {
      uVar3 = *(uint *)(lVar10 + 0x18);
      if (uVar3 < *(uint *)(lVar12 + 0x18)) {
        lVar12 = lVar12 + (long)(int)uVar3 * 0x10;
        *(uint *)(lVar10 + 0x18) = uVar3 + 1;
        *(ulong *)(lVar12 + 0x20) = param_2 & 0xffffffff | (ulong)uVar2 << 0x20;
        *(ulong *)(lVar12 + 0x28) = CONCAT44(uVar1,param_3);
      }
      else {
        func_0x04edee58();
      }
      puVar5 = PTR_DAT_07e6ae30;
      iVar7 = *(int *)(lVar9 + 0x1c);
      *(undefined4 *)(param_1 + 0x5c) = param_3;
      *(int *)(lVar9 + 0x1c) = iVar7 + 1;
      puVar6 = PTR_DAT_07e78ec8;
      *(undefined4 *)(lVar9 + 0x20) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x6a) = 0;
      SolderGame+Step_TouchJoint(param_1,param_3);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      MiniAudio+LoopState_Play(*(undefined8 *)puVar5,0);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      MiniHaptics_Vibrate(10,0);
      iVar7 = SolderGame+Step_Total(param_1);
      iVar8 = SolderGame+Step_DoneN(param_1);
      if (iVar7 == iVar8) {
        lVar9 = *(long *)PTR_DAT_07e6bf08;
        *(undefined1 *)(param_1 + 0x68) = 0;
        *(undefined1 *)(param_1 + 0x10) = 1;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar4 = PTR_DAT_07e6bf08;
        if ((bRam0000000008323ca0 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e6bf08);
          func_0x0349d694(PTR_DAT_07e796d8);
          bRam0000000008323ca0 = 1;
        }
        puVar5 = PTR_DAT_07e796d8;
        lVar9 = *(long *)puVar4;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar4;
        }
        uVar11 = *(undefined8 *)puVar5;
        *(undefined1 *)(*(long *)(lVar9 + 0xb8) + 0x44) = 1;
        PlayerPrefs_SetInt(uVar11,1,0);
        if (pcRam000000000831bf50 == (code *)0x0) {
          pcRam000000000831bf50 = (code *)func_0x0349d650(&UNK_01553c67);
        }
                    /* WARNING: Could not recover jumptable at 0x073e86fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831bf50)();
        return;
      }
      uVar11 = *(undefined8 *)(param_1 + 0x38);
      uVar1 = *(undefined4 *)(param_1 + 0x5c);
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar9 = SolderGame+Step_Avail(uVar11,uVar1);
      puVar4 = PTR_DAT_07e63c38;
      if (lVar9 != 0) {
        if (*(int *)(lVar9 + 0x18) == 0) {
          *(undefined1 *)(param_1 + 0x69) = 1;
          lVar12 = *(long *)(param_1 + 0x18);
          lVar10 = *(long *)puVar4;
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
          uVar11 = **(undefined8 **)(lVar9 + 0xb8);
          if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07f19d40);
          }
          uVar11 = L_T(*(undefined8 *)PTR_DAT_07f2c1d8,*(undefined8 *)PTR_DAT_07f2c1e0,
                                uVar11,0);
          if (lVar12 == 0) goto LAB_079683f4;
          (**(code **)(lVar12 + 0x18))
                    (*(undefined8 *)(lVar12 + 0x40),uVar11,1,*(undefined8 *)(lVar12 + 0x28));
          *(undefined4 *)(param_1 + 0x98) = 0x3f333333;
        }
        return;
      }
    }
  }
LAB_079683f4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Cross :: private static bool Cross(List<Vector2> P, ValueTuple<Int32, Int32> e, ValueTuple<Int32, Int32> f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SolderGame+Step_Cross(undefined1 param_1 [16],float param_2,long param_3,ulong param_4,ulong param_5)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if ((bRam0000000008323c63 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c63 = 1;
  }
  puVar1 = PTR_DAT_07e66e28;
  bVar2 = false;
  if ((int)param_4 != (int)param_5) {
    iVar4 = (int)(param_5 >> 0x20);
    if ((int)param_4 != iVar4) {
      iVar3 = (int)(param_4 >> 0x20);
      if ((iVar3 != (int)param_5) && (param_4 >> 0x20 != param_5 >> 0x20)) {
        if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940(0);
        }
        fVar5 = (float)func_0x04dc63f0(param_3,param_4 & 0xffffffff,*(undefined8 *)PTR_DAT_07e66e28)
        ;
        fVar14 = param_2;
        fVar6 = (float)func_0x04dc63f0(param_3,iVar3,*(undefined8 *)puVar1);
        fVar15 = fVar14;
        fVar7 = (float)func_0x04dc63f0(param_3,param_5 & 0xffffffff,*(undefined8 *)puVar1);
        if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar16 = (fVar14 - param_2) * (fVar7 - fVar5);
        fVar8 = (fVar6 - fVar5) * (fVar15 - param_2) - fVar16;
        fVar5 = (float)func_0x04dc63f0(param_3,param_4 & 0xffffffff,*(undefined8 *)puVar1);
        fVar14 = fVar16;
        fVar6 = (float)func_0x04dc63f0(param_3,param_4 >> 0x20,*(undefined8 *)puVar1);
        fVar15 = fVar14;
        fVar7 = (float)func_0x04dc63f0(param_3,iVar4,*(undefined8 *)puVar1);
        fVar17 = (fVar6 - fVar5) * (fVar15 - fVar16);
        fVar18 = fVar17 - (fVar14 - fVar16) * (fVar7 - fVar5);
        fVar16 = (float)func_0x04dc63f0(param_3,param_5 & 0xffffffff,*(undefined8 *)puVar1);
        fVar14 = fVar17;
        fVar9 = (float)func_0x04dc63f0(param_3,param_5 >> 0x20,*(undefined8 *)puVar1);
        fVar15 = fVar14;
        fVar10 = (float)func_0x04dc63f0(param_3,param_4 & 0xffffffff,*(undefined8 *)puVar1);
        fVar5 = fVar15;
        fVar11 = (float)func_0x04dc63f0(param_3,param_5 & 0xffffffff,*(undefined8 *)puVar1);
        fVar6 = fVar5;
        fVar12 = (float)func_0x04dc63f0(param_3,param_5 >> 0x20,*(undefined8 *)puVar1);
        fVar7 = fVar6;
        fVar13 = (float)func_0x04dc63f0(param_3,param_4 >> 0x20,*(undefined8 *)puVar1);
        if (_UNK_0159d0b0 <= fVar8 * fVar18) {
          bVar2 = false;
        }
        else {
          bVar2 = ((fVar9 - fVar16) * (fVar15 - fVar17) - (fVar14 - fVar17) * (fVar10 - fVar16)) *
                  ((fVar12 - fVar11) * (fVar7 - fVar5) - (fVar6 - fVar5) * (fVar13 - fVar11)) <
                  _UNK_0159d0b0;
        }
      }
    }
  }
  return bVar2;
}
//## SolderGame+Step.Demo :: public virtual void Demo(float k) { }
void SolderGame+Step_Demo(float param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  ulong uVar20;
  undefined8 uStack_d8;
  ulong *puStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong *puStack_b8;
  ulong uStack_b0;
  
  if ((bRam0000000008323c94 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68100);
    func_0x0349d694(PTR_DAT_07e68008);
    func_0x0349d694(PTR_DAT_07e68010);
    func_0x0349d694(PTR_DAT_07e68038);
    func_0x0349d694(PTR_DAT_07e69230);
    func_0x0349d694(PTR_DAT_07f2c0b8);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e69238);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c94 = 1;
  }
  puVar3 = PTR_DAT_07e69238;
  uStack_c0 = 0;
  puStack_b8 = (ulong *)0x0;
  uStack_b0 = 0;
  if (param_2[0x16] != 0) {
    if ((*(int *)(param_2[0x16] + 0x18) < 2) || ((char)param_2[2] != '\0')) {
      *(undefined1 *)(param_2 + 0xd) = 0;
      return;
    }
    lVar10 = param_2[0x17];
    if (lVar10 != 0) {
      fVar12 = (float)func_0x04d7fbf8(lVar10,*(int *)(lVar10 + 0x18) + -1,
                                      *(undefined8 *)PTR_DAT_07e69238);
      lVar10 = param_2[0x17];
      uVar20 = 0x3f800000;
      if (param_1 <= 1.0) {
        uVar20 = (ulong)(uint)param_1;
      }
      if (lVar10 != 0) {
        fVar12 = (float)uVar20 * fVar12;
        iVar8 = 0;
        do {
          fVar18 = (float)uVar20;
          iVar1 = iVar8 + 1;
          if (*(int *)(lVar10 + 0x18) + -1 <= iVar1) {
LAB_0796c1c8:
            puVar4 = PTR_DAT_07e7b900;
            if (param_2[0x16] != 0) {
              fVar13 = (float)func_0x04d226c0(param_2[0x16],iVar8,*(undefined8 *)PTR_DAT_07e7b900);
              if (param_2[0x16] != 0) {
                fVar19 = fVar18;
                fVar14 = (float)func_0x04d226c0(param_2[0x16],iVar1,*(undefined8 *)puVar4);
                if (param_2[0x17] != 0) {
                  fVar15 = (float)func_0x04d7fbf8(param_2[0x17],iVar1,*(undefined8 *)puVar3);
                  if (param_2[0x17] != 0) {
                    fVar16 = (float)func_0x04d7fbf8(param_2[0x17],iVar8,*(undefined8 *)puVar3);
                    if (param_2[0x17] != 0) {
                      fVar17 = 1.0;
                      if (fVar15 - fVar16 != 0.0) {
                        fVar17 = fVar15 - fVar16;
                      }
                      fVar15 = (float)func_0x04d7fbf8(param_2[0x17],iVar8,*(undefined8 *)puVar3);
                      uStack_d8 = 0;
                      fVar17 = (fVar12 - fVar15) / fVar17;
                      fVar12 = 1.0;
                      if (fVar17 <= 1.0) {
                        fVar12 = fVar17;
                      }
                      fVar15 = 0.0;
                      if (0.0 <= fVar17) {
                        fVar15 = fVar12;
                      }
                      Pt_Pt(fVar13 + (fVar14 - fVar13) * fVar15,
                                   fVar18 + (fVar19 - fVar18) * fVar15,&uStack_d8,0);
                      (**(code **)(*param_2 + 0x1f8))
                                (uStack_d8 & 0xffffffff,uStack_d8._4_4_,param_2,
                                 *(undefined8 *)(*param_2 + 0x200));
                      puVar7 = PTR_DAT_07e6bf08;
                      puVar6 = PTR_DAT_07e68100;
                      puVar5 = PTR_DAT_07e68038;
                      puVar4 = PTR_DAT_07e68008;
                      puVar3 = PTR_DAT_07e65148;
                      if (param_1 < 1.0) {
                        return;
                      }
                      if ((param_2[0xc] != 0) && (lVar10 = param_2[8], lVar10 != 0)) {
                        iVar8 = *(int *)(param_2[0xc] + 0x18);
                        goto LAB_0796c2f8;
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          fVar13 = (float)func_0x04d7fbf8(lVar10,iVar1,*(undefined8 *)puVar3);
          fVar18 = (float)uVar20;
          if (fVar12 <= fVar13) goto LAB_0796c1c8;
          lVar10 = param_2[0x17];
          iVar8 = iVar8 + 1;
        } while (lVar10 != 0);
      }
    }
  }
  goto LAB_0796c1c4;
  while( true ) {
    func_0x04b45324(&uStack_d8,lVar10,*(undefined8 *)puVar5);
    uStack_c0 = uStack_d8;
    uStack_d8 = 0;
    puStack_b8 = puStack_d0;
    uStack_b0 = uStack_c8;
    puStack_d0 = &uStack_c0;
    do {
      uVar11 = func_0x06100ba4(&uStack_c0,*(undefined8 *)puVar4);
      uVar20 = uStack_b0;
      if ((uVar11 & 1) == 0) {
        func_0x06100ba0(&uStack_c0,*(undefined8 *)puVar6);
        goto LAB_0796c3f4;
      }
      if (param_2[8] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar8 = func_0x04cbebcc(param_2[8],iVar1,*(undefined8 *)puVar3);
    } while (iVar8 != (int)(uVar20 >> 0x20));
    func_0x06100ba0(&uStack_c0,*(undefined8 *)puVar6);
    if ((int)uVar20 < 0) goto LAB_0796c3f4;
    if (param_2[8] == 0) break;
    uVar9 = func_0x04cbebcc(param_2[8],iVar1,*(undefined8 *)puVar3);
    SolderGame+Step_Commit(param_2,uVar20 & 0xffffffff,uVar9);
    lVar10 = param_2[8];
    iVar8 = iVar1;
    if (lVar10 == 0) break;
LAB_0796c2f8:
    iVar1 = iVar8 + 1;
    if (((*(int *)(lVar10 + 0x18) <= iVar1) || ((char)param_2[2] != '\0')) ||
       (iVar2 = *(int *)((long)param_2 + 0x5c),
       iVar8 = func_0x04cbebcc(lVar10,iVar8,*(undefined8 *)puVar3), iVar2 != iVar8)) {
LAB_0796c3f4:
      *(undefined1 *)(param_2 + 0xd) = 0;
      *(undefined1 *)((long)param_2 + 0x6a) = 0;
      *(undefined1 *)((long)param_2 + 0x7c) = 0;
      return;
    }
    lVar10 = param_2[7];
    uVar9 = *(undefined4 *)((long)param_2 + 0x5c);
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = SolderGame+Step_Avail(lVar10,uVar9);
    if (lVar10 == 0) break;
  }
LAB_0796c1c4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float SolderGame+Step_DemoStart(undefined1 param_1 [16],float param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined4 uVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long *plVar20;
  long *plVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  long lStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  long lStack_a0;
  
  if ((bRam0000000008323c93 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1add8);
    func_0x0349d694(PTR_DAT_07f1ade0);
    func_0x0349d694(PTR_DAT_07f2bef0);
    func_0x0349d694(PTR_DAT_07f2bef8);
    func_0x0349d694(PTR_DAT_07f2bf00);
    func_0x0349d694(PTR_DAT_07f1ade8);
    func_0x0349d694(PTR_DAT_07e69210);
    func_0x0349d694(PTR_DAT_07f2c1f8);
    func_0x0349d694(PTR_DAT_07f2bf08);
    func_0x0349d694(PTR_DAT_07e68a70);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e69238);
    func_0x0349d694(PTR_DAT_07e68a88);
    func_0x0349d694(PTR_DAT_07f2c2f8);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c93 = 1;
  }
  puVar11 = PTR_DAT_07f2c2f8;
  puVar10 = PTR_DAT_07f2bef8;
  puVar9 = PTR_DAT_07f2bef0;
  puVar8 = PTR_DAT_07f1ade8;
  puVar7 = PTR_DAT_07f1ade0;
  puVar6 = PTR_DAT_07f1add8;
  puVar5 = PTR_DAT_07e7b900;
  puVar4 = PTR_DAT_07e6bf08;
  puVar3 = PTR_DAT_07e69238;
  puVar2 = PTR_DAT_07e69210;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  if (*(long *)(param_3 + 0x38) != 0) {
    func_0x04d03ae0(&uStack_c8,*(long *)(param_3 + 0x38),*(undefined8 *)PTR_DAT_07f2bf08);
    lStack_a0 = lStack_b8;
    puStack_a8 = puStack_c0;
    uStack_b0 = uStack_c8;
    uStack_c8 = 0;
    puStack_c0 = &uStack_b0;
    while (uVar14 = func_0x0612bba4(&uStack_b0,*(undefined8 *)puVar10), (uVar14 & 1) != 0) {
      if (lStack_a0 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(lStack_a0 + 0x1c) = 0;
    }
    func_0x0612bba0(&uStack_b0,*(undefined8 *)puVar9);
    lVar16 = *(long *)(param_3 + 0x60);
    if (lVar16 != 0) {
      uVar15 = *(undefined8 *)puVar8;
      *(undefined4 *)(lVar16 + 0x18) = 0;
      *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
      *(undefined4 *)(param_3 + 0x88) = 0xffffffff;
      uVar19 = *(undefined8 *)(param_3 + 0x40);
      *(undefined2 *)(param_3 + 0x69) = 0;
      *(undefined1 *)(param_3 + 0xa8) = 1;
      *(undefined4 *)(param_3 + 0x98) = 0;
      uVar15 = func_0x0349d930(uVar15);
      func_0x0482e178(uVar15,param_3,*(undefined8 *)puVar11,0);
      uVar15 = func_0x04478cb4(uVar19,uVar15,*(undefined8 *)puVar6);
      lVar16 = func_0x04494f5c(uVar15,*(undefined8 *)puVar7);
      plVar20 = (long *)(param_3 + 0xb0);
      *plVar20 = lVar16;
      func_0x0349d638(plVar20,lVar16);
      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68a88);
      func_0x04d7f660(lVar16,*(undefined8 *)PTR_DAT_07e68a70);
      if (lVar16 != 0) {
        lVar17 = *(long *)(lVar16 + 0x10);
        lVar18 = *(long *)puVar2;
        *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
        if (lVar17 != 0) {
          uVar1 = *(uint *)(lVar16 + 0x18);
          if (uVar1 < *(uint *)(lVar17 + 0x18)) {
            *(uint *)(lVar16 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar17 + (long)(int)uVar1 * 4 + 0x20) = 0;
          }
          else {
            func_0x04d7fef4(0,lVar16,*(undefined8 *)
                                      (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
          }
          plVar21 = (long *)(param_3 + 0xb8);
          *plVar21 = lVar16;
          func_0x0349d638(plVar21,lVar16);
          lVar16 = *(long *)(param_3 + 0xb0);
          if (lVar16 != 0) {
            iVar13 = 1;
            do {
              if (*(int *)(lVar16 + 0x18) <= iVar13) {
                lVar16 = *(long *)(param_3 + 0x40);
                if (lVar16 == 0) break;
                if (0 < *(int *)(lVar16 + 0x18)) {
                  uVar12 = func_0x04cbebcc(lVar16,0,*(undefined8 *)PTR_DAT_07e65148);
                  *(undefined4 *)(param_3 + 0x5c) = uVar12;
                  SolderGame+Step_TouchJoint(param_3,uVar12);
                  if (*(long *)(param_3 + 0x30) == 0) break;
                  func_0x04d226c0(*(long *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x5c),
                                  *(undefined8 *)puVar5);
                  SolderGame+Step_PickUp(param_3);
                }
                iVar13 = SolderGame+Step_Total(param_3);
                fVar23 = (float)iVar13 * _UNK_0159d5a0 + _UNK_0159ccd4;
                fVar22 = 2.0;
                if (2.0 <= fVar23) {
                  fVar22 = fVar23;
                }
                fVar23 = 4.0;
                if (fVar22 <= 4.0) {
                  fVar23 = fVar22;
                }
                return fVar23;
              }
              lVar16 = *plVar21;
              if (lVar16 == 0) break;
              fVar22 = (float)func_0x04d7fbf8(lVar16,iVar13 + -1,*(undefined8 *)puVar3);
              if (*plVar20 == 0) break;
              fVar23 = (float)func_0x04d226c0(*plVar20,iVar13,*(undefined8 *)puVar5);
              if (*plVar20 == 0) break;
              fVar25 = param_2;
              fVar24 = (float)func_0x04d226c0(*plVar20,iVar13 + -1,*(undefined8 *)puVar5);
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar17 = *(long *)(lVar16 + 0x10);
              lVar18 = *(long *)puVar2;
              *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
              if (lVar17 == 0) break;
              uVar1 = *(uint *)(lVar16 + 0x18);
              param_2 = (param_2 - fVar25) * (param_2 - fVar25);
              if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                *(uint *)(lVar16 + 0x18) = uVar1 + 1;
                *(float *)(lVar17 + (long)(int)uVar1 * 4 + 0x20) =
                     fVar22 + SQRT((fVar23 - fVar24) * (fVar23 - fVar24) + param_2);
              }
              else {
                func_0x04d7fef4(lVar16,*(undefined8 *)
                                        (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
              }
              lVar16 = *plVar20;
              iVar13 = iVar13 + 1;
            } while (lVar16 != 0);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Dist :: private static float Dist(Pt a, Pt b) { }
float SolderGame+Step_Dist(float param_1,float param_2,float param_3,float param_4)

{
  return SQRT((param_1 - param_3) * (param_1 - param_3) + (param_2 - param_4) * (param_2 - param_4))
  ;
}
//## SolderGame+Step.DoneN :: private int DoneN() { }
int SolderGame+Step_DoneN(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  long lStack_40;
  undefined8 *puStack_38;
  
  puVar1 = PTR_DAT_07f2bd50;
  if ((bRam0000000008323c78 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c0c8);
    func_0x0349d694(PTR_DAT_07f2bf18);
    func_0x0349d694(PTR_DAT_07f2c0d8);
    func_0x0349d694(PTR_DAT_07f2bd50);
    bRam0000000008323c78 = 1;
  }
  lVar4 = *(long *)puVar1;
  uVar11 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07f2c0c8;
  puVar7 = *(undefined8 **)(lVar4 + 0xb8);
  lVar12 = puVar7[0x11];
  if (lVar12 == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar7 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar13 = *puVar7;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bf18);
    func_0x04835260(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f2c0d8,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x88);
    *plVar5 = lVar12;
    func_0x0349d638(plVar5,lVar12);
  }
  lVar4 = *(long *)puVar2;
  lVar6 = *(long *)(lVar4 + 0x38);
  if (lVar6 == 0) {
    func_0x034d6de8(lVar4);
    lVar6 = *(long *)(lVar4 + 0x38);
  }
  plVar5 = (long *)func_0x0447d5d0(uVar11,lVar12,*(undefined8 *)(lVar6 + 0x10));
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
    uVar11 = Error_ArgumentNull();
    uVar13 = func_0x0349d6a8(PTR_DAT_07ed02e0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar11,uVar13);
  }
  lVar4 = *plVar5;
  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e69270) {
        puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
        goto code_r0x06b1ffd8;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e69270,0);
code_r0x06b1ffd8:
  plVar5 = (long *)(*(code *)*puVar7)(plVar5,puVar7[1]);
  puVar2 = PTR_DAT_07e69278;
  puVar1 = PTR_DAT_07e63b20;
  puStack_38 = (undefined8 *)((long)register0x00000008 + -0x28);
  lStack_40 = 0;
  if (plVar5 != (long *)0x0) {
    iVar10 = 0;
    do {
      lVar4 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
            goto code_r0x06b20058;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar7 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar1,0);
code_r0x06b20058:
      uVar8 = (*(code *)*puVar7)(plVar5,puVar7[1]);
      if ((uVar8 & 1) == 0) {
        lVar4 = 0;
        puVar7 = (undefined8 *)((long)register0x00000008 + -0x28);
        do {
          plVar5 = (long *)*puVar7;
          if (plVar5 != (long *)0x0) {
            lVar12 = *plVar5;
            uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                  puVar7 = (undefined8 *)(lVar12 + (long)*piVar9 * 0x10 + 0x138);
                  goto code_r0x06b2014c;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar7 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x06b2014c:
            (*(code *)*puVar7)(plVar5,puVar7[1]);
          }
          if (lVar4 == 0) {
            return iVar10;
          }
          auVar14 = func_0x0349d938(lVar4);
          if (auVar14._8_4_ != 1) {
            func_0x0304459c(&lStack_40);
            func_0x035bfffc(auVar14._0_8_);
                    /* WARNING: Subroutine does not return */
            FUN_03044590();
          }
          plVar5 = (long *)func_0x07a3c2e0(auVar14._0_8_);
          lVar4 = *plVar5;
          lStack_40 = lVar4;
          func_0x07a3c2f0();
          puVar7 = puStack_38;
        } while( true );
      }
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar4 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
            puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
            goto code_r0x06b200bc;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar7 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar2,0);
code_r0x06b200bc:
      iVar3 = (*(code *)*puVar7)(plVar5,puVar7[1]);
      if ((long)iVar10 + (long)iVar3 != (long)(int)((long)iVar10 + (long)iVar3)) {
        uVar11 = func_0x0349d950();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar11,*(undefined8 *)PTR_DAT_07ed02e0);
      }
      iVar10 = iVar3 + iVar10;
    } while (plVar5 != (long *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Down :: public virtual void Down(Pt p) { }
void SolderGame+Step_Down(float param_1,float param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  code *pcVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uStack_68;
  undefined8 uStack_28;
  
  if ((bRam0000000008323c8f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2c0b8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c2c8);
    func_0x0349d694(PTR_DAT_07f2c2d0);
    func_0x0349d694(PTR_DAT_07f2c2d8);
    func_0x0349d694(PTR_DAT_07f2c2e0);
    bRam0000000008323c8f = 1;
  }
  puVar1 = PTR_DAT_07e6bf08;
  uStack_28 = 0;
  if (*(char *)(param_3 + 0x10) != '\0') {
    return;
  }
  if (0.0 < *(float *)(param_3 + 0x98)) {
    return;
  }
  lVar7 = *(long *)PTR_DAT_07e6bf08;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar1;
  }
  Pt_Pt(param_1 + *(float *)(*(long *)(lVar7 + 0xb8) + 0x2c),
               param_2 + *(float *)(*(long *)(lVar7 + 0xb8) + 0x30),&uStack_28,0);
  fVar11 = param_2;
  uVar3 = SolderGame+Step_NodeAt(param_1,param_2,0x42500000,param_3);
  uVar4 = uVar3;
  if ((int)uVar3 < 0) {
    fVar11 = uStack_28._4_4_;
    uVar4 = SolderGame+Step_NodeAt((float)uStack_28,uStack_28._4_4_,0x42500000,param_3);
  }
  if (*(long *)(param_3 + 0x60) == 0) goto LAB_0796b4cc;
  if ((*(int *)(*(long *)(param_3 + 0x60) + 0x18) == 0) && (*(char *)(param_3 + 0x68) == '\0')) {
    fVar11 = param_2;
    iVar5 = SolderGame+Step_NodeAt(param_1,param_2,0x42500000,param_3);
    if (iVar5 < 0) {
      fVar11 = param_2;
      uVar8 = SolderGame+Step_OnIron(param_1,param_3);
      if ((uVar8 & 1) != 0) {
        uVar4 = 0xffffffff;
      }
    }
  }
  puVar2 = PTR_DAT_07e7b900;
  if (*(long *)(param_3 + 0x60) == 0) goto LAB_0796b4cc;
  if (*(int *)(*(long *)(param_3 + 0x60) + 0x18) == 0) {
    if ((int)uVar4 < 0) {
      uVar8 = SolderGame+Step_OnIron(param_1,param_2,param_3);
      if ((uVar8 & 1) != 0) {
        lVar7 = *(long *)puVar1;
        *(undefined2 *)(param_3 + 0x69) = 0;
        *(undefined4 *)(param_3 + 0x5c) = 0xffffffff;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar7 = *(long *)puVar1;
        }
        SolderGame+Step_PickUp(param_1,param_2,*(undefined4 *)(*(long *)(lVar7 + 0xb8) + 0x2c),
                     *(undefined4 *)(*(long *)(lVar7 + 0xb8) + 0x30),param_3);
        uVar13 = *(undefined8 *)(param_3 + 0x74);
        *(undefined1 *)(param_3 + 0x150) = 0;
        *(undefined8 *)(param_3 + 0x148) = uVar13;
        uVar6 = SolderGame+Step_NodeAt((int)uVar13,(int)((ulong)uVar13 >> 0x20),0x42200000,param_3);
        *(undefined4 *)(param_3 + 0x154) = uVar6;
        return;
      }
      lVar7 = *(long *)(param_3 + 0x18);
      uVar13 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      uVar13 = L_Tr(*(undefined8 *)PTR_DAT_07f2c2d8,*(undefined8 *)PTR_DAT_07f2c2c8,uVar13,0
                           );
      if (lVar7 != 0) {
        pcVar12 = *(code **)(lVar7 + 0x18);
        uVar9 = *(undefined8 *)(lVar7 + 0x40);
        uVar10 = *(undefined8 *)(lVar7 + 0x28);
LAB_0796b4c0:
        (*pcVar12)(uVar9,uVar13,1,uVar10);
        return;
      }
      goto LAB_0796b4cc;
    }
    *(uint *)(param_3 + 0x5c) = uVar4;
    *(undefined2 *)(param_3 + 0x69) = 0;
    SolderGame+Step_TouchJoint(param_3,uVar4);
    puVar1 = PTR_DAT_07e7b900;
    if (*(long *)(param_3 + 0x30) == 0) goto LAB_0796b4cc;
    fVar16 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),uVar4,*(undefined8 *)PTR_DAT_07e7b900)
    ;
    if (*(long *)(param_3 + 0x30) == 0) goto LAB_0796b4cc;
    func_0x04d226c0(*(long *)(param_3 + 0x30),uVar4,*(undefined8 *)puVar1);
    uStack_68 = 0;
    Pt_Pt(fVar16 - param_1,fVar11 - param_2,&uStack_68,0);
    SolderGame+Step_PickUp(param_1,param_2,(undefined4)uStack_68,uStack_68._4_4_,param_3);
    uVar3 = uVar3 >> 0x1f;
    goto LAB_0796b298;
  }
  if (uVar4 == *(uint *)(param_3 + 0x5c)) {
LAB_0796b1a0:
    uVar3 = 0;
  }
  else {
    if (*(long *)(param_3 + 0x30) == 0) goto LAB_0796b4cc;
    fVar16 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),*(uint *)(param_3 + 0x5c),
                                    *(undefined8 *)PTR_DAT_07e7b900);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar18 = param_2 - fVar11;
    fVar11 = 50.0;
    if (SQRT((param_1 - fVar16) * (param_1 - fVar16) + fVar18 * fVar18) < 50.0) goto LAB_0796b1a0;
    if (*(long *)(param_3 + 0x30) == 0) goto LAB_0796b4cc;
    fVar16 = (float)uStack_28;
    fVar18 = uStack_28._4_4_;
    fVar17 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x5c),
                                    *(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar18 = fVar18 - fVar11;
    fVar11 = 50.0;
    if (50.0 <= SQRT((fVar16 - fVar17) * (fVar16 - fVar17) + fVar18 * fVar18)) {
      lVar15 = *(long *)(param_3 + 0x18);
      lVar14 = *(long *)PTR_DAT_07e63c38;
      lVar7 = *(long *)(lVar14 + 0x38);
      if (lVar7 == 0) {
        func_0x034d6de8(lVar14);
        lVar7 = *(long *)(lVar14 + 0x38);
      }
      lVar7 = *(long *)(lVar7 + 0x10);
      if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = func_0x034d6d8c();
      }
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar7 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
      if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = func_0x034d6d8c();
      }
      uVar13 = **(undefined8 **)(lVar7 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      uVar13 = L_Tr(*(undefined8 *)PTR_DAT_07f2c2e0,*(undefined8 *)PTR_DAT_07f2c2d0,uVar13,0
                           );
      if (lVar15 != 0) {
        pcVar12 = *(code **)(lVar15 + 0x18);
        uVar9 = *(undefined8 *)(lVar15 + 0x40);
        uVar10 = *(undefined8 *)(lVar15 + 0x28);
        goto LAB_0796b4c0;
      }
      goto LAB_0796b4cc;
    }
    uVar3 = 1;
  }
  puVar1 = PTR_DAT_07e7b900;
  if (*(long *)(param_3 + 0x30) != 0) {
    fVar16 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x5c),
                                    *(undefined8 *)PTR_DAT_07e7b900);
    if (*(long *)(param_3 + 0x30) != 0) {
      func_0x04d226c0(*(long *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x5c),
                      *(undefined8 *)puVar1);
      uStack_68 = 0;
      Pt_Pt(fVar16 - param_1,fVar11 - param_2,&uStack_68,0);
      SolderGame+Step_PickUp(param_1,param_2,(undefined4)uStack_68,uStack_68._4_4_,param_3);
      uVar4 = *(uint *)(param_3 + 0x5c);
LAB_0796b298:
      SolderGame+Step_GripOn(param_3,uVar4,uVar3);
      return;
    }
  }
LAB_0796b4cc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_Draw(float param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  undefined8 uStack_310;
  undefined8 *puStack_308;
  ulong uStack_300;
  long lStack_2f8;
  undefined8 uStack_2f0;
  undefined8 *puStack_2e8;
  ulong uStack_2e0;
  long lStack_2d8;
  undefined8 uStack_2d0;
  undefined8 *puStack_2c8;
  ulong uStack_2c0;
  long lStack_2b8;
  undefined8 uStack_2a8;
  undefined8 *puStack_2a0;
  ulong uStack_298;
  long lStack_290;
  undefined8 uStack_288;
  ulong uStack_280;
  undefined8 uStack_278;
  undefined8 *puStack_270;
  ulong uStack_268;
  undefined8 uStack_260;
  undefined8 *puStack_258;
  ulong uStack_250;
  long lStack_248;
  undefined8 uStack_240;
  undefined8 *puStack_238;
  ulong uStack_230;
  long lStack_228;
  undefined8 uStack_220;
  undefined8 *puStack_218;
  ulong uStack_210;
  long lStack_208;
  undefined8 uStack_200;
  undefined8 *puStack_1f8;
  ulong uStack_1f0;
  long lStack_1e8;
  undefined8 uStack_1e0;
  undefined8 *puStack_1d8;
  ulong uStack_1d0;
  long lStack_1c8;
  undefined8 uStack_1c0;
  undefined8 *puStack_1b8;
  ulong uStack_1b0;
  long lStack_1a8;
  undefined8 uStack_1a0;
  undefined8 *puStack_198;
  ulong uStack_190;
  long lStack_188;
  undefined8 uStack_180;
  undefined8 *puStack_178;
  ulong uStack_170;
  long lStack_168;
  undefined8 uStack_160;
  undefined8 *puStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 *puStack_128;
  undefined8 uStack_120;
  long lStack_118;
  undefined8 uStack_110;
  ulong uStack_108;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  ulong uStack_f0;
  long lStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  ulong uStack_d0;
  uint uStack_c4;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  
  puVar5 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c98 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f2c348);
    func_0x0349d694(PTR_DAT_07f2bef0);
    func_0x0349d694(PTR_DAT_07f2c350);
    func_0x0349d694(PTR_DAT_07f2c358);
    func_0x0349d694(PTR_DAT_07f2c1b0);
    func_0x0349d694(PTR_DAT_07f2bef8);
    func_0x0349d694(PTR_DAT_07f2c360);
    func_0x0349d694(PTR_DAT_07f2c368);
    func_0x0349d694(PTR_DAT_07f2c370);
    func_0x0349d694(PTR_DAT_07f2c1b8);
    func_0x0349d694(PTR_DAT_07f2c378);
    func_0x0349d694(PTR_DAT_07f2bf00);
    func_0x0349d694(PTR_DAT_07f2c1c0);
    func_0x0349d694(PTR_DAT_07f2c380);
    func_0x0349d694(PTR_DAT_07f2c388);
    func_0x0349d694(PTR_DAT_07f2c1c8);
    func_0x0349d694(PTR_DAT_07f2c390);
    func_0x0349d694(PTR_DAT_07f2c398);
    func_0x0349d694(PTR_DAT_07f2c3a0);
    func_0x0349d694(PTR_DAT_07f2bf08);
    func_0x0349d694(PTR_DAT_07f2bee0);
    func_0x0349d694(PTR_DAT_07f2c0b8);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07f2bee8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c3a8);
    func_0x0349d694(PTR_DAT_07f2c3b0);
    func_0x0349d694(PTR_DAT_07f1a670);
    func_0x0349d694(PTR_DAT_07f1ad80);
    func_0x0349d694(PTR_DAT_07e71e30);
    bRam0000000008323c98 = 1;
  }
  puVar3 = PTR_DAT_07f2c3a8;
  lVar9 = *(long *)puVar5;
  puStack_b8 = (undefined8 *)0x0;
  uStack_c0 = 0;
  uStack_b0 = 0;
  uStack_c4 = 0;
  puStack_d8 = (undefined8 *)0x0;
  uStack_e0 = 0;
  uStack_d0 = 0;
  lStack_118 = 0;
  uStack_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  puStack_f8 = (undefined8 *)0x0;
  uStack_100 = 0;
  lStack_e8 = 0;
  uStack_f0 = 0;
  puStack_128 = (undefined8 *)0x0;
  uStack_130 = 0;
  uStack_140 = 0;
  puStack_158 = (undefined8 *)0x0;
  uStack_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  lVar9 = *(long *)(lVar9 + 0xb8);
  fVar25 = *(float *)(lVar9 + 0xe0);
  fVar29 = *(float *)(lVar9 + 0xe4);
  fVar27 = *(float *)(lVar9 + 0xe8);
  fVar31 = *(float *)(lVar9 + 0xec);
  Board+Grid_DrawPCB(fVar25,fVar29,fVar27,fVar31,param_3,*(undefined8 *)puVar3,0);
  lVar9 = *(long *)(*(long *)puVar5 + 0xb8);
  Paint_op_Implicit(&uStack_2a8,*(undefined4 *)(lVar9 + 0x40),*(undefined4 *)(lVar9 + 0x44),
               *(undefined4 *)(lVar9 + 0x48),*(undefined4 *)(lVar9 + 0x4c),0);
  if (param_3 != 0) {
    puStack_178 = puStack_2a0;
    uStack_180 = uStack_2a8;
    lStack_168 = lStack_290;
    uStack_170 = uStack_298;
    VCanvas+Sub_32(param_3,&uStack_180,0);
    fVar23 = *(float *)(param_2 + 0x50) * 0.5;
    VCanvas+Sub_BeginPath(param_3,0);
    fVar19 = _UNK_0159d4f0;
    uVar26 = _UNK_0159c860;
    fVar31 = fVar29 + fVar31 + -90.0;
    fVar29 = fVar23 * (float)(int)(((*(float *)(param_2 + 0x4c) - fVar29) + -30.0) / fVar23);
    uVar10 = (ulong)(uint)fVar29;
    fVar29 = *(float *)(param_2 + 0x4c) - fVar29;
    if (fVar29 < fVar31) {
      do {
        fVar20 = fVar23 * (float)(int)(((*(float *)(param_2 + 0x48) - fVar25) + -24.0) / fVar23);
        uVar10 = (ulong)(uint)fVar20;
        for (fVar20 = *(float *)(param_2 + 0x48) - fVar20; fVar20 < fVar25 + fVar27 + -24.0;
            fVar20 = fVar23 + fVar20) {
          VCanvas+Sub_MoveTo(fVar20 + fVar19,fVar29,param_3,0);
          uVar10 = (ulong)(uint)fVar29;
          VCanvas+Sub_Arc(fVar20,uVar10,fVar19,0,uVar26,param_3,0,0);
        }
        fVar29 = fVar23 + fVar29;
      } while (fVar29 < fVar31);
    }
    VCanvas+Sub_Fill(param_3,0);
    VCanvas+Sub_8(param_3,1,0);
    puVar8 = PTR_DAT_07f2bee8;
    puVar7 = PTR_DAT_07f1ad80;
    puVar6 = PTR_DAT_07e7b900;
    puVar4 = PTR_DAT_07e6bf08;
    puVar3 = PTR_DAT_07e65220;
    if (*(long *)(param_2 + 0x38) != 0) {
      func_0x04d03ae0(&uStack_2a8,*(long *)(param_2 + 0x38),*(undefined8 *)PTR_DAT_07f2bf08);
      uStack_b0 = uStack_298;
      puStack_270 = &uStack_c0;
      puStack_b8 = puStack_2a0;
      uStack_c0 = uStack_2a8;
      uStack_278 = 0;
      while( true ) {
        fVar25 = (float)uVar10;
        uVar10 = func_0x0612bba4(&uStack_c0,*(undefined8 *)PTR_DAT_07f2bef8);
        uVar13 = uStack_b0;
        if ((uVar10 & 1) == 0) break;
        if (uStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        fVar27 = (float)func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(uStack_b0 + 0x10),
                                        *(undefined8 *)puVar6);
        if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        fVar29 = fVar25;
        fVar31 = (float)func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(uVar13 + 0x14),
                                        *(undefined8 *)puVar6);
        if (*(int *)(uVar13 + 0x18) == 2) {
          if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a670,0);
          Paint_op_Implicit(&uStack_2a8,0);
          puStack_198 = puStack_2a0;
          uStack_1a0 = uStack_2a8;
          lStack_188 = lStack_290;
          uStack_190 = uStack_298;
          VCanvas+Sub_32(param_3,&uStack_1a0,0);
          VCanvas+Sub_8(0x41d00000,param_3,0);
          VCanvas+Sub_BeginPath(param_3,0);
          VCanvas+Sub_MoveTo(fVar27,fVar25,param_3,0);
          VCanvas+Sub_LineTo(fVar31,fVar29,param_3,0);
          VCanvas+Sub_Stroke(param_3,0);
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
          Paint_op_Implicit(&uStack_2a8,0);
          puStack_1b8 = puStack_2a0;
          uStack_1c0 = uStack_2a8;
          lStack_1a8 = lStack_290;
          uStack_1b0 = uStack_298;
          uVar10 = uStack_298;
          VCanvas+Sub_32(param_3,&uStack_1c0,0);
          VCanvas+Sub_8(0x41b00000,param_3,0);
          VCanvas+Sub_Stroke(param_3,0);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar9 = SolderGame+Step_Lanes(uVar13);
          uStack_c4 = 0;
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar22 = *(uint *)(lVar9 + 0x18);
          if (0 < (int)uVar22) {
            fVar19 = fVar29 - fVar25;
            fVar23 = fVar31 - fVar27;
            fVar20 = SQRT(fVar23 * fVar23 + fVar19 * fVar19);
            do {
              if (uVar22 <= uStack_c4) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              lVar11 = *(long *)puVar5;
              fVar24 = *(float *)(lVar9 + (long)(int)uStack_c4 * 4 + 0x20);
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x0349d814();
                lVar11 = *(long *)puVar5;
              }
              lVar11 = *(long *)(lVar11 + 0xb8);
              Paint_op_Implicit(&uStack_2a8,*(undefined4 *)(lVar11 + 0x50),*(undefined4 *)(lVar11 + 0x54)
                           ,*(undefined4 *)(lVar11 + 0x58),*(undefined4 *)(lVar11 + 0x5c),0);
              puStack_1d8 = puStack_2a0;
              uStack_1e0 = uStack_2a8;
              lStack_1c8 = lStack_290;
              uStack_1d0 = uStack_298;
              VCanvas+Sub_32(param_3,&uStack_1e0,0);
              VCanvas+Sub_8(0x40400000,param_3,0);
              lVar11 = func_0x0349d784(*(undefined8 *)puVar3,2);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(int *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(undefined4 *)(lVar11 + 0x20) = 0x40c00000;
              if (*(int *)(lVar11 + 0x18) == 1) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(undefined4 *)(lVar11 + 0x24) = 0x40e00000;
              VCanvas+Sub_SetLineDash(param_3,lVar11,0);
              VCanvas+Sub_BeginPath(param_3,0);
              fVar34 = (-fVar19 / fVar20) * fVar24;
              fVar24 = (fVar23 / fVar20) * fVar24;
              VCanvas+Sub_MoveTo(fVar27 + fVar34,fVar25 + fVar24,param_3,0);
              uVar10 = (ulong)(uint)(fVar29 + fVar24);
              VCanvas+Sub_LineTo(fVar31 + fVar34,param_3,0);
              VCanvas+Sub_Stroke(param_3,0);
              VCanvas+Sub_SetLineDash(param_3,0,0);
              uVar22 = *(uint *)(lVar9 + 0x18);
              uStack_c4 = uStack_c4 + 1;
            } while ((int)uStack_c4 < (int)uVar22);
          }
        }
        else {
          lVar9 = *(long *)puVar5;
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)puVar5;
          }
          lVar9 = *(long *)(lVar9 + 0xb8);
          Paint_op_Implicit(&uStack_2a8,*(undefined4 *)(lVar9 + 0x70),*(undefined4 *)(lVar9 + 0x74),
                       *(undefined4 *)(lVar9 + 0x78),*(undefined4 *)(lVar9 + 0x7c),0);
          puStack_1f8 = puStack_2a0;
          uStack_200 = uStack_2a8;
          lStack_1e8 = lStack_290;
          uStack_1f0 = uStack_298;
          VCanvas+Sub_32(param_3,&uStack_200,0);
          VCanvas+Sub_8(0x41400000,param_3,0);
          VCanvas+Sub_BeginPath(param_3,0);
          VCanvas+Sub_MoveTo(fVar27,fVar25,param_3,0);
          VCanvas+Sub_LineTo(fVar31,fVar29,param_3,0);
          VCanvas+Sub_Stroke(param_3,0);
          lVar9 = *(long *)(*(long *)puVar5 + 0xb8);
          Paint_op_Implicit(&uStack_2a8,*(undefined4 *)(lVar9 + 0x50),*(undefined4 *)(lVar9 + 0x54),
                       *(undefined4 *)(lVar9 + 0x58),*(undefined4 *)(lVar9 + 0x5c),0);
          puStack_218 = puStack_2a0;
          uStack_220 = uStack_2a8;
          lStack_208 = lStack_290;
          uStack_210 = uStack_298;
          uVar10 = uStack_298;
          VCanvas+Sub_32(param_3,&uStack_220,0);
          VCanvas+Sub_8(0x40400000,param_3,0);
          lVar9 = func_0x0349d784(*(undefined8 *)puVar3,2);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(undefined4 *)(lVar9 + 0x20) = 0x40c00000;
          if (*(int *)(lVar9 + 0x18) == 1) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(undefined4 *)(lVar9 + 0x24) = 0x40e00000;
          VCanvas+Sub_SetLineDash(param_3,lVar9,0);
          VCanvas+Sub_Stroke(param_3,0);
          VCanvas+Sub_SetLineDash(param_3,0,0);
        }
      }
      func_0x0612bba0(&uStack_c0,*(undefined8 *)PTR_DAT_07f2bef0);
      if (_UNK_0159d844 < *(float *)(param_2 + 0x118)) {
        fVar25 = *(float *)(param_2 + 0x110) * 12.0 + 30.0;
        lVar9 = Gradient+<>c__DisplayClass14_0_RadialG(*(undefined4 *)(param_2 + 0x104),*(undefined4 *)(param_2 + 0x108),
                             0x40000000,*(undefined4 *)(param_2 + 0x104),
                             *(undefined4 *)(param_2 + 0x108),fVar25,0);
        if ((lVar9 == 0) ||
           (lVar9 = Gradient+<>c__DisplayClass14_0_Stop(0,0x3f800000,_UNK_0159d01c,_UNK_0159d65c,
                                 *(float *)(param_2 + 0x118) * _UNK_0159cec0 +
                                 *(float *)(param_2 + 0x110) * _UNK_0159d78c,lVar9,0), lVar9 == 0))
        goto LAB_0796da14;
        uVar12 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar9,*(undefined8 *)PTR_DAT_07f2c3b0,0);
        Paint_op_Implicit(&uStack_2a8,uVar12,0);
        puStack_238 = puStack_2a0;
        uStack_240 = uStack_2a8;
        lStack_228 = lStack_290;
        uStack_230 = uStack_298;
        VCanvas+Sub_32(param_3,&uStack_240,0);
        VCanvas+Sub_FillRect(*(float *)(param_2 + 0x104) - fVar25,*(float *)(param_2 + 0x108) - fVar25,
                        fVar25 + fVar25,fVar25 + fVar25,param_3,0);
      }
      if (*(long *)(param_2 + 0xd8) != 0) {
        func_0x04d03ae0(&uStack_2a8,*(long *)(param_2 + 0xd8),*(undefined8 *)PTR_DAT_07f2c398);
        uStack_d0 = uStack_298;
        puStack_d8 = puStack_2a0;
        uStack_e0 = uStack_2a8;
        uStack_2a8 = 0;
        puStack_2a0 = &uStack_e0;
        while (uVar13 = func_0x0612bba4(&uStack_e0,*(undefined8 *)PTR_DAT_07f2c360),
              uVar10 = uStack_d0, (uVar13 & 1) != 0) {
          if (uStack_d0 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          fVar25 = 0.0;
          if (0.0 <= *(float *)(uStack_d0 + 0x24)) {
            fVar25 = *(float *)(uStack_d0 + 0x24);
          }
          VCanvas+Sub_32(fVar25,param_3,0);
          uVar26 = *(undefined4 *)(uVar10 + 0x10);
          uVar28 = *(undefined4 *)(uVar10 + 0x14);
          uVar30 = *(undefined4 *)(uVar10 + 0x18);
          uVar32 = *(undefined4 *)(uVar10 + 0x1c);
          uVar33 = *(undefined4 *)(uVar10 + 0x20);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          SolderGame+Step_DrawSolder(uVar26,uVar28,uVar30,uVar32,0x3f800000,uVar33,0,param_1,param_3);
          VCanvas+Sub_32(0x3f800000,param_3,0);
        }
        func_0x0612bba0(&uStack_e0,*(undefined8 *)PTR_DAT_07f2c348);
        if (*(long *)(param_2 + 0x60) != 0) {
          func_0x04edfa70(&uStack_2a8,*(long *)(param_2 + 0x60),*(undefined8 *)PTR_DAT_07f2c1c8);
          uStack_100 = uStack_2a8;
          uStack_2a8 = 0;
          puStack_f8 = puStack_2a0;
          lStack_e8 = lStack_290;
          uStack_f0 = uStack_298;
          uVar10 = uStack_298;
          puStack_2a0 = &uStack_100;
          while( true ) {
            uVar14 = func_0x0616a74c(&uStack_100,*(undefined8 *)PTR_DAT_07f2c1b8);
            lVar9 = lStack_e8;
            uVar13 = uStack_f0;
            uVar22 = (uint)uVar10;
            if ((uVar14 & 1) == 0) break;
            if (*(long *)(param_2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar11 = func_0x04d02c1c(*(long *)(param_2 + 0x38),uStack_f0 & 0xffffffff,
                                     *(undefined8 *)puVar8);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            iVar17 = *(int *)(lVar11 + 0x10);
            lVar15 = *(long *)(param_2 + 0x30);
            iVar16 = (int)(uVar13 >> 0x20);
            if (iVar17 == iVar16) {
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar26 = func_0x04d226c0(lVar15,iVar16,*(undefined8 *)puVar6);
              if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar21 = uVar22;
              uVar28 = func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(lVar11 + 0x14),
                                       *(undefined8 *)puVar6);
            }
            else {
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar26 = func_0x04d226c0(lVar15,*(undefined4 *)(lVar11 + 0x14),*(undefined8 *)puVar6);
              if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar21 = uVar22;
              uVar28 = func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(lVar11 + 0x10),
                                       *(undefined8 *)puVar6);
            }
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar15 = SolderGame+Step_Lanes(lVar11);
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if (*(uint *)(lVar15 + 0x18) <= (uint)((ulong)lVar9 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            uVar30 = *(undefined4 *)(lVar11 + 0x20);
            fVar25 = *(float *)(lVar15 + (lVar9 >> 0x20) * 4 + 0x20);
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar4);
            }
            if (iVar17 != iVar16) {
              fVar25 = -fVar25;
            }
            uVar10 = (ulong)uVar22;
            SolderGame+Step_DrawSolder(uVar26,uVar10,uVar28,uVar21,0x3f800000,fVar25,uVar30,param_1,param_3);
          }
          func_0x0616a748(&uStack_100,*(undefined8 *)PTR_DAT_07f2c1b0);
          uVar22 = (uint)uVar10;
          if ((*(char *)(param_2 + 0x6a) != '\0') && (-1 < *(int *)(param_2 + 0x5c))) {
            if ((*(long *)(param_2 + 0x38) == 0) ||
               (lVar9 = func_0x04d02c1c(*(long *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x6c),
                                        *(undefined8 *)puVar8), lVar9 == 0)) goto LAB_0796da14;
            iVar17 = *(int *)(param_2 + 0x5c);
            piVar18 = (int *)(lVar9 + 0x10);
            iVar16 = *piVar18;
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar11 = SolderGame+Step_Lanes(lVar9);
            if (*(long *)(param_2 + 0x30) == 0) goto LAB_0796da14;
            uVar26 = func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x5c),
                                     *(undefined8 *)puVar6);
            lVar15 = *(long *)(param_2 + 0x30);
            if (iVar17 == iVar16) {
              if (lVar15 == 0) goto LAB_0796da14;
              piVar18 = (int *)(lVar9 + 0x14);
            }
            else if (lVar15 == 0) goto LAB_0796da14;
            uVar21 = uVar22;
            uVar28 = func_0x04d226c0(lVar15,*piVar18,*(undefined8 *)puVar6);
            if (lVar11 == 0) goto LAB_0796da14;
            uVar2 = *(uint *)(lVar11 + 0x18) - 1;
            uVar1 = *(uint *)(lVar9 + 0x1c);
            if ((int)uVar2 <= (int)*(uint *)(lVar9 + 0x1c)) {
              uVar1 = uVar2;
            }
            if (*(uint *)(lVar11 + 0x18) <= uVar1) {
LAB_0796dedc:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            uVar30 = *(undefined4 *)(param_2 + 0x70);
            fVar25 = *(float *)(lVar11 + (long)(int)uVar1 * 4 + 0x20);
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar10 = (ulong)uVar22;
            if (iVar17 != iVar16) {
              fVar25 = -fVar25;
            }
            SolderGame+Step_DrawSolder(uVar26,uVar10,uVar28,uVar21,uVar30,fVar25,0x3f800000,param_1,param_3);
          }
          if (((-1 < *(int *)(param_2 + 0x13c)) && (*(char *)(param_2 + 0x138) == '\0')) &&
             (*(char *)(param_2 + 0x10) == '\0')) {
            fVar25 = (float)func_0x07a3c340(param_1 * 5.0);
            fVar25 = fVar25 * 0.5 + 0.5;
            VCanvas+Sub_Save(param_3,0);
            VCanvas+Sub_8(param_3,1,0);
            Paint_op_Implicit(&uStack_2a8,0x3f800000,_UNK_0159cd94,_UNK_0159d788,
                         fVar25 * _UNK_0159d468 + 0.25,0);
            puStack_258 = puStack_2a0;
            uStack_260 = uStack_2a8;
            lStack_248 = lStack_290;
            uStack_250 = uStack_298;
            VCanvas+Sub_32(param_3,&uStack_260,0);
            uVar10 = 0x41600000;
            VCanvas+Sub_8(fVar25 * 6.0 + 14.0,param_3,0);
            if (*(long *)(param_2 + 0x38) == 0) goto LAB_0796da14;
            func_0x04d03ae0(&uStack_278,*(long *)(param_2 + 0x38),*(undefined8 *)PTR_DAT_07f2bf08);
            uStack_b0 = uStack_268;
            puStack_2a0 = &uStack_c0;
            puStack_b8 = puStack_270;
            uStack_c0 = uStack_278;
            uStack_2a8 = 0;
            while (uVar14 = func_0x0612bba4(&uStack_c0,*(undefined8 *)PTR_DAT_07f2bef8),
                  uVar13 = uStack_b0, (uVar14 & 1) != 0) {
              if (uStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if ((*(int *)(uStack_b0 + 0x18) == *(int *)(param_2 + 0x134)) &&
                 (*(int *)(uStack_b0 + 0x1c) < 1)) {
                VCanvas+Sub_BeginPath(param_3,0);
                if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar26 = func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(uVar13 + 0x10),
                                         *(undefined8 *)puVar6);
                if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(uVar13 + 0x10),
                                *(undefined8 *)puVar6);
                VCanvas+Sub_MoveTo(uVar26,param_3,0);
                if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar26 = func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(uVar13 + 0x14),
                                         *(undefined8 *)puVar6);
                if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(uVar13 + 0x14),
                                *(undefined8 *)puVar6);
                VCanvas+Sub_LineTo(uVar26,param_3,0);
                VCanvas+Sub_Stroke(param_3,0);
              }
            }
            func_0x0612bba0(&uStack_c0,*(undefined8 *)PTR_DAT_07f2bef0);
            VCanvas+Sub_Restore(param_3,0);
          }
          lVar9 = *(long *)(param_2 + 0x38);
          if (lVar9 != 0) {
            iVar17 = 0;
            do {
              if (*(int *)(lVar9 + 0x18) <= iVar17) {
                lVar9 = *(long *)(param_2 + 0x30);
                if (lVar9 != 0) {
                  uVar13 = 0;
                  goto LAB_0796d960;
                }
                break;
              }
              lVar9 = func_0x04d02c1c(lVar9,iVar17,*(undefined8 *)puVar8);
              uVar22 = (uint)uVar10;
              if (lVar9 == 0) break;
              iVar16 = *(int *)(lVar9 + 0x18);
              if (iVar16 == 1) {
                if (*(long *)(param_2 + 0x30) == 0) break;
                uVar26 = func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(lVar9 + 0x10),
                                         *(undefined8 *)puVar6);
                if (*(long *)(param_2 + 0x30) == 0) break;
                uVar21 = uVar22;
                uVar28 = func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(lVar9 + 0x14),
                                         *(undefined8 *)puVar6);
                uVar30 = 0;
                if (iVar17 == *(int *)(param_2 + 0x88)) {
                  uVar30 = *(undefined4 *)(param_2 + 0x8c);
                }
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar10 = (ulong)uVar22;
                SolderGame+Step_DrawDiode(uVar26,uVar10,uVar28,uVar21,uVar30,param_3);
                iVar16 = *(int *)(lVar9 + 0x18);
              }
              fVar25 = (float)uVar10;
              if (((iVar16 == 2) && (*(int *)(lVar9 + 0x1c) < 2)) &&
                 (*(char *)(param_2 + 0x10) == '\0')) {
                uStack_c4 = 2 - *(int *)(lVar9 + 0x1c);
                uVar12 = Int32+int_ToString(&uStack_c4,0);
                uVar12 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e71e30,uVar12,0);
                if (*(long *)(param_2 + 0x30) == 0) break;
                fVar27 = (float)func_0x04d226c0(*(long *)(param_2 + 0x30),
                                                *(undefined4 *)(lVar9 + 0x10),*(undefined8 *)puVar6)
                ;
                if (*(long *)(param_2 + 0x30) == 0) break;
                fVar29 = (float)func_0x04d226c0(*(long *)(param_2 + 0x30),
                                                *(undefined4 *)(lVar9 + 0x14),*(undefined8 *)puVar6)
                ;
                if (*(long *)(param_2 + 0x30) == 0) break;
                func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(lVar9 + 0x10),
                                *(undefined8 *)puVar6);
                if (*(long *)(param_2 + 0x30) == 0) break;
                fVar31 = fVar25;
                func_0x04d226c0(*(long *)(param_2 + 0x30),*(undefined4 *)(lVar9 + 0x14),
                                *(undefined8 *)puVar6);
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar10 = (ulong)(uint)((fVar25 + fVar31) * 0.5);
                SolderGame+Step_Chip((fVar27 + fVar29) * 0.5,param_3,uVar12);
              }
              lVar9 = *(long *)(param_2 + 0x38);
              iVar17 = iVar17 + 1;
            } while (lVar9 != 0);
          }
        }
      }
    }
  }
  goto LAB_0796da14;
  while( true ) {
    if (*(uint *)(lVar9 + 0x18) <= uVar13) goto LAB_0796dedc;
    uVar10 = (ulong)uVar22;
    uVar12 = 0;
    if (((*(char *)(param_2 + 0x68) != '\0') && (uVar13 == *(uint *)(param_2 + 0x5c))) &&
       (uVar12 = 0x3f800000, *(char *)(param_2 + 0x10) != '\0')) {
      uVar12 = 0;
    }
    lVar11 = *(long *)(param_2 + 0xd0);
    if (lVar11 == 0) break;
    if (*(uint *)(lVar11 + 0x18) <= uVar13) goto LAB_0796dedc;
    uVar30 = *(undefined4 *)(lVar9 + uVar13 * 4 + 0x20);
    uVar28 = *(undefined4 *)(lVar11 + uVar13 * 4 + 0x20);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    SolderGame+Step_Joint(uVar26,uVar10,uVar30,uVar12,uVar28,param_3);
    lVar9 = *(long *)(param_2 + 0x30);
    uVar13 = uVar13 + 1;
    if (lVar9 == 0) break;
LAB_0796d960:
    uVar22 = (uint)uVar10;
    if ((long)*(int *)(lVar9 + 0x18) <= (long)uVar13) {
      if (*(long *)(param_2 + 0xe8) != 0) {
        func_0x04eda1ec(&uStack_2a8,*(long *)(param_2 + 0xe8),*(undefined8 *)PTR_DAT_07f2c390);
        puVar3 = PTR_DAT_07f2c370;
        puVar5 = PTR_DAT_07f2c368;
        uVar32 = _UNK_0159dc80;
        uVar30 = _UNK_0159dc74;
        uVar28 = _UNK_0159d4e4;
        fVar29 = _UNK_0159d148;
        fVar27 = _UNK_0159d08c;
        fVar25 = _UNK_0159ce04;
        uVar26 = _UNK_0159c860;
        puStack_128 = puStack_2a0;
        uStack_130 = uStack_2a8;
        lStack_118 = lStack_290;
        uStack_120 = uStack_298;
        puStack_270 = &uStack_130;
        uStack_108 = uStack_280;
        uStack_110 = uStack_288;
        uStack_278 = 0;
        while (uVar10 = func_0x0616a300(&uStack_130,*(undefined8 *)puVar5), (uVar10 & 1) != 0) {
          fVar31 = (float)uStack_110 / uStack_110._4_4_;
          fVar19 = 1.0;
          if (fVar25 <= fVar31) {
            fVar19 = (1.0 - fVar31) / fVar27;
          }
          uVar10 = uStack_120 & 0xffffffff;
          uVar33 = uStack_120._4_4_;
          uVar13 = uStack_108 & 0xffffffff;
          Paint_op_Implicit(&uStack_2a8,uVar32,uVar30,uVar28,fVar31 * fVar29 * fVar19,0);
          puStack_2c8 = puStack_2a0;
          uStack_2d0 = uStack_2a8;
          lStack_2b8 = lStack_290;
          uStack_2c0 = uStack_298;
          VCanvas+Sub_32(param_3,&uStack_2d0,0);
          VCanvas+Sub_BeginPath(param_3,0);
          VCanvas+Sub_Arc(uVar10,uVar33,uVar13,0,uVar26,param_3,0,0);
          VCanvas+Sub_Fill(param_3,0);
        }
        func_0x0616a2fc(&uStack_130,*(undefined8 *)PTR_DAT_07f2c358);
        VCanvas+Sub_Save(param_3,0);
        VCanvas+Sub_8(param_3,1,0);
        VCanvas+Sub_8(param_3,1,0);
        if (*(long *)(param_2 + 0xe0) != 0) {
          func_0x04edcf78(&uStack_2a8,*(long *)(param_2 + 0xe0),*(undefined8 *)PTR_DAT_07f2c3a0);
          uVar30 = _UNK_0159d3c4;
          uVar28 = _UNK_0159d318;
          fVar31 = _UNK_0159ce0c;
          fVar29 = _UNK_0159cd68;
          fVar27 = _UNK_0159cce0;
          fVar25 = _UNK_0159ccd4;
          puStack_270 = &uStack_160;
          uStack_140 = uStack_288;
          puStack_158 = puStack_2a0;
          uStack_160 = uStack_2a8;
          uStack_148 = lStack_290;
          uStack_150 = uStack_298;
          uStack_278 = 0;
          uVar10 = uStack_298;
          while( true ) {
            uVar32 = (undefined4)uVar10;
            uVar13 = func_0x0616a530(&uStack_160,*(undefined8 *)puVar3);
            uVar10 = uStack_150;
            if ((uVar13 & 1) == 0) break;
            fVar19 = (float)uStack_150;
            fVar23 = uStack_150._4_4_;
            fVar20 = (float)uStack_148;
            fVar24 = uStack_148._4_4_;
            fVar34 = (float)uStack_140 / uStack_140._4_4_;
            if (fVar34 <= fVar25) {
              if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                func_0x0349d814(0x3f800000,uVar28,uVar30,fVar34);
              }
              Css+<>c__DisplayClass4_0_Rgba(0x437f0000,fVar34 * 100.0 + 150.0,0x428c0000,fVar34,0);
            }
            Paint_op_Implicit(&uStack_2a8,0);
            puStack_2e8 = puStack_2a0;
            uStack_2f0 = uStack_2a8;
            lStack_2d8 = lStack_290;
            uStack_2e0 = uStack_298;
            VCanvas+Sub_32(param_3,&uStack_2f0,0);
            VCanvas+Sub_8(fVar34 * fVar31 + fVar29,param_3,0);
            VCanvas+Sub_BeginPath(param_3,0);
            VCanvas+Sub_MoveTo(uVar10 & 0xffffffff,fVar23,param_3,0);
            uVar10 = (ulong)(uint)(fVar23 - fVar24 * fVar27);
            VCanvas+Sub_LineTo(fVar19 - fVar20 * fVar27,param_3,0);
            VCanvas+Sub_Stroke(param_3,0);
          }
          func_0x0616a52c(&uStack_160,*(undefined8 *)PTR_DAT_07f2c350);
          VCanvas+Sub_Restore(param_3,0);
          if ((*(char *)(param_2 + 0x28) != '\0') && (*(char *)(param_2 + 0x10) == '\0')) {
            if (*(long *)(param_2 + 0x60) == 0) break;
            if ((*(int *)(*(long *)(param_2 + 0x60) + 0x18) == 0) && (*(int *)(param_2 + 0x5c) < 0))
            {
              lVar9 = *(long *)(param_2 + 0x30);
              if (lVar9 == 0) break;
              if (0 < *(int *)(lVar9 + 0x18)) {
                uVar28 = SolderGame+Step_TutJoint(param_2);
                uVar28 = func_0x04d226c0(lVar9,uVar28,*(undefined8 *)puVar6);
                fVar25 = (float)func_0x07a3c340(param_1 * 5.0);
                fVar25 = fVar25 * 0.5 + 0.5;
                Paint_op_Implicit(&uStack_2a8,0x3f800000,_UNK_0159cd94,_UNK_0159d788,
                             fVar25 * _UNK_0159d994 + _UNK_0159d994,0);
                puStack_308 = puStack_2a0;
                uStack_310 = uStack_2a8;
                lStack_2f8 = lStack_290;
                uStack_300 = uStack_298;
                VCanvas+Sub_32(param_3,&uStack_310,0);
                VCanvas+Sub_8(0x40400000,param_3,0);
                VCanvas+Sub_BeginPath(param_3,0);
                VCanvas+Sub_Arc(uVar28,uVar32,fVar25 * 5.0 + 24.0,0,uVar26,param_3,0,0);
                VCanvas+Sub_Stroke(param_3,0);
              }
            }
          }
          SolderGame+Step_DrawStandAndIron(param_1,param_2,param_3);
          if (_UNK_0159d278 < *(float *)(param_2 + 300)) {
            MiniGame+<>c_ShowTutHand(*(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_2 + 0x124),
                         *(undefined4 *)(param_2 + 0x128),0);
          }
          return;
        }
      }
      break;
    }
    uVar26 = func_0x04d226c0(lVar9,uVar13 & 0xffffffff,*(undefined8 *)puVar6);
    lVar9 = *(long *)(param_2 + 0xc0);
    if (lVar9 == 0) break;
  }
LAB_0796da14:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.DrawDiode :: private static void DrawDiode(VCanvas ctx, Pt A, Pt B, float warn) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_DrawDiode(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 )

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000008323c9b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f25968);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f2c3d0);
    func_0x0349d694(PTR_DAT_07f20c68);
    func_0x0349d694(PTR_DAT_07f2c3d8);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f2c3e0);
    func_0x0349d694(PTR_DAT_07f1ad60);
    bRam0000000008323c9b = 1;
  }
  puVar4 = PTR_DAT_07f2c3d8;
  puVar3 = PTR_DAT_07f1a510;
  puVar2 = PTR_DAT_07f18398;
  puVar1 = PTR_DAT_07e7b8e0;
  if (param_6 != 0) {
    uVar7 = func_0x07a3c400(param_4 - param_2,param_3 - param_1);
    VCanvas+Sub_Save(param_6,0);
    VCanvas+Sub_Translate((param_1 + param_3) * 0.5,(param_2 + param_4) * 0.5,param_6,0);
    VCanvas+Sub_Rotate(uVar7,param_6,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
    Paint_op_Implicit(&uStack_80,0);
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    VCanvas+Sub_32(param_6,&uStack_a0,0);
    VCanvas+Sub_8(0x40200000,param_6,0);
    VCanvas+Sub_BeginPath(param_6,0);
    VCanvas+Sub_MoveTo(0xc1f00000,0,param_6,0);
    VCanvas+Sub_LineTo(0x41f00000,0,param_6,0);
    VCanvas+Sub_Stroke(param_6,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
    Paint_op_Implicit(&uStack_c0,0);
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_6,&uStack_e0,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(0xc1a80000,0xc1100000,0x42300000,0x41a80000,0x41100000,param_6,1,0);
    VCanvas+Sub_Fill(param_6,0);
    lVar5 = Gradient+<>c__DisplayClass14_0_Linear(0,0xc1200000,0,0x41200000,0);
    if (((lVar5 != 0) &&
        (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar5,*(undefined8 *)PTR_DAT_07f2c3d0,0), lVar5 != 0)) &&
       (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d994,lVar5,*(undefined8 *)PTR_DAT_07f2c3e0,0),
       puVar4 = PTR_DAT_07f25968, puVar3 = PTR_DAT_07f20c68, puVar2 = PTR_DAT_07f1a538, lVar5 != 0))
    {
      uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07f1ad60,0);
      Paint_op_Implicit(&uStack_100,uVar6,0);
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      VCanvas+Sub_32(param_6,&uStack_120,0);
      Board+Grid_RR(0xc1b00000,0xc1200000,0x42300000,0x41a00000,0x41100000,param_6,1,0);
      VCanvas+Sub_Fill(param_6,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
      Paint_op_Implicit(&uStack_140,0);
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      VCanvas+Sub_32(param_6,&uStack_160,0);
      VCanvas+Sub_FillRect(0x41400000,0xc1200000,0x40a00000,0x41a00000,param_6,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
      Paint_op_Implicit(&uStack_180,0);
      uStack_198 = uStack_178;
      uStack_1a0 = uStack_180;
      uStack_188 = uStack_168;
      uStack_190 = uStack_170;
      VCanvas+Sub_32(param_6,&uStack_1a0,0);
      Board+Grid_RR(0xc1900000,0xc1000000,0x41e00000,0x40800000,0x40000000,param_6,1,0);
      VCanvas+Sub_Fill(param_6,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
      Paint_op_Implicit(&uStack_1c0,0);
      uStack_1d8 = uStack_1b8;
      uStack_1e0 = uStack_1c0;
      uStack_1c8 = uStack_1a8;
      uStack_1d0 = uStack_1b0;
      VCanvas+Sub_32(param_6,&uStack_1e0,0);
      VCanvas+Sub_BeginPath(param_6,0);
      VCanvas+Sub_MoveTo(0xc1200000,0xc0c00000,param_6,0);
      VCanvas+Sub_LineTo(0x40800000,0,param_6,0);
      VCanvas+Sub_LineTo(0xc1200000,0x40c00000,param_6,0);
      VCanvas+Sub_ClosePath(param_6,0);
      VCanvas+Sub_Fill(param_6,0);
      if (0.0 < param_5) {
        fVar8 = 1.0;
        if (param_5 * _UNK_0159d4f0 <= 1.0) {
          fVar8 = param_5 * _UNK_0159d4f0;
        }
        Paint_op_Implicit(&uStack_80,0x3f800000,_UNK_0159d340,_UNK_0159cc28,fVar8,0);
        uStack_1f8 = uStack_78;
        uStack_200 = uStack_80;
        uStack_1e8 = uStack_68;
        uStack_1f0 = uStack_70;
        VCanvas+Sub_32(param_6,&uStack_200,0);
        VCanvas+Sub_8(0x40400000,param_6,0);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Board+Grid_RR(0xc1d80000,0xc1700000,0x42580000,0x41f00000,0x41600000,param_6,1,0);
        VCanvas+Sub_Stroke(param_6,0);
      }
      VCanvas+Sub_Restore(param_6,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.DrawIron :: private static void DrawIron(VCanvas ctx, float heat) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_DrawIron(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000008323c9e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f2c460);
    func_0x0349d694(PTR_DAT_07f289a8);
    func_0x0349d694(PTR_DAT_07f2c468);
    func_0x0349d694(PTR_DAT_07f26b18);
    func_0x0349d694(PTR_DAT_07f2c470);
    func_0x0349d694(PTR_DAT_07f289b0);
    func_0x0349d694(PTR_DAT_07f2c478);
    func_0x0349d694(PTR_DAT_07f2c480);
    func_0x0349d694(PTR_DAT_07f25990);
    func_0x0349d694(PTR_DAT_07f2c488);
    func_0x0349d694(PTR_DAT_07f2c490);
    func_0x0349d694(PTR_DAT_07f2c498);
    func_0x0349d694(PTR_DAT_07f2c4a0);
    bRam0000000008323c9e = 1;
  }
  lVar6 = Gradient+<>c__DisplayClass14_0_Linear(0,0xc0400000,0,0x40400000,0);
  if ((lVar6 != 0) && (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f2c488,0), lVar6 != 0))
  {
    uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f2c460,0);
    Paint_op_Implicit(&uStack_80,uVar7,0);
    if (param_2 != 0) {
      uStack_98 = uStack_78;
      uStack_a0 = uStack_80;
      uStack_88 = uStack_68;
      uStack_90 = uStack_70;
      VCanvas+Sub_32(param_2,&uStack_a0,0);
      VCanvas+Sub_BeginPath(param_2,0);
      VCanvas+Sub_MoveTo(0,0,param_2,0);
      VCanvas+Sub_LineTo(0x41900000,_UNK_0159d500,param_2,0);
      VCanvas+Sub_LineTo(0x41900000,_UNK_0159cce8,param_2,0);
      VCanvas+Sub_ClosePath(param_2,0);
      VCanvas+Sub_Fill(param_2,0);
      lVar6 = Gradient+<>c__DisplayClass14_0_Linear(0,0xc0400000,0,0x40400000,0);
      if (((lVar6 != 0) &&
          (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f2c478,0), lVar6 != 0)) &&
         (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar6,*(undefined8 *)PTR_DAT_07f289a8,0),
         puVar4 = PTR_DAT_07f2c468, puVar3 = PTR_DAT_07f289b0, puVar2 = PTR_DAT_07f18398,
         puVar1 = PTR_DAT_07e7b8e0, lVar6 != 0)) {
        uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f25990,0);
        Paint_op_Implicit(&uStack_c0,uVar7,0);
        uStack_d8 = uStack_b8;
        uStack_e0 = uStack_c0;
        uStack_c8 = uStack_a8;
        uStack_d0 = uStack_b0;
        VCanvas+Sub_32(param_2,&uStack_e0,0);
        VCanvas+Sub_FillRect(0x41880000,0xc0400000,0x41e00000,0x40c00000,param_2,0);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
        Paint_op_Implicit(&uStack_100,0);
        uStack_118 = uStack_f8;
        uStack_120 = uStack_100;
        uStack_108 = uStack_e8;
        uStack_110 = uStack_f0;
        VCanvas+Sub_32(param_2,&uStack_120,0);
        VCanvas+Sub_FillRect(0x41880000,0xc0400000,0x41000000,0x40c00000,param_2,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
        Paint_op_Implicit(&uStack_140,0);
        uStack_158 = uStack_138;
        uStack_160 = uStack_140;
        uStack_148 = uStack_128;
        uStack_150 = uStack_130;
        VCanvas+Sub_32(param_2,&uStack_160,0);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Board+Grid_RR(0x42300000,0xc0b00000,0x41100000,0x41300000,0x40000000,param_2,1,0);
        VCanvas+Sub_Fill(param_2,0);
        lVar6 = Gradient+<>c__DisplayClass14_0_Linear(0,0xc1000000,0,0x41000000,0);
        if (((lVar6 != 0) &&
            (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f2c470,0), lVar6 != 0)) &&
           (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d994,lVar6,*(undefined8 *)PTR_DAT_07f2c4a0,0),
           puVar5 = PTR_DAT_07f2c498, puVar4 = PTR_DAT_07f2c480, puVar3 = PTR_DAT_07f26b18,
           lVar6 != 0)) {
          uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f2c490,0);
          Paint_op_Implicit(&uStack_180,uVar7,0);
          uStack_198 = uStack_178;
          uStack_1a0 = uStack_180;
          uStack_188 = uStack_168;
          uStack_190 = uStack_170;
          VCanvas+Sub_32(param_2,&uStack_1a0,0);
          Board+Grid_RR(0x42500000,0xc1000000,0x42880000,0x41800000,0x40e00000,param_2,1,0);
          VCanvas+Sub_Fill(param_2,0);
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
          Paint_op_Implicit(&uStack_1c0,0);
          uStack_1d8 = uStack_1b8;
          uStack_1e0 = uStack_1c0;
          uStack_1c8 = uStack_1a8;
          uStack_1d0 = uStack_1b0;
          VCanvas+Sub_32(param_2,&uStack_1e0,0);
          VCanvas+Sub_8(_UNK_0159d820,param_2,0);
          VCanvas+Sub_BeginPath(param_2,0);
          fVar8 = 58.0;
          do {
            VCanvas+Sub_MoveTo(fVar8,0xc0e00000,param_2,0);
            VCanvas+Sub_LineTo(fVar8,0x40e00000,param_2,0);
            fVar8 = fVar8 + 4.5;
          } while (fVar8 <= 86.0);
          VCanvas+Sub_Stroke(param_2,0);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
          Paint_op_Implicit(&uStack_80,0);
          uStack_1f8 = uStack_78;
          uStack_200 = uStack_80;
          uStack_1e8 = uStack_68;
          uStack_1f0 = uStack_70;
          VCanvas+Sub_32(param_2,&uStack_200,0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Board+Grid_RR(0x42600000,0xc0d00000,0x42700000,0x40400000,0x3fc00000,param_2,1,0);
          VCanvas+Sub_Fill(param_2,0);
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
          Paint_op_Implicit(&uStack_c0,0);
          uStack_218 = uStack_b8;
          uStack_220 = uStack_c0;
          uStack_208 = uStack_a8;
          uStack_210 = uStack_b0;
          VCanvas+Sub_32(param_2,&uStack_220,0);
          Board+Grid_RR(0x42ec0000,0xc0c00000,0x41300000,0x41400000,0x40400000,param_2,1,0);
          VCanvas+Sub_Fill(param_2,0);
          VCanvas+Sub_BeginPath(param_2,0);
          VCanvas+Sub_MoveTo(0x4300000043000000,0xc0800000,param_2,0);
          VCanvas+Sub_LineTo(0x430e0000,_UNK_0159c9b8,param_2,0);
          VCanvas+Sub_LineTo(0x430e0000,_UNK_0159ce14,param_2,0);
          VCanvas+Sub_LineTo(0x4300000043000000,0x40800000,param_2,0);
          VCanvas+Sub_ClosePath(param_2,0);
          VCanvas+Sub_Fill(param_2,0);
          if (_UNK_0159d278 < param_1) {
            Paint_op_Implicit(&uStack_80,0x3f800000,_UNK_0159d364,_UNK_0159ccd8,param_1 * _UNK_0159d8dc,0
                        );
            uStack_238 = uStack_78;
            uStack_240 = uStack_80;
            uStack_228 = uStack_68;
            uStack_230 = uStack_70;
            VCanvas+Sub_32(param_2,&uStack_240,0);
            VCanvas+Sub_BeginPath(param_2,0);
            VCanvas+Sub_Arc(0,0,0x40900000,0,_UNK_0159c860,param_2,0,0);
            VCanvas+Sub_Fill(param_2,0);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.DrawSolder :: private static void DrawSolder(VCanvas ctx, Pt A0, Pt B0, float pr, float off, float hot, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_DrawSolder(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,long param_9)

{
  float fVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  ulong uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  ulong uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  ulong uStack_f0;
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
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323c99 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c3b8);
    func_0x0349d694(PTR_DAT_07f19968);
    func_0x0349d694(PTR_DAT_07f1adb0);
    func_0x0349d694(PTR_DAT_07f20cd8);
    func_0x0349d694(PTR_DAT_07f2c3c0);
    func_0x0349d694(PTR_DAT_07f2c3c8);
    bRam0000000008323c99 = 1;
  }
  uStack_80 = 0;
  uStack_28 = 0;
  uStack_78 = 0;
  lStack_88 = param_9;
  func_0x0349d638(&lStack_88,param_9);
  param_3 = param_3 - param_1;
  param_4 = param_4 - param_2;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar13 = SQRT(param_3 * param_3 + param_4 * param_4);
  if (fVar13 < _UNK_0159db8c) {
    return;
  }
  param_3 = param_3 / fVar13;
  uStack_a8 = 0;
  param_4 = param_4 / fVar13;
  Pt_Pt(param_1 - param_4 * param_6,param_2 + param_3 * param_6,&uStack_a8,0);
  uStack_f0 = 0;
  fVar13 = fVar13 * param_5;
  fVar6 = (float)uStack_a8;
  uStack_80 = uStack_a8;
  fVar7 = (float)((ulong)uStack_a8 >> 0x20);
  fVar12 = param_4 * fVar13 + fVar7;
  Pt_Pt(param_3 * fVar13 + fVar6,fVar12,&uStack_f0,0);
  uStack_78 = uStack_f0;
  if (lStack_88 != 0) {
    VCanvas+Sub_8(lStack_88,1,0);
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f20cd8,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar1 = _UNK_0159cd68;
    SolderGame+Step_<DrawSolder>g__Seg|172_0(0x40f00000,uVar8,fVar12,fVar6,fVar7,_UNK_0159cd68,_UNK_0159d4f0,&lStack_88);
    uVar9 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f2c3c0,0);
    SolderGame+Step_<DrawSolder>g__Seg|172_0(0x40c00000,uVar9,uVar8,fVar12,fVar6,0,0,&lStack_88);
    uVar10 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f2c3b8,0);
    SolderGame+Step_<DrawSolder>g__Seg|172_0(_UNK_0159dbb8,uVar10,uVar9,uVar8,fVar12,0,0,&lStack_88);
    uVar11 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1adb0,0);
    SolderGame+Step_<DrawSolder>g__Seg|172_0(_UNK_0159d59c,uVar11,uVar10,uVar9,uVar8,param_3 * -0.0 + param_4 * _UNK_0159ce0c,
                 param_3 * _UNK_0159cc3c,&lStack_88);
    if (param_7 <= _UNK_0159d844) {
      return;
    }
    fVar13 = (float)NEON_fminnm(fVar13,0x42380000);
    Pt_Pt((float)uStack_78 - param_3 * fVar13,uStack_78._4_4_ - param_4 * fVar13,&uStack_28,0
                );
    lVar3 = lStack_88;
    lVar4 = Gradient+<>c__DisplayClass14_0_Linear(uStack_28 & 0xffffffff,uStack_28._4_4_,(float)uStack_78,uStack_78._4_4_,0);
    if ((lVar4 != 0) &&
       (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f2c3c8,0), lVar4 != 0)) {
      uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0x3f800000,_UNK_0159d364,_UNK_0159d150,param_7 * _UNK_0159d8dc
                           ,lVar4,0);
      Paint_op_Implicit(&uStack_a8,uVar5,0);
      if (lVar3 != 0) {
        uStack_c8 = uStack_a0;
        uStack_d0 = uStack_a8;
        uStack_b8 = uStack_90;
        uStack_c0 = uStack_98;
        VCanvas+Sub_32(lVar3,&uStack_d0,0);
        if (((lStack_88 != 0) && (VCanvas+Sub_8(0x41400000,lStack_88,0), lStack_88 != 0)) &&
           (VCanvas+Sub_BeginPath(lStack_88,0), lStack_88 != 0)) {
          VCanvas+Sub_MoveTo(uStack_28 & 0xffffffff,uStack_28._4_4_,lStack_88,0);
          if (lStack_88 != 0) {
            VCanvas+Sub_LineTo(uStack_78 & 0xffffffff,uStack_78._4_4_,lStack_88,0);
            if (lStack_88 != 0) {
              VCanvas+Sub_Stroke(lStack_88,0);
              lVar3 = lStack_88;
              lVar4 = Gradient+<>c__DisplayClass14_0_Linear(uStack_28 & 0xffffffff,uStack_28._4_4_,(float)uStack_78,
                                   uStack_78._4_4_,0);
              if ((lVar4 != 0) &&
                 (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f19968,0), lVar4 != 0)) {
                uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0x3f800000,_UNK_0159d584,_UNK_0159d404,param_7,lVar4
                                     ,0);
                Paint_op_Implicit(&uStack_f0,uVar5,0);
                if (lVar3 != 0) {
                  uStack_108 = uStack_e8;
                  uStack_110 = uStack_f0;
                  uStack_f8 = uStack_d8;
                  uStack_100 = uStack_e0;
                  VCanvas+Sub_32(lVar3,&uStack_110,0);
                  if ((lStack_88 != 0) &&
                     (VCanvas+Sub_8(_UNK_0159c86c,lStack_88,0), lStack_88 != 0)) {
                    VCanvas+Sub_Stroke(lStack_88,0);
                    lVar3 = lStack_88;
                    if (1.0 <= param_5) {
                      return;
                    }
                    Paint_op_Implicit(&uStack_a8,0x3f800000,_UNK_0159d01c,_UNK_0159d65c,
                                 param_7 * _UNK_0159d994,0);
                    if (lVar3 != 0) {
                      uStack_128 = uStack_a0;
                      uStack_130 = uStack_a8;
                      uStack_118 = uStack_90;
                      uStack_120 = uStack_98;
                      VCanvas+Sub_32(lVar3,&uStack_130,0);
                      if ((lStack_88 != 0) &&
                         (VCanvas+Sub_BeginPath(lStack_88,0), lVar3 = lStack_88, lStack_88 != 0)) {
                        fVar13 = (float)func_0x07a3c340(param_8 * 40.0);
                        uVar8 = _UNK_0159c860;
                        VCanvas+Sub_Arc(uStack_78 & 0xffffffff,uStack_78._4_4_,fVar13 * fVar1 + 7.0,
                                        0,_UNK_0159c860,lVar3,0,0);
                        if (lStack_88 != 0) {
                          VCanvas+Sub_Fill(lStack_88,0);
                          lVar3 = lStack_88;
                          Paint_op_Implicit(&uStack_f0,0x3f800000,0x3f800000,_UNK_0159d318,param_7,0);
                          if (lVar3 != 0) {
                            uStack_148 = uStack_e8;
                            uStack_150 = uStack_f0;
                            uStack_138 = uStack_d8;
                            uStack_140 = uStack_e0;
                            VCanvas+Sub_32(lVar3,&uStack_150,0);
                            if ((lStack_88 != 0) && (VCanvas+Sub_BeginPath(lStack_88,0), lStack_88 != 0))
                            {
                              VCanvas+Sub_Arc(uStack_78 & 0xffffffff,uStack_78._4_4_,_UNK_0159cf5c,0
                                              ,uVar8,lStack_88,0,0);
                              if (lStack_88 != 0) {
                                VCanvas+Sub_Fill(lStack_88,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.DrawStandAndIron :: private void DrawStandAndIron(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_DrawStandAndIron(float param_1,long param_2,long param_3)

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
  long lVar10;
  long lVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_238;
  float fStack_234;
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
  long lStack_b0;
  undefined8 uStack_a8;
  
  puVar3 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c9d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c428);
    func_0x0349d694(PTR_DAT_07f2c430);
    func_0x0349d694(PTR_DAT_07f2c438);
    func_0x0349d694(PTR_DAT_07f21c68);
    func_0x0349d694(PTR_DAT_07f2c440);
    func_0x0349d694(PTR_DAT_07f2c448);
    func_0x0349d694(PTR_DAT_07f20cd8);
    func_0x0349d694(PTR_DAT_07f2c450);
    bRam0000000008323c9d = 1;
  }
  puVar2 = PTR_DAT_07e6bf08;
  uStack_a8 = 0;
  lStack_b0 = param_3;
  func_0x0349d638(&lStack_b0,param_3);
  lVar8 = *(long *)puVar3;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_07f18398;
  lVar10 = *(long *)(lVar8 + 0xb8);
  lVar8 = *(long *)puVar2;
  fVar16 = *(float *)(lVar10 + 0xe0);
  fVar17 = *(float *)(lVar10 + 0xe4);
  fVar18 = *(float *)(lVar10 + 0xe8);
  fVar13 = *(float *)(lVar10 + 0xec);
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar2;
  }
  lVar10 = lStack_b0;
  puVar5 = PTR_DAT_07f20cd8;
  lVar11 = *(long *)puVar4;
  fVar15 = *(float *)(*(long *)(lVar8 + 0xb8) + 0x24);
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814(lVar11);
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
  Paint_op_Implicit(&uStack_d0,0);
  if (lVar10 != 0) {
    fVar15 = fVar15 + 15.0;
    uStack_e8 = uStack_c8;
    uStack_f0 = uStack_d0;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    VCanvas+Sub_32(lVar10,&uStack_f0,0);
    uVar1 = _UNK_0159d64c;
    Board+Grid_RR(*(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20) + -4.0,fVar15 + 3.0,
                 _UNK_0159d64c,0x41900000,0x41000000,lStack_b0,1,0);
    if (lStack_b0 != 0) {
      VCanvas+Sub_Fill(lStack_b0,0);
      lVar8 = lStack_b0;
      lVar10 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar15,0,fVar15 + 16.0,0);
      if ((lVar10 != 0) &&
         (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)PTR_DAT_07f2c430,0), lVar10 != 0)) {
        uVar9 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar10,*(undefined8 *)PTR_DAT_07f2c448,0);
        Paint_op_Implicit(&uStack_110,uVar9,0);
        if (lVar8 != 0) {
          uStack_128 = uStack_108;
          uStack_130 = uStack_110;
          uStack_118 = uStack_f8;
          uStack_120 = uStack_100;
          VCanvas+Sub_32(lVar8,&uStack_130,0);
          Board+Grid_RR(*(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20) + -6.0,fVar15,uVar1,
                       0x41800000,0x41000000,lStack_b0,1,0);
          puVar5 = PTR_DAT_07f2c438;
          if (lStack_b0 != 0) {
            VCanvas+Sub_Fill(lStack_b0,0);
            lVar8 = lStack_b0;
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
            Paint_op_Implicit(&uStack_150,0);
            if (lVar8 != 0) {
              uStack_168 = uStack_148;
              uStack_170 = uStack_150;
              uStack_158 = uStack_138;
              uStack_160 = uStack_140;
              VCanvas+Sub_32(lVar8,&uStack_170,0);
              Board+Grid_RR(*(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20) + -4.0,fVar15 + -9.0
                           ,0x41f00000,0x41500000,0x40a00000,lStack_b0,1,0);
              puVar5 = PTR_DAT_07f2c440;
              if (lStack_b0 != 0) {
                VCanvas+Sub_Fill(lStack_b0,0);
                lVar8 = lStack_b0;
                Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
                Paint_op_Implicit(&uStack_190,0);
                if (lVar8 != 0) {
                  uStack_1a8 = uStack_188;
                  uStack_1b0 = uStack_190;
                  uStack_198 = uStack_178;
                  uStack_1a0 = uStack_180;
                  VCanvas+Sub_32(lVar8,&uStack_1b0,0);
                  if ((lStack_b0 != 0) &&
                     (VCanvas+Sub_8(0x3f800000,lStack_b0,0), puVar7 = PTR_DAT_07f2c450,
                     puVar6 = PTR_DAT_07f2c428, puVar5 = PTR_DAT_07f21c68, lStack_b0 != 0)) {
                    VCanvas+Sub_BeginPath(lStack_b0,0);
                    iVar12 = 0;
                    do {
                      lVar8 = lStack_b0;
                      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      if (lVar8 == 0) goto LAB_079702d4;
                      fVar19 = (float)iVar12;
                      VCanvas+Sub_MoveTo(*(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20) + -1.0 +
                                      fVar19,fVar15 + -7.0,lVar8,0);
                      if (lStack_b0 == 0) goto LAB_079702d4;
                      fVar14 = *(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
                      VCanvas+Sub_QuadraticCurveTo(fVar14 + 1.0 + fVar19,fVar15 + -11.0,fVar14 + 3.0 + fVar19,
                                      fVar15 + -6.0,lStack_b0,0);
                      iVar12 = iVar12 + 4;
                    } while (iVar12 != 0x1c);
                    if (lStack_b0 != 0) {
                      VCanvas+Sub_Stroke(lStack_b0,0);
                      lVar8 = *(long *)puVar2;
                      if (*(int *)(lVar8 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar8 = *(long *)puVar2;
                      }
                      lVar10 = lStack_b0;
                      uStack_a8 = CONCAT44(uStack_a8._4_4_,
                                           *(float *)(*(long *)(lVar8 + 0xb8) + 0x20) +
                                           _UNK_0159cb6c);
                      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
                      Paint_op_Implicit(&uStack_d0,0);
                      if (lVar10 != 0) {
                        uStack_1c8 = uStack_c8;
                        uStack_1d0 = uStack_d0;
                        uStack_1b8 = uStack_b8;
                        uStack_1c0 = uStack_c0;
                        VCanvas+Sub_32(lVar10,&uStack_1d0,0);
                        if (lStack_b0 != 0) {
                          fVar19 = *(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x24);
                          VCanvas+Sub_FillRect((float)uStack_a8 + 12.0,fVar19 + 10.0,0x40e00000,
                                          (fVar15 - fVar19) + -10.0,lStack_b0,0);
                          SolderGame+Step_<DrawStandAndIron>g__Coil|178_0(0,&lStack_b0);
                          func_0x07a3c330(*(undefined4 *)(param_2 + 0x10c),&fStack_234,&fStack_238);
                          if (lStack_b0 != 0) {
                            fVar19 = *(float *)(param_2 + 0x104);
                            fVar15 = *(float *)(param_2 + 0xfc);
                            fVar14 = *(float *)(param_2 + 0x108);
                            VCanvas+Sub_8(lStack_b0,1,0);
                            if ((lStack_b0 != 0) && (VCanvas+Sub_BeginPath(lStack_b0,0), lStack_b0 != 0))
                            {
                              fVar15 = fVar15 * _UNK_0159d6f4;
                              fVar19 = fVar19 + fStack_238 * fVar15;
                              fVar14 = fVar14 + fStack_234 * fVar15;
                              VCanvas+Sub_MoveTo(fVar19,fVar14,lStack_b0,0);
                              if (lStack_b0 != 0) {
                                VCanvas+Sub_BezierCurveTo(fStack_238 * 40.0 + fVar19,
                                                fStack_234 * 40.0 + fVar14 + 30.0,
                                                fVar16 + fVar18 + 30.0 + -30.0,
                                                fVar17 + fVar13 + -70.0 + 70.0,lStack_b0,0);
                                lVar8 = lStack_b0;
                                Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                                Paint_op_Implicit(&uStack_110,0);
                                if (lVar8 != 0) {
                                  uStack_1e8 = uStack_108;
                                  uStack_1f0 = uStack_110;
                                  uStack_1d8 = uStack_f8;
                                  uStack_1e0 = uStack_100;
                                  VCanvas+Sub_32(lVar8,&uStack_1f0,0);
                                  if ((lStack_b0 != 0) &&
                                     (VCanvas+Sub_8(0x40c00000,lStack_b0,0), lStack_b0 != 0)) {
                                    VCanvas+Sub_Stroke(lStack_b0,0);
                                    lVar8 = lStack_b0;
                                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
                                    Paint_op_Implicit(&uStack_150,0);
                                    if (lVar8 != 0) {
                                      uStack_208 = uStack_148;
                                      uStack_210 = uStack_150;
                                      uStack_1f8 = uStack_138;
                                      uStack_200 = uStack_140;
                                      VCanvas+Sub_32(lVar8,&uStack_210,0);
                                      if ((lStack_b0 != 0) &&
                                         (VCanvas+Sub_8(_UNK_0159d59c,lStack_b0,0), lStack_b0 != 0
                                         )) {
                                        VCanvas+Sub_Stroke(lStack_b0,0);
                                        fVar13 = 1.0;
                                        if (*(char *)(param_2 + 0x68) == '\0') {
                                          lVar8 = *(long *)puVar2;
                                          fVar13 = *(float *)(param_2 + 0x104);
                                          if (*(int *)(lVar8 + 0xe4) == 0) {
                                            func_0x0349d814();
                                            lVar8 = *(long *)puVar2;
                                          }
                                          fVar13 = fVar13 - *(float *)(*(long *)(lVar8 + 0xb8) +
                                                                      0x20);
                                          fVar16 = *(float *)(param_2 + 0x108) -
                                                   *(float *)(*(long *)(lVar8 + 0xb8) + 0x24);
                                          fVar16 = SQRT(fVar13 * fVar13 + fVar16 * fVar16) / 40.0;
                                          fVar13 = 1.0;
                                          if (fVar16 <= 1.0) {
                                            fVar13 = fVar16;
                                          }
                                        }
                                        fVar18 = *(float *)(param_2 + 0xfc);
                                        fVar17 = *(float *)(param_2 + 0x100);
                                        fVar16 = (float)func_0x07a3c340((1.0 - fVar17) *
                                                                        _UNK_0159d834);
                                        fVar15 = 1.0;
                                        if (fVar17 <= 0.0) {
                                          fVar15 = 0.0;
                                        }
                                        if ((((lStack_b0 != 0) &&
                                             (VCanvas+Sub_Save(lStack_b0,0), lStack_b0 != 0)) &&
                                            (VCanvas+Sub_Translate(fVar13 * 10.0 +
                                                             *(float *)(param_2 + 0x104) + 3.0,
                                                             fVar13 * 16.0 +
                                                             *(float *)(param_2 + 0x108) + 5.0,
                                                             lStack_b0,0), lStack_b0 != 0)) &&
                                           (VCanvas+Sub_Rotate(*(undefined4 *)(param_2 + 0x10c),
                                                            lStack_b0,0), lStack_b0 != 0)) {
                                          fVar16 = fVar18 * _UNK_0159d820 *
                                                   (fVar15 * fVar16 * _UNK_0159d6fc + 1.0);
                                          VCanvas+Sub_Scale(fVar16,fVar16,lStack_b0,0);
                                          lVar8 = lStack_b0;
                                          Paint_op_Implicit(&uStack_d0,0,0,0,
                                                       fVar13 * _UNK_0159cb80 + _UNK_0159d78c,0);
                                          if (lVar8 != 0) {
                                            uStack_228 = uStack_c8;
                                            uStack_230 = uStack_d0;
                                            uStack_218 = uStack_b8;
                                            uStack_220 = uStack_c0;
                                            VCanvas+Sub_32(lVar8,&uStack_230,0);
                                            lVar8 = lStack_b0;
                                            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                              func_0x0349d814();
                                            }
                                            Board+Grid_RR(0x41200000,0xc0c00000,0x43040000,0x41400000
                                                         ,0x40c00000,lVar8,1,0);
                                            if ((((lStack_b0 != 0) &&
                                                 (VCanvas+Sub_Fill(lStack_b0,0), lStack_b0 != 0)) &&
                                                ((VCanvas+Sub_Restore(lStack_b0,0), lStack_b0 != 0 &&
                                                 ((VCanvas+Sub_Save(lStack_b0,0), lStack_b0 != 0 &&
                                                  (VCanvas+Sub_Translate(*(undefined4 *)(param_2 + 0x104),
                                                                   *(undefined4 *)(param_2 + 0x108),
                                                                   lStack_b0,0), lStack_b0 != 0)))))
                                                ) && (VCanvas+Sub_Rotate(*(undefined4 *)
                                                                       (param_2 + 0x10c),lStack_b0,0
                                                                     ), lStack_b0 != 0)) {
                                              VCanvas+Sub_Scale(fVar16,fVar16,lStack_b0,0);
                                              lVar8 = lStack_b0;
                                              fVar17 = *(float *)(param_2 + 0x118);
                                              fVar16 = (float)func_0x07a3c340(param_1 * 7.0);
                                              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                                func_0x0349d814();
                                              }
                                              SolderGame+Step_DrawIron((fVar16 * 0.25 + 0.75) * fVar17,lVar8);
                                              if (lStack_b0 != 0) {
                                                VCanvas+Sub_Restore(lStack_b0,0);
                                                if (fVar13 < 0.5) {
                                                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                                    func_0x0349d814();
                                                  }
                                                  SolderGame+Step_<DrawStandAndIron>g__Coil|178_0(1,&lStack_b0);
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
LAB_079702d4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.EulerPath :: public static List<Int32> EulerPath(int n, List<ValueTuple`2<Int32, Int32>> edges) { }
long SolderGame+Step_EulerPath(undefined4 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar3 = PTR_DAT_07f2bdc0;
  puVar2 = PTR_DAT_07f2bd50;
  if ((bRam0000000008323c66 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07f2bdc8);
    func_0x0349d694(PTR_DAT_07f2bdd0);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07f2bdd8);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f2bde0);
    func_0x0349d694(PTR_DAT_07f2bde8);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07f1ab58);
    func_0x0349d694(PTR_DAT_07e69440);
    func_0x0349d694(PTR_DAT_07e94c10);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e68840);
    func_0x0349d694(PTR_DAT_07f2bdf0);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07f1ab60);
    func_0x0349d694(PTR_DAT_07f2bdf8);
    func_0x0349d694(PTR_DAT_07f2be00);
    func_0x0349d694(PTR_DAT_07f2be08);
    func_0x0349d694(PTR_DAT_07f2be10);
    func_0x0349d694(PTR_DAT_07f2bdc0);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323c66 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar3);
  SolderGame+<>c__DisplayClass10_0_<>c__DisplayClass10_0(lVar9,0);
  uVar10 = Enumerable+WhereSelectListIterator_Range(0,param_1,0);
  lVar13 = *(long *)puVar2;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814(lVar13);
    lVar13 = *(long *)puVar2;
  }
  puVar4 = PTR_DAT_07f2bdd8;
  puVar3 = PTR_DAT_07f2bdc8;
  puVar15 = *(undefined8 **)(lVar13 + 0xb8);
  lVar17 = puVar15[10];
  if (lVar17 == 0) {
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814(lVar13);
      puVar15 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar18 = *puVar15;
    lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bde0);
    func_0x0482e0c4(lVar17,uVar18,*(undefined8 *)PTR_DAT_07f2bdf8,0);
    plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
    *plVar11 = lVar17;
    func_0x0349d638(plVar11,lVar17);
  }
  uVar10 = func_0x04478990(uVar10,lVar17,*(undefined8 *)puVar3);
  lVar13 = func_0x04494e5c(uVar10,*(undefined8 *)puVar4);
  puVar6 = PTR_DAT_07f2bdf0;
  puVar5 = PTR_DAT_07e68840;
  puVar4 = PTR_DAT_07e68028;
  puVar3 = PTR_DAT_07e678b8;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar8 = 0;
      do {
        uVar10 = func_0x04b44464(param_2,iVar8,*(undefined8 *)puVar5);
        if (lVar13 == 0) goto LAB_07961288;
        lVar17 = func_0x04d02c1c(lVar13,uVar10,*(undefined8 *)puVar6);
        uVar12 = func_0x04b44464(param_2,iVar8,*(undefined8 *)puVar5);
        uStack_68 = 0;
        func_0x05763338(&uStack_68,uVar12 >> 0x20,iVar8,*(undefined8 *)puVar3);
        if (lVar17 == 0) goto LAB_07961288;
        lVar14 = *(long *)(lVar17 + 0x10);
        lVar16 = *(long *)puVar4;
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar14 == 0) goto LAB_07961288;
        uVar1 = *(uint *)(lVar17 + 0x18);
        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar17 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20) = uStack_68;
        }
        else {
          func_0x04b44758(lVar17,uStack_68,
                          *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
        uVar12 = func_0x04b44464(param_2,iVar8,*(undefined8 *)puVar5);
        lVar17 = func_0x04d02c1c(lVar13,uVar12 >> 0x20,*(undefined8 *)puVar6);
        uVar10 = func_0x04b44464(param_2,iVar8,*(undefined8 *)puVar5);
        uStack_70 = 0;
        func_0x05763338(&uStack_70,uVar10,iVar8,*(undefined8 *)puVar3);
        if (lVar17 == 0) goto LAB_07961288;
        lVar14 = *(long *)(lVar17 + 0x10);
        lVar16 = *(long *)puVar4;
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar14 == 0) goto LAB_07961288;
        uVar1 = *(uint *)(lVar17 + 0x18);
        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar17 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20) = uStack_70;
        }
        else {
          func_0x04b44758(lVar17,uStack_70,
                          *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(param_2 + 0x18));
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x0349d814();
      lVar17 = *(long *)puVar2;
    }
    puVar3 = PTR_DAT_07f2bdd0;
    puVar15 = *(undefined8 **)(lVar17 + 0xb8);
    lVar14 = puVar15[0xb];
    if (lVar14 == 0) {
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
        puVar15 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar10 = *puVar15;
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bde8);
      func_0x0484bc68(lVar14,uVar10,*(undefined8 *)PTR_DAT_07f2be00,0);
      plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x58);
      *plVar11 = lVar14;
      func_0x0349d638(plVar11,lVar14);
    }
    uVar10 = func_0x0447d8f4(lVar13,lVar14,*(undefined8 *)puVar3);
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x0349d814(lVar17);
      lVar17 = *(long *)puVar2;
    }
    puVar4 = PTR_DAT_07e691a8;
    puVar3 = PTR_DAT_07e691a0;
    puVar15 = *(undefined8 **)(lVar17 + 0xb8);
    lVar14 = puVar15[0xc];
    if (lVar14 == 0) {
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814(lVar17);
        puVar15 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar18 = *puVar15;
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
      func_0x0482db24(lVar14,uVar18,*(undefined8 *)PTR_DAT_07f2be08,0);
      plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x60);
      *plVar11 = lVar14;
      func_0x0349d638(plVar11,lVar14);
    }
    uVar10 = func_0x04499790(uVar10,lVar14,*(undefined8 *)puVar4);
    lVar17 = func_0x04494adc(uVar10,*(undefined8 *)puVar3);
    if (lVar17 != 0) {
      if ((*(uint *)(lVar17 + 0x18) | 2) != 2) {
        return 0;
      }
      lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,*(undefined4 *)(param_2 + 0x18));
      puVar3 = PTR_DAT_07e66850;
      puVar2 = PTR_DAT_07e66848;
      if (lVar9 != 0) {
        plVar11 = (long *)(lVar9 + 0x10);
        *plVar11 = lVar14;
        func_0x0349d638(plVar11,lVar14);
        lVar14 = func_0x0349d930(*(undefined8 *)puVar2);
        func_0x04cbe634(lVar14,*(undefined8 *)puVar3);
        if (*(int *)(lVar17 + 0x18) < 1) {
          uVar7 = 0;
        }
        else {
          uVar7 = func_0x04cbebcc(lVar17,0,*(undefined8 *)PTR_DAT_07e65148);
        }
        if (lVar14 != 0) {
          lVar17 = *(long *)(lVar14 + 0x10);
          lVar16 = *(long *)PTR_DAT_07e66708;
          *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
          if (lVar17 != 0) {
            uVar1 = *(uint *)(lVar14 + 0x18);
            if (uVar1 < *(uint *)(lVar17 + 0x18)) {
              *(uint *)(lVar14 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar17 + (long)(int)uVar1 * 4 + 0x20) = uVar7;
            }
            else {
              func_0x04cbeec4(lVar14,uVar7,
                              *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            lVar17 = func_0x0349d930(*(undefined8 *)puVar2);
            func_0x04cbe634(lVar17,*(undefined8 *)puVar3);
            iVar8 = *(int *)(lVar14 + 0x18);
            while (0 < iVar8) {
              uVar7 = func_0x04cbebcc(lVar14,iVar8 + -1,*(undefined8 *)PTR_DAT_07e65148);
              if (lVar13 == 0) goto LAB_07961288;
              lVar16 = func_0x04d02c1c(lVar13,uVar7,*(undefined8 *)puVar6);
              lVar19 = *(long *)(lVar9 + 0x18);
              if (lVar19 == 0) {
                lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab60);
                func_0x0519c4b0(lVar19,lVar9,*(undefined8 *)PTR_DAT_07f2be10,0);
                *(long *)(lVar9 + 0x18) = lVar19;
                func_0x0349d638(lVar9 + 0x18,lVar19);
              }
              if (lVar16 == 0) goto LAB_07961288;
              iVar8 = func_0x04b44fe8(lVar16,lVar19,*(undefined8 *)PTR_DAT_07f1ab58);
              if (iVar8 < 0) {
                if (lVar17 == 0) goto LAB_07961288;
                lVar16 = *(long *)(lVar17 + 0x10);
                lVar19 = *(long *)PTR_DAT_07e66708;
                *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
                if (lVar16 == 0) goto LAB_07961288;
                uVar1 = *(uint *)(lVar17 + 0x18);
                if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                  *(uint *)(lVar17 + 0x18) = uVar1 + 1;
                  *(undefined4 *)(lVar16 + (long)(int)uVar1 * 4 + 0x20) = uVar7;
                }
                else {
                  func_0x04cbeec4(lVar17,uVar7,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                func_0x04cc0724(lVar14,*(int *)(lVar14 + 0x18) + -1,*(undefined8 *)PTR_DAT_07e69440)
                ;
              }
              else {
                lVar16 = func_0x04d02c1c(lVar13,uVar7,*(undefined8 *)puVar6);
                if (lVar16 == 0) goto LAB_07961288;
                lVar16 = func_0x04b44464(lVar16,iVar8,*(undefined8 *)puVar5);
                lVar19 = *plVar11;
                if (lVar19 == 0) goto LAB_07961288;
                if (*(uint *)(lVar19 + 0x18) <= (uint)((ulong)lVar16 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                iVar8 = *(int *)(lVar14 + 0x1c);
                *(undefined1 *)(lVar19 + (lVar16 >> 0x20) + 0x20) = 1;
                puVar2 = PTR_DAT_07e66708;
                lVar19 = *(long *)(lVar14 + 0x10);
                *(int *)(lVar14 + 0x1c) = iVar8 + 1;
                if (lVar19 == 0) goto LAB_07961288;
                uVar1 = *(uint *)(lVar14 + 0x18);
                if (uVar1 < *(uint *)(lVar19 + 0x18)) {
                  *(uint *)(lVar14 + 0x18) = uVar1 + 1;
                  *(int *)(lVar19 + (long)(int)uVar1 * 4 + 0x20) = (int)lVar16;
                }
                else {
                  func_0x04cbeec4(lVar14,lVar16,
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(*(long *)puVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
              iVar8 = *(int *)(lVar14 + 0x18);
            }
            if (lVar17 != 0) {
              if (*(int *)(lVar17 + 0x18) == *(int *)(param_2 + 0x18) + 1) {
                func_0x04cc0830(lVar17,*(undefined8 *)PTR_DAT_07e94c10);
                return lVar17;
              }
              return 0;
            }
          }
        }
      }
    }
  }
LAB_07961288:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Finish :: private static List<ValueTuple`3<Int32, Int32, Int32>> Finish(List<Line> lines, int v) { }
undefined8 SolderGame+Step_Finish(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000008323c6e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2bef0);
    func_0x0349d694(PTR_DAT_07f2bef8);
    func_0x0349d694(PTR_DAT_07f2bf00);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07f2bf08);
    func_0x0349d694(PTR_DAT_07e68048);
    func_0x0349d694(PTR_DAT_07e68058);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c6e = 1;
  }
  uStack_70 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  uStack_68 = 0;
  lStack_78 = param_1;
  func_0x0349d638(&lStack_78,param_1);
  puVar7 = PTR_DAT_07f2bef8;
  puVar6 = PTR_DAT_07f2bef0;
  puVar5 = PTR_DAT_07e6bf08;
  puVar4 = PTR_DAT_07e68058;
  puVar3 = PTR_DAT_07e68048;
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if (lStack_78 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_90,lStack_78,*(undefined8 *)PTR_DAT_07f2bf08);
  iVar12 = 0;
  while( true ) {
    uVar10 = func_0x0612bba4(&uStack_90,*(undefined8 *)puVar7);
    lVar8 = lStack_80;
    if ((uVar10 & 1) == 0) {
      func_0x0612bba0(&uStack_90,*(undefined8 *)puVar6);
      uVar11 = func_0x0349d930(*(undefined8 *)puVar4);
      func_0x04b9a5a8(uVar11,*(undefined8 *)puVar3);
      uStack_68 = uVar11;
      func_0x0349d638(&uStack_68,uVar11);
      uVar11 = func_0x0349d930(*(undefined8 *)puVar1);
      func_0x048c5a58(uVar11,*(undefined8 *)puVar2);
      uStack_70 = uVar11;
      func_0x0349d638(&uStack_70,uVar11);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = SolderGame+Step_<Finish>g__Run|26_0(param_2,iVar12,&lStack_78);
      if ((uVar10 & 1) == 0) {
        uStack_68 = 0;
      }
      return uStack_68;
    }
    if (lStack_80 == 0) break;
    iVar9 = SolderGame+Line_20(lStack_80,0);
    iVar12 = (iVar9 + iVar12) - *(int *)(lVar8 + 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.FirstOf :: public static int FirstOf(int pt) { }
int SolderGame+Step_FirstOf(uint param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  
  if ((bRam0000000008323c69 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c69 = 1;
  }
  puVar2 = PTR_DAT_07e6bf08;
  if ((int)param_1 < 1) {
    iVar5 = 0;
  }
  else {
    uVar6 = 0;
    iVar5 = 0;
    lVar3 = *(long *)PTR_DAT_07e6bf08;
    do {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar2;
      }
      lVar4 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar4 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      iVar5 = *(int *)(lVar4 + lVar1 + 0x20) + iVar5;
    } while (param_1 != uVar6);
  }
  return iVar5;
}
//## SolderGame+Step.Fit :: private static Level Fit(List<Vector2> P, List<ValueTuple`2<Int32, Int32>> edges, List<Int32> order) { }
long SolderGame+Step_Fit(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  double dStack_88;
  
  puVar4 = PTR_DAT_07f2be18;
  puVar2 = PTR_DAT_07f2bd50;
  if ((bRam0000000008323c65 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678d0);
    func_0x0349d694(PTR_DAT_07e678d8);
    func_0x0349d694(PTR_DAT_07f2be20);
    func_0x0349d694(PTR_DAT_07f1ade0);
    func_0x0349d694(PTR_DAT_07e678e0);
    func_0x0349d694(PTR_DAT_07f2be28);
    func_0x0349d694(PTR_DAT_07f282e0);
    func_0x0349d694(PTR_DAT_07f2be30);
    func_0x0349d694(PTR_DAT_07f2be38);
    func_0x0349d694(PTR_DAT_07f2be40);
    func_0x0349d694(PTR_DAT_07f2be48);
    func_0x0349d694(PTR_DAT_07f2be50);
    func_0x0349d694(PTR_DAT_07f2be18);
    func_0x0349d694(PTR_DAT_07f2bd50);
    bRam0000000008323c65 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar4);
  SolderGame+<>c__DisplayClass9_0_<>c__DisplayClass9_0(lVar8,0);
  lVar9 = *(long *)puVar2;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar2;
  }
  puVar4 = PTR_DAT_07e678d8;
  puVar11 = *(undefined8 **)(lVar9 + 0xb8);
  lVar12 = puVar11[6];
  if (lVar12 == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      puVar11 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar13 = *puVar11;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e678e0);
    func_0x0483daa4(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f2be30,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
    *plVar10 = lVar12;
    func_0x0349d638(plVar10,lVar12);
  }
  uVar14 = func_0x0446be90(param_1,lVar12,*(undefined8 *)puVar4);
  if (lVar8 == 0) {
LAB_079618ec:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)puVar2;
  *(undefined4 *)(lVar8 + 0x14) = uVar14;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_07e678d0;
  puVar11 = *(undefined8 **)(lVar9 + 0xb8);
  lVar12 = puVar11[7];
  if (lVar12 == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      puVar11 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar13 = *puVar11;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e678e0);
    func_0x0483daa4(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f2be38,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
    *plVar10 = lVar12;
    func_0x0349d638(plVar10,lVar12);
  }
  fVar15 = (float)func_0x0446bae0(param_1,lVar12,*(undefined8 *)puVar3);
  lVar9 = *(long *)puVar2;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar2;
  }
  puVar11 = *(undefined8 **)(lVar9 + 0xb8);
  lVar12 = puVar11[8];
  if (lVar12 == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      puVar11 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar13 = *puVar11;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e678e0);
    func_0x0483daa4(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f2be40,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x40);
    *plVar10 = lVar12;
    func_0x0349d638(plVar10,lVar12);
  }
  uVar14 = func_0x0446be90(param_1,lVar12,*(undefined8 *)puVar4);
  lVar9 = *(long *)puVar2;
  *(undefined4 *)(lVar8 + 0x20) = uVar14;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar2;
  }
  puVar7 = PTR_DAT_07f2be50;
  puVar6 = PTR_DAT_07f2be28;
  puVar5 = PTR_DAT_07f2be20;
  puVar4 = PTR_DAT_07f1ade0;
  puVar11 = *(undefined8 **)(lVar9 + 0xb8);
  lVar12 = puVar11[9];
  if (lVar12 == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      puVar11 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar13 = *puVar11;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e678e0);
    func_0x0483daa4(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f2be48,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x48);
    *plVar10 = lVar12;
    func_0x0349d638(plVar10,lVar12);
  }
  puVar2 = PTR_DAT_07f282e0;
  fVar16 = (float)func_0x0446bae0(param_1,lVar12,*(undefined8 *)puVar3);
  uVar13 = *(undefined8 *)puVar6;
  fVar17 = fVar15 - *(float *)(lVar8 + 0x14);
  fVar20 = fVar16 - *(float *)(lVar8 + 0x20);
  fVar24 = 0.5;
  if (0.5 <= fVar17) {
    fVar24 = fVar17;
  }
  fVar21 = 0.5;
  if (0.5 <= fVar20) {
    fVar21 = fVar20;
  }
  fVar1 = 300.0 / fVar24;
  if (400.0 / fVar21 <= 300.0 / fVar24) {
    fVar1 = 400.0 / fVar21;
  }
  fVar24 = 170.0;
  if (fVar1 <= 170.0) {
    fVar24 = fVar1;
  }
  *(float *)(lVar8 + 0x10) = 195.0 - fVar17 * fVar24 * 0.5;
  *(float *)(lVar8 + 0x18) = fVar24;
  *(float *)(lVar8 + 0x1c) = 392.0 - fVar20 * fVar24 * 0.5;
  uVar13 = func_0x0349d930(uVar13);
  func_0x0483d9f0(uVar13,lVar8,*(undefined8 *)puVar7,0);
  uVar13 = func_0x04481580(param_1,uVar13,*(undefined8 *)puVar5);
  uVar13 = func_0x04494f5c(uVar13,*(undefined8 *)puVar4);
  lVar9 = func_0x0349d930(*(undefined8 *)puVar2);
  SolderGame+Level_Level(lVar9,0);
  if (lVar9 == 0) goto LAB_079618ec;
  *(undefined8 *)(lVar9 + 0x10) = uVar13;
  func_0x0349d638((undefined8 *)(lVar9 + 0x10),uVar13);
  *(undefined8 *)(lVar9 + 0x18) = param_2;
  func_0x0349d638((undefined8 *)(lVar9 + 0x18),param_2);
  *(undefined8 *)(lVar9 + 0x20) = param_3;
  func_0x0349d638();
  uVar14 = *(undefined4 *)(lVar8 + 0x10);
  fVar24 = *(float *)(lVar8 + 0x14);
  uVar13 = *(undefined8 *)(lVar8 + 0x18);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  puVar2 = PTR_DAT_07e64368;
  fVar15 = fVar15 - fVar24;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar22 = (double)fVar15;
  dVar18 = (double)func_0x07a3c350(dVar22,&dStack_88);
  if (0.0 <= fVar15) {
    if (dVar18 == 0.5) {
      dVar18 = 1.0;
      goto LAB_079617ac;
    }
    dVar22 = (double)(long)(dVar22 + 0.5);
  }
  else if (dVar18 == -0.5) {
    dVar18 = -1.0;
LAB_079617ac:
    dVar22 = dStack_88;
    if (((long)dStack_88 & 1U) != 0) {
      dVar22 = dStack_88 + dVar18;
    }
  }
  else {
    dVar22 = (double)(long)(dVar22 + -0.5);
  }
  fVar15 = *(float *)(lVar8 + 0x20);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  fVar16 = fVar16 - fVar15;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar23 = (double)fVar16;
  dVar18 = (double)func_0x07a3c350(dVar23,&dStack_88);
  if (0.0 <= fVar16) {
    if (dVar18 != 0.5) {
      dStack_88 = (double)(long)(dVar23 + 0.5);
      goto LAB_07961878;
    }
    dVar18 = 1.0;
  }
  else {
    if (dVar18 != -0.5) {
      dStack_88 = (double)(long)(dVar23 + -0.5);
      goto LAB_07961878;
    }
    dVar18 = -1.0;
  }
  if (((long)dStack_88 & 1U) != 0) {
    dStack_88 = dStack_88 + dVar18;
  }
LAB_07961878:
  *(undefined4 *)(lVar9 + 0x28) = uVar14;
  uVar19 = CONCAT44((int)(long)dStack_88 + 1,(int)(long)dVar22 + 1);
  uVar13 = NEON_rev64(uVar13,4);
  *(undefined8 *)(lVar9 + 0x2c) = uVar13;
  *(ulong *)(lVar9 + 0x34) =
       uVar19 ^ (uVar19 ^ 0x8000000180000001) &
                CONCAT44(-(uint)(dStack_88 == INFINITY),-(uint)(dVar22 == INFINITY));
  return lVar9;
}
//## SolderGame+Step.GripOn :: private void GripOn(Pt p, int j, bool toGrip) { }
void SolderGame+Step_GripOn(undefined1 param_1 [16],undefined4 param_2,long param_3,undefined4 param_4,
                 ulong param_5)

{
  undefined4 uVar1;
  
  if ((bRam0000000008323c90 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b900);
    bRam0000000008323c90 = 1;
  }
  if (*(long *)(param_3 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x04d226c0(*(long *)(param_3 + 0x30),param_4,*(undefined8 *)PTR_DAT_07e7b900);
  *(undefined4 *)(param_3 + 0x80) = uVar1;
  *(undefined4 *)(param_3 + 0x84) = param_2;
  *(undefined1 *)(param_3 + 0x7c) = 1;
  uVar1 = 0x3f800000;
  if ((param_5 & 1) == 0) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_3 + 0x144) = uVar1;
  return;
}
//## SolderGame+Step.Hyp :: private static float Hyp(float x, float y) { }
float SolderGame+Step_Hyp(float param_1,float param_2)

{
  return SQRT(param_1 * param_1 + param_2 * param_2);
}
//## SolderGame+Step.InBox :: private static bool InBox(Pt p, Box b, float m) { }
bool SolderGame+Step_InBox(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  bool bVar1;
  bool bVar2;
  
  if (param_3 - param_7 <= param_1) {
    bVar1 = true;
    bVar2 = false;
    if (param_1 <= param_3 + param_5 + param_7) {
      bVar1 = false;
      bVar2 = true;
      if (!NAN(param_2) && !NAN(param_4 - param_7)) {
        bVar1 = param_2 < param_4 - param_7;
        bVar2 = false;
      }
    }
    if (bVar1 == bVar2) {
      return param_2 <= param_4 + param_6 + param_7;
    }
  }
  return false;
}
//## SolderGame+Step.IronLen :: private float IronLen() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float SolderGame+Step_IronLen(long param_1)

{
  return *(float *)(param_1 + 0xfc) * _UNK_0159d6f4;
}
//## SolderGame+Step.Joint :: private static void Joint(VCanvas ctx, float x, float y, float k, float hot, float pop = 0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_Joint(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 )

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar4 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c9a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f2c3e8);
    func_0x0349d694(PTR_DAT_07f2c3f0);
    func_0x0349d694(PTR_DAT_07f2c3f8);
    func_0x0349d694(PTR_DAT_07f2c400);
    func_0x0349d694(PTR_DAT_07f1a658);
    func_0x0349d694(PTR_DAT_07f289a8);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f1ada8);
    func_0x0349d694(PTR_DAT_07f23568);
    func_0x0349d694(PTR_DAT_07f2c408);
    func_0x0349d694(PTR_DAT_07f2c410);
    func_0x0349d694(PTR_DAT_07f2c418);
    func_0x0349d694(PTR_DAT_07f2c420);
    bRam0000000008323c9a = 1;
  }
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
  }
  lVar6 = *(long *)(lVar6 + 0xb8);
  Paint_op_Implicit(&uStack_90,*(undefined4 *)(lVar6 + 0x40),*(undefined4 *)(lVar6 + 0x44),
               *(undefined4 *)(lVar6 + 0x48),*(undefined4 *)(lVar6 + 0x4c),0);
  if (param_6 != 0) {
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    VCanvas+Sub_32(param_6,&uStack_b0,0);
    VCanvas+Sub_8(_UNK_0159ce08,param_6,0);
    VCanvas+Sub_BeginPath(param_6,0);
    uVar1 = _UNK_0159c860;
    VCanvas+Sub_Arc(param_1,param_2,0x41b80000,0,_UNK_0159c860,param_6,0,0);
    VCanvas+Sub_Stroke(param_6,0);
    fVar10 = _UNK_0159d278;
    if (_UNK_0159d278 < param_4) {
      Paint_op_Implicit(&uStack_90,0x3f800000,_UNK_0159cbb4,_UNK_0159d340,param_4 * _UNK_0159d790,0);
      uStack_c8 = uStack_88;
      uStack_d0 = uStack_90;
      uStack_b8 = uStack_78;
      uStack_c0 = uStack_80;
      VCanvas+Sub_32(param_6,&uStack_d0,0);
      VCanvas+Sub_BeginPath(param_6,0);
      VCanvas+Sub_Arc(param_1,param_2,0x41b80000,0,uVar1,param_6,0,0);
      VCanvas+Sub_Fill(param_6,0);
    }
    lVar6 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 + -5.0,param_2 + -5.0,0x3f800000,param_1,param_2,0x41800000,0);
    if (((lVar6 != 0) &&
        (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f2c400,0), lVar6 != 0)) &&
       (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159da40,lVar6,*(undefined8 *)PTR_DAT_07f2c3f0,0),
       puVar5 = PTR_DAT_07f2c420, puVar4 = PTR_DAT_07f18398, lVar6 != 0)) {
      uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f2c408,0);
      Paint_op_Implicit(&uStack_90,uVar7,0);
      uStack_e8 = uStack_88;
      uStack_f0 = uStack_90;
      uStack_d8 = uStack_78;
      uStack_e0 = uStack_80;
      VCanvas+Sub_32(param_6,&uStack_f0,0);
      VCanvas+Sub_BeginPath(param_6,0);
      VCanvas+Sub_Arc(param_1,param_2,0x41800000,0,uVar1,param_6,0,0);
      VCanvas+Sub_Fill(param_6,0);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_110,0);
      uStack_128 = uStack_108;
      uStack_130 = uStack_110;
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      VCanvas+Sub_32(param_6,&uStack_130,0);
      VCanvas+Sub_BeginPath(param_6,0);
      VCanvas+Sub_Arc(param_1,param_2,0x40d00000,0,uVar1,param_6,0,0);
      VCanvas+Sub_Fill(param_6,0);
      if (fVar10 < param_3) {
        VCanvas+Sub_Save(param_6,0);
        fVar2 = _UNK_0159d59c;
        fVar8 = 1.0;
        if (param_3 * _UNK_0159d59c <= 1.0) {
          fVar8 = param_3 * _UNK_0159d59c;
        }
        VCanvas+Sub_32(fVar8,param_6,0);
        fVar9 = (float)func_0x07a3c340(param_5 * _UNK_0159d834);
        fVar3 = _UNK_0159dc30;
        fVar8 = _UNK_0159d78c;
        fVar9 = (param_3 * _UNK_0159d78c + _UNK_0159c854) * 16.0 * (fVar9 * _UNK_0159dc30 + 1.0);
        if (fVar10 < param_5) {
          Paint_op_Implicit(&uStack_90,0x3f800000,_UNK_0159cc4c,_UNK_0159ccb0,param_5 * _UNK_0159d994,0);
          uStack_148 = uStack_88;
          uStack_150 = uStack_90;
          uStack_138 = uStack_78;
          uStack_140 = uStack_80;
          VCanvas+Sub_32(param_6,&uStack_150,0);
          VCanvas+Sub_BeginPath(param_6,0);
          VCanvas+Sub_Arc(param_1,param_2,(1.0 - param_5) * 9.0 + fVar9 + 3.0,0,uVar1,param_6,0,0);
          VCanvas+Sub_Fill(param_6,0);
        }
        lVar6 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 + -1.5,param_2 + -1.5,0x3f800000,param_1,param_2,fVar9,0);
        if (((lVar6 == 0) ||
            (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f1a658,0), lVar6 == 0)) ||
           ((lVar6 = Gradient+<>c__DisplayClass14_0_Stop(fVar3,lVar6,*(undefined8 *)PTR_DAT_07f2c3e8,0), lVar6 == 0 ||
            ((lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar6,*(undefined8 *)PTR_DAT_07f1ada8,0), lVar6 == 0
             || (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159cd68,lVar6,*(undefined8 *)PTR_DAT_07f2c410,0),
                lVar6 == 0)))))) goto LAB_0796f924;
        uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f2c3f8,0);
        Paint_op_Implicit(&uStack_90,uVar7,0);
        uStack_168 = uStack_88;
        uStack_170 = uStack_90;
        uStack_158 = uStack_78;
        uStack_160 = uStack_80;
        VCanvas+Sub_32(param_6,&uStack_170,0);
        VCanvas+Sub_BeginPath(param_6,0);
        VCanvas+Sub_Arc(param_1,param_2,fVar9,0,uVar1,param_6,0,0);
        VCanvas+Sub_Fill(param_6,0);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f2c418,0);
        Paint_op_Implicit(&uStack_110,0);
        uStack_188 = uStack_108;
        uStack_190 = uStack_110;
        uStack_178 = uStack_f8;
        uStack_180 = uStack_100;
        VCanvas+Sub_32(param_6,&uStack_190,0);
        VCanvas+Sub_BeginPath(param_6,0);
        VCanvas+Sub_Ellipse(param_1 - fVar9 * _UNK_0159d1dc,param_2 - fVar9 * _UNK_0159d1dc,
                        fVar9 * fVar3,fVar9 * _UNK_0159d6fc,_UNK_0159d464,0,uVar1,param_6,0,0);
        VCanvas+Sub_Fill(param_6,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f23568,0);
        Paint_op_Implicit(&uStack_1b0,0);
        uStack_1c8 = uStack_1a8;
        uStack_1d0 = uStack_1b0;
        uStack_1b8 = uStack_198;
        uStack_1c0 = uStack_1a0;
        VCanvas+Sub_32(param_6,&uStack_1d0,0);
        VCanvas+Sub_8(fVar2,param_6,0);
        VCanvas+Sub_BeginPath(param_6,0);
        VCanvas+Sub_Arc(param_1,param_2,fVar9 * _UNK_0159d0a0,_UNK_0159d148,_UNK_0159d820,param_6,0,
                        0);
        VCanvas+Sub_Stroke(param_6,0);
        if ((fVar10 < param_4) || (fVar10 < param_5)) {
          fVar10 = param_4 * _UNK_0159ccd4;
          if (param_4 * _UNK_0159ccd4 <= param_5) {
            fVar10 = param_5;
          }
          Paint_op_Implicit(&uStack_90,0x3f800000,_UNK_0159d01c,_UNK_0159d65c,fVar10 * fVar8,0);
          uStack_1e8 = uStack_88;
          uStack_1f0 = uStack_90;
          uStack_1d8 = uStack_78;
          uStack_1e0 = uStack_80;
          VCanvas+Sub_32(param_6,&uStack_1f0,0);
          VCanvas+Sub_BeginPath(param_6,0);
          VCanvas+Sub_Arc(param_1,param_2,fVar9,0,uVar1,param_6,0,0);
          VCanvas+Sub_Fill(param_6,0);
        }
        VCanvas+Sub_Restore(param_6,0);
      }
      lVar6 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 + _UNK_0159ccdc,param_2 + _UNK_0159ccdc,_UNK_0159d148,param_1,
                           param_2,_UNK_0159cce8,0);
      if ((lVar6 != 0) &&
         (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07e6d7c8,0), lVar6 != 0)) {
        uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f289a8,0);
        Paint_op_Implicit(&uStack_90,uVar7,0);
        uStack_208 = uStack_88;
        uStack_210 = uStack_90;
        uStack_1f8 = uStack_78;
        uStack_200 = uStack_80;
        VCanvas+Sub_32(param_6,&uStack_210,0);
        VCanvas+Sub_BeginPath(param_6,0);
        VCanvas+Sub_Arc(param_1,param_2,0x40400000,0,uVar1,param_6,0,0);
        VCanvas+Sub_Fill(param_6,0);
        return;
      }
    }
  }
LAB_0796f924:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.JsRound :: private static int JsRound(double v) { }
int SolderGame+Step_JsRound(double param_1)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_07e64368;
  if ((bRam0000000008323c60 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008323c60 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar1 = -0x80000000;
  if ((double)(long)(param_1 + 0.5) != INFINITY) {
    iVar1 = (int)(param_1 + 0.5);
  }
  return iVar1;
}
//## SolderGame+Step.Lanes :: private static Single[] Lanes(Line e) { }
/* WARNING: Possible PIC construction at 0x07968988: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0796898c) */
/* WARNING: Removing unreachable block (ram,0x07968990) */
/* WARNING: Removing unreachable block (ram,0x07968998) */
/* WARNING: Removing unreachable block (ram,0x079689d0) */
/* WARNING: Removing unreachable block (ram,0x079689a8) */
/* WARNING: Removing unreachable block (ram,0x034d9918) */

long * SolderGame+Step_Lanes(long param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  long lVar5;
  undefined8 unaff_x22;
  undefined8 unaff_x30;
  undefined1 auStack_a0 [128];
  
  if ((bRam0000000008323c85 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65220);
    bRam0000000008323c85 = 1;
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *(long *)PTR_DAT_07e65220;
  if (*(int *)(param_1 + 0x18) == 2) {
    lVar4 = 2;
    unaff_x30 = 0x796898c;
    register0x00000008 = (BADSPACEBASE *)(auStack_a0 + 0x80);
    unaff_x19 = param_1;
    unaff_x20 = 0x8323000;
  }
  else {
    lVar4 = 1;
  }
  *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x30;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x22;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  func_0x034ffd74();
  uVar1 = func_0x07a3c7a0(lVar3);
  lVar5 = (uVar1 & 0xffffffff) * lVar4;
  if ((*(ushort *)(lVar3 + 0x135) >> 5 & 1) == 0) {
    plVar2 = (long *)func_0x03545010(lVar5 + 0x20);
    *plVar2 = lVar3;
    plVar2[1] = 0;
    func_0x035bfd40(1,PTR_DAT_07f34a88);
    plVar2[2] = 0;
    func_0x07a3c480(plVar2 + 2,0,lVar5 + 0x10);
  }
  else if ((*(int *)(*(long *)(lVar3 + 0x40) + 0x28) < 0) &&
          ((*(ulong *)(*(long *)(lVar3 + 0x40) + 8) & 3) == 1)) {
    plVar2 = (long *)func_0x0354b2ec(lVar5 + 0x20,lVar3);
  }
  else {
    if (*(long *)(lVar3 + 8) == 0) {
      plVar2 = (long *)func_0x03544dfc(lVar5 + 0x20);
      *plVar2 = lVar3;
    }
    else {
      plVar2 = (long *)func_0x0353fe8c(lVar5 + 0x20,lVar3);
    }
    func_0x035bfd40(1,PTR_DAT_07f34a88);
  }
  plVar2[3] = lVar4;
  if (DAT_08324d50 < '\0') {
    func_0x034e9460(plVar2,lVar3);
  }
  return plVar2;
}
//## SolderGame+Step.Layout :: public static List<Pt> Layout(Design d) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long SolderGame+Step_Layout(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  undefined8 uStack_68;
  
  if ((bRam0000000008323c6c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a300);
    func_0x0349d694(PTR_DAT_07f1a308);
    func_0x0349d694(PTR_DAT_07f1a310);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c6c = 1;
  }
  puVar3 = PTR_DAT_07e64368;
  if ((param_1 == 0) || (*(long *)(param_1 + 0x28) == 0)) {
LAB_07963fb0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar6 = *(int *)(*(long *)(param_1 + 0x28) + 0x18);
  iVar1 = iVar6;
  if (iVar6 < 0) {
    iVar1 = iVar6 + 1;
  }
  if (iVar6 < 2) {
    dVar14 = 1.7976931348623157e+308;
    dVar15 = -1.7976931348623157e+308;
    dVar16 = -1.7976931348623157e+308;
    dVar17 = 1.7976931348623157e+308;
  }
  else {
    dVar16 = -1.7976931348623157e+308;
    dVar17 = 1.7976931348623157e+308;
    uVar11 = 0;
    dVar14 = 1.7976931348623157e+308;
    dVar15 = -1.7976931348623157e+308;
    do {
      lVar8 = *(long *)(param_1 + 0x28);
      if (lVar8 == 0) goto LAB_07963fb0;
      if (*(uint *)(lVar8 + 0x18) <= uVar11) goto LAB_07963fb4;
      uVar18 = *(undefined8 *)(lVar8 + uVar11 * 8 + 0x20);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      dVar17 = (double)Math_Min(dVar17,uVar18,0);
      lVar8 = *(long *)(param_1 + 0x28);
      if (lVar8 == 0) goto LAB_07963fb0;
      if (*(uint *)(lVar8 + 0x18) <= uVar11) goto LAB_07963fb4;
      dVar16 = (double)Math_Max(dVar16,*(undefined8 *)(lVar8 + uVar11 * 8 + 0x20),0);
      lVar8 = *(long *)(param_1 + 0x28);
      if (lVar8 == 0) goto LAB_07963fb0;
      if ((ulong)*(uint *)(lVar8 + 0x18) <= uVar11 + 1) goto LAB_07963fb4;
      dVar14 = (double)Math_Min(dVar14,*(undefined8 *)(lVar8 + uVar11 * 8 + 0x28),0);
      lVar8 = *(long *)(param_1 + 0x28);
      if (lVar8 == 0) goto LAB_07963fb0;
      if ((ulong)*(uint *)(lVar8 + 0x18) <= uVar11 + 1) goto LAB_07963fb4;
      dVar15 = (double)Math_Max(dVar15,*(undefined8 *)(lVar8 + uVar11 * 8 + 0x28),0);
      uVar11 = uVar11 + 2;
    } while ((ulong)(uint)(iVar1 >> 1) * 2 != uVar11);
  }
  puVar5 = PTR_DAT_07f1a310;
  puVar4 = PTR_DAT_07f1a308;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar12 = (double)Math_Max(0x3ff0000000000000,dVar16 - dVar17,0);
  dVar13 = (double)Math_Max(0x3ff0000000000000,dVar15 - dVar14,0);
  uVar18 = Math_Min(_UNK_015a30d8 / dVar12,_UNK_015a31e8 / dVar13,0);
  dVar12 = (double)Math_Min(_UNK_015a4950,uVar18,0);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04d22128(lVar8,*(undefined8 *)puVar4);
  puVar4 = PTR_DAT_07f1a300;
  puVar3 = PTR_DAT_07e6bf08;
  if (1 < iVar6) {
    uVar11 = 0;
    dVar17 = _UNK_015a42b8 - (dVar16 + dVar17) * 0.5 * dVar12;
    dVar16 = _UNK_015a5078 - (dVar15 + dVar14) * 0.5 * dVar12;
    do {
      lVar9 = *(long *)(param_1 + 0x28);
      if (lVar9 == 0) goto LAB_07963fb0;
      if (*(uint *)(lVar9 + 0x18) <= uVar11) {
LAB_07963fb4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      dVar14 = *(double *)(lVar9 + uVar11 * 8 + 0x20);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar6 = SolderGame+Step_JsRound(dVar17 + dVar12 * dVar14);
      lVar9 = *(long *)(param_1 + 0x28);
      if (lVar9 == 0) goto LAB_07963fb0;
      if ((ulong)*(uint *)(lVar9 + 0x18) <= uVar11 + 1) goto LAB_07963fb4;
      iVar7 = SolderGame+Step_JsRound(dVar16 + dVar12 * *(double *)(lVar9 + uVar11 * 8 + 0x28));
      uStack_68 = 0;
      Pt_Pt((float)iVar6,(float)iVar7,&uStack_68,0);
      if (lVar8 == 0) goto LAB_07963fb0;
      lVar9 = *(long *)(lVar8 + 0x10);
      lVar10 = *(long *)puVar4;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar9 == 0) goto LAB_07963fb0;
      uVar2 = *(uint *)(lVar8 + 0x18);
      if (uVar2 < *(uint *)(lVar9 + 0x18)) {
        lVar9 = lVar9 + (long)(int)uVar2 * 8;
        *(uint *)(lVar8 + 0x18) = uVar2 + 1;
        *(undefined4 *)(lVar9 + 0x20) = (undefined4)uStack_68;
        *(undefined4 *)(lVar9 + 0x24) = uStack_68._4_4_;
      }
      else {
        func_0x04d229c0(lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      uVar11 = uVar11 + 2;
    } while ((ulong)(uint)(iVar1 >> 1) * 2 != uVar11);
  }
  return lVar8;
}
//## SolderGame+Step.LayoutGrid :: private static SolderGrid LayoutGrid(Design d) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_LayoutGrid(float *param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  double dStack_38;
  
  if ((bRam0000000008323c88 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008323c88 = 1;
  }
  puVar1 = PTR_DAT_07e64368;
  if ((param_2 == 0) || (*(long *)(param_2 + 0x28) == 0)) {
LAB_07969670:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = *(ulong *)(*(long *)(param_2 + 0x28) + 0x18);
  if ((int)uVar2 < 2) {
    dVar8 = 1.7976931348623157e+308;
    dVar10 = -1.7976931348623157e+308;
    dVar7 = -1.7976931348623157e+308;
    dVar9 = 1.7976931348623157e+308;
  }
  else {
    uVar4 = 0;
    dVar7 = -1.7976931348623157e+308;
    dVar9 = 1.7976931348623157e+308;
    dVar8 = 1.7976931348623157e+308;
    dVar10 = -1.7976931348623157e+308;
    do {
      lVar3 = *(long *)(param_2 + 0x28);
      if (lVar3 == 0) goto LAB_07969670;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
LAB_07969674:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar11 = *(undefined8 *)(lVar3 + uVar4 * 8 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      dVar9 = (double)Math_Min(dVar9,uVar11,0);
      lVar3 = *(long *)(param_2 + 0x28);
      if (lVar3 == 0) goto LAB_07969670;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) goto LAB_07969674;
      dVar7 = (double)Math_Max(dVar7,*(undefined8 *)(lVar3 + uVar4 * 8 + 0x20),0);
      lVar3 = *(long *)(param_2 + 0x28);
      if (lVar3 == 0) goto LAB_07969670;
      if ((ulong)*(uint *)(lVar3 + 0x18) <= uVar4 + 1) goto LAB_07969674;
      dVar8 = (double)Math_Min(dVar8,*(undefined8 *)(lVar3 + uVar4 * 8 + 0x28),0);
      lVar3 = *(long *)(param_2 + 0x28);
      if (lVar3 == 0) goto LAB_07969670;
      if ((ulong)*(uint *)(lVar3 + 0x18) <= uVar4 + 1) goto LAB_07969674;
      dVar10 = (double)Math_Max(dVar10,*(undefined8 *)(lVar3 + uVar4 * 8 + 0x28),0);
      uVar4 = uVar4 + 2;
    } while ((uVar2 & 0xfffffffe) != uVar4);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar5 = (double)Math_Max(0x3ff0000000000000,dVar7 - dVar9,0);
  dVar6 = (double)Math_Max(0x3ff0000000000000,dVar10 - dVar8,0);
  uVar11 = Math_Min(_UNK_015a30d8 / dVar5,_UNK_015a31e8 / dVar6,0);
  dVar5 = (double)Math_Min(_UNK_015a4950,uVar11,0);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  fVar14 = (float)(dVar7 - dVar9);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar13 = (double)fVar14;
  dVar6 = (double)func_0x07a3c350(dVar13,&dStack_38);
  if (0.0 <= fVar14) {
    if (dVar6 == 0.5) {
      dVar6 = 1.0;
      goto LAB_079694fc;
    }
    dVar13 = (double)(long)(dVar13 + 0.5);
  }
  else if (dVar6 == -0.5) {
    dVar6 = -1.0;
LAB_079694fc:
    dVar13 = dStack_38;
    if (((long)dStack_38 & 1U) != 0) {
      dVar13 = dStack_38 + dVar6;
    }
  }
  else {
    dVar13 = (double)(long)(dVar13 + -0.5);
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  fVar14 = (float)(dVar10 - dVar8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar12 = (double)fVar14;
  dVar6 = (double)func_0x07a3c350(dVar12,&dStack_38);
  if (0.0 <= fVar14) {
    if (dVar6 != 0.5) {
      dStack_38 = (double)(long)(dVar12 + 0.5);
      goto LAB_079695cc;
    }
    dVar6 = 1.0;
  }
  else {
    if (dVar6 != -0.5) {
      dStack_38 = (double)(long)(dVar12 + -0.5);
      goto LAB_079695cc;
    }
    dVar6 = -1.0;
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar6;
  }
LAB_079695cc:
  dVar9 = _UNK_015a42b8 - (dVar7 + dVar9) * 0.5 * dVar5;
  uVar2 = CONCAT44((int)(long)dStack_38 + 1,(int)(long)dVar13 + 1);
  param_1[1] = (float)(_UNK_015a5078 - (dVar10 + dVar8) * 0.5 * dVar5);
  param_1[2] = (float)dVar5;
  *param_1 = (float)dVar9;
  *(ulong *)(param_1 + 3) =
       uVar2 ^ (uVar2 ^ 0x8000000180000001) &
               CONCAT44(-(uint)(dStack_38 == INFINITY),-(uint)(dVar13 == INFINITY));
  return;
}
//## SolderGame+Step.Left :: private int Left() { }
int SolderGame+Step_Left(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = SolderGame+Step_Total();
  iVar2 = SolderGame+Step_DoneN(param_1);
  return iVar1 - iVar2;
}
//## SolderGame+Step.LinesOf :: public static List<ValueTuple`3<Int32, Int32, Kind>> LinesOf(Design d) { }
long SolderGame+Step_LinesOf(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  puVar3 = PTR_DAT_07f2bec0;
  puVar2 = PTR_DAT_07f2beb8;
  if ((bRam0000000008323c6b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a98);
    func_0x0349d694(PTR_DAT_07f2bec8);
    func_0x0349d694(PTR_DAT_07f2bec0);
    func_0x0349d694(PTR_DAT_07f2beb8);
    func_0x0349d694(PTR_DAT_07f2bed0);
    func_0x0349d694(PTR_DAT_07f2bed8);
    bRam0000000008323c6b = 1;
  }
  lVar10 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04b9d034(lVar10,*(undefined8 *)puVar3);
  if (((param_1 == 0) || (*(long *)(param_1 + 0x30) == 0)) ||
     (lVar11 = String+ProbabilisticMap_Split(*(long *)(param_1 + 0x30),0x20,0,0), puVar5 = PTR_DAT_07f2bed8,
     puVar4 = PTR_DAT_07f2bed0, puVar3 = PTR_DAT_07f2bec8, puVar2 = PTR_DAT_07e63a98, lVar11 == 0))
  {
LAB_07963c0c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar11 + 0x18);
  if (0 < (int)uVar1) {
    uVar15 = 0;
    do {
      if (uVar1 <= uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar14 = *(long *)(lVar11 + (long)(int)uVar15 * 8 + 0x20);
      if (lVar14 == 0) goto LAB_07963c0c;
      if (*(int *)(lVar14 + 0x10) != 0) {
        uVar12 = func_0x0349d784(*(undefined8 *)puVar2,3);
        RuntimeHelpers_InitializeArray(uVar12,*(undefined8 *)puVar4,0);
        iVar7 = String+ProbabilisticMap_IndexOfAny(lVar14,uVar12,0);
        uVar12 = String+ProbabilisticMap_Substring(lVar14,0,iVar7,0);
        uVar8 = Int32+int_Parse(uVar12,0);
        uVar12 = String+ProbabilisticMap_Substring(lVar14,iVar7 + 1,0);
        uVar9 = Int32+int_Parse(uVar12,0);
        sVar6 = String+ProbabilisticMap_60(lVar14,iVar7,0);
        if (sVar6 == 0x3e) {
          lVar14 = 1;
        }
        else {
          sVar6 = String+ProbabilisticMap_60(lVar14,iVar7,0);
          lVar14 = (ulong)(sVar6 == 0x3d) << 1;
        }
        uStack_68 = 0;
        uStack_70 = 0;
        func_0x057cabd0(&uStack_70,uVar8,uVar9,lVar14,*(undefined8 *)puVar5);
        if (lVar10 == 0) goto LAB_07963c0c;
        lVar14 = *(long *)(lVar10 + 0x10);
        lVar13 = *(long *)puVar3;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar14 == 0) goto LAB_07963c0c;
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
          lVar14 = lVar14 + (long)(int)uVar1 * 0xc;
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar14 + 0x20) = uStack_70;
          *(undefined4 *)(lVar14 + 0x28) = uStack_68;
        }
        else {
          func_0x04b9d8f0(lVar10,uStack_70,uStack_68,
                          *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
      }
      uVar1 = *(uint *)(lVar11 + 0x18);
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < (int)uVar1);
  }
  return lVar10;
}
//## SolderGame+Step.Move :: public virtual void Move(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_Move(float param_1,float param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  float *pfVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_50;
  float fStack_48;
  float fStack_44;
  
  fStack_48 = param_1;
  fStack_44 = param_2;
  if ((bRam0000000008323c91 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c91 = 1;
  }
  puVar1 = PTR_DAT_07e6bf08;
  if (*(char *)(param_3 + 0x68) != '\0') {
    if (*(float *)(param_3 + 0x144) <= 0.0) {
      fVar7 = *(float *)(param_3 + 0xf0);
      fVar9 = *(float *)(param_3 + 0xf4);
    }
    else {
      fVar10 = *(float *)(param_3 + 0xf0);
      fVar7 = *(float *)(param_3 + 0x144) + _UNK_0159cb80;
      lVar3 = *(long *)PTR_DAT_07e6bf08;
      fVar9 = 0.0;
      if (0.0 <= fVar7) {
        fVar9 = fVar7;
      }
      *(float *)(param_3 + 0x144) = fVar9;
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar1;
        fVar7 = *(float *)(param_3 + 0xf0);
      }
      else {
        fVar7 = fVar10;
      }
      uStack_50 = 0;
      Pt_Pt(fVar10 + (1.0 - fVar9) * (*(float *)(*(long *)(lVar3 + 0xb8) + 0x2c) - fVar7) *
                            _UNK_0159d468,
                   *(float *)(param_3 + 0xf4) +
                   (1.0 - fVar9) *
                   (*(float *)(*(long *)(lVar3 + 0xb8) + 0x30) - *(float *)(param_3 + 0xf4)) *
                   _UNK_0159d468,&uStack_50,0);
      *(undefined8 *)(param_3 + 0xf0) = uStack_50;
      uVar5 = uStack_50;
      if (*(float *)(param_3 + 0x144) <= 0.0) {
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe4) == 0) {
          func_0x0349d814();
          lVar3 = *(long *)puVar1;
        }
        uVar5 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x2c);
        *(undefined8 *)(param_3 + 0xf0) = uVar5;
      }
      fVar7 = (float)uVar5;
      fVar9 = (float)((ulong)uVar5 >> 0x20);
    }
    fVar9 = fStack_44 + fVar9;
    Pt_Pt(fStack_48 + fVar7,&fStack_48,0);
    fVar10 = fStack_44;
    fVar7 = fStack_48;
    if (-1 < *(int *)(param_3 + 0x5c)) {
      if (*(char *)(param_3 + 0x7c) == '\0') {
        pfVar6 = &fStack_48;
        fVar9 = fStack_44;
      }
      else {
        pfVar6 = (float *)(param_3 + 0x80);
        fVar9 = *(float *)(param_3 + 0x84);
      }
      fVar11 = *pfVar6;
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar7 = fVar11 - fVar7;
      fVar10 = fVar9 - fVar10;
      if (cRam00000000083073fc == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083073fc = '\x01';
      }
      fVar7 = SQRT(fVar7 * fVar7 + fVar10 * fVar10) / 6.0;
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar4 = (int)fVar7;
      iVar2 = 1;
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      if ((float)(int)fVar7 == INFINITY) {
        iVar4 = 1;
      }
      do {
        uStack_50 = 0;
        Pt_Pt(fVar11 + ((fStack_48 - fVar11) * (float)iVar2) / (float)iVar4,
                     fVar9 + ((fStack_44 - fVar9) * (float)iVar2) / (float)iVar4,&uStack_50,0);
        SolderGame+Step_Probe((undefined4)uStack_50,uStack_50._4_4_,param_3);
        iVar2 = iVar2 + 1;
      } while (iVar2 <= iVar4);
      *(undefined1 *)(param_3 + 0x7c) = 1;
      *(ulong *)(param_3 + 0x80) = CONCAT44(fStack_44,fStack_48);
      *(ulong *)(param_3 + 0x74) = CONCAT44(fStack_44,fStack_48);
      return;
    }
    *(undefined1 *)(param_3 + 0x7c) = 1;
    *(ulong *)(param_3 + 0x80) = CONCAT44(fStack_44,fStack_48);
    *(ulong *)(param_3 + 0x74) = CONCAT44(fStack_44,fStack_48);
    if (*(char *)(param_3 + 0x150) == '\0') {
      fVar11 = *(float *)(param_3 + 0x148);
      fVar9 = *(float *)(param_3 + 0x14c);
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar7 = fVar7 - fVar11;
      fVar10 = fVar10 - fVar9;
      fVar9 = 30.0;
      if (SQRT(fVar7 * fVar7 + fVar10 * fVar10) < 30.0) {
        return;
      }
      *(undefined1 *)(param_3 + 0x150) = 1;
    }
    fVar10 = fStack_44;
    fVar7 = fStack_48;
    if (-1 < *(int *)(param_3 + 0x154)) {
      if (*(long *)(param_3 + 0x30) == 0) goto LAB_0796b968;
      fVar11 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),*(int *)(param_3 + 0x154),
                                      *(undefined8 *)PTR_DAT_07e7b900);
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (SQRT((fVar7 - fVar11) * (fVar7 - fVar11) + (fVar10 - fVar9) * (fVar10 - fVar9)) < 46.0) {
        return;
      }
      *(undefined4 *)(param_3 + 0x154) = 0xffffffff;
    }
    fVar9 = fStack_44;
    iVar2 = SolderGame+Step_NodeAt(fStack_48,fStack_44,0x42200000,param_3);
    if (-1 < iVar2) {
      *(int *)(param_3 + 0x5c) = iVar2;
      SolderGame+Step_TouchJoint(param_3,iVar2);
      if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      MiniHaptics_Vibrate(10,0);
      if (*(long *)(param_3 + 0x30) == 0) {
LAB_0796b968:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar8 = func_0x04d226c0(*(long *)(param_3 + 0x30),iVar2,*(undefined8 *)PTR_DAT_07e7b900);
      *(undefined4 *)(param_3 + 0x80) = uVar8;
      *(float *)(param_3 + 0x84) = fVar9;
    }
  }
  return;
}
//## SolderGame+Step.NodeAt :: private int NodeAt(Pt p, float r = 34) { }
int SolderGame+Step_NodeAt(float param_1,float param_2,float param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = param_2;
  if ((bRam0000000008323c7e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c7e = 1;
  }
  puVar3 = PTR_DAT_07e7b900;
  puVar2 = PTR_DAT_07e6bf08;
  lVar4 = *(long *)(param_4 + 0x30);
  if (lVar4 != 0) {
    iVar5 = 0;
    iVar6 = -1;
    do {
      if (*(int *)(lVar4 + 0x18) <= iVar5) {
        return iVar6;
      }
      fVar7 = (float)func_0x04d226c0(lVar4,iVar5,*(undefined8 *)puVar3);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar4 = *(long *)(param_4 + 0x30);
      fVar8 = (param_2 - fVar8) * (param_2 - fVar8);
      fVar7 = SQRT((param_1 - fVar7) * (param_1 - fVar7) + fVar8);
      iVar1 = iVar5;
      if (param_3 <= fVar7) {
        iVar1 = iVar6;
        fVar7 = param_3;
      }
      param_3 = fVar7;
      iVar5 = iVar5 + 1;
      iVar6 = iVar1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.OnIron :: private bool OnIron(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SolderGame+Step_OnIron(float param_1,float param_2,long param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  float fVar4;
  float fStack_38;
  float fStack_34;
  
  puVar1 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323c8b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c8b = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(lVar3 + 0xb8);
  func_0x07a3c330(*(undefined4 *)(lVar3 + 0x28),&fStack_34,&fStack_38);
  param_2 = param_2 - *(float *)(lVar3 + 0x24);
  param_1 = param_1 - *(float *)(lVar3 + 0x20);
  fVar4 = fStack_38 * param_1 + fStack_34 * param_2;
  if ((fVar4 <= -24.0) || (*(float *)(param_3 + 0xfc) * _UNK_0159d6f4 + 24.0 <= fVar4)) {
    bVar2 = false;
  }
  else {
    bVar2 = ABS(fStack_38 * param_2 - fStack_34 * param_1) < 34.0;
  }
  return bVar2;
}
//## SolderGame+Step.OnLineFrom :: private bool OnLineFrom(int v, int skip, Pt q) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint SolderGame+Step_OnLineFrom(float param_1,float param_2,long param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  fVar11 = param_2;
  if ((bRam0000000008323c87 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68100);
    func_0x0349d694(PTR_DAT_07e68008);
    func_0x0349d694(PTR_DAT_07e68010);
    func_0x0349d694(PTR_DAT_07e68038);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c87 = 1;
  }
  puVar5 = PTR_DAT_07e7b900;
  puVar3 = PTR_DAT_07e6bf08;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (*(long *)(param_3 + 0x30) != 0) {
    fVar9 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),param_4,*(undefined8 *)PTR_DAT_07e7b900
                                  );
    uVar8 = *(undefined8 *)(param_3 + 0x38);
    fVar12 = fVar11;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar7 = SolderGame+Step_Avail(uVar8,param_4);
    puVar4 = PTR_DAT_07e68100;
    puVar3 = PTR_DAT_07e68008;
    if (lVar7 != 0) {
      func_0x04b45324(&uStack_88,lVar7,*(undefined8 *)PTR_DAT_07e68038);
      fVar2 = _UNK_0159da40;
      fVar1 = _UNK_0159d270;
      do {
        do {
          uVar6 = func_0x06100ba4(&uStack_88,*(undefined8 *)puVar3);
          if ((uVar6 & 1) == 0) goto LAB_079691f0;
        } while ((int)uStack_78 == param_5);
        if (*(long *)(param_3 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        fVar10 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),uStack_78._4_4_,
                                        *(undefined8 *)puVar5);
        fVar10 = fVar10 - fVar9;
        fVar12 = fVar12 - fVar11;
        fVar13 = fVar10 * fVar10 + fVar12 * fVar12;
        fVar14 = ((param_1 - fVar9) * fVar10 + (param_2 - fVar11) * fVar12) / fVar13;
      } while (((fVar14 < fVar1) || (fVar2 < fVar14)) ||
              (fVar12 = (param_1 - fVar9) * fVar12,
              24.0 <= ABS(fVar12 - (param_2 - fVar11) * fVar10) / SQRT(fVar13)));
LAB_079691f0:
      func_0x06100ba0(&uStack_88,*(undefined8 *)puVar4);
      return uVar6 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.PickBoard :: public static int PickBoard(int job, int variant = 0) { }
int SolderGame+Step_PickBoard(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  
  puVar5 = PTR_DAT_07e64458;
  if ((bRam0000000008323c6a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    bRam0000000008323c6a = 1;
  }
  lVar8 = *(long *)puVar5;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar5;
  }
  puVar6 = PTR_DAT_07e6bf08;
  iVar7 = *(int *)(*(long *)(lVar8 + 0xb8) + 0xc);
  if (0 < iVar7) {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      iVar7 = *(int *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc);
    }
    lVar8 = *(long *)puVar6;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar6;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if (lVar8 == 0) goto LAB_07963990;
    if (iVar7 <= *(int *)(lVar8 + 0x18)) {
      lVar8 = *(long *)puVar5;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar5;
      }
      return *(int *)(*(long *)(lVar8 + 0xb8) + 0xc);
    }
  }
  if (param_1 == 3) {
    iVar7 = 1;
  }
  else {
    lVar8 = *(long *)puVar5;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar5;
    }
    if (3 < *(int *)(*(long *)(lVar8 + 0xb8) + 0x10)) {
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar8 = SolderGame+Step_BoardsOfTier(5);
      if (lVar8 == 0) goto LAB_07963990;
      if (*(long *)(lVar8 + 0x18) != 0) {
        if (param_1 < 2) {
          param_1 = 1;
        }
        iVar3 = param_1 + (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + -1;
        iVar7 = 0;
        uVar10 = (uint)*(long *)(lVar8 + 0x18);
        if (uVar10 != 0) {
          iVar7 = iVar3 / (int)uVar10;
        }
        uVar1 = iVar3 - iVar7 * uVar10;
        if (uVar1 < uVar10) {
          return *(int *)(lVar8 + (long)(int)uVar1 * 4 + 0x20);
        }
        goto LAB_07963994;
      }
    }
    if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar9 = Tiers_PuzzleJob(param_1,param_2,0);
    iVar7 = Tiers_TierOf(uVar9,0);
    uVar10 = iVar7 + 1;
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar6);
    }
    iVar7 = SolderGame+Step_FirstOf(uVar10);
    lVar8 = *(long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x10);
    if (param_1 < 2) {
      param_1 = 1;
    }
    if (lVar8 == 0) {
LAB_07963990:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar8 + 0x18) <= uVar10) {
LAB_07963994:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    iVar3 = *(int *)(lVar8 + (long)(int)uVar10 * 4 + 0x20);
    iVar4 = param_1 + (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + -1;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = iVar4 / iVar3;
    }
    iVar7 = iVar7 + (iVar4 - iVar2 * iVar3) + 1;
  }
  return iVar7;
}
//## SolderGame+Step.PickUp :: private void PickUp(Pt at, Pt offset = null) { }
void SolderGame+Step_PickUp(float param_1,float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_07e7b570;
  if ((bRam0000000008323c8e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6b128);
    bRam0000000008323c8e = 1;
  }
  *(undefined1 *)(param_5 + 0x68) = 1;
  *(undefined4 *)(param_5 + 0x100) = 0x3f800000;
  *(undefined4 *)(param_5 + 0xf8) = 0x3e4ccccd;
  puVar1 = PTR_DAT_07e6b128;
  *(float *)(param_5 + 0xf0) = param_3;
  puVar2 = PTR_DAT_07e78ec8;
  *(float *)(param_5 + 0xf4) = param_4;
  uStack_58 = 0;
  Pt_Pt(param_1 + param_3,param_2 + param_4,&uStack_58,0);
  lVar4 = *(long *)puVar3;
  *(undefined1 *)(param_5 + 0x7c) = 1;
  *(undefined8 *)(param_5 + 0x80) = uStack_58;
  *(undefined8 *)(param_5 + 0x74) = uStack_58;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniAudio+LoopState_Play(*(undefined8 *)puVar1,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniHaptics_Vibrate(10,0);
  return;
}
//## SolderGame+Step.Probe :: private void Probe(Pt q) { }
/* WARNING: Removing unreachable block (ram,0x0796847c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_Probe(float param_1,float param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  char cVar17;
  long lVar18;
  int *piVar19;
  int iVar20;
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
  
  fVar24 = param_2;
  if ((bRam0000000008323c86 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2bee0);
    func_0x0349d694(PTR_DAT_07f2bee8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c200);
    func_0x0349d694(PTR_DAT_07f2c208);
    bRam0000000008323c86 = 1;
  }
  puVar6 = PTR_DAT_07e7b900;
  if (((*(int *)(param_3 + 0x5c) < 0) || (*(char *)(param_3 + 0x69) != '\0')) ||
     (*(char *)(param_3 + 0x10) != '\0')) {
    return;
  }
  if (*(long *)(param_3 + 0x30) == 0) goto LAB_07969034;
  fVar21 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),*(int *)(param_3 + 0x5c),
                                  *(undefined8 *)PTR_DAT_07e7b900);
  if (*(char *)(param_3 + 0x6a) == '\0') {
LAB_07968b28:
    iVar10 = -1;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (SQRT((param_1 - fVar21) * (param_1 - fVar21) + (param_2 - fVar24) * (param_2 - fVar24)) <
        24.0) goto LAB_07968b28;
    iVar10 = *(int *)(param_3 + 0x6c);
  }
  puVar7 = PTR_DAT_07f2bee8;
  fVar31 = _UNK_0159dc40;
  fVar23 = _UNK_0159d5b0;
  fVar27 = _UNK_0159ce08;
  lVar14 = *(long *)(param_3 + 0x38);
  if (lVar14 != 0) {
    bVar9 = false;
    fVar34 = param_2 - fVar24;
    iVar12 = 0;
    fVar33 = param_1 - fVar21;
    fVar30 = 0.0;
    fVar36 = 3.4028235e+38;
    iVar20 = -1;
    fVar25 = fVar24;
    fVar35 = 0.0;
    fVar32 = 0.0;
    do {
      if (*(int *)(lVar14 + 0x18) <= iVar12) {
        if (((iVar10 < 0) || (44.0 <= fVar36)) ||
           ((-1 < iVar20 && ((iVar20 != iVar10 && (fVar32 + 14.0 <= fVar36)))))) {
          if (!(bool)(iVar20 < 0 | bVar9 ^ 1U)) {
            *(undefined1 *)(param_3 + 0x6a) = 0;
            if (fVar35 <= _UNK_0159dc30) {
              return;
            }
            if ((*(int *)(param_3 + 0x88) == iVar20) && (0.0 < *(float *)(param_3 + 0x8c))) {
              return;
            }
            *(int *)(param_3 + 0x88) = iVar20;
            *(undefined4 *)(param_3 + 0x8c) = 0x3f666666;
            if (0.0 < *(float *)(param_3 + 0x90)) {
              return;
            }
            lVar14 = *(long *)(param_3 + 0x18);
            uVar15 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
            if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07f19d40);
            }
            uVar15 = L_Tr(*(undefined8 *)PTR_DAT_07f2c208,*(undefined8 *)PTR_DAT_07f2c200,
                                  uVar15,0);
            if (lVar14 != 0) {
              (**(code **)(lVar14 + 0x18))
                        (*(undefined8 *)(lVar14 + 0x40),uVar15,0,*(undefined8 *)(lVar14 + 0x28));
              *(undefined4 *)(param_3 + 0x90) = 0x3fcccccd;
              return;
            }
            break;
          }
          cVar17 = *(char *)(param_3 + 0x6a);
          if (-1 < iVar20) {
            iVar10 = iVar20;
            fVar30 = fVar35;
            goto LAB_07968e00;
          }
          if (cVar17 == '\0') {
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (SQRT(fVar33 * fVar33 + fVar34 * fVar34) < 17.0) {
            *(undefined1 *)(param_3 + 0x6a) = 0;
            return;
          }
          if (*(char *)(param_3 + 0x6a) == '\0') {
            return;
          }
        }
        else {
          cVar17 = *(char *)(param_3 + 0x6a);
LAB_07968e00:
          if (((cVar17 == '\0') || (*(int *)(param_3 + 0x6c) != iVar10)) ||
             (*(float *)(param_3 + 0x70) + _UNK_0159c99c < fVar30)) {
            *(undefined4 *)(param_3 + 0x9c) = 0x3df5c28f;
          }
          *(int *)(param_3 + 0x6c) = iVar10;
          *(undefined1 *)(param_3 + 0x6a) = 1;
          *(float *)(param_3 + 0x70) = fVar30;
        }
        if (*(float *)(param_3 + 0x70) < _UNK_0159d994) {
          return;
        }
        if ((*(long *)(param_3 + 0x38) != 0) &&
           (fVar27 = _UNK_0159d994,
           lVar14 = func_0x04d02c1c(*(long *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x6c),
                                    *(undefined8 *)puVar7), lVar14 != 0)) {
          lVar13 = 0x14;
          if (*(int *)(lVar14 + 0x10) != *(int *)(param_3 + 0x5c)) {
            lVar13 = 0x10;
          }
          if (*(long *)(param_3 + 0x30) != 0) {
            iVar10 = *(int *)(lVar14 + lVar13);
            fVar23 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),iVar10,*(undefined8 *)puVar6);
            puVar6 = PTR_DAT_07e6bf08;
            if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar31 = *(float *)(param_3 + 0x70);
            if (fVar31 < _UNK_0159d31c) {
              fVar30 = SQRT((param_1 - fVar23) * (param_1 - fVar23) +
                            (param_2 - fVar27) * (param_2 - fVar27));
              if (fVar30 < 28.0) {
                iVar12 = SolderGame+Step_NodeAt(param_1,param_2,0x41e00000,param_3);
                if (iVar12 == iVar10) goto SolderGame+Step_Commit;
                fVar31 = *(float *)(param_3 + 0x70);
              }
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              if (48.0 <= SQRT((fVar21 - fVar23) * (fVar21 - fVar23) +
                               (fVar24 - fVar27) * (fVar24 - fVar27)) * (1.0 - fVar31)) {
                return;
              }
              if (48.0 <= fVar30) {
                return;
              }
              iVar12 = SolderGame+Step_NodeAt(param_1,param_2,0x42400000,param_3);
              if (iVar12 != iVar10) {
                return;
              }
              uVar16 = SolderGame+Step_OnLineFrom(param_1,param_2,param_3,iVar10,*(undefined4 *)(param_3 + 0x6c));
              if ((uVar16 & 1) == 0) {
                return;
              }
            }
SolderGame+Step_Commit:
            uVar4 = *(undefined4 *)(param_3 + 0x6c);
            if ((bRam0000000008323c83 & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e63c38);
              func_0x0349d694(PTR_DAT_07f19d40);
              func_0x0349d694(PTR_DAT_07f2c1d0);
              func_0x0349d694(PTR_DAT_07e68838);
              func_0x0349d694(PTR_DAT_07f2bee8);
              func_0x0349d694(PTR_DAT_07e7b570);
              func_0x0349d694(PTR_DAT_07e78ec8);
              func_0x0349d694(PTR_DAT_07e6bf08);
              func_0x0349d694(PTR_DAT_07e6ae30);
              func_0x0349d694(PTR_DAT_07f2c1d8);
              func_0x0349d694(PTR_DAT_07f2c1e0);
              bRam0000000008323c83 = 1;
            }
            if (((*(long *)(param_3 + 0x38) != 0) &&
                (lVar14 = func_0x04d02c1c(*(long *)(param_3 + 0x38),uVar4,
                                          *(undefined8 *)PTR_DAT_07f2bee8), lVar14 != 0)) &&
               (lVar13 = *(long *)(param_3 + 0x60), lVar13 != 0)) {
              uVar1 = *(undefined4 *)(lVar14 + 0x1c);
              lVar18 = *(long *)(lVar13 + 0x10);
              uVar2 = *(undefined4 *)(param_3 + 0x5c);
              *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
              puVar6 = PTR_DAT_07e7b570;
              if (lVar18 != 0) {
                uVar5 = *(uint *)(lVar13 + 0x18);
                if (uVar5 < *(uint *)(lVar18 + 0x18)) {
                  lVar18 = lVar18 + (long)(int)uVar5 * 0x10;
                  *(uint *)(lVar13 + 0x18) = uVar5 + 1;
                  *(ulong *)(lVar18 + 0x20) = CONCAT44(uVar2,uVar4);
                  *(ulong *)(lVar18 + 0x28) = CONCAT44(uVar1,iVar10);
                }
                else {
                  func_0x04edee58();
                }
                puVar7 = PTR_DAT_07e6ae30;
                iVar12 = *(int *)(lVar14 + 0x1c);
                *(int *)(param_3 + 0x5c) = iVar10;
                *(int *)(lVar14 + 0x1c) = iVar12 + 1;
                puVar8 = PTR_DAT_07e78ec8;
                *(undefined4 *)(lVar14 + 0x20) = 0x3f800000;
                *(undefined1 *)(param_3 + 0x6a) = 0;
                SolderGame+Step_TouchJoint(param_3,iVar10);
                if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                MiniAudio+LoopState_Play(*(undefined8 *)puVar7,0);
                if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                MiniHaptics_Vibrate(10,0);
                iVar10 = SolderGame+Step_Total(param_3);
                iVar12 = SolderGame+Step_DoneN(param_3);
                if (iVar10 == iVar12) {
                  lVar14 = *(long *)PTR_DAT_07e6bf08;
                  *(undefined1 *)(param_3 + 0x68) = 0;
                  *(undefined1 *)(param_3 + 0x10) = 1;
                  if (*(int *)(lVar14 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  puVar6 = PTR_DAT_07e6bf08;
                  if ((bRam0000000008323ca0 & 1) == 0) {
                    func_0x0349d694(PTR_DAT_07e6bf08);
                    func_0x0349d694(PTR_DAT_07e796d8);
                    bRam0000000008323ca0 = 1;
                  }
                  puVar7 = PTR_DAT_07e796d8;
                  lVar14 = *(long *)puVar6;
                  if (*(int *)(lVar14 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar14 = *(long *)puVar6;
                  }
                  uVar15 = *(undefined8 *)puVar7;
                  *(undefined1 *)(*(long *)(lVar14 + 0xb8) + 0x44) = 1;
                  PlayerPrefs_SetInt(uVar15,1,0);
                  if (pcRam000000000831bf50 == (code *)0x0) {
                    pcRam000000000831bf50 = (code *)func_0x0349d650(&UNK_01553c67);
                  }
                    /* WARNING: Could not recover jumptable at 0x073e86fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam000000000831bf50)();
                  return;
                }
                uVar15 = *(undefined8 *)(param_3 + 0x38);
                uVar4 = *(undefined4 *)(param_3 + 0x5c);
                if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar14 = SolderGame+Step_Avail(uVar15,uVar4);
                puVar6 = PTR_DAT_07e63c38;
                if (lVar14 != 0) {
                  if (*(int *)(lVar14 + 0x18) == 0) {
                    *(undefined1 *)(param_3 + 0x69) = 1;
                    lVar18 = *(long *)(param_3 + 0x18);
                    lVar13 = *(long *)puVar6;
                    lVar14 = *(long *)(lVar13 + 0x38);
                    if (lVar14 == 0) {
                      func_0x034d6de8(lVar13);
                      lVar14 = *(long *)(lVar13 + 0x38);
                    }
                    lVar14 = *(long *)(lVar14 + 0x10);
                    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
                      lVar14 = func_0x034d6d8c();
                    }
                    if (*(int *)(lVar14 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar14 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
                    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
                      lVar14 = func_0x034d6d8c();
                    }
                    uVar15 = **(undefined8 **)(lVar14 + 0xb8);
                    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
                    }
                    uVar15 = L_T(*(undefined8 *)PTR_DAT_07f2c1d8,
                                          *(undefined8 *)PTR_DAT_07f2c1e0,uVar15,0);
                    if (lVar18 == 0) goto LAB_079683f4;
                    (**(code **)(lVar18 + 0x18))
                              (*(undefined8 *)(lVar18 + 0x40),uVar15,1,
                               *(undefined8 *)(lVar18 + 0x28));
                    *(undefined4 *)(param_3 + 0x98) = 0x3f333333;
                  }
                  return;
                }
              }
            }
LAB_079683f4:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
        break;
      }
      lVar14 = func_0x04d02c1c(lVar14,iVar12,*(undefined8 *)puVar7);
      if (lVar14 == 0) break;
      iVar3 = *(int *)(lVar14 + 0x1c);
      iVar11 = SolderGame+Line_20(lVar14,0);
      if (iVar3 < iVar11) {
        piVar19 = (int *)(lVar14 + 0x14);
        if ((*(int *)(lVar14 + 0x10) != *(int *)(param_3 + 0x5c)) &&
           (piVar19 = (int *)(lVar14 + 0x10), *(int *)(lVar14 + 0x14) != *(int *)(param_3 + 0x5c)))
        goto LAB_07968c94;
        if (*(long *)(param_3 + 0x30) == 0) break;
        fVar22 = (float)func_0x04d226c0(*(long *)(param_3 + 0x30),*piVar19,*(undefined8 *)puVar6);
        fVar22 = fVar22 - fVar21;
        fVar25 = fVar25 - fVar24;
        fVar29 = fVar22 * fVar22 + fVar25 * fVar25;
        fVar28 = (fVar33 * fVar22 + fVar34 * fVar25) / fVar29;
        if ((fVar28 < fVar23) || (fVar27 < fVar28)) goto LAB_07968c94;
        fVar26 = 1.0;
        if (fVar28 <= 1.0) {
          fVar26 = fVar28;
        }
        fVar22 = ABS(fVar33 * fVar25 - fVar34 * fVar22) / SQRT(fVar29);
        fVar25 = 0.0;
        if (0.0 <= fVar28) {
          fVar25 = fVar26;
        }
        fVar29 = fVar22;
        fVar26 = fVar25;
        if (iVar10 != iVar12) {
          fVar29 = fVar36;
          fVar26 = fVar30;
        }
        fVar30 = fVar26;
        fVar36 = fVar29;
        if (((fVar31 < fVar28) || (30.0 <= fVar22)) || ((-1 < iVar20 && (fVar32 <= fVar22))))
        goto LAB_07968c94;
        if (*(int *)(lVar14 + 0x18) == 1) {
          bVar9 = *(int *)(lVar14 + 0x14) == *(int *)(param_3 + 0x5c);
        }
        else {
          bVar9 = false;
        }
        iVar20 = iVar12;
      }
      else {
LAB_07968c94:
        fVar22 = fVar32;
        fVar25 = fVar35;
      }
      lVar14 = *(long *)(param_3 + 0x38);
      iVar12 = iVar12 + 1;
      fVar35 = fVar25;
      fVar32 = fVar22;
    } while (lVar14 != 0);
  }
LAB_07969034:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Progress :: public virtual float Progress() { }
float SolderGame+Step_Progress(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = SolderGame+Step_Total();
  if (iVar1 < 1) {
    fVar3 = 0.0;
  }
  else {
    iVar1 = SolderGame+Step_DoneN(param_1);
    iVar2 = SolderGame+Step_Total(param_1);
    fVar3 = (float)iVar1 / (float)iVar2;
  }
  return fVar3;
}
//## SolderGame+Step.PuffAt :: private void PuffAt(float x, float y, int n, float size) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_PuffAt(float param_1,undefined4 param_2,float param_3,long param_4,int param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  
  if ((bRam0000000008323c80 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c1a0);
    func_0x0349d694(PTR_DAT_07f2c1a8);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c80 = 1;
  }
  puVar6 = PTR_DAT_07f2c1a0;
  puVar5 = PTR_DAT_07e6bf08;
  fVar4 = _UNK_0159ce0c;
  fVar3 = _UNK_0159ccd4;
  fVar2 = _UNK_0159c990;
  if (0 < param_5) {
    do {
      if (*(long *)(param_4 + 0xe8) == 0) {
LAB_07967e7c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (0x45 < *(int *)(*(long *)(param_4 + 0xe8) + 0x18)) {
        return;
      }
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar10 = (float)SolderGame+Step_Rnd();
      lVar9 = *(long *)(param_4 + 0xe8);
      fVar11 = (float)SolderGame+Step_Rnd();
      fVar12 = (float)SolderGame+Step_Rnd();
      fVar13 = (float)SolderGame+Step_Rnd();
      fVar14 = (float)SolderGame+Step_Rnd();
      if (lVar9 == 0) goto LAB_07967e7c;
      lVar7 = *(long *)(lVar9 + 0x10);
      lVar8 = *(long *)puVar6;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar7 == 0) goto LAB_07967e7c;
      uVar1 = *(uint *)(lVar9 + 0x18);
      fVar10 = fVar10 * fVar2 + fVar4;
      fVar15 = (fVar12 + -0.5) * 18.0;
      fVar12 = fVar13 * -24.0 + -26.0;
      fVar13 = (fVar11 + -0.5) * 8.0 + param_1;
      fVar11 = (fVar14 * 0.5 + fVar3) * param_3;
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        lVar7 = lVar7 + (long)(int)uVar1 * 0x1c;
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        *(float *)(lVar7 + 0x20) = fVar13;
        *(float *)(lVar7 + 0x2c) = fVar12;
        *(float *)(lVar7 + 0x30) = fVar10;
        *(undefined4 *)(lVar7 + 0x24) = param_2;
        *(float *)(lVar7 + 0x28) = fVar15;
        *(float *)(lVar7 + 0x34) = fVar10;
        *(float *)(lVar7 + 0x38) = fVar11;
      }
      else {
        fStack_9c = fVar13;
        uStack_98 = param_2;
        fStack_94 = fVar15;
        fStack_90 = fVar12;
        fStack_8c = fVar10;
        fStack_88 = fVar10;
        fStack_84 = fVar11;
        func_0x04ed93a0(lVar9,&fStack_9c,
                        *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}
//## SolderGame+Step.ResetStroke :: private void ResetStroke() { }
void SolderGame+Step_ResetStroke(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  ulong uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  long lStack_68;
  
  if ((bRam0000000008323c84 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2bef0);
    func_0x0349d694(PTR_DAT_07f2c1b0);
    func_0x0349d694(PTR_DAT_07f2bef8);
    func_0x0349d694(PTR_DAT_07f2c1b8);
    func_0x0349d694(PTR_DAT_07f2bf00);
    func_0x0349d694(PTR_DAT_07f2c1c0);
    func_0x0349d694(PTR_DAT_07f2c1e8);
    func_0x0349d694(PTR_DAT_07f2c1f0);
    func_0x0349d694(PTR_DAT_07f2c1f8);
    func_0x0349d694(PTR_DAT_07f2c1c8);
    func_0x0349d694(PTR_DAT_07f2bf08);
    func_0x0349d694(PTR_DAT_07f2bee8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c84 = 1;
  }
  puVar6 = PTR_DAT_07f2c1f0;
  puVar5 = PTR_DAT_07f2c1b8;
  puVar4 = PTR_DAT_07e7b900;
  uStack_98 = 0;
  uStack_90 = 0;
  lStack_88 = 0;
  puStack_78 = (undefined8 *)0x0;
  uStack_80 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    func_0x04edfa70(&uStack_b8,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_07f2c1c8);
    uStack_80 = uStack_b8;
    uStack_b8 = 0;
    puStack_78 = puStack_b0;
    lStack_68 = lStack_a0;
    uStack_70 = uStack_a8;
    uVar12 = uStack_a8;
    puStack_b0 = &uStack_80;
    while( true ) {
      uVar18 = (undefined4)uVar12;
      uVar7 = func_0x0616a74c(&uStack_80,*(undefined8 *)puVar5);
      lVar13 = lStack_68;
      uVar12 = uStack_70;
      if ((uVar7 & 1) == 0) break;
      if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar8 = func_0x04d02c1c(*(long *)(param_1 + 0x38),uStack_70 & 0xffffffff,
                              *(undefined8 *)PTR_DAT_07f2bee8);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar1 = *(int *)(lVar8 + 0x10);
      lVar14 = *(long *)(param_1 + 0xd8);
      lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c1e8);
      SolderGame+Ghost_Ghost(lVar9,0);
      lVar10 = *(long *)(param_1 + 0x30);
      iVar15 = (int)(uVar12 >> 0x20);
      if (iVar1 == iVar15) {
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar16 = func_0x04d226c0(lVar10,*(undefined4 *)(lVar8 + 0x10),*(undefined8 *)puVar4);
        if (lVar9 == 0) {
LAB_0796881c:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(undefined4 *)(lVar9 + 0x10) = uVar16;
        *(undefined4 *)(lVar9 + 0x14) = uVar18;
        if (iVar1 != iVar15) goto LAB_0796868c;
        if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar16 = func_0x04d226c0(*(long *)(param_1 + 0x30),*(undefined4 *)(lVar8 + 0x14),
                                 *(undefined8 *)puVar4);
      }
      else {
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar16 = func_0x04d226c0(lVar10,*(undefined4 *)(lVar8 + 0x14),*(undefined8 *)puVar4);
        if (lVar9 == 0) goto LAB_0796881c;
        *(undefined4 *)(lVar9 + 0x10) = uVar16;
        *(undefined4 *)(lVar9 + 0x14) = uVar18;
LAB_0796868c:
        if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar16 = func_0x04d226c0(*(long *)(param_1 + 0x30),*(undefined4 *)(lVar8 + 0x10),
                                 *(undefined8 *)puVar4);
      }
      puVar3 = PTR_DAT_07e6bf08;
      *(undefined4 *)(lVar9 + 0x18) = uVar16;
      *(undefined4 *)(lVar9 + 0x1c) = uVar18;
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar8 = SolderGame+Step_Lanes(lVar8);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar8 + 0x18) <= (uint)((ulong)lVar13 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar17 = *(float *)(lVar8 + (lVar13 >> 0x20) * 4 + 0x20);
      *(undefined4 *)(lVar9 + 0x24) = 0x3f800000;
      fVar19 = -fVar17;
      uVar12 = (ulong)(uint)fVar19;
      if (iVar1 != iVar15) {
        fVar17 = fVar19;
      }
      *(float *)(lVar9 + 0x20) = fVar17;
      if (lVar14 == 0) {
LAB_07968810:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar14 + 0x10);
      lVar8 = *(long *)puVar6;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      if (lVar13 == 0) goto LAB_07968810;
      uVar2 = *(uint *)(lVar14 + 0x18);
      if (uVar2 < *(uint *)(lVar13 + 0x18)) {
        *(uint *)(lVar14 + 0x18) = uVar2 + 1;
        plVar11 = (long *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
        *plVar11 = lVar9;
        func_0x0349d638(plVar11,lVar9);
      }
      else {
        func_0x04d02eec(lVar14,lVar9,
                        *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
    }
    func_0x0616a748(&uStack_80,*(undefined8 *)PTR_DAT_07f2c1b0);
    puVar4 = PTR_DAT_07f2bef8;
    if (*(long *)(param_1 + 0x38) != 0) {
      func_0x04d03ae0(&uStack_98,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_07f2bf08);
      uStack_b8 = 0;
      puStack_b0 = &uStack_98;
      while (uVar12 = func_0x0612bba4(&uStack_98,*(undefined8 *)puVar4), (uVar12 & 1) != 0) {
        if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(undefined8 *)(lStack_88 + 0x1c) = 0;
      }
      func_0x0612bba0(&uStack_98,*(undefined8 *)PTR_DAT_07f2bef0);
      lVar13 = *(long *)(param_1 + 0x60);
      if (lVar13 != 0) {
        *(undefined4 *)(lVar13 + 0x18) = 0;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
        *(undefined2 *)(param_1 + 0x69) = 0;
        *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Rnd :: private static float Rnd() { }
float SolderGame+Step_Rnd(void)

{
  double dVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323c74 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c74 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  plVar4 = *(long **)(*(long *)(lVar3 + 0xb8) + 0x38);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  dVar1 = (double)(**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
  return (float)dVar1;
}
//## SolderGame+Step.RuleLessonStart :: private void RuleLessonStart() { }
void SolderGame+Step_RuleLessonStart(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
  puVar4 = PTR_DAT_07e64458;
  if ((bRam0000000008323c75 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c080);
    func_0x0349d694(PTR_DAT_07f2c088);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f2c090);
    func_0x0349d694(PTR_DAT_07f2c098);
    func_0x0349d694(PTR_DAT_07f2c0a0);
    func_0x0349d694(PTR_DAT_07e6bf20);
    func_0x0349d694(PTR_DAT_07e6bf30);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323c75 = 1;
  }
  lVar7 = *(long *)puVar4;
  *(undefined8 *)(param_1 + 0x13c) = 0xffffffff;
  puVar3 = PTR_DAT_07e63b58;
  iVar6 = *(int *)(lVar7 + 0xe4);
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined1 *)(param_1 + 0x138) = 0;
  if (iVar6 == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  lVar12 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
  lVar7 = *(long *)puVar3;
  if (lVar12 != 0) {
    lVar7 = lVar12;
  }
  if ((*(char *)(param_1 + 0x28) == '\0') && (uVar8 = String+ProbabilisticMap_IsNullOrEmpty(lVar7,0), (uVar8 & 1) == 0)) {
    lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f2c080,2);
    if (lVar12 == 0) {
LAB_07966908:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar6 = *(int *)(lVar12 + 0x18);
    if ((iVar6 == 0) || (*(undefined4 *)(lVar12 + 0x20) = 1, iVar6 == 1)) {
LAB_0796690c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    *(undefined4 *)(lVar12 + 0x24) = 2;
    puVar5 = PTR_DAT_07f2c0a0;
    puVar3 = PTR_DAT_07e6bf30;
    puVar4 = PTR_DAT_07e6bf20;
    if (0 < iVar6) {
      uVar8 = 0;
      do {
        lVar9 = func_0x0349d930(*(undefined8 *)puVar5);
        SolderGame+<>c__DisplayClass101_0_<>c__DisplayClass101_0(lVar9,0);
        if (*(uint *)(lVar12 + 0x18) <= uVar8) goto LAB_0796690c;
        if (lVar9 == 0) goto LAB_07966908;
        iVar6 = *(int *)(lVar12 + 0x20 + uVar8 * 4);
        *(int *)(lVar9 + 0x10) = iVar6;
        if (lVar7 == 0) goto LAB_07966908;
        puVar1 = (undefined8 *)puVar3;
        if (iVar6 != 1) {
          puVar1 = (undefined8 *)puVar4;
        }
        uVar10 = String+ProbabilisticMap_Contains(lVar7,*puVar1,0);
        if ((uVar10 & 1) != 0) {
          lVar13 = *(long *)(param_1 + 0x38);
          uVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c090);
          func_0x051a3eb0(uVar11,lVar9,*(undefined8 *)PTR_DAT_07f2c098,0);
          if (lVar13 == 0) goto LAB_07966908;
          iVar6 = func_0x04d037a4(lVar13,uVar11,*(undefined8 *)PTR_DAT_07f2c088);
          if (-1 < iVar6) {
            uVar2 = *(undefined4 *)(lVar9 + 0x10);
            *(int *)(param_1 + 0x13c) = iVar6;
            *(undefined4 *)(param_1 + 0x134) = uVar2;
            return;
          }
        }
        uVar8 = uVar8 + 1;
      } while ((long)uVar8 < (long)*(int *)(lVar12 + 0x18));
    }
  }
  return;
}
//## SolderGame+Step.RuleTick :: private void RuleTick(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_RuleTick(float param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if ((bRam0000000008323c76 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c0a8);
    func_0x0349d694(PTR_DAT_07f2c0b0);
    func_0x0349d694(PTR_DAT_07f2c0b8);
    func_0x0349d694(PTR_DAT_07f2bee8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07f2c0c0);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c76 = 1;
  }
  if (*(int *)(param_3 + 0x13c) < 0) {
    return;
  }
  if (*(char *)(param_3 + 0x138) != '\0') {
    return;
  }
  uVar6 = *(undefined8 *)(param_3 + 0x38);
  uVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c0b0);
  func_0x04834748(uVar3,param_3,*(undefined8 *)PTR_DAT_07f2c0c0,0);
  uVar4 = func_0x0441e228(uVar6,uVar3,*(undefined8 *)PTR_DAT_07f2c0a8);
  if ((uVar4 & 1) != 0) {
    *(undefined1 *)(param_3 + 0x138) = 1;
LAB_07966a20:
    *(undefined4 *)(param_3 + 300) = 0;
    return;
  }
  *(float *)(param_3 + 0x140) = *(float *)(param_3 + 0x140) + param_1;
  if (*(char *)(param_3 + 0x68) != '\0') {
    return;
  }
  if (*(long *)(param_3 + 0x60) == 0) {
LAB_07966ca4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < *(int *)(*(long *)(param_3 + 0x60) + 0x18)) {
    return;
  }
  if (-1 < *(int *)(param_3 + 0x5c)) {
    return;
  }
  if (*(char *)(param_3 + 0xa8) != '\0') {
    return;
  }
  if (((*(long *)(param_3 + 0x38) == 0) ||
      (lVar5 = func_0x04d02c1c(*(long *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x13c),
                               *(undefined8 *)PTR_DAT_07f2bee8), puVar2 = PTR_DAT_07e7b900,
      lVar5 == 0)) || (*(long *)(param_3 + 0x30) == 0)) goto LAB_07966ca4;
  uVar7 = func_0x04d226c0(*(long *)(param_3 + 0x30),*(undefined4 *)(lVar5 + 0x10),
                          *(undefined8 *)PTR_DAT_07e7b900);
  if (*(long *)(param_3 + 0x30) == 0) goto LAB_07966ca4;
  uVar11 = param_2;
  uVar8 = func_0x04d226c0(*(long *)(param_3 + 0x30),*(undefined4 *)(lVar5 + 0x14),
                          *(undefined8 *)puVar2);
  iVar1 = *(int *)(param_3 + 0x134);
  fVar16 = *(float *)(param_3 + 0x140);
  fVar15 = *(float *)(&UNK_015a3550 + (ulong)(iVar1 == 2) * 4);
  fVar9 = (float)func_0x07a3c3c0(fVar16 + -0.5,fVar15 + _UNK_0159d59c);
  fVar14 = _UNK_0159d468;
  if ((fVar16 < 0.5) || (fVar15 + _UNK_0159da40 < fVar9)) goto LAB_07966a20;
  *(undefined4 *)(param_3 + 300) = 0x3f800000;
  fVar16 = _UNK_0159c8fc;
  if (fVar9 < fVar14) {
    *(undefined4 *)(param_3 + 0x120) = uVar7;
    fVar15 = _UNK_0159d148;
    *(undefined4 *)(param_3 + 0x124) = param_2;
    fVar15 = fVar9 / fVar15;
    fVar16 = 1.0;
    if (fVar15 <= 1.0) {
      fVar16 = fVar15;
    }
    fVar12 = 0.0;
    if (0.0 <= fVar15) {
      fVar12 = fVar16;
    }
    *(float *)(param_3 + 0x128) = fVar9 / fVar14;
    *(float *)(param_3 + 300) = fVar12;
    return;
  }
  if (fVar15 + fVar14 <= fVar9) {
    if (iVar1 != 2) {
      param_2 = uVar11;
      uVar7 = uVar8;
    }
    fVar9 = fVar9 + _UNK_0159c8fc;
    *(undefined4 *)(param_3 + 0x120) = uVar7;
    *(undefined4 *)(param_3 + 0x124) = param_2;
    fVar9 = (fVar9 - fVar15) / fVar16 + 1.0;
    fVar14 = 1.0;
    if (fVar9 <= 1.0) {
      fVar14 = fVar9;
    }
    fVar15 = 0.0;
    if (0.0 <= fVar9) {
      fVar15 = fVar14;
    }
    *(float *)(param_3 + 0x128) = fVar15;
    *(float *)(param_3 + 300) = fVar15;
    return;
  }
  *(undefined4 *)(param_3 + 0x128) = 0x3f800000;
  fVar15 = (fVar9 + fVar16) / fVar15;
  if (iVar1 == 2) {
    if (0.5 <= fVar15) {
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar15 = fVar15 + fVar15 + -1.0;
      fVar14 = fVar15 * fVar15;
      uVar10 = uVar8;
      uVar13 = uVar11;
      goto LAB_07966c7c;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar15 = fVar15 + fVar15;
  }
  else if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar14 = fVar15 * fVar15;
  uVar10 = uVar7;
  uVar13 = param_2;
  uVar7 = uVar8;
  param_2 = uVar11;
LAB_07966c7c:
  uVar7 = SolderGame+Step_<RuleTick>g__Lp|104_2(uVar10,uVar13,uVar7,param_2,fVar14 * (3.0 - (fVar15 + fVar15)));
  *(undefined4 *)(param_3 + 0x120) = uVar7;
  *(undefined4 *)(param_3 + 0x124) = uVar13;
  return;
}
//## SolderGame+Step.SetSolderTaught :: public static void SetSolderTaught(bool on) { }
void SolderGame+Step_SetSolderTaught(byte param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323ca0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07e796d8);
    bRam0000000008323ca0 = 1;
  }
  puVar2 = PTR_DAT_07e796d8;
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  uVar4 = *(undefined8 *)puVar2;
  *(byte *)(*(long *)(lVar3 + 0xb8) + 0x44) = param_1 & 1;
  if ((param_1 & 1) == 0) {
    PlayerPrefs_DeleteKey(uVar4,0);
  }
  else {
    PlayerPrefs_SetInt(uVar4,1,0);
  }
  if (pcRam000000000831bf50 == (code *)0x0) {
    pcRam000000000831bf50 = (code *)func_0x0349d650(&UNK_01553c67);
  }
                    /* WARNING: Could not recover jumptable at 0x073e86fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831bf50)();
  return;
}
//## SolderGame+Step.ShapeLevel :: private static Level ShapeLevel(int v, int t, int want, Seeded r) { }
void SolderGame+Step_ShapeLevel(undefined4 param_1,undefined4 param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  uint uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  undefined8 uVar25;
  int iVar26;
  long lVar27;
  long *plVar28;
  long *plVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  long lStack_80;
  
  puVar6 = PTR_DAT_07f2bd70;
  if ((bRam0000000008323c64 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69650);
    func_0x0349d694(PTR_DAT_07f1ac20);
    func_0x0349d694(PTR_DAT_07f27a98);
    func_0x0349d694(PTR_DAT_07e68100);
    func_0x0349d694(PTR_DAT_07e68008);
    func_0x0349d694(PTR_DAT_07e68010);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07f2bd00);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e6fda0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e68038);
    func_0x0349d694(PTR_DAT_07f2bd08);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e68840);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2bd78);
    func_0x0349d694(PTR_DAT_07f2bd80);
    func_0x0349d694(PTR_DAT_07f2bd88);
    func_0x0349d694(PTR_DAT_07f2bd90);
    func_0x0349d694(PTR_DAT_07f2bd70);
    func_0x0349d694(PTR_DAT_07f2bd98);
    func_0x0349d694(PTR_DAT_07f2bda0);
    func_0x0349d694(PTR_DAT_07f2bda8);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07f2bd58);
    bRam0000000008323c64 = 1;
  }
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  lStack_80 = 0;
  lVar11 = func_0x0349d930(*(undefined8 *)puVar6);
  SolderGame+<>c__DisplayClass8_0_<>c__DisplayClass8_0(lVar11,0);
  puVar6 = PTR_DAT_07e6bf08;
  if (lVar11 != 0) {
    *(undefined8 *)(lVar11 + 0x18) = param_4;
    func_0x0349d638((undefined8 *)(lVar11 + 0x18),param_4);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    auVar31 = SolderGame+Step_Shapes(param_1,param_2);
    lVar18 = auVar31._8_8_;
    plVar24 = (long *)(lVar11 + 0x10);
    *plVar24 = auVar31._0_8_;
    func_0x0349d638(plVar24,auVar31._0_8_);
    if (*plVar24 != 0) {
      iVar1 = *(int *)(*plVar24 + 0x18);
      lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,iVar1);
      puVar8 = PTR_DAT_07f2bd78;
      puVar7 = PTR_DAT_07f2bd50;
      puVar6 = PTR_DAT_07e68508;
      if (lVar18 != 0) {
        func_0x04b45324(&uStack_a8,lVar18,*(undefined8 *)PTR_DAT_07e68038);
        lVar14 = lVar12 + 0x20;
        lStack_80 = lStack_98;
        puStack_88 = puStack_a0;
        uStack_90 = uStack_a8;
        uStack_a8 = 0;
        puStack_a0 = &uStack_90;
        while (uVar13 = func_0x06100ba4(&uStack_90,*(undefined8 *)PTR_DAT_07e68008),
              (uVar13 & 1) != 0) {
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar2 = *(uint *)(lVar12 + 0x18);
          uVar19 = (uint)lStack_80;
          if (uVar2 <= uVar19) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(int *)(lVar14 + (long)(int)uVar19 * 4) = *(int *)(lVar14 + (long)(int)uVar19 * 4) + 1;
          if (uVar2 <= (uint)((ulong)lStack_80 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(int *)(lVar14 + (lStack_80 >> 0x20) * 4) =
               *(int *)(lVar14 + (lStack_80 >> 0x20) * 4) + 1;
        }
        func_0x06100ba0(&uStack_90,*(undefined8 *)PTR_DAT_07e68100);
        lVar14 = *(long *)puVar7;
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
          lVar14 = *(long *)puVar7;
        }
        puVar20 = *(undefined8 **)(lVar14 + 0xb8);
        lVar27 = puVar20[4];
        if (lVar27 == 0) {
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            puVar20 = *(undefined8 **)(*(long *)puVar7 + 0xb8);
          }
          uVar25 = *puVar20;
          lVar27 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
          func_0x0482db24(lVar27,uVar25,*(undefined8 *)PTR_DAT_07f2bd80,0);
          plVar24 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x20);
          *plVar24 = lVar27;
          func_0x0349d638(plVar24,lVar27);
        }
        iVar9 = func_0x0445d7d4(lVar12,lVar27,*(undefined8 *)PTR_DAT_07e69650);
        if (-1 < iVar9 + -1) {
          iVar9 = iVar9 + -1;
        }
        iVar4 = iVar1 + -1;
        iVar5 = *(int *)(lVar18 + 0x18) - (iVar9 >> 1 & (iVar9 >> 0x1f ^ 0xffffffffU));
        iVar9 = iVar4;
        if (iVar4 <= iVar5) {
          iVar9 = iVar5;
        }
        iVar5 = param_3;
        if (iVar9 <= param_3) {
          iVar5 = iVar9;
        }
        iVar9 = iVar4;
        if (iVar4 <= param_3) {
          iVar9 = iVar5;
        }
        lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,8);
        RuntimeHelpers_InitializeArray(lVar12,*(undefined8 *)puVar8,0);
        if (lVar12 != 0) {
          if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
            uVar13 = 0;
            uVar21 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
            do {
              if (uVar21 <= uVar13) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              iVar5 = *(int *)(lVar12 + uVar13 * 4 + 0x20) + iVar9;
              if ((iVar4 <= iVar5) && (iVar5 <= *(int *)(lVar18 + 0x18))) {
                iVar26 = 0;
                do {
                  lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bda8);
                  SolderGame+<>c__DisplayClass8_1_<>c__DisplayClass8_1(lVar14,0);
                  if (lVar14 == 0) goto LAB_079608f0;
                  plVar24 = (long *)(lVar14 + 0x20);
                  *plVar24 = lVar11;
                  func_0x0349d638(plVar24);
                  lVar27 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68060);
                  func_0x04b43ecc(lVar27,*(undefined8 *)PTR_DAT_07e68050);
                  plVar28 = (long *)(lVar14 + 0x10);
                  *plVar28 = lVar27;
                  func_0x0349d638(plVar28,lVar27);
                  lVar27 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
                  func_0x048b67b8(lVar27,*(undefined8 *)PTR_DAT_07e685c0);
                  if ((*plVar24 == 0) || (lVar15 = *(long *)(*plVar24 + 0x18), lVar15 == 0))
                  goto LAB_079608f0;
                  dVar30 = (double)Seeded_Next(lVar15,0);
                  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  if (lVar27 == 0) goto LAB_079608f0;
                  iVar10 = -0x80000000;
                  if ((double)(long)(dVar30 * (double)iVar1) != INFINITY) {
                    iVar10 = (int)(dVar30 * (double)iVar1);
                  }
                  iVar3 = iVar4;
                  if (iVar10 <= iVar4) {
                    iVar3 = iVar10;
                  }
                  func_0x048b7a00(lVar27,iVar3,*(undefined8 *)puVar6);
                  plVar29 = (long *)(lVar14 + 0x18);
                  *plVar29 = lVar27;
                  func_0x0349d638(plVar29,lVar27);
                  while( true ) {
                    lVar27 = *plVar29;
                    if (lVar27 == 0) goto LAB_079608f0;
                    if (iVar1 <= *(int *)(lVar27 + 0x20)) goto LAB_079604c4;
                    lVar27 = *(long *)(lVar14 + 0x28);
                    if (lVar27 == 0) {
                      lVar27 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
                      func_0x0481a244(lVar27,lVar14,*(undefined8 *)PTR_DAT_07f2bda0,0);
                      *(long *)(lVar14 + 0x28) = lVar27;
                      func_0x0349d638(lVar14 + 0x28,lVar27);
                    }
                    uVar25 = func_0x04496c78(lVar18,lVar27,*(undefined8 *)PTR_DAT_07f27a98);
                    lVar27 = func_0x04493edc(uVar25,*(undefined8 *)PTR_DAT_07f1ac20);
                    if (lVar27 == 0) goto LAB_079608f0;
                    iVar10 = *(int *)(lVar27 + 0x18);
                    if (iVar10 == 0) break;
                    if ((*plVar24 == 0) || (lVar15 = *(long *)(*plVar24 + 0x18), lVar15 == 0))
                    goto LAB_079608f0;
                    dVar30 = (double)Seeded_Next(lVar15,0);
                    iVar3 = *(int *)(lVar27 + 0x18);
                    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    dVar30 = dVar30 * (double)iVar3;
                    iVar10 = iVar10 + -1;
                    iVar3 = -0x80000000;
                    if ((double)(long)dVar30 != INFINITY) {
                      iVar3 = (int)dVar30;
                    }
                    if (iVar3 <= iVar10) {
                      iVar10 = iVar3;
                    }
                    uVar21 = func_0x04b44464(lVar27,iVar10,*(undefined8 *)PTR_DAT_07e68840);
                    lVar27 = *plVar28;
                    if (lVar27 == 0) goto LAB_079608f0;
                    lVar15 = *(long *)(lVar27 + 0x10);
                    lVar23 = *(long *)PTR_DAT_07e68028;
                    *(int *)(lVar27 + 0x1c) = *(int *)(lVar27 + 0x1c) + 1;
                    if (lVar15 == 0) goto LAB_079608f0;
                    uVar2 = *(uint *)(lVar27 + 0x18);
                    if (uVar2 < *(uint *)(lVar15 + 0x18)) {
                      *(uint *)(lVar27 + 0x18) = uVar2 + 1;
                      *(ulong *)(lVar15 + (long)(int)uVar2 * 8 + 0x20) = uVar21;
                    }
                    else {
                      func_0x04b44758(lVar27,uVar21,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
                    }
                    if (*plVar29 == 0) goto LAB_079608f0;
                    func_0x048b7a00(*plVar29,uVar21 & 0xffffffff,*(undefined8 *)puVar6);
                    if (*plVar29 == 0) goto LAB_079608f0;
                    func_0x048b7a00(*plVar29,uVar21 >> 0x20,*(undefined8 *)puVar6);
                  }
                  lVar27 = *plVar29;
                  if (lVar27 == 0) goto LAB_079608f0;
LAB_079604c4:
                  if (iVar1 <= *(int *)(lVar27 + 0x20)) {
                    uVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
                    func_0x0481a244(uVar25,lVar14,*(undefined8 *)PTR_DAT_07f2bd98,0);
                    uVar25 = func_0x04496c78(lVar18,uVar25,*(undefined8 *)PTR_DAT_07f27a98);
                    lVar27 = func_0x04493edc(uVar25,*(undefined8 *)PTR_DAT_07f1ac20);
                    lVar15 = *(long *)(lVar14 + 0x20);
                    if (lVar15 == 0) goto LAB_079608f0;
                    lVar23 = *(long *)(lVar15 + 0x20);
                    if (lVar23 == 0) {
                      lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bd00);
                      func_0x04849484(lVar23,lVar15,*(undefined8 *)PTR_DAT_07f2bd90,0);
                      *(long *)(lVar15 + 0x20) = lVar23;
                      func_0x0349d638((long *)(lVar15 + 0x20),lVar23);
                    }
                    V8Sort_Sort(lVar27,lVar23,*(undefined8 *)PTR_DAT_07f2bd58);
                    puVar7 = PTR_DAT_07f2bd08;
                    lVar15 = *plVar28;
                    while( true ) {
                      if (lVar15 == 0) goto LAB_079608f0;
                      if (iVar5 <= *(int *)(lVar15 + 0x18)) break;
                      if (lVar27 == 0) goto LAB_079608f0;
                      if (*(int *)(lVar27 + 0x18) < 1) break;
                      uVar25 = func_0x04b44464(lVar27,*(int *)(lVar27 + 0x18) + -1,
                                               *(undefined8 *)PTR_DAT_07e68840);
                      func_0x04b45fbc(lVar27,*(int *)(lVar27 + 0x18) + -1,*(undefined8 *)puVar7);
                      uVar21 = SolderGame+<>c__DisplayClass8_1_<ShapeLevel>g__Free|1(lVar14,uVar25,0);
                      if ((uVar21 & 1) != 0) {
                        lVar15 = *plVar28;
                        if (lVar15 == 0) goto LAB_079608f0;
                        lVar23 = *(long *)(lVar15 + 0x10);
                        lVar22 = *(long *)PTR_DAT_07e68028;
                        *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
                        if (lVar23 == 0) goto LAB_079608f0;
                        uVar2 = *(uint *)(lVar15 + 0x18);
                        if (uVar2 < *(uint *)(lVar23 + 0x18)) {
                          *(uint *)(lVar15 + 0x18) = uVar2 + 1;
                          *(undefined8 *)(lVar23 + (long)(int)uVar2 * 8 + 0x20) = uVar25;
                        }
                        else {
                          func_0x04b44758(lVar15,uVar25,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
                        }
                      }
                      lVar15 = *plVar28;
                    }
                    if (*(int *)(lVar15 + 0x18) == iVar5) {
                      lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,iVar1);
                      if (*plVar28 == 0) goto LAB_079608f0;
                      func_0x04b45324(&uStack_a8,*plVar28,*(undefined8 *)PTR_DAT_07e68038);
                      lVar27 = lVar14 + 0x20;
                      lStack_80 = lStack_98;
                      puStack_88 = puStack_a0;
                      uStack_90 = uStack_a8;
                      uStack_a8 = 0;
                      puStack_a0 = &uStack_90;
                      while (uVar21 = func_0x06100ba4(&uStack_90,*(undefined8 *)PTR_DAT_07e68008),
                            (uVar21 & 1) != 0) {
                        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_0349d940();
                        }
                        uVar2 = *(uint *)(lVar14 + 0x18);
                        uVar19 = (uint)lStack_80;
                        if (uVar2 <= uVar19) {
                    /* WARNING: Subroutine does not return */
                          FUN_0349d948();
                        }
                        *(int *)(lVar27 + (long)(int)uVar19 * 4) =
                             *(int *)(lVar27 + (long)(int)uVar19 * 4) + 1;
                        if (uVar2 <= (uint)((ulong)lStack_80 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
                          FUN_0349d948();
                        }
                        *(int *)(lVar27 + (lStack_80 >> 0x20) * 4) =
                             *(int *)(lVar27 + (lStack_80 >> 0x20) * 4) + 1;
                      }
                      func_0x06100ba0(&uStack_90,*(undefined8 *)PTR_DAT_07e68100);
                      puVar7 = PTR_DAT_07f2bd50;
                      lVar27 = *(long *)PTR_DAT_07f2bd50;
                      if (*(int *)(lVar27 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar27 = *(long *)puVar7;
                      }
                      puVar20 = *(undefined8 **)(lVar27 + 0xb8);
                      lVar15 = puVar20[5];
                      if (lVar15 == 0) {
                        if (*(int *)(lVar27 + 0xe4) == 0) {
                          func_0x0349d814();
                          puVar20 = *(undefined8 **)(*(long *)PTR_DAT_07f2bd50 + 0xb8);
                        }
                        uVar25 = *puVar20;
                        lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
                        func_0x0482db24(lVar15,uVar25,*(undefined8 *)PTR_DAT_07f2bd88,0);
                        plVar29 = (long *)(*(long *)(*(long *)PTR_DAT_07f2bd50 + 0xb8) + 0x28);
                        *plVar29 = lVar15;
                        func_0x0349d638(plVar29,lVar15);
                      }
                      iVar10 = func_0x0445d7d4(lVar14,lVar15,*(undefined8 *)PTR_DAT_07e69650);
                      if (iVar10 < 3) {
                        lVar14 = *plVar28;
                        if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        lVar14 = SolderGame+Step_EulerPath(iVar1,lVar14);
                        if (lVar14 != 0) {
                          if (*plVar24 != 0) {
                            uVar25 = *(undefined8 *)(*plVar24 + 0x10);
                            lVar11 = *plVar28;
                            if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            SolderGame+Step_Fit(uVar25,lVar11,lVar14);
                            return;
                          }
                          goto LAB_079608f0;
                        }
                      }
                    }
                  }
                  iVar26 = iVar26 + 1;
                } while (iVar26 != 3000);
              }
              uVar21 = (ulong)*(uint *)(lVar12 + 0x18);
              uVar13 = uVar13 + 1;
            } while ((long)uVar13 < (long)(int)*(uint *)(lVar12 + 0x18));
          }
          puVar6 = PTR_DAT_07e63a58;
          uStack_a8 = CONCAT44(uStack_a8._4_4_,param_1);
          uVar25 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_a8);
          uStack_ac = param_2;
          uVar16 = func_0x0349d81c(*(undefined8 *)(puVar6 + 0x48),&uStack_ac);
          uVar17 = func_0x0349d6a8(PTR_DAT_07f2bdb0);
          uVar25 = String+ProbabilisticMap_Format(uVar17,uVar25,uVar16,0);
          func_0x0349d6a8(PTR_DAT_07e63ba8);
          uVar16 = func_0x0349d930();
          Exception_Exception(uVar16,uVar25,0);
          uVar25 = func_0x0349d6a8(PTR_DAT_07f2bdb8);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar16,uVar25);
        }
      }
    }
  }
LAB_079608f0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Shapes :: private static ValueTuple<List`1<Vector2>, List`1<ValueTuple`2<Int32, Int32>>> Shapes(int v, int t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] SolderGame+Step_Shapes(undefined1 param_1 [16],ulong param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  ulong uVar28;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  puVar7 = PTR_DAT_07e68060;
  puVar4 = PTR_DAT_07e68050;
  puVar3 = PTR_DAT_07e66e70;
  puVar5 = PTR_DAT_07e66e08;
  if ((bRam0000000008323c62 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f0bd08);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e66e08);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07e66e70);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2be58);
    func_0x0349d694(PTR_DAT_07f2be60);
    func_0x0349d694(PTR_DAT_07f2be68);
    func_0x0349d694(PTR_DAT_07f2be70);
    func_0x0349d694(PTR_DAT_07f2be78);
    func_0x0349d694(PTR_DAT_07f2be80);
    func_0x0349d694(PTR_DAT_07f2be88);
    func_0x0349d694(PTR_DAT_07f2be90);
    func_0x0349d694(PTR_DAT_07f2be98);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07e6fea8);
    func_0x0349d694(PTR_DAT_07f2bea0);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323c62 = 1;
  }
  lStack_b0 = 0;
  lStack_a8 = 0;
  lVar9 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04dc5e58(lVar9,*(undefined8 *)puVar5);
  lStack_b0 = lVar9;
  func_0x0349d638(&lStack_b0,lVar9);
  lVar9 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x04b43ecc(lVar9,*(undefined8 *)puVar4);
  lStack_a8 = lVar9;
  func_0x0349d638(&lStack_a8,lVar9);
  lVar9 = lStack_b0;
  puVar5 = PTR_DAT_07e66dd8;
  if (param_3 < 4) {
    if (param_3 == 1) {
      lVar16 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,4);
      RuntimeHelpers_InitializeArray(lVar16,*(undefined8 *)PTR_DAT_07f2be68,0);
      lVar9 = lStack_b0;
      if (lVar16 != 0) {
        if (*(uint *)(lVar16 + 0x18) <= param_4) goto LAB_07962edc;
        iVar11 = *(int *)(lVar16 + (long)(int)param_4 * 4 + 0x20);
        if (cRam00000000083073f4 == '\0') {
          func_0x0349d694(PTR_DAT_07e643e8);
          cRam00000000083073f4 = '\x01';
        }
        puVar5 = PTR_DAT_07e66dd8;
        if (lVar9 != 0) {
          lVar16 = *(long *)(lVar9 + 0x10);
          uVar21 = **(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8);
          uVar26 = (*(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1];
          lVar13 = *(long *)PTR_DAT_07e66dd8;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar16 != 0) {
            uVar15 = *(uint *)(lVar9 + 0x18);
            if (uVar15 < *(uint *)(lVar16 + 0x18)) {
              lVar16 = lVar16 + (long)(int)uVar15 * 8;
              *(uint *)(lVar9 + 0x18) = uVar15 + 1;
              *(undefined4 *)(lVar16 + 0x20) = uVar21;
              *(undefined4 *)(lVar16 + 0x24) = uVar26;
            }
            else {
              func_0x04dc66f0(lVar9,*(undefined8 *)
                                     (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
            puVar3 = PTR_DAT_07e6bf08;
            fVar23 = _UNK_0159d834;
            fVar20 = _UNK_0159d820;
            fVar27 = _UNK_0159d0ac;
            if (0 < iVar11) {
              iVar14 = 0;
              do {
                lVar9 = lStack_b0;
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                func_0x07a3c330((((float)iVar14 + (float)iVar14) * fVar23) / (float)iVar11 + fVar27,
                                &fStack_f4,&fStack_f8);
                if (lVar9 == 0) goto LAB_07962ed8;
                lVar16 = *(long *)(lVar9 + 0x10);
                lVar13 = *(long *)puVar5;
                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                if (lVar16 == 0) goto LAB_07962ed8;
                uVar15 = *(uint *)(lVar9 + 0x18);
                if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                  lVar16 = lVar16 + (long)(int)uVar15 * 8;
                  *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                  *(float *)(lVar16 + 0x20) = fStack_f8 * fVar20;
                  *(float *)(lVar16 + 0x24) = fStack_f4 * fVar20;
                }
                else {
                  func_0x04dc66f0(lVar9,*(undefined8 *)
                                         (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                }
                puVar7 = PTR_DAT_07e68028;
                puVar4 = PTR_DAT_07e678b8;
                iVar14 = iVar14 + 1;
              } while (iVar11 != iVar14);
              if (0 < iVar11) {
                iVar14 = 1;
                do {
                  lVar9 = lStack_a8;
                  iVar19 = 1;
                  if (iVar14 != iVar11) {
                    iVar19 = iVar14 + 1;
                  }
                  uStack_b8 = 0;
                  func_0x05763338(&uStack_b8,iVar14,iVar19,*(undefined8 *)puVar4);
                  if (lVar9 == 0) goto LAB_07962ed8;
                  lVar16 = *(long *)(lVar9 + 0x10);
                  lVar13 = *(long *)puVar7;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar16 == 0) goto LAB_07962ed8;
                  uVar15 = *(uint *)(lVar9 + 0x18);
                  if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                    *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                    *(undefined8 *)(lVar16 + (long)(int)uVar15 * 8 + 0x20) = uStack_b8;
                  }
                  else {
                    func_0x04b44758(lVar9,uStack_b8,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar9 = lStack_a8;
                  uStack_c0 = 0;
                  func_0x05763338(&uStack_c0,0,iVar14,*(undefined8 *)puVar4);
                  if (lVar9 == 0) goto LAB_07962ed8;
                  lVar16 = *(long *)(lVar9 + 0x10);
                  lVar13 = *(long *)puVar7;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar16 == 0) goto LAB_07962ed8;
                  uVar15 = *(uint *)(lVar9 + 0x18);
                  if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                    *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                    *(undefined8 *)(lVar16 + (long)(int)uVar15 * 8 + 0x20) = uStack_c0;
                  }
                  else {
                    func_0x04b44758(lVar9,uStack_c0,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                  iVar14 = iVar14 + 1;
                } while (iVar14 - iVar11 != 1);
              }
            }
            goto LAB_079628f8;
          }
        }
      }
      goto LAB_07962ed8;
    }
    if (param_3 == 2) {
      lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,4);
      RuntimeHelpers_InitializeArray(lVar9,*(undefined8 *)PTR_DAT_07f2be70,0);
      fVar27 = _UNK_0159d834;
      if (lVar9 != 0) {
        if (param_4 < *(uint *)(lVar9 + 0x18)) {
          iVar11 = *(int *)(lVar9 + (long)(int)param_4 * 4 + 0x20);
          fVar22 = (float)iVar11;
          fVar23 = (float)func_0x07a3c340(_UNK_0159d834 / fVar22);
          puVar3 = PTR_DAT_07e6bf08;
          puVar5 = PTR_DAT_07e66dd8;
          fVar20 = _UNK_0159d0ac;
          if (0 < iVar11) {
            iVar14 = 0;
            do {
              lVar9 = lStack_b0;
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              func_0x07a3c330((((float)iVar14 + (float)iVar14) * fVar27) / fVar22 + fVar20,
                              &fStack_e4,&fStack_e8);
              if (lVar9 == 0) goto LAB_07962ed8;
              lVar16 = *(long *)(lVar9 + 0x10);
              lVar13 = *(long *)puVar5;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar16 == 0) goto LAB_07962ed8;
              uVar15 = *(uint *)(lVar9 + 0x18);
              if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                lVar16 = lVar16 + (long)(int)uVar15 * 8;
                *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                *(float *)(lVar16 + 0x20) = (0.5 / fVar23) * fStack_e8;
                *(float *)(lVar16 + 0x24) = (0.5 / fVar23) * fStack_e4;
              }
              else {
                func_0x04dc66f0(lVar9,*(undefined8 *)
                                       (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
              }
              puVar7 = PTR_DAT_07f2be60;
              puVar4 = PTR_DAT_07e65220;
              iVar14 = iVar14 + 1;
            } while (iVar11 != iVar14);
            if (0 < iVar11) {
              iVar14 = 0;
              do {
                lVar9 = lStack_b0;
                lVar16 = func_0x0349d784(*(undefined8 *)puVar4,4);
                RuntimeHelpers_InitializeArray(lVar16,*(undefined8 *)puVar7,0);
                if (lVar16 == 0) goto LAB_07962ed8;
                if (*(uint *)(lVar16 + 0x18) <= param_4) goto LAB_07962edc;
                fVar23 = *(float *)(lVar16 + (long)(int)param_4 * 4 + 0x20);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                func_0x07a3c330((((float)iVar14 + 0.5 + (float)iVar14 + 0.5) * fVar27) / fVar22 +
                                fVar20,&fStack_ec,&fStack_f0);
                if (lVar9 == 0) goto LAB_07962ed8;
                lVar16 = *(long *)(lVar9 + 0x10);
                lVar13 = *(long *)puVar5;
                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                if (lVar16 == 0) goto LAB_07962ed8;
                uVar15 = *(uint *)(lVar9 + 0x18);
                if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                  lVar16 = lVar16 + (long)(int)uVar15 * 8;
                  *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                  *(float *)(lVar16 + 0x20) = fStack_f0 * fVar23;
                  *(float *)(lVar16 + 0x24) = fStack_ec * fVar23;
                }
                else {
                  func_0x04dc66f0(lVar9,*(undefined8 *)
                                         (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                }
                puVar8 = PTR_DAT_07e68028;
                puVar6 = PTR_DAT_07e678b8;
                iVar14 = iVar14 + 1;
              } while (iVar11 != iVar14);
              if (0 < iVar11) {
                iVar14 = 0;
                do {
                  lVar9 = lStack_a8;
                  iVar19 = 0;
                  if (iVar11 + -1 != iVar14) {
                    iVar19 = iVar14 + 1;
                  }
                  uStack_b8 = 0;
                  func_0x05763338(&uStack_b8,iVar14,iVar19,*(undefined8 *)puVar6);
                  if (lVar9 == 0) goto LAB_07962ed8;
                  lVar16 = *(long *)(lVar9 + 0x10);
                  lVar13 = *(long *)puVar8;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar16 == 0) goto LAB_07962ed8;
                  uVar15 = *(uint *)(lVar9 + 0x18);
                  if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                    *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                    *(undefined8 *)(lVar16 + (long)(int)uVar15 * 8 + 0x20) = uStack_b8;
                  }
                  else {
                    func_0x04b44758(lVar9,uStack_b8,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar9 = lStack_a8;
                  uStack_c0 = 0;
                  func_0x05763338(&uStack_c0,iVar11 + iVar14,iVar14,*(undefined8 *)puVar6);
                  if (lVar9 == 0) goto LAB_07962ed8;
                  lVar16 = *(long *)(lVar9 + 0x10);
                  lVar13 = *(long *)puVar8;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar16 == 0) goto LAB_07962ed8;
                  uVar15 = *(uint *)(lVar9 + 0x18);
                  if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                    *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                    *(undefined8 *)(lVar16 + (long)(int)uVar15 * 8 + 0x20) = uStack_c0;
                  }
                  else {
                    func_0x04b44758(lVar9,uStack_c0,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar9 = lStack_a8;
                  uStack_c8 = 0;
                  func_0x05763338(&uStack_c8,iVar11 + iVar14,iVar19,*(undefined8 *)puVar6);
                  if (lVar9 == 0) goto LAB_07962ed8;
                  lVar16 = *(long *)(lVar9 + 0x10);
                  lVar13 = *(long *)puVar8;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar16 == 0) goto LAB_07962ed8;
                  uVar15 = *(uint *)(lVar9 + 0x18);
                  if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                    *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                    *(undefined8 *)(lVar16 + (long)(int)uVar15 * 8 + 0x20) = uStack_c8;
                  }
                  else {
                    func_0x04b44758(lVar9,uStack_c8,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                  iVar14 = iVar14 + 1;
                } while (iVar11 != iVar14);
              }
            }
          }
          goto LAB_079628f8;
        }
        goto LAB_07962edc;
      }
      goto LAB_07962ed8;
    }
    if (param_3 != 3) goto LAB_079620ec;
    lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,4);
    RuntimeHelpers_InitializeArray(lVar9,*(undefined8 *)PTR_DAT_07f2be58,0);
    puVar5 = PTR_DAT_07e66dd8;
    fVar27 = _UNK_0159d1a4;
    if (lVar9 == 0) goto LAB_07962ed8;
    if (*(uint *)(lVar9 + 0x18) <= param_4) goto LAB_07962edc;
    iVar11 = *(int *)(lVar9 + (long)(int)param_4 * 4 + 0x20);
    if (0 < iVar11) {
      iVar14 = 0;
      iVar19 = 1;
      do {
        iVar18 = 0;
        do {
          if (lStack_b0 == 0) goto LAB_07962ed8;
          lVar9 = *(long *)(lStack_b0 + 0x10);
          lVar16 = *(long *)puVar5;
          *(int *)(lStack_b0 + 0x1c) = *(int *)(lStack_b0 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_07962ed8;
          uVar15 = *(uint *)(lStack_b0 + 0x18);
          fVar20 = (float)iVar18 - (float)iVar14 / 2.0;
          if (uVar15 < *(uint *)(lVar9 + 0x18)) {
            lVar9 = lVar9 + (long)(int)uVar15 * 8;
            *(uint *)(lStack_b0 + 0x18) = uVar15 + 1;
            *(float *)(lVar9 + 0x20) = fVar20;
            *(float *)(lVar9 + 0x24) = (float)iVar14 * fVar27;
          }
          else {
            func_0x04dc66f0(fVar20,(float)iVar14 * fVar27,lStack_b0,
                            *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          iVar18 = iVar18 + 1;
        } while (iVar19 != iVar18);
        iVar14 = iVar14 + 1;
        iVar19 = iVar19 + 1;
      } while (iVar14 != iVar11);
    }
    lVar9 = *(long *)PTR_DAT_07e6bf08;
LAB_079628dc:
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar21 = _UNK_0159dc40;
  }
  else {
    if (param_3 < 7) {
      if (param_3 == 4) {
        if (cRam00000000083073f4 == '\0') {
          func_0x0349d694(PTR_DAT_07e643e8);
          cRam00000000083073f4 = '\x01';
        }
        puVar5 = PTR_DAT_07e66dd8;
        if (lVar9 == 0) goto LAB_07962ed8;
        lVar16 = *(long *)(lVar9 + 0x10);
        uVar21 = **(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8);
        uVar26 = (*(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1];
        lVar13 = *(long *)PTR_DAT_07e66dd8;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar16 == 0) goto LAB_07962ed8;
        uVar15 = *(uint *)(lVar9 + 0x18);
        if (uVar15 < *(uint *)(lVar16 + 0x18)) {
          lVar16 = lVar16 + (long)(int)uVar15 * 8;
          *(uint *)(lVar9 + 0x18) = uVar15 + 1;
          *(undefined4 *)(lVar16 + 0x20) = uVar21;
          *(undefined4 *)(lVar16 + 0x24) = uVar26;
        }
        else {
          func_0x04dc66f0(lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
        puVar3 = PTR_DAT_07e6bf08;
        fVar20 = _UNK_0159d834;
        fVar27 = _UNK_0159d0ac;
        iVar11 = 0;
        do {
          lVar9 = lStack_b0;
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          func_0x07a3c330((((float)iVar11 + (float)iVar11) * fVar20) / 6.0 + fVar27,&uStack_d4,
                          &uStack_d8);
          if (lVar9 == 0) goto LAB_07962ed8;
          lVar16 = *(long *)(lVar9 + 0x10);
          lVar13 = *(long *)puVar5;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar16 == 0) goto LAB_07962ed8;
          uVar15 = *(uint *)(lVar9 + 0x18);
          if (uVar15 < *(uint *)(lVar16 + 0x18)) {
            lVar16 = lVar16 + (long)(int)uVar15 * 8;
            *(uint *)(lVar9 + 0x18) = uVar15 + 1;
            *(undefined4 *)(lVar16 + 0x20) = uStack_d8;
            *(undefined4 *)(lVar16 + 0x24) = uStack_d4;
          }
          else {
            func_0x04dc66f0(lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70)
                           );
          }
          fVar23 = _UNK_0159d208;
          iVar11 = iVar11 + 1;
        } while (iVar11 != 6);
        if (param_4 == 3) {
          uVar15 = 0xfffffffe;
          do {
            lVar9 = lStack_b0;
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar22 = (float)(int)(uVar15 + 2) + 0.5;
            func_0x07a3c330(((fVar22 + fVar22) * fVar20) / 6.0 + fVar27,&fStack_dc,&fStack_e0);
            if (lVar9 == 0) goto LAB_07962ed8;
            lVar16 = *(long *)(lVar9 + 0x10);
            lVar13 = *(long *)puVar5;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (lVar16 == 0) goto LAB_07962ed8;
            uVar1 = *(uint *)(lVar9 + 0x18);
            if (uVar1 < *(uint *)(lVar16 + 0x18)) {
              lVar16 = lVar16 + (long)(int)uVar1 * 8;
              *(uint *)(lVar9 + 0x18) = uVar1 + 1;
              *(float *)(lVar16 + 0x20) = fStack_e0 * fVar23;
              *(float *)(lVar16 + 0x24) = fStack_dc * fVar23;
            }
            else {
              func_0x04dc66f0(lVar9,*(undefined8 *)
                                     (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
            uVar15 = uVar15 + 2;
          } while (uVar15 < 4);
        }
        lVar9 = *(long *)puVar3;
        goto LAB_079628dc;
      }
      if (param_3 == 6) {
        lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6fea8,4);
        puVar5 = PTR_DAT_07e678b8;
        uStack_b8 = 0;
        func_0x05763338(&uStack_b8,2,2,*(undefined8 *)PTR_DAT_07e678b8);
        if (lVar9 != 0) {
          if (*(int *)(lVar9 + 0x18) != 0) {
            *(undefined8 *)(lVar9 + 0x20) = uStack_b8;
            uStack_c0 = 0;
            func_0x05763338(&uStack_c0,2,3,*(undefined8 *)puVar5);
            if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) != 0) {
              *(undefined8 *)(lVar9 + 0x28) = uStack_c0;
              uStack_c8 = 0;
              func_0x05763338(&uStack_c8,3,3,*(undefined8 *)puVar5);
              if (2 < *(uint *)(lVar9 + 0x18)) {
                *(undefined8 *)(lVar9 + 0x30) = uStack_c8;
                uStack_d0 = 0;
                func_0x05763338(&uStack_d0,3,4,*(undefined8 *)puVar5);
                if (3 < *(uint *)(lVar9 + 0x18)) {
                  *(undefined8 *)(lVar9 + 0x38) = uStack_d0;
                  puVar3 = PTR_DAT_07f2bd50;
                  if (param_4 < *(uint *)(lVar9 + 0x18)) {
                    lVar9 = lVar9 + (long)(int)param_4 * 8;
                    iVar11 = *(int *)(lVar9 + 0x20);
                    uVar21 = *(undefined4 *)(lVar9 + 0x24);
                    lVar9 = *(long *)PTR_DAT_07f2bd50;
                    if (*(int *)(lVar9 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar9 = *(long *)puVar3;
                    }
                    puVar12 = *(undefined8 **)(lVar9 + 0xb8);
                    lVar16 = puVar12[3];
                    if (lVar16 == 0) {
                      if (*(int *)(lVar9 + 0xe4) == 0) {
                        func_0x0349d814();
                        puVar12 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
                      }
                      uVar17 = *puVar12;
                      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f0bd08);
                      func_0x0484a148(lVar16,uVar17,*(undefined8 *)PTR_DAT_07f2be78,0);
                      plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x18);
                      *plVar10 = lVar16;
                      func_0x0349d638(plVar10,lVar16);
                    }
                    if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    SolderGame+Step_<Shapes>g__Grid|6_1(iVar11,uVar21,lVar16,&lStack_b0);
                    SolderGame+Step_<Shapes>g__Near|6_0(0x3fc00000,&lStack_b0);
                    if (lStack_b0 != 0) {
                      lVar9 = *(long *)(lStack_b0 + 0x10);
                      uVar15 = *(uint *)(lStack_b0 + 0x18);
                      lVar16 = *(long *)PTR_DAT_07e66dd8;
                      *(int *)(lStack_b0 + 0x1c) = *(int *)(lStack_b0 + 0x1c) + 1;
                      if (lVar9 != 0) {
                        if (uVar15 < *(uint *)(lVar9 + 0x18)) {
                          lVar9 = lVar9 + (long)(int)uVar15 * 8;
                          *(uint *)(lStack_b0 + 0x18) = uVar15 + 1;
                          *(float *)(lVar9 + 0x20) = (float)(iVar11 + -1) / 2.0;
                          *(undefined4 *)(lVar9 + 0x24) = 0xbf733333;
                        }
                        else {
                          param_2 = (ulong)_UNK_0159c928;
                          func_0x04dc66f0(lStack_b0,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                        }
                        puVar7 = PTR_DAT_07e68028;
                        puVar4 = PTR_DAT_07e66e28;
                        puVar3 = PTR_DAT_07e64368;
                        fVar27 = _UNK_0159d4f0;
                        if (0 < iVar11) {
                          iVar14 = 0;
                          do {
                            fVar20 = (float)param_2;
                            if ((lStack_b0 == 0) ||
                               (fVar23 = (float)func_0x04dc63f0(lStack_b0,uVar15,
                                                                *(undefined8 *)puVar4),
                               lStack_b0 == 0)) goto LAB_07962ed8;
                            fVar22 = fVar20;
                            fVar24 = (float)func_0x04dc63f0(lStack_b0,iVar14,*(undefined8 *)puVar4);
                            if (cRam00000000083075c2 == '\0') {
                              func_0x0349d694(puVar3);
                              cRam00000000083075c2 = '\x01';
                            }
                            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            lVar9 = lStack_a8;
                            fVar23 = (fVar23 - fVar24) * (fVar23 - fVar24);
                            param_2 = (ulong)(uint)fVar23;
                            if (SQRT(fVar23 + (fVar20 - fVar22) * (fVar20 - fVar22)) <= fVar27) {
                              uStack_b8 = 0;
                              func_0x05763338(&uStack_b8,iVar14,uVar15,*(undefined8 *)puVar5);
                              if (lVar9 == 0) goto LAB_07962ed8;
                              lVar16 = *(long *)(lVar9 + 0x10);
                              lVar13 = *(long *)puVar7;
                              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                              if (lVar16 == 0) goto LAB_07962ed8;
                              uVar1 = *(uint *)(lVar9 + 0x18);
                              if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                *(undefined8 *)(lVar16 + (long)(int)uVar1 * 8 + 0x20) = uStack_b8;
                              }
                              else {
                                func_0x04b44758(lVar9,uStack_b8,
                                                *(undefined8 *)
                                                 (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70)
                                               );
                              }
                            }
                            iVar14 = iVar14 + 1;
                          } while (iVar11 != iVar14);
                        }
                        goto LAB_079628f8;
                      }
                    }
                    goto LAB_07962ed8;
                  }
                }
              }
            }
          }
          goto LAB_07962edc;
        }
        goto LAB_07962ed8;
      }
LAB_079620ec:
      lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2be98);
      SolderGame+<>c__DisplayClass6_2_<>c__DisplayClass6_2(lVar9,0);
      lVar16 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,4);
      RuntimeHelpers_InitializeArray(lVar16,*(undefined8 *)PTR_DAT_07f2be58,0);
      if (lVar16 == 0) {
LAB_07962ed8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar16 + 0x18) <= param_4) {
LAB_07962edc:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (lVar9 == 0) goto LAB_07962ed8;
      uVar21 = *(undefined4 *)(lVar16 + (long)(int)param_4 * 4 + 0x20);
      uVar17 = *(undefined8 *)PTR_DAT_07f0bd08;
      *(uint *)(lVar9 + 0x10) = (uint)((param_4 & 0xfffffffd) != 0);
      uVar17 = func_0x0349d930(uVar17);
      func_0x0484a148(uVar17,lVar9,*(undefined8 *)PTR_DAT_07f2be90,0);
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar26 = uVar21;
    }
    else {
      if (param_3 != 7) {
        if (param_3 == 8) {
          iVar11 = 2;
          if (param_4 != 0) {
            iVar11 = 3;
          }
          iVar14 = 0;
          do {
            if (lStack_b0 == 0) goto LAB_07962ed8;
            lVar9 = *(long *)(lStack_b0 + 0x10);
            lVar16 = *(long *)puVar5;
            *(int *)(lStack_b0 + 0x1c) = *(int *)(lStack_b0 + 0x1c) + 1;
            if (lVar9 == 0) goto LAB_07962ed8;
            uVar15 = *(uint *)(lStack_b0 + 0x18);
            if (uVar15 < *(uint *)(lVar9 + 0x18)) {
              lVar9 = lVar9 + (long)(int)uVar15 * 8;
              *(uint *)(lStack_b0 + 0x18) = uVar15 + 1;
              *(float *)(lVar9 + 0x20) = (float)iVar14;
              *(undefined4 *)(lVar9 + 0x24) = 0;
            }
            else {
              param_2 = 0;
              func_0x04dc66f0(lStack_b0,
                              *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            iVar14 = iVar14 + 1;
          } while (iVar11 + 1 != iVar14);
          uVar28 = (ulong)_UNK_0159c990;
          iVar14 = 0;
          do {
            if (lStack_b0 == 0) goto LAB_07962ed8;
            lVar9 = *(long *)(lStack_b0 + 0x10);
            lVar16 = *(long *)puVar5;
            *(int *)(lStack_b0 + 0x1c) = *(int *)(lStack_b0 + 0x1c) + 1;
            if (lVar9 == 0) goto LAB_07962ed8;
            uVar15 = *(uint *)(lStack_b0 + 0x18);
            if (uVar15 < *(uint *)(lVar9 + 0x18)) {
              lVar9 = lVar9 + (long)(int)uVar15 * 8;
              *(uint *)(lStack_b0 + 0x18) = uVar15 + 1;
              *(float *)(lVar9 + 0x20) = (float)iVar14 + 0.5;
              *(undefined4 *)(lVar9 + 0x24) = 0x3f666666;
            }
            else {
              param_2 = uVar28;
              func_0x04dc66f0(lStack_b0,
                              *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            iVar14 = iVar14 + 1;
          } while (iVar11 != iVar14);
          if (param_4 == 3) {
            iVar14 = 1;
            uVar28 = (ulong)_UNK_0159d1e0;
            do {
              if (lStack_b0 == 0) goto LAB_07962ed8;
              lVar9 = *(long *)(lStack_b0 + 0x10);
              lVar16 = *(long *)puVar5;
              *(int *)(lStack_b0 + 0x1c) = *(int *)(lStack_b0 + 0x1c) + 1;
              if (lVar9 == 0) goto LAB_07962ed8;
              uVar15 = *(uint *)(lStack_b0 + 0x18);
              if (uVar15 < *(uint *)(lVar9 + 0x18)) {
                lVar9 = lVar9 + (long)(int)uVar15 * 8;
                *(uint *)(lStack_b0 + 0x18) = uVar15 + 1;
                *(float *)(lVar9 + 0x20) = (float)iVar14;
                *(undefined4 *)(lVar9 + 0x24) = 0x3fe66666;
              }
              else {
                param_2 = uVar28;
                func_0x04dc66f0(lStack_b0,
                                *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
              }
              iVar14 = iVar14 + 1;
            } while (iVar11 != iVar14);
          }
          if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
            func_0x0349d814();
          }
          SolderGame+Step_<Shapes>g__Near|6_0(_UNK_0159ce0c,&lStack_b0);
          if (lStack_b0 == 0) goto LAB_07962ed8;
          uVar15 = *(uint *)(lStack_b0 + 0x18);
          lVar9 = *(long *)(lStack_b0 + 0x10);
          lVar16 = *(long *)puVar5;
          *(int *)(lStack_b0 + 0x1c) = *(int *)(lStack_b0 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_07962ed8;
          fVar27 = (float)iVar11 / 2.0;
          if (uVar15 < *(uint *)(lVar9 + 0x18)) {
            lVar9 = lVar9 + (long)(int)uVar15 * 8;
            *(uint *)(lStack_b0 + 0x18) = uVar15 + 1;
            *(float *)(lVar9 + 0x20) = fVar27;
            *(undefined4 *)(lVar9 + 0x24) = 0xbf866666;
          }
          else {
            param_2 = (ulong)_UNK_0159d648;
            func_0x04dc66f0(fVar27,lStack_b0,
                            *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          puVar6 = PTR_DAT_07e68028;
          puVar7 = PTR_DAT_07e678b8;
          puVar4 = PTR_DAT_07e66e28;
          puVar3 = PTR_DAT_07e64368;
          fVar20 = _UNK_0159ce2c;
          iVar14 = 0;
          do {
            fVar23 = (float)param_2;
            if ((lStack_b0 == 0) ||
               (fVar22 = (float)func_0x04dc63f0(lStack_b0,uVar15,*(undefined8 *)puVar4),
               lStack_b0 == 0)) goto LAB_07962ed8;
            fVar24 = fVar23;
            fVar25 = (float)func_0x04dc63f0(lStack_b0,iVar14,*(undefined8 *)puVar4);
            if (cRam00000000083075c2 == '\0') {
              func_0x0349d694(puVar3);
              cRam00000000083075c2 = '\x01';
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar9 = lStack_a8;
            fVar22 = (fVar22 - fVar25) * (fVar22 - fVar25);
            param_2 = (ulong)(uint)fVar22;
            if (SQRT(fVar22 + (fVar23 - fVar24) * (fVar23 - fVar24)) <= fVar20) {
              uStack_b8 = 0;
              func_0x05763338(&uStack_b8,iVar14,uVar15,*(undefined8 *)puVar7);
              if (lVar9 == 0) goto LAB_07962ed8;
              lVar16 = *(long *)(lVar9 + 0x10);
              lVar13 = *(long *)puVar6;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar16 == 0) goto LAB_07962ed8;
              uVar1 = *(uint *)(lVar9 + 0x18);
              if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                *(undefined8 *)(lVar16 + (long)(int)uVar1 * 8 + 0x20) = uStack_b8;
              }
              else {
                func_0x04b44758(lVar9,uStack_b8,
                                *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
              }
            }
            iVar14 = iVar14 + 1;
          } while (iVar11 + 1 != iVar14);
          if (1 < (int)param_4) {
            if (lStack_b0 != 0) {
              lVar9 = *(long *)(lStack_b0 + 0x10);
              lVar16 = *(long *)puVar5;
              *(int *)(lStack_b0 + 0x1c) = *(int *)(lStack_b0 + 0x1c) + 1;
              if (lVar9 != 0) {
                uVar1 = *(uint *)(lStack_b0 + 0x18);
                if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                  lVar9 = lVar9 + (long)(int)uVar1 * 8;
                  *(uint *)(lStack_b0 + 0x18) = uVar1 + 1;
                  *(float *)(lVar9 + 0x20) = fVar27;
                  *(undefined4 *)(lVar9 + 0x24) = 0xc0033333;
                }
                else {
                  func_0x04dc66f0(fVar27,_UNK_0159ccd0,lStack_b0,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                lVar9 = lStack_a8;
                uStack_b8 = 0;
                func_0x05763338(&uStack_b8,uVar15,uVar15 + 1,*(undefined8 *)puVar7);
                if (lVar9 != 0) {
                  lVar16 = *(long *)(lVar9 + 0x10);
                  lVar13 = *(long *)puVar6;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar16 != 0) {
                    uVar15 = *(uint *)(lVar9 + 0x18);
                    if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                      *(uint *)(lVar9 + 0x18) = uVar15 + 1;
                      *(undefined8 *)(lVar16 + (long)(int)uVar15 * 8 + 0x20) = uStack_b8;
                    }
                    else {
                      func_0x04b44758(lVar9,uStack_b8,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                    }
                    goto LAB_079628f8;
                  }
                }
              }
            }
            goto LAB_07962ed8;
          }
          goto LAB_079628f8;
        }
        goto LAB_079620ec;
      }
      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2be88);
      SolderGame+<>c__DisplayClass6_1_<>c__DisplayClass6_1(lVar16,0);
      lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6fea8,4);
      puVar5 = PTR_DAT_07e678b8;
      uStack_b8 = 0;
      func_0x05763338(&uStack_b8,3,3,*(undefined8 *)PTR_DAT_07e678b8);
      if (lVar9 == 0) goto LAB_07962ed8;
      if (*(int *)(lVar9 + 0x18) == 0) goto LAB_07962edc;
      *(undefined8 *)(lVar9 + 0x20) = uStack_b8;
      uStack_c0 = 0;
      func_0x05763338(&uStack_c0,4,3,*(undefined8 *)puVar5);
      if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) == 0) goto LAB_07962edc;
      *(undefined8 *)(lVar9 + 0x28) = uStack_c0;
      uStack_c8 = 0;
      func_0x05763338(&uStack_c8,4,4,*(undefined8 *)puVar5);
      if (*(uint *)(lVar9 + 0x18) < 3) goto LAB_07962edc;
      *(undefined8 *)(lVar9 + 0x30) = uStack_c8;
      uStack_d0 = 0;
      func_0x05763338(&uStack_d0,4,4,*(undefined8 *)puVar5);
      if ((*(uint *)(lVar9 + 0x18) < 4) ||
         (*(undefined8 *)(lVar9 + 0x38) = uStack_d0, *(uint *)(lVar9 + 0x18) <= param_4))
      goto LAB_07962edc;
      if (lVar16 == 0) goto LAB_07962ed8;
      lVar9 = lVar9 + (long)(int)param_4 * 8;
      uVar21 = *(undefined4 *)(lVar9 + 0x20);
      uVar26 = *(undefined4 *)(lVar9 + 0x24);
      uVar17 = *(undefined8 *)PTR_DAT_07f0bd08;
      *(undefined4 *)(lVar16 + 0x10) = uVar21;
      *(undefined4 *)(lVar16 + 0x14) = uVar26;
      uVar17 = func_0x0349d930(uVar17);
      func_0x0484a148(uVar17,lVar16,*(undefined8 *)PTR_DAT_07f2be80,0);
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
    }
    SolderGame+Step_<Shapes>g__Grid|6_1(uVar21,uVar26,uVar17,&lStack_b0);
    uVar21 = 0x3fc00000;
  }
  SolderGame+Step_<Shapes>g__Near|6_0(uVar21,&lStack_b0);
LAB_079628f8:
  uStack_a0 = 0;
  uStack_98 = 0;
  func_0x0579ffc8(&uStack_a0,lStack_b0,lStack_a8,*(undefined8 *)PTR_DAT_07f2bea0);
  auVar2._8_8_ = uStack_98;
  auVar2._0_8_ = uStack_a0;
  return auVar2;
}
//## SolderGame+Step.SolderLevel :: public static Level SolderLevel(int job, long seed = -1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long SolderGame+Step_SolderLevel(uint param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  long lVar28;
  undefined8 *puVar29;
  long *plVar30;
  int iVar31;
  long *plVar32;
  long *plVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 auVar37 [16];
  uint uStack_bc;
  int iStack_ac;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  long lStack_80;
  
  puVar6 = PTR_DAT_07f2bcf8;
  puVar5 = PTR_DAT_07f1a908;
  if ((bRam0000000008323c61 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69650);
    func_0x0349d694(PTR_DAT_07f1add8);
    func_0x0349d694(PTR_DAT_07f21650);
    func_0x0349d694(PTR_DAT_07f215a8);
    func_0x0349d694(PTR_DAT_07f1ade0);
    func_0x0349d694(PTR_DAT_07f1ac20);
    func_0x0349d694(PTR_DAT_07e679c8);
    func_0x0349d694(PTR_DAT_07f27a98);
    func_0x0349d694(PTR_DAT_07e68100);
    func_0x0349d694(PTR_DAT_07e68008);
    func_0x0349d694(PTR_DAT_07e68010);
    func_0x0349d694(PTR_DAT_07f215c8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07f1ade8);
    func_0x0349d694(PTR_DAT_07f21658);
    func_0x0349d694(PTR_DAT_07f2bd00);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e6be58);
    func_0x0349d694(PTR_DAT_07e6fda0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f282e0);
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e68038);
    func_0x0349d694(PTR_DAT_07f2bd08);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e68840);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07f1a908);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f2bd10);
    func_0x0349d694(PTR_DAT_07f2bd18);
    func_0x0349d694(PTR_DAT_07f2bd20);
    func_0x0349d694(PTR_DAT_07f2bd28);
    func_0x0349d694(PTR_DAT_07f2bd30);
    func_0x0349d694(PTR_DAT_07f2bcf8);
    func_0x0349d694(PTR_DAT_07f2bd38);
    func_0x0349d694(PTR_DAT_07f2bd40);
    func_0x0349d694(PTR_DAT_07f2bd48);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07f2bd58);
    func_0x0349d694(PTR_DAT_07e678b8);
    func_0x0349d694(PTR_DAT_07e6a1b8);
    bRam0000000008323c61 = 1;
  }
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  lStack_80 = 0;
  lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
  SolderGame+<>c__DisplayClass4_0_<>c__DisplayClass4_0(lVar14,0);
  lVar21 = param_2;
  if (param_2 < 0) {
    lVar21 = (long)(int)(param_1 * 0x1777 + 3);
  }
  uVar15 = func_0x0349d930(*(undefined8 *)puVar5);
  Seeded_Seeded(uVar15,lVar21,0);
  puVar7 = PTR_DAT_07f1a0a8;
  puVar6 = PTR_DAT_07e6bf08;
  if (lVar14 == 0) goto LAB_0795fc68;
  puVar29 = (undefined8 *)(lVar14 + 0x18);
  *puVar29 = uVar15;
  func_0x0349d638(puVar29,uVar15);
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar6 = PTR_DAT_07e6a1b8;
  uStack_bc = SolderGame+Step_SolderLines(param_1);
  lVar21 = *(long *)puVar7;
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x0349d814(lVar21);
  }
  iVar8 = Tiers_Variant(*(undefined8 *)puVar6,param_1,0);
  if (-1 < param_2) {
    iVar8 = -1;
  }
  if ((param_1 == 3) && (param_2 < 0)) {
    uVar15 = func_0x0349d930(*(undefined8 *)puVar5);
    Seeded_Seeded(uVar15,0x5ddf,0);
    *(undefined8 *)(lVar14 + 0x18) = uVar15;
    func_0x0349d638(puVar29,uVar15);
    iVar9 = 2;
    bVar3 = false;
    *(undefined4 *)(lVar14 + 0x10) = 2;
    param_1 = 4;
    iVar12 = 2;
    uStack_bc = 4;
  }
  else {
    if ((0 < iVar8) && (iVar8 != 5)) {
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar12 = Tiers_TierOf(param_1,0);
      iVar12 = iVar12 + 2;
      uVar15 = *puVar29;
      if (2 < iVar12) {
        iVar12 = 3;
      }
      if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar5 = PTR_DAT_07f2bd70;
      if ((bRam0000000008323c64 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e69650);
        func_0x0349d694(PTR_DAT_07f1ac20);
        func_0x0349d694(PTR_DAT_07f27a98);
        func_0x0349d694(PTR_DAT_07e68100);
        func_0x0349d694(PTR_DAT_07e68008);
        func_0x0349d694(PTR_DAT_07e68010);
        func_0x0349d694(PTR_DAT_07e68290);
        func_0x0349d694(PTR_DAT_07e72330);
        func_0x0349d694(PTR_DAT_07f2bd00);
        func_0x0349d694(PTR_DAT_07e68508);
        func_0x0349d694(PTR_DAT_07e685c0);
        func_0x0349d694(PTR_DAT_07e6fda0);
        func_0x0349d694(PTR_DAT_07e685b8);
        func_0x0349d694(PTR_DAT_07e65210);
        func_0x0349d694(PTR_DAT_07e68028);
        func_0x0349d694(PTR_DAT_07e68038);
        func_0x0349d694(PTR_DAT_07f2bd08);
        func_0x0349d694(PTR_DAT_07e68050);
        func_0x0349d694(PTR_DAT_07e68838);
        func_0x0349d694(PTR_DAT_07e678e8);
        func_0x0349d694(PTR_DAT_07e68840);
        func_0x0349d694(PTR_DAT_07e68060);
        func_0x0349d694(PTR_DAT_07e64368);
        func_0x0349d694(PTR_DAT_07e6bf08);
        func_0x0349d694(PTR_DAT_07f2bd78);
        func_0x0349d694(PTR_DAT_07f2bd80);
        func_0x0349d694(PTR_DAT_07f2bd88);
        func_0x0349d694(PTR_DAT_07f2bd90);
        func_0x0349d694(PTR_DAT_07f2bd70);
        func_0x0349d694(PTR_DAT_07f2bd98);
        func_0x0349d694(PTR_DAT_07f2bda0);
        func_0x0349d694(PTR_DAT_07f2bda8);
        func_0x0349d694(PTR_DAT_07f2bd50);
        func_0x0349d694(PTR_DAT_07f2bd58);
        bRam0000000008323c64 = 1;
      }
      uStack_90 = 0;
      puStack_88 = (undefined8 *)0x0;
      lStack_80 = 0;
      lVar21 = func_0x0349d930(*(undefined8 *)puVar5);
      SolderGame+<>c__DisplayClass8_0_<>c__DisplayClass8_0(lVar21,0);
      puVar5 = PTR_DAT_07e6bf08;
      if (lVar21 != 0) {
        *(undefined8 *)(lVar21 + 0x18) = uVar15;
        func_0x0349d638((undefined8 *)(lVar21 + 0x18),uVar15);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        auVar37 = SolderGame+Step_Shapes(iVar8,iVar12);
        lVar14 = auVar37._8_8_;
        plVar30 = (long *)(lVar21 + 0x10);
        *plVar30 = auVar37._0_8_;
        func_0x0349d638(plVar30,auVar37._0_8_);
        if (*plVar30 != 0) {
          iVar9 = *(int *)(*plVar30 + 0x18);
          lVar22 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,iVar9);
          puVar7 = PTR_DAT_07f2bd78;
          puVar6 = PTR_DAT_07f2bd50;
          puVar5 = PTR_DAT_07e68508;
          if (lVar14 != 0) {
            func_0x04b45324(&uStack_a8,lVar14,*(undefined8 *)PTR_DAT_07e68038);
            lVar24 = lVar22 + 0x20;
            lStack_80 = lStack_98;
            puStack_88 = puStack_a0;
            uStack_90 = uStack_a8;
            uStack_a8 = 0;
            puStack_a0 = &uStack_90;
            while (uVar17 = func_0x06100ba4(&uStack_90,*(undefined8 *)PTR_DAT_07e68008),
                  (uVar17 & 1) != 0) {
              if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar1 = *(uint *)(lVar22 + 0x18);
              uVar19 = (uint)lStack_80;
              if (uVar1 <= uVar19) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(int *)(lVar24 + (long)(int)uVar19 * 4) =
                   *(int *)(lVar24 + (long)(int)uVar19 * 4) + 1;
              if (uVar1 <= (uint)((ulong)lStack_80 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(int *)(lVar24 + (lStack_80 >> 0x20) * 4) =
                   *(int *)(lVar24 + (lStack_80 >> 0x20) * 4) + 1;
            }
            func_0x06100ba0(&uStack_90,*(undefined8 *)PTR_DAT_07e68100);
            lVar24 = *(long *)puVar6;
            if (*(int *)(lVar24 + 0xe4) == 0) {
              func_0x0349d814();
              lVar24 = *(long *)puVar6;
            }
            puVar29 = *(undefined8 **)(lVar24 + 0xb8);
            lVar16 = puVar29[4];
            if (lVar16 == 0) {
              if (*(int *)(lVar24 + 0xe4) == 0) {
                func_0x0349d814();
                puVar29 = *(undefined8 **)(*(long *)puVar6 + 0xb8);
              }
              uVar15 = *puVar29;
              lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
              func_0x0482db24(lVar16,uVar15,*(undefined8 *)PTR_DAT_07f2bd80,0);
              plVar30 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x20);
              *plVar30 = lVar16;
              func_0x0349d638(plVar30,lVar16);
            }
            iVar13 = func_0x0445d7d4(lVar22,lVar16,*(undefined8 *)PTR_DAT_07e69650);
            if (-1 < iVar13 + -1) {
              iVar13 = iVar13 + -1;
            }
            uVar19 = iVar9 - 1;
            uVar2 = *(int *)(lVar14 + 0x18) - (iVar13 >> 1 & (iVar13 >> 0x1f ^ 0xffffffffU));
            uVar1 = uVar19;
            if ((int)uVar19 <= (int)uVar2) {
              uVar1 = uVar2;
            }
            uVar2 = uStack_bc;
            if ((int)uVar1 <= (int)uStack_bc) {
              uVar2 = uVar1;
            }
            uVar1 = uVar19;
            if ((int)uVar19 <= (int)uStack_bc) {
              uVar1 = uVar2;
            }
            lVar22 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,8);
            RuntimeHelpers_InitializeArray(lVar22,*(undefined8 *)puVar7,0);
            if (lVar22 != 0) {
              if (0 < (int)*(ulong *)(lVar22 + 0x18)) {
                uVar17 = 0;
                uVar23 = *(ulong *)(lVar22 + 0x18) & 0xffffffff;
                do {
                  if (uVar23 <= uVar17) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  iVar13 = *(int *)(lVar22 + uVar17 * 4 + 0x20) + uVar1;
                  if (((int)uVar19 <= iVar13) && (iVar13 <= *(int *)(lVar14 + 0x18))) {
                    iVar31 = 0;
                    do {
                      lVar24 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bda8);
                      SolderGame+<>c__DisplayClass8_1_<>c__DisplayClass8_1(lVar24,0);
                      if (lVar24 == 0) goto LAB_079608f0;
                      plVar30 = (long *)(lVar24 + 0x20);
                      *plVar30 = lVar21;
                      func_0x0349d638(plVar30);
                      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68060);
                      func_0x04b43ecc(lVar16,*(undefined8 *)PTR_DAT_07e68050);
                      plVar32 = (long *)(lVar24 + 0x10);
                      *plVar32 = lVar16;
                      func_0x0349d638(plVar32,lVar16);
                      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
                      func_0x048b67b8(lVar16,*(undefined8 *)PTR_DAT_07e685c0);
                      if ((*plVar30 == 0) || (lVar28 = *(long *)(*plVar30 + 0x18), lVar28 == 0))
                      goto LAB_079608f0;
                      dVar34 = (double)Seeded_Next(lVar28,0);
                      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      if (lVar16 == 0) goto LAB_079608f0;
                      uVar2 = 0x80000000;
                      if ((double)(long)(dVar34 * (double)iVar9) != INFINITY) {
                        uVar2 = (int)(dVar34 * (double)iVar9);
                      }
                      uVar20 = uVar19;
                      if ((int)uVar2 <= (int)uVar19) {
                        uVar20 = uVar2;
                      }
                      func_0x048b7a00(lVar16,uVar20,*(undefined8 *)puVar5);
                      plVar33 = (long *)(lVar24 + 0x18);
                      *plVar33 = lVar16;
                      func_0x0349d638(plVar33,lVar16);
                      while( true ) {
                        lVar16 = *plVar33;
                        if (lVar16 == 0) goto LAB_079608f0;
                        if (iVar9 <= *(int *)(lVar16 + 0x20)) goto LAB_079604c4;
                        lVar16 = *(long *)(lVar24 + 0x28);
                        if (lVar16 == 0) {
                          lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
                          func_0x0481a244(lVar16,lVar24,*(undefined8 *)PTR_DAT_07f2bda0,0);
                          *(long *)(lVar24 + 0x28) = lVar16;
                          func_0x0349d638(lVar24 + 0x28,lVar16);
                        }
                        uVar15 = func_0x04496c78(lVar14,lVar16,*(undefined8 *)PTR_DAT_07f27a98);
                        lVar16 = func_0x04493edc(uVar15,*(undefined8 *)PTR_DAT_07f1ac20);
                        if (lVar16 == 0) goto LAB_079608f0;
                        iVar10 = *(int *)(lVar16 + 0x18);
                        if (iVar10 == 0) break;
                        if ((*plVar30 == 0) || (lVar28 = *(long *)(*plVar30 + 0x18), lVar28 == 0))
                        goto LAB_079608f0;
                        dVar34 = (double)Seeded_Next(lVar28,0);
                        iVar11 = *(int *)(lVar16 + 0x18);
                        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        dVar34 = dVar34 * (double)iVar11;
                        iVar10 = iVar10 + -1;
                        iVar11 = -0x80000000;
                        if ((double)(long)dVar34 != INFINITY) {
                          iVar11 = (int)dVar34;
                        }
                        if (iVar11 <= iVar10) {
                          iVar10 = iVar11;
                        }
                        uVar23 = func_0x04b44464(lVar16,iVar10,*(undefined8 *)PTR_DAT_07e68840);
                        lVar16 = *plVar32;
                        if (lVar16 == 0) goto LAB_079608f0;
                        lVar28 = *(long *)(lVar16 + 0x10);
                        lVar26 = *(long *)PTR_DAT_07e68028;
                        *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                        if (lVar28 == 0) goto LAB_079608f0;
                        uVar2 = *(uint *)(lVar16 + 0x18);
                        if (uVar2 < *(uint *)(lVar28 + 0x18)) {
                          *(uint *)(lVar16 + 0x18) = uVar2 + 1;
                          *(ulong *)(lVar28 + (long)(int)uVar2 * 8 + 0x20) = uVar23;
                        }
                        else {
                          func_0x04b44758(lVar16,uVar23,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x70));
                        }
                        if (*plVar33 == 0) goto LAB_079608f0;
                        func_0x048b7a00(*plVar33,uVar23 & 0xffffffff,*(undefined8 *)puVar5);
                        if (*plVar33 == 0) goto LAB_079608f0;
                        func_0x048b7a00(*plVar33,uVar23 >> 0x20,*(undefined8 *)puVar5);
                      }
                      lVar16 = *plVar33;
                      if (lVar16 == 0) goto LAB_079608f0;
LAB_079604c4:
                      if (iVar9 <= *(int *)(lVar16 + 0x20)) {
                        uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
                        func_0x0481a244(uVar15,lVar24,*(undefined8 *)PTR_DAT_07f2bd98,0);
                        uVar15 = func_0x04496c78(lVar14,uVar15,*(undefined8 *)PTR_DAT_07f27a98);
                        lVar16 = func_0x04493edc(uVar15,*(undefined8 *)PTR_DAT_07f1ac20);
                        lVar28 = *(long *)(lVar24 + 0x20);
                        if (lVar28 == 0) goto LAB_079608f0;
                        lVar26 = *(long *)(lVar28 + 0x20);
                        if (lVar26 == 0) {
                          lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bd00);
                          func_0x04849484(lVar26,lVar28,*(undefined8 *)PTR_DAT_07f2bd90,0);
                          *(long *)(lVar28 + 0x20) = lVar26;
                          func_0x0349d638((long *)(lVar28 + 0x20),lVar26);
                        }
                        V8Sort_Sort(lVar16,lVar26,*(undefined8 *)PTR_DAT_07f2bd58);
                        puVar6 = PTR_DAT_07f2bd08;
                        lVar28 = *plVar32;
                        while( true ) {
                          if (lVar28 == 0) goto LAB_079608f0;
                          if (iVar13 <= *(int *)(lVar28 + 0x18)) break;
                          if (lVar16 == 0) goto LAB_079608f0;
                          if (*(int *)(lVar16 + 0x18) < 1) break;
                          uVar15 = func_0x04b44464(lVar16,*(int *)(lVar16 + 0x18) + -1,
                                                   *(undefined8 *)PTR_DAT_07e68840);
                          func_0x04b45fbc(lVar16,*(int *)(lVar16 + 0x18) + -1,*(undefined8 *)puVar6)
                          ;
                          uVar23 = SolderGame+<>c__DisplayClass8_1_<ShapeLevel>g__Free|1(lVar24,uVar15,0);
                          if ((uVar23 & 1) != 0) {
                            lVar28 = *plVar32;
                            if (lVar28 == 0) goto LAB_079608f0;
                            lVar26 = *(long *)(lVar28 + 0x10);
                            lVar25 = *(long *)PTR_DAT_07e68028;
                            *(int *)(lVar28 + 0x1c) = *(int *)(lVar28 + 0x1c) + 1;
                            if (lVar26 == 0) goto LAB_079608f0;
                            uVar2 = *(uint *)(lVar28 + 0x18);
                            if (uVar2 < *(uint *)(lVar26 + 0x18)) {
                              *(uint *)(lVar28 + 0x18) = uVar2 + 1;
                              *(undefined8 *)(lVar26 + (long)(int)uVar2 * 8 + 0x20) = uVar15;
                            }
                            else {
                              func_0x04b44758(lVar28,uVar15,
                                              *(undefined8 *)
                                               (*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
                            }
                          }
                          lVar28 = *plVar32;
                        }
                        if (*(int *)(lVar28 + 0x18) == iVar13) {
                          lVar24 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,iVar9);
                          if (*plVar32 == 0) goto LAB_079608f0;
                          func_0x04b45324(&uStack_a8,*plVar32,*(undefined8 *)PTR_DAT_07e68038);
                          lVar16 = lVar24 + 0x20;
                          lStack_80 = lStack_98;
                          puStack_88 = puStack_a0;
                          uStack_90 = uStack_a8;
                          uStack_a8 = 0;
                          puStack_a0 = &uStack_90;
                          while (uVar23 = func_0x06100ba4(&uStack_90,*(undefined8 *)PTR_DAT_07e68008
                                                         ), (uVar23 & 1) != 0) {
                            if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_0349d940();
                            }
                            uVar2 = *(uint *)(lVar24 + 0x18);
                            uVar20 = (uint)lStack_80;
                            if (uVar2 <= uVar20) {
                    /* WARNING: Subroutine does not return */
                              FUN_0349d948();
                            }
                            *(int *)(lVar16 + (long)(int)uVar20 * 4) =
                                 *(int *)(lVar16 + (long)(int)uVar20 * 4) + 1;
                            if (uVar2 <= (uint)((ulong)lStack_80 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
                              FUN_0349d948();
                            }
                            *(int *)(lVar16 + (lStack_80 >> 0x20) * 4) =
                                 *(int *)(lVar16 + (lStack_80 >> 0x20) * 4) + 1;
                          }
                          func_0x06100ba0(&uStack_90,*(undefined8 *)PTR_DAT_07e68100);
                          puVar6 = PTR_DAT_07f2bd50;
                          lVar16 = *(long *)PTR_DAT_07f2bd50;
                          if (*(int *)(lVar16 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar16 = *(long *)puVar6;
                          }
                          puVar29 = *(undefined8 **)(lVar16 + 0xb8);
                          lVar28 = puVar29[5];
                          if (lVar28 == 0) {
                            if (*(int *)(lVar16 + 0xe4) == 0) {
                              func_0x0349d814();
                              puVar29 = *(undefined8 **)(*(long *)PTR_DAT_07f2bd50 + 0xb8);
                            }
                            uVar15 = *puVar29;
                            lVar28 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
                            func_0x0482db24(lVar28,uVar15,*(undefined8 *)PTR_DAT_07f2bd88,0);
                            plVar33 = (long *)(*(long *)(*(long *)PTR_DAT_07f2bd50 + 0xb8) + 0x28);
                            *plVar33 = lVar28;
                            func_0x0349d638(plVar33,lVar28);
                          }
                          iVar10 = func_0x0445d7d4(lVar24,lVar28,*(undefined8 *)PTR_DAT_07e69650);
                          if (iVar10 < 3) {
                            lVar24 = *plVar32;
                            if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            lVar24 = SolderGame+Step_EulerPath(iVar9,lVar24);
                            if (lVar24 != 0) {
                              if (*plVar30 != 0) {
                                uVar15 = *(undefined8 *)(*plVar30 + 0x10);
                                lVar21 = *plVar32;
                                if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
                                  func_0x0349d814();
                                }
                                lVar21 = SolderGame+Step_Fit(uVar15,lVar21,lVar24);
                                return lVar21;
                              }
                              goto LAB_079608f0;
                            }
                          }
                        }
                      }
                      iVar31 = iVar31 + 1;
                    } while (iVar31 != 3000);
                  }
                  uVar23 = (ulong)*(uint *)(lVar22 + 0x18);
                  uVar17 = uVar17 + 1;
                } while ((long)uVar17 < (long)(int)*(uint *)(lVar22 + 0x18));
              }
              puVar5 = PTR_DAT_07e63a58;
              uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar8);
              uVar15 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_a8);
              iStack_ac = iVar12;
              uVar27 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_ac);
              uVar18 = func_0x0349d6a8(PTR_DAT_07f2bdb0);
              uVar15 = String+ProbabilisticMap_Format(uVar18,uVar15,uVar27,0);
              func_0x0349d6a8(PTR_DAT_07e63ba8);
              uVar27 = func_0x0349d930();
              Exception_Exception(uVar27,uVar15,0);
              uVar15 = func_0x0349d6a8(PTR_DAT_07f2bdb8);
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar27,uVar15);
            }
          }
        }
      }
LAB_079608f0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((int)uStack_bc < 6) {
      iVar9 = 2;
      *(undefined4 *)(lVar14 + 0x10) = 2;
      if (iVar8 == 5) {
        iVar12 = 2;
        iVar9 = 2;
        goto LAB_0795fc88;
      }
      bVar3 = false;
      iVar12 = 2;
    }
    else if (uStack_bc < 8) {
      iVar12 = 2;
LAB_0795fc14:
      iVar9 = 3;
      *(undefined4 *)(lVar14 + 0x10) = 3;
      if (iVar8 == 5) goto LAB_0795fc88;
      bVar3 = false;
    }
    else {
      if (uStack_bc < 0xe) {
        *(undefined4 *)(lVar14 + 0x10) = 3;
        if (iVar8 == 5) {
          iVar12 = 3;
          iVar9 = 3;
          goto LAB_0795fc88;
        }
        bVar3 = false;
      }
      else {
        if (uStack_bc < 0x16) {
          iVar12 = 4;
          goto LAB_0795fc14;
        }
        iVar9 = 4;
        *(undefined4 *)(lVar14 + 0x10) = 4;
        if (iVar8 != 5) {
          bVar3 = false;
          iVar12 = 4;
          goto LAB_0795efd0;
        }
        iVar12 = 4;
        iVar9 = 4;
LAB_0795fc88:
        if ((uint)(iVar9 * iVar12) < 10) {
          bVar3 = true;
          goto LAB_0795efd0;
        }
        *(undefined4 *)(lVar14 + 0x10) = 3;
        if (0xd < (int)uStack_bc) {
          uStack_bc = 0xe;
        }
        bVar3 = true;
      }
      iVar9 = 3;
      iVar12 = 3;
    }
  }
LAB_0795efd0:
  puVar6 = PTR_DAT_07e68060;
  puVar5 = PTR_DAT_07e68050;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar8 = Math_Max(1,iVar9 + -1,0);
  iVar9 = Math_Max(1,iVar12 + -1,0);
  uVar15 = Math_Min(SUB84(_UNK_015a30d8 / (double)iVar8,0),400.0 / (double)iVar9,0);
  dVar34 = (double)Math_Min((int)_UNK_015a4598,uVar15,0);
  uVar15 = *(undefined8 *)puVar6;
  iVar8 = *(int *)(lVar14 + 0x10) * iVar12;
  dVar35 = _UNK_015a42b8 - dVar34 * (double)(*(int *)(lVar14 + 0x10) + -1) * 0.5;
  *(double *)(lVar14 + 0x30) = _UNK_015a43c0 - dVar34 * (double)(iVar12 + -1) * 0.5;
  *(double *)(lVar14 + 0x20) = dVar35;
  *(double *)(lVar14 + 0x28) = dVar34;
  lVar21 = func_0x0349d930(uVar15);
  func_0x04b43ecc(lVar21,*(undefined8 *)puVar5);
  puVar6 = PTR_DAT_07e68028;
  puVar5 = PTR_DAT_07e678b8;
  if (0 < iVar8) {
    iVar9 = 0;
    do {
      iVar13 = iVar9 + 1;
      if (iVar13 < iVar8) {
        iVar31 = iVar13;
        do {
          iVar10 = SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Gx|0(lVar14,iVar9,0);
          iVar11 = SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Gx|0(lVar14,iVar31,0);
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e64368);
          }
          iVar10 = iVar10 - iVar11;
          iVar11 = -iVar10;
          if (-1 < iVar10) {
            iVar11 = iVar10;
          }
          if (iVar11 < 2) {
            iVar10 = SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Gy|1(lVar14,iVar9,0);
            iVar11 = SolderGame+<>c__DisplayClass4_0_<SolderLevel>g__Gy|1(lVar14,iVar31,0);
            if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07e64368);
            }
            iVar10 = iVar10 - iVar11;
            iVar11 = -iVar10;
            if (-1 < iVar10) {
              iVar11 = iVar10;
            }
            if (iVar11 < 2) {
              uStack_a8 = 0;
              func_0x05763338(&uStack_a8,iVar9,iVar31,*(undefined8 *)puVar5);
              if (lVar21 == 0) goto LAB_0795fc68;
              lVar22 = *(long *)(lVar21 + 0x10);
              lVar24 = *(long *)puVar6;
              *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
              if (lVar22 == 0) goto LAB_0795fc68;
              uVar1 = *(uint *)(lVar21 + 0x18);
              if (uVar1 < *(uint *)(lVar22 + 0x18)) {
                *(uint *)(lVar21 + 0x18) = uVar1 + 1;
                *(undefined8 *)(lVar22 + (long)(int)uVar1 * 8 + 0x20) = uStack_a8;
              }
              else {
                func_0x04b44758(lVar21,uStack_a8,
                                *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
          iVar31 = iVar31 + 1;
        } while (iVar8 != iVar31);
      }
      iVar9 = iVar13;
    } while (iVar13 != iVar8);
  }
  puVar5 = PTR_DAT_07e68508;
  iVar9 = 0;
  while( true ) {
    lVar22 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bd48);
    SolderGame+<>c__DisplayClass4_1_<>c__DisplayClass4_1(lVar22,0);
    if (lVar22 == 0) break;
    plVar30 = (long *)(lVar22 + 0x30);
    *plVar30 = lVar14;
    iStack_ac = iVar9;
    func_0x0349d638(plVar30);
    uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e640b0);
    func_0x04d02684(uVar15,*(undefined8 *)PTR_DAT_07e640b8);
    puVar29 = (undefined8 *)(lVar22 + 0x20);
    *puVar29 = uVar15;
    func_0x0349d638(puVar29,uVar15);
    puVar6 = PTR_DAT_07e67788;
    lVar24 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
    puVar7 = PTR_DAT_07e67790;
    func_0x048c5a58(lVar24,*(undefined8 *)PTR_DAT_07e67790);
    plVar32 = (long *)(lVar22 + 0x18);
    *plVar32 = lVar24;
    func_0x0349d638(plVar32,lVar24);
    uVar15 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x048c5a58(uVar15,*(undefined8 *)puVar7);
    *(undefined8 *)(lVar22 + 0x10) = uVar15;
    func_0x0349d638((undefined8 *)(lVar22 + 0x10),uVar15);
    lVar24 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
    func_0x048b67b8(lVar24,*(undefined8 *)PTR_DAT_07e685c0);
    if ((*plVar30 == 0) || (lVar16 = *(long *)(*plVar30 + 0x18), lVar16 == 0)) break;
    dVar34 = (double)Seeded_Next(lVar16,0);
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar24 == 0) break;
    iVar9 = -0x80000000;
    if ((double)(long)(dVar34 * (double)iVar8) != INFINITY) {
      iVar9 = (int)(dVar34 * (double)iVar8);
    }
    func_0x048b7a00(lVar24,iVar9,*(undefined8 *)puVar5);
    plVar33 = (long *)(lVar22 + 0x28);
    *plVar33 = lVar24;
    func_0x0349d638(plVar33,lVar24);
    lVar24 = *plVar33;
    if (lVar24 == 0) break;
    iVar9 = 0xc9;
    while( true ) {
      if ((iVar8 <= *(int *)(lVar24 + 0x20)) || (iVar9 = iVar9 + -1, iVar9 == 0)) goto LAB_0795f510;
      lVar24 = *(long *)(lVar22 + 0x38);
      if (lVar24 == 0) {
        lVar24 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
        func_0x0481a244(lVar24,lVar22,*(undefined8 *)PTR_DAT_07f2bd38,0);
        *(long *)(lVar22 + 0x38) = lVar24;
        func_0x0349d638(lVar22 + 0x38,lVar24);
      }
      uVar15 = func_0x04496c78(lVar21,lVar24,*(undefined8 *)PTR_DAT_07f27a98);
      lVar24 = func_0x04493edc(uVar15,*(undefined8 *)PTR_DAT_07f1ac20);
      if (lVar24 == 0) goto LAB_0795fc68;
      if (*(int *)(lVar24 + 0x18) == 0) break;
      if ((*plVar30 == 0) || (lVar16 = *(long *)(*plVar30 + 0x18), lVar16 == 0)) goto LAB_0795fc68;
      dVar34 = (double)Seeded_Next(lVar16,0);
      iVar13 = *(int *)(lVar24 + 0x18);
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      dVar34 = dVar34 * (double)iVar13;
      iVar13 = -0x80000000;
      if ((double)(long)dVar34 != INFINITY) {
        iVar13 = (int)dVar34;
      }
      uVar17 = func_0x04b44464(lVar24,iVar13,*(undefined8 *)PTR_DAT_07e68840);
      SolderGame+<>c__DisplayClass4_1_<SolderLevel>g__Add|4(lVar22,uVar17,0);
      if (*(long *)(lVar22 + 0x28) == 0) goto LAB_0795fc68;
      func_0x048b7a00(*(long *)(lVar22 + 0x28),uVar17 & 0xffffffff,*(undefined8 *)puVar5);
      if (*plVar33 == 0) goto LAB_0795fc68;
      func_0x048b7a00(*plVar33,uVar17 >> 0x20,*(undefined8 *)puVar5);
      lVar24 = *plVar33;
      if (lVar24 == 0) goto LAB_0795fc68;
    }
    lVar24 = *plVar33;
    if (lVar24 == 0) break;
LAB_0795f510:
    if (iVar8 <= *(int *)(lVar24 + 0x20)) {
      if (*plVar32 == 0) break;
      if (*(int *)(*plVar32 + 0x20) <= (int)uStack_bc) {
        uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
        func_0x0481a244(uVar15,lVar22,*(undefined8 *)PTR_DAT_07f2bd40,0);
        uVar15 = func_0x04496c78(lVar21,uVar15,*(undefined8 *)PTR_DAT_07f27a98);
        lVar24 = func_0x04493edc(uVar15,*(undefined8 *)PTR_DAT_07f1ac20);
        lVar16 = *(long *)(lVar22 + 0x30);
        if (lVar16 == 0) break;
        lVar28 = *(long *)(lVar16 + 0x38);
        if (lVar28 == 0) {
          lVar28 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bd00);
          func_0x04849484(lVar28,lVar16,*(undefined8 *)PTR_DAT_07f2bd28,0);
          *(long *)(lVar16 + 0x38) = lVar28;
          func_0x0349d638((long *)(lVar16 + 0x38),lVar28);
        }
        V8Sort_Sort(lVar24,lVar28,*(undefined8 *)PTR_DAT_07f2bd58);
        puVar6 = PTR_DAT_07f2bd08;
        lVar16 = *plVar32;
        puVar4 = (undefined8 *)PTR_DAT_07e68008;
        plVar32 = (long *)PTR_DAT_07f2bd50;
        while( true ) {
          PTR_DAT_07e68008 = (undefined *)puVar4;
          PTR_DAT_07f2bd50 = (undefined *)plVar32;
          if (lVar16 == 0) goto LAB_0795fc68;
          if ((int)uStack_bc <= (int)*(uint *)(lVar16 + 0x20)) break;
          if (lVar24 == 0) goto LAB_0795fc68;
          if (*(int *)(lVar24 + 0x18) < 1) break;
          uVar15 = func_0x04b44464(lVar24,*(int *)(lVar24 + 0x18) + -1,
                                   *(undefined8 *)PTR_DAT_07e68840);
          func_0x04b45fbc(lVar24,*(int *)(lVar24 + 0x18) + -1,*(undefined8 *)puVar6);
          SolderGame+<>c__DisplayClass4_1_<SolderLevel>g__Add|4(lVar22,uVar15,0);
          lVar16 = *(long *)(lVar22 + 0x18);
          puVar4 = (undefined8 *)PTR_DAT_07e68008;
          plVar32 = (long *)PTR_DAT_07f2bd50;
        }
        if (*(uint *)(lVar16 + 0x20) == uStack_bc) {
          uVar15 = *puVar29;
          lVar22 = *plVar32;
          if (*(int *)(lVar22 + 0xe4) == 0) {
            func_0x0349d814();
            lVar22 = *plVar32;
          }
          puVar29 = *(undefined8 **)(lVar22 + 0xb8);
          lVar24 = puVar29[1];
          if (lVar24 == 0) {
            if (*(int *)(lVar22 + 0xe4) == 0) {
              func_0x0349d814();
              puVar29 = *(undefined8 **)(*plVar32 + 0xb8);
            }
            uVar27 = *puVar29;
            lVar24 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f215c8);
            func_0x048337c0(lVar24,uVar27,*(undefined8 *)PTR_DAT_07f2bd10,0);
            plVar32 = (long *)(*(long *)(*(long *)PTR_DAT_07f2bd50 + 0xb8) + 8);
            *plVar32 = lVar24;
            func_0x0349d638(plVar32,lVar24);
          }
          uVar15 = func_0x0447b264(uVar15,lVar24,*(undefined8 *)PTR_DAT_07f215a8);
          lVar22 = func_0x04493edc(uVar15,*(undefined8 *)PTR_DAT_07f1ac20);
          lVar24 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,iVar8);
          if (lVar22 == 0) break;
          func_0x04b45324(&uStack_a8,lVar22,*(undefined8 *)PTR_DAT_07e68038);
          lVar16 = lVar24 + 0x20;
          lStack_80 = lStack_98;
          puStack_88 = puStack_a0;
          uStack_90 = uStack_a8;
          uStack_a8 = 0;
          puStack_a0 = &uStack_90;
          while (uVar17 = func_0x06100ba4(&uStack_90,*puVar4), (uVar17 & 1) != 0) {
            if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar1 = *(uint *)(lVar24 + 0x18);
            uVar19 = (uint)lStack_80;
            if (uVar1 <= uVar19) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            *(int *)(lVar16 + (long)(int)uVar19 * 4) = *(int *)(lVar16 + (long)(int)uVar19 * 4) + 1;
            if (uVar1 <= (uint)((ulong)lStack_80 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            *(int *)(lVar16 + (lStack_80 >> 0x20) * 4) =
                 *(int *)(lVar16 + (lStack_80 >> 0x20) * 4) + 1;
          }
          func_0x06100ba0(&uStack_90,*(undefined8 *)PTR_DAT_07e68100);
          puVar6 = PTR_DAT_07f2bd50;
          lVar16 = *(long *)PTR_DAT_07f2bd50;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
            lVar16 = *(long *)puVar6;
          }
          puVar29 = *(undefined8 **)(lVar16 + 0xb8);
          lVar28 = puVar29[2];
          if (lVar28 == 0) {
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x0349d814();
              puVar29 = *(undefined8 **)(*(long *)PTR_DAT_07f2bd50 + 0xb8);
            }
            uVar15 = *puVar29;
            lVar28 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
            func_0x0482db24(lVar28,uVar15,*(undefined8 *)PTR_DAT_07f2bd18,0);
            plVar32 = (long *)(*(long *)(*(long *)PTR_DAT_07f2bd50 + 0xb8) + 0x10);
            *plVar32 = lVar28;
            func_0x0349d638(plVar32,lVar28);
          }
          iVar9 = func_0x0445d7d4(lVar24,lVar28,*(undefined8 *)PTR_DAT_07e69650);
          if (iVar9 <= (int)((uint)((param_1 & 0xfffffffe) != 2) << 1)) {
            if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar24 = SolderGame+Step_EulerPath(iVar8,lVar22);
            if (lVar24 != 0) {
              uVar15 = Enumerable+WhereSelectListIterator_Range(0,iVar8,0);
              lVar21 = *plVar30;
              if (bVar3) {
                if (lVar21 == 0) break;
                lVar14 = *(long *)(lVar21 + 0x40);
                if (lVar14 == 0) {
                  lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f21658);
                  func_0x0482e394(lVar14,lVar21,*(undefined8 *)PTR_DAT_07f2bd30,0);
                  *(long *)(lVar21 + 0x40) = lVar14;
                  func_0x0349d638((long *)(lVar21 + 0x40),lVar14);
                }
                uVar15 = func_0x04479620(uVar15,lVar14,*(undefined8 *)PTR_DAT_07f21650);
                uVar15 = func_0x044950dc(uVar15,*(undefined8 *)PTR_DAT_07e679c8);
                if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)PTR_DAT_07e6bf08);
                }
                lVar21 = SolderGame+Step_Fit(uVar15,lVar22,lVar24);
              }
              else {
                if (lVar21 == 0) break;
                lVar14 = *(long *)(lVar21 + 0x48);
                if (lVar14 == 0) {
                  lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ade8);
                  func_0x0482e178(lVar14,lVar21,*(undefined8 *)PTR_DAT_07f2bd20,0);
                  *(long *)(lVar21 + 0x48) = lVar14;
                  func_0x0349d638((long *)(lVar21 + 0x48),lVar14);
                }
                uVar15 = func_0x04478cb4(uVar15,lVar14,*(undefined8 *)PTR_DAT_07f1add8);
                uVar15 = func_0x04494f5c(uVar15,*(undefined8 *)PTR_DAT_07f1ade0);
                lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f282e0);
                SolderGame+Level_Level(lVar21,0);
                if (lVar21 == 0) break;
                *(undefined8 *)(lVar21 + 0x10) = uVar15;
                func_0x0349d638((undefined8 *)(lVar21 + 0x10),uVar15);
                *(long *)(lVar21 + 0x18) = lVar22;
                func_0x0349d638((long *)(lVar21 + 0x18),lVar22);
                *(long *)(lVar21 + 0x20) = lVar24;
                func_0x0349d638((long *)(lVar21 + 0x20),lVar24);
                lVar14 = *plVar30;
                if (lVar14 == 0) break;
                dVar35 = *(double *)(lVar14 + 0x30);
                dVar34 = *(double *)(lVar14 + 0x28);
                dVar36 = *(double *)(lVar14 + 0x20);
                *(undefined4 *)(lVar21 + 0x34) = *(undefined4 *)(lVar14 + 0x10);
                *(int *)(lVar21 + 0x38) = iVar12;
                uVar15 = NEON_rev64(CONCAT44((float)dVar35,(float)dVar34),4);
                *(float *)(lVar21 + 0x28) = (float)dVar36;
                *(undefined8 *)(lVar21 + 0x2c) = uVar15;
              }
              return lVar21;
            }
          }
        }
      }
    }
    iVar9 = iStack_ac + 1;
    if (iVar9 == 20000) {
      uStack_a8 = CONCAT44(uStack_a8._4_4_,param_1);
      uVar15 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_a8);
      uVar27 = func_0x0349d6a8(PTR_DAT_07f2bd60);
      uVar15 = String+ProbabilisticMap_Format(uVar27,uVar15,0);
      func_0x0349d6a8(PTR_DAT_07e63ba8);
      uVar27 = func_0x0349d930();
      Exception_Exception(uVar27,uVar15,0);
      uVar15 = func_0x0349d6a8(PTR_DAT_07f2bd68);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar27,uVar15);
    }
  }
LAB_0795fc68:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.SolderLines :: public static int SolderLines(int job) { }
uint SolderGame+Step_SolderLines(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_07f1a0a8;
  if ((bRam0000000008323c5f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f2bcf0);
    bRam0000000008323c5f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar2 = Tiers_TierOf(param_1,0);
  if ((param_1 & 0xfffffffe) == 2) {
    uVar4 = 4;
  }
  else if (iVar2 == 2) {
    if (param_1 == 5) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = (int)(param_1 - 0xf) / 0xc;
      if (1 < (int)uVar4) {
        uVar4 = 2;
      }
      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU) | 0x10;
    }
  }
  else if (iVar2 == 1) {
    uVar4 = (int)(param_1 - 0xf) / 0xc;
    if (1 < (int)uVar4) {
      uVar4 = 2;
    }
    uVar4 = (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)) + 0xd;
  }
  else if (iVar2 == 0) {
    uVar4 = 10;
    if (0x18 < (int)param_1) {
      uVar4 = 0xb;
    }
  }
  else {
    lVar3 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,5);
    RuntimeHelpers_InitializeArray(lVar3,*(undefined8 *)PTR_DAT_07f2bcf0,0);
    uVar4 = 0x15;
    if ((9 < (int)param_1) && ((int)param_1 % 10 == 0)) {
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940(0x15);
      }
      if ((int)param_1 / 10 <= (int)*(uint *)(lVar3 + 0x18)) {
        lVar5 = (long)((int)param_1 / 10) + -1;
        if (*(uint *)(lVar3 + 0x18) <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar4 = *(uint *)(lVar3 + lVar5 * 4 + 0x20);
      }
    }
  }
  return uVar4;
}
//## SolderGame+Step.SolutionStart :: private static List<Int32> SolutionStart(List<Line> lines, int n) { }
long SolderGame+Step_SolutionStart(undefined8 param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  
  if ((bRam0000000008323c6f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2bf30);
    func_0x0349d694(PTR_DAT_07f2bf38);
    func_0x0349d694(PTR_DAT_07f2bf40);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07f2bf48);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c6f = 1;
  }
  puVar4 = PTR_DAT_07e6bf08;
  puVar3 = PTR_DAT_07e66850;
  puVar2 = PTR_DAT_07e66848;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (0 < param_2) {
    iVar10 = 0;
    do {
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar5 = SolderGame+Step_Finish(param_1,iVar10);
      if (lVar5 != 0) {
        lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
        func_0x04cbe634(lVar6,*(undefined8 *)puVar3);
        puVar2 = PTR_DAT_07e66708;
        if (lVar6 != 0) {
          lVar8 = *(long *)(lVar6 + 0x10);
          lVar9 = *(long *)PTR_DAT_07e66708;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar8 != 0) {
            uVar1 = *(uint *)(lVar6 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar1 + 1;
              *(int *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = iVar10;
            }
            else {
              func_0x04cbeec4(lVar6,iVar10,
                              *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            func_0x04b9baf0(&uStack_60,lVar5,*(undefined8 *)PTR_DAT_07f2bf48);
            puVar3 = PTR_DAT_07f2bf38;
            while( true ) {
              uVar7 = func_0x06105740(&uStack_60,*(undefined8 *)puVar3);
              if ((uVar7 & 1) == 0) {
                func_0x0610573c(&uStack_60,*(undefined8 *)PTR_DAT_07f2bf30);
                return lVar6;
              }
              lVar5 = *(long *)(lVar6 + 0x10);
              lVar8 = *(long *)puVar2;
              *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
              if (lVar5 == 0) break;
              uVar1 = *(uint *)(lVar6 + 0x18);
              if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                *(undefined4 *)(lVar5 + (long)(int)uVar1 * 4 + 0x20) = (undefined4)uStack_48;
              }
              else {
                func_0x04cbeec4(lVar6,uStack_48 & 0xffffffff,
                                *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar10 = iVar10 + 1;
    } while (param_2 != iVar10);
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04cbe634(lVar5,*(undefined8 *)puVar3);
  return lVar5;
}
//## SolderGame+Step.SolveBoard :: public static List<Int32> SolveBoard(int no) { }
long SolderGame+Step_SolveBoard(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323c70 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2bf50);
    func_0x0349d694(PTR_DAT_07f2bf58);
    func_0x0349d694(PTR_DAT_07f2bf60);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2bf68);
    func_0x0349d694(PTR_DAT_07f2bd50);
    bRam0000000008323c70 = 1;
  }
  lVar8 = *(long *)puVar3;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_07f2bd50;
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  if (lVar8 != 0) {
    if (*(uint *)(lVar8 + 0x18) <= param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar13 = *(long *)(lVar8 + (long)(int)(param_1 - 1U) * 8 + 0x20);
    uVar9 = SolderGame+Step_LinesOf(lVar13);
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814(lVar8);
      lVar8 = *(long *)puVar4;
    }
    puVar6 = PTR_DAT_07f2bf58;
    puVar5 = PTR_DAT_07f2bf50;
    puVar12 = *(undefined8 **)(lVar8 + 0xb8);
    lVar15 = puVar12[0xe];
    if (lVar15 == 0) {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814(lVar8);
        puVar12 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
      }
      uVar16 = *puVar12;
      lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bf60);
      func_0x04823378(lVar15,uVar16,*(undefined8 *)PTR_DAT_07f2bf68,0);
      plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x70);
      *plVar10 = lVar15;
      func_0x0349d638(plVar10,lVar15);
    }
    uVar9 = func_0x044749e0(uVar9,lVar15,*(undefined8 *)puVar5);
    uVar9 = func_0x04494e5c(uVar9,*(undefined8 *)puVar6);
    if ((lVar13 != 0) && (lVar8 = *(long *)(lVar13 + 0x28), lVar8 != 0)) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar1 = *(int *)(lVar8 + 0x18);
      if (iVar1 < 0) {
        iVar1 = iVar1 + 1;
      }
      if ((bRam0000000008323c6f & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f2bf30);
        func_0x0349d694(PTR_DAT_07f2bf38);
        func_0x0349d694(PTR_DAT_07f2bf40);
        func_0x0349d694(PTR_DAT_07e66708);
        func_0x0349d694(PTR_DAT_07f2bf48);
        func_0x0349d694(PTR_DAT_07e66850);
        func_0x0349d694(PTR_DAT_07e66848);
        func_0x0349d694(PTR_DAT_07e6bf08);
        bRam0000000008323c6f = 1;
      }
      puVar5 = PTR_DAT_07e6bf08;
      puVar4 = PTR_DAT_07e66850;
      puVar3 = PTR_DAT_07e66848;
      uStack_58 = 0;
      uStack_60 = 0;
      if (0 < iVar1 >> 1) {
        iVar14 = 0;
        do {
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar8 = SolderGame+Step_Finish(uVar9,iVar14);
          if (lVar8 != 0) {
            lVar13 = func_0x0349d930(*(undefined8 *)puVar3);
            func_0x04cbe634(lVar13,*(undefined8 *)puVar4);
            puVar3 = PTR_DAT_07e66708;
            if (lVar13 != 0) {
              lVar15 = *(long *)(lVar13 + 0x10);
              lVar11 = *(long *)PTR_DAT_07e66708;
              *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
              if (lVar15 != 0) {
                uVar2 = *(uint *)(lVar13 + 0x18);
                if (uVar2 < *(uint *)(lVar15 + 0x18)) {
                  *(uint *)(lVar13 + 0x18) = uVar2 + 1;
                  *(int *)(lVar15 + (long)(int)uVar2 * 4 + 0x20) = iVar14;
                }
                else {
                  func_0x04cbeec4(lVar13,iVar14,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                func_0x04b9baf0(&uStack_60,lVar8,*(undefined8 *)PTR_DAT_07f2bf48);
                puVar4 = PTR_DAT_07f2bf38;
                while( true ) {
                  uVar7 = func_0x06105740(&uStack_60,*(undefined8 *)puVar4);
                  if ((uVar7 & 1) == 0) {
                    func_0x0610573c(&uStack_60,*(undefined8 *)PTR_DAT_07f2bf30);
                    return lVar13;
                  }
                  lVar8 = *(long *)(lVar13 + 0x10);
                  lVar15 = *(long *)puVar3;
                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                  if (lVar8 == 0) break;
                  uVar2 = *(uint *)(lVar13 + 0x18);
                  if (uVar2 < *(uint *)(lVar8 + 0x18)) {
                    *(uint *)(lVar13 + 0x18) = uVar2 + 1;
                    *(undefined4 *)(lVar8 + (long)(int)uVar2 * 4 + 0x20) = 0;
                  }
                  else {
                    func_0x04cbeec4(lVar13,0,*(undefined8 *)
                                              (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          iVar14 = iVar14 + 1;
        } while (iVar1 >> 1 != iVar14);
      }
      lVar8 = func_0x0349d930(*(undefined8 *)puVar3);
      func_0x04cbe634(lVar8,*(undefined8 *)puVar4);
      return lVar8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Start :: public virtual void Start(int job, int variant = 0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_Start(long *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  long lStack_78;
  long lStack_70;
  undefined4 uStack_68;
  
  puVar2 = PTR_DAT_07f1a0a0;
  if ((bRam0000000008323c89 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07f2c210);
    func_0x0349d694(PTR_DAT_07f2bf50);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07f2bf58);
    func_0x0349d694(PTR_DAT_07f2bf60);
    func_0x0349d694(PTR_DAT_07f2c218);
    func_0x0349d694(PTR_DAT_07f2c220);
    func_0x0349d694(PTR_DAT_07f2c1f8);
    func_0x0349d694(PTR_DAT_07f2c228);
    func_0x0349d694(PTR_DAT_07f2c230);
    func_0x0349d694(PTR_DAT_07f2c238);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07f2c240);
    func_0x0349d694(PTR_DAT_07f1a310);
    func_0x0349d694(PTR_DAT_07f2c248);
    func_0x0349d694(PTR_DAT_07f1a0a0);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c250);
    func_0x0349d694(PTR_DAT_07f2c258);
    func_0x0349d694(PTR_DAT_07f2bd50);
    bRam0000000008323c89 = 1;
  }
  uVar8 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
  lVar12 = *(long *)puVar2;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814(lVar12);
  }
  puVar5 = PTR_DAT_07f2bf58;
  puVar4 = PTR_DAT_07f2bd50;
  puVar3 = PTR_DAT_07e6bf08;
  lVar12 = Puzzles+<>c__DisplayClass9_0_Find(uVar8,param_2,0);
  if (lVar12 == 0) {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar7 = SolderGame+Step_PickBoard(param_2,param_3);
    lVar9 = *(long *)puVar3;
    *(int *)(param_1 + 4) = iVar7;
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
    if (lVar9 == 0) goto LAB_07969d20;
    if (*(uint *)(lVar9 + 0x18) <= iVar7 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar9 = *(long *)(lVar9 + (long)(int)(iVar7 - 1U) * 8 + 0x20);
    if (lVar9 == 0) goto LAB_07969d20;
    *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(lVar9 + 0x10);
    lVar10 = SolderGame+Step_Layout(lVar9);
    param_1[6] = lVar10;
    func_0x0349d638();
    uVar8 = SolderGame+Step_LinesOf(lVar9);
    lVar10 = *(long *)puVar4;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814(lVar10);
      lVar10 = *(long *)puVar4;
    }
    puVar13 = *(undefined8 **)(lVar10 + 0xb8);
    lVar14 = puVar13[0x15];
    if (lVar14 == 0) {
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814(lVar10);
        puVar13 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
      }
      uVar15 = *puVar13;
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bf60);
      func_0x04823378(lVar14,uVar15,*(undefined8 *)PTR_DAT_07f2c258,0);
      plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
      *plVar11 = lVar14;
      func_0x0349d638(plVar11,lVar14);
    }
    uVar8 = func_0x044749e0(uVar8,lVar14,*(undefined8 *)PTR_DAT_07f2bf50);
    lVar10 = func_0x04494e5c(uVar8,*(undefined8 *)puVar5);
    param_1[7] = lVar10;
    func_0x0349d638();
    lVar10 = func_0x04494adc(*(undefined8 *)(lVar9 + 0x38),*(undefined8 *)PTR_DAT_07e691a0);
    param_1[8] = lVar10;
    func_0x0349d638();
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    SolderGame+Step_LayoutGrid(&lStack_78,lVar9);
    param_1[10] = lStack_70;
    param_1[9] = lStack_78;
    *(undefined4 *)(param_1 + 0xb) = uStack_68;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar9 = Puzzles+<>c__DisplayClass9_0_Solder(lVar12,0);
    param_1[4] = _UNK_015a41f8;
    puVar2 = PTR_DAT_07f2c228;
    if (lVar9 == 0) goto LAB_07969d20;
    uVar8 = *(undefined8 *)(lVar9 + 0x10);
    lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a310);
    func_0x04d22264(lVar10,uVar8,*(undefined8 *)puVar2);
    param_1[6] = lVar10;
    func_0x0349d638(param_1 + 6,lVar10);
    lVar10 = *(long *)puVar4;
    uVar8 = *(undefined8 *)(lVar9 + 0x18);
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar4;
    }
    puVar2 = PTR_DAT_07f2c210;
    puVar13 = *(undefined8 **)(lVar10 + 0xb8);
    lVar14 = puVar13[0x14];
    if (lVar14 == 0) {
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        puVar13 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
      }
      uVar15 = *puVar13;
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c218);
      func_0x0481a730(lVar14,uVar15,*(undefined8 *)PTR_DAT_07f2c250,0);
      plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa0);
      *plVar11 = lVar14;
      func_0x0349d638(plVar11,lVar14);
    }
    uVar8 = func_0x04471d78(uVar8,lVar14,*(undefined8 *)puVar2);
    lVar10 = func_0x04494e5c(uVar8,*(undefined8 *)puVar5);
    plVar11 = param_1 + 7;
    *plVar11 = lVar10;
    func_0x0349d638(plVar11,lVar10);
    if (param_1[6] == 0) goto LAB_07969d20;
    lVar10 = *plVar11;
    uVar1 = *(undefined4 *)(param_1[6] + 0x18);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = SolderGame+Step_SolutionStart(lVar10,uVar1);
    param_1[8] = lVar10;
    func_0x0349d638(param_1 + 8,lVar10);
    lVar14 = *(long *)(lVar9 + 0x30);
    lVar10 = *(long *)(lVar9 + 0x28);
    *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(lVar9 + 0x38);
    param_1[10] = lVar14;
    param_1[9] = lVar10;
  }
  if (*(float *)(param_1 + 10) < 20.0) {
    *(undefined4 *)(param_1 + 10) = 0x42c80000;
  }
  *(bool *)(param_1 + 5) = param_2 == 3 && lVar12 == 0;
  SolderGame+Step_RuleLessonStart(param_1);
  lVar12 = param_1[0xc];
  *(undefined4 *)((long)param_1 + 0x5c) = 0xffffffff;
  puVar4 = PTR_DAT_07f2c248;
  puVar2 = PTR_DAT_07f2c238;
  if (lVar12 != 0) {
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    puVar6 = PTR_DAT_07f2c240;
    *(undefined4 *)(lVar12 + 0x18) = 0;
    puVar5 = PTR_DAT_07f2c230;
    uVar8 = *(undefined8 *)puVar4;
    *(undefined1 *)((long)param_1 + 0x7c) = 0;
    *(undefined1 *)((long)param_1 + 0x6a) = 0;
    *(undefined2 *)(param_1 + 0xd) = 0;
    lVar12 = func_0x0349d930(uVar8);
    func_0x04edb864(lVar12,*(undefined8 *)puVar2);
    param_1[0x1c] = lVar12;
    func_0x0349d638(param_1 + 0x1c,lVar12);
    lVar12 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x04ed8a88(lVar12,*(undefined8 *)puVar5);
    param_1[0x1d] = lVar12;
    func_0x0349d638(param_1 + 0x1d,lVar12);
    lVar12 = param_1[0x1b];
    if (lVar12 != 0) {
      iVar7 = *(int *)(lVar12 + 0x18);
      *(undefined4 *)(lVar12 + 0x18) = 0;
      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
      if (0 < iVar7) {
        Array+SorterObjectArray_Clear(*(undefined8 *)(lVar12 + 0x10),0,iVar7,0);
      }
      puVar2 = PTR_DAT_07e65220;
      if (param_1[6] != 0) {
        lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,*(undefined4 *)(param_1[6] + 0x18))
        ;
        param_1[0x18] = lVar12;
        func_0x0349d638(param_1 + 0x18,lVar12);
        if (param_1[6] != 0) {
          lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,
                                   *(undefined4 *)(param_1[6] + 0x18));
          param_1[0x19] = lVar12;
          func_0x0349d638(param_1 + 0x19,lVar12);
          if (param_1[6] != 0) {
            lVar12 = func_0x0349d784(*(undefined8 *)puVar2,*(undefined4 *)(param_1[6] + 0x18));
            param_1[0x1a] = lVar12;
            func_0x0349d638(param_1 + 0x1a,lVar12);
            lVar9 = *(long *)puVar3;
            *(undefined4 *)((long)param_1 + 0x9c) = 0;
            *(undefined4 *)(param_1 + 0x11) = 0xffffffff;
            *(undefined4 *)((long)param_1 + 0x8c) = 0;
            lVar12 = _UNK_015a2f50;
            param_1[0x12] = 0;
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x23) = 0;
            *(undefined4 *)(param_1 + 0x22) = 0;
            param_1[0x1f] = lVar12;
            if (*(int *)(lVar9 + 0xe4) == 0) {
              func_0x0349d814();
              lVar9 = *(long *)puVar3;
            }
            lVar12 = *(long *)(lVar9 + 0xb8);
            lStack_78 = 0;
            *(undefined4 *)((long)param_1 + 0x104) = *(undefined4 *)(lVar12 + 0x20);
            param_1[0x21] = *(long *)(lVar12 + 0x24);
            Pt_Pt(&lStack_78,0);
            *(undefined4 *)((long)param_1 + 0x11c) = 0;
            *(undefined4 *)((long)param_1 + 300) = 0;
            *(long *)((long)param_1 + 0x74) = lStack_78;
            *(undefined1 *)(param_1 + 0x26) = 0;
            *(undefined1 *)(param_1 + 2) = 0;
            *(undefined1 *)(param_1 + 0x15) = 0;
            *(undefined4 *)(param_1 + 0x13) = 0;
            return;
          }
        }
      }
    }
  }
LAB_07969d20:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.StrokeIsWhole :: public static bool StrokeIsWhole(List<ValueTuple`3<Int32, Int32, Kind>> lines, IList<Int32> stroke) { }
ulong SolderGame+Step_StrokeIsWhole(long param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  int extraout_w1;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  undefined1 auVar17 [12];
  
  if ((bRam0000000008323c71 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7d360);
    func_0x0349d694(PTR_DAT_07e8f268);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f2bf70);
    func_0x0349d694(PTR_DAT_07f2bf78);
    bRam0000000008323c71 = 1;
  }
  if (param_2 != (long *)0x0) {
    lVar9 = *param_2;
    uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e7d360) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_07964e04;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)func_0x034d70c8(param_2,*(long *)PTR_DAT_07e7d360,0);
LAB_07964e04:
    iVar4 = (*(code *)*puVar7)(param_2,puVar7[1]);
    if (1 < iVar4) {
      if (param_1 == 0) {
LAB_079650c8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar8 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,*(undefined4 *)(param_1 + 0x18));
      puVar2 = PTR_DAT_07f2bf78;
      lVar9 = lVar8 + 0x20;
      iVar4 = 1;
      do {
        puVar1 = PTR_DAT_07e8f268;
        lVar10 = *param_2;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e7d360) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_07964ea4;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x034d70c8(param_2,*(long *)PTR_DAT_07e7d360,0);
LAB_07964ea4:
        uVar12 = (*(code *)*puVar7)(param_2,puVar7[1]);
        if ((int)uVar12 <= iVar4) {
          if (*(int *)(param_1 + 0x18) < 1) {
            return 1;
          }
          if (lVar8 == 0) goto LAB_079650c8;
          uVar14 = 0;
          while ((uint)uVar14 < *(uint *)(lVar8 + 0x18)) {
            iVar5 = *(int *)(lVar8 + 0x20 + uVar14 * 4);
            func_0x04b9d5cc(param_1,uVar14 & 0xffffffff,*(undefined8 *)puVar2);
            iVar4 = 1;
            if (extraout_w1 == 2) {
              iVar4 = 2;
            }
            bVar3 = iVar5 == iVar4;
            uVar12 = (ulong)bVar3;
            if (!bVar3) {
              return uVar12;
            }
            uVar14 = uVar14 + 1;
            if (*(int *)(param_1 + 0x18) <= (int)uVar14) {
              return uVar12;
            }
          }
LAB_079650c4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948(uVar12);
        }
        lVar11 = *param_2;
        lVar10 = *(long *)puVar1;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar10) {
              puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_07964f04;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x034d70c8(param_2,lVar10,0);
LAB_07964f04:
        iVar5 = (*(code *)*puVar7)(param_2,iVar4 + -1,puVar7[1]);
        lVar11 = *param_2;
        lVar10 = *(long *)puVar1;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar10) {
              puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_07964f64;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x034d70c8(param_2,lVar10,0);
LAB_07964f64:
        iVar6 = (*(code *)*puVar7)(param_2,iVar4,puVar7[1]);
        if (*(int *)(param_1 + 0x18) < 1) {
          return 0;
        }
        uVar14 = 0;
        uVar16 = 0xffffffff;
        do {
          auVar17 = func_0x04b9d5cc(param_1,uVar14 & 0xffffffff,*(undefined8 *)puVar2);
          uVar12 = auVar17._0_8_;
          if (lVar8 == 0) goto LAB_079650c8;
          if (*(uint *)(lVar8 + 0x18) <= uVar14) goto LAB_079650c4;
          iVar15 = 1;
          if (auVar17._8_4_ == 2) {
            iVar15 = 2;
          }
          if (*(int *)(lVar9 + uVar14 * 4) < iVar15) {
            if (((iVar5 == auVar17._0_4_) && (iVar6 == auVar17._4_4_)) ||
               ((iVar5 == auVar17._4_4_ && ((iVar6 == auVar17._0_4_ && (auVar17._8_4_ != 1)))))) {
              uVar16 = uVar14 & 0xffffffff;
            }
          }
          uVar14 = uVar14 + 1;
        } while (((long)uVar14 < (long)*(int *)(param_1 + 0x18)) && ((int)uVar16 < 0));
        if ((int)uVar16 < 0) {
          return 0;
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar16) goto LAB_079650c4;
        *(int *)(lVar9 + uVar16 * 4) = *(int *)(lVar9 + uVar16 * 4) + 1;
        iVar4 = iVar4 + 1;
      } while( true );
    }
  }
  return 0;
}
//## SolderGame+Step.Text :: private static void Text(VCanvas ctx, string s, float x, float y, float size, int weight, Color c) { }
void SolderGame+Step_Text(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,long param_8,
                 undefined8 param_9,undefined8 param_10)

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
  FontSpec_FontSpec(param_3,&uStack_60,0,param_10,0,0);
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
//## SolderGame+Step.Tick :: public virtual void Tick(float dt, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_Tick(undefined8 param_1,long param_2)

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
  bool bVar11;
  byte bVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uStack_100;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  long lStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  float fStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  
  if ((bRam0000000008323c8a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f2bef0);
    func_0x0349d694(PTR_DAT_07f2bef8);
    func_0x0349d694(PTR_DAT_07f2bf00);
    func_0x0349d694(PTR_DAT_07f2bf08);
    func_0x0349d694(PTR_DAT_07f2c260);
    func_0x0349d694(PTR_DAT_07f2c268);
    func_0x0349d694(PTR_DAT_07f2c270);
    func_0x0349d694(PTR_DAT_07f2c278);
    func_0x0349d694(PTR_DAT_07f2c198);
    func_0x0349d694(PTR_DAT_07f2c1a8);
    func_0x0349d694(PTR_DAT_07f2c280);
    func_0x0349d694(PTR_DAT_07f2c288);
    func_0x0349d694(PTR_DAT_07f2c290);
    func_0x0349d694(PTR_DAT_07f2c298);
    func_0x0349d694(PTR_DAT_07f2c2a0);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07f2c2a8);
    func_0x0349d694(PTR_DAT_07f2c2b0);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2c2b8);
    func_0x0349d694(PTR_DAT_07f2c2c0);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07e6b108);
    bRam0000000008323c8a = 1;
  }
  puVar10 = PTR_DAT_07f2c2a0;
  puVar9 = PTR_DAT_07f2c298;
  puVar8 = PTR_DAT_07f2c290;
  puVar7 = PTR_DAT_07f2c288;
  puVar6 = PTR_DAT_07f2c280;
  puVar5 = PTR_DAT_07f2c270;
  puVar4 = PTR_DAT_07f2bef8;
  puVar1 = PTR_DAT_07f2bef0;
  puVar2 = PTR_DAT_07f2bd50;
  puVar3 = PTR_DAT_07e7b8e0;
  uStack_e0 = 0;
  puStack_d8 = (undefined8 *)0x0;
  lStack_d0 = 0;
  if (*(long *)(param_2 + 0x38) != 0) {
    func_0x04d03ae0(&uStack_c0,*(long *)(param_2 + 0x38),*(undefined8 *)PTR_DAT_07f2bf08);
    lStack_d0 = CONCAT44(uStack_ac,fStack_b0);
    puStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_b8 = &uStack_e0;
    fVar21 = (float)param_1;
    fVar26 = fVar21 * _UNK_0159c9a0;
    uStack_c0 = 0;
    while (uVar13 = func_0x0612bba4(&uStack_e0,*(undefined8 *)puVar4), (uVar13 & 1) != 0) {
      if (lStack_d0 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar22 = *(float *)(lStack_d0 + 0x20) - fVar26;
      fVar23 = 0.0;
      if (0.0 <= fVar22) {
        fVar23 = fVar22;
      }
      *(float *)(lStack_d0 + 0x20) = fVar23;
    }
    func_0x0612bba0(&uStack_e0,*(undefined8 *)puVar1);
    fVar26 = (float)*(undefined8 *)(param_2 + 0x8c) - fVar21;
    fVar23 = (float)((ulong)*(undefined8 *)(param_2 + 0x8c) >> 0x20) - fVar21;
    iVar24 = -(uint)(fVar26 < 0.0);
    iVar25 = -(uint)(fVar23 < 0.0);
    *(ulong *)(param_2 + 0x8c) =
         CONCAT17((byte)((uint)fVar23 >> 0x18) & ~(byte)((uint)iVar25 >> 0x18),
                  CONCAT16((byte)((uint)fVar23 >> 0x10) & ~(byte)((uint)iVar25 >> 0x10),
                           CONCAT15((byte)((uint)fVar23 >> 8) & ~(byte)((uint)iVar25 >> 8),
                                    CONCAT14(SUB41(fVar23,0) & ~(byte)iVar25,
                                             CONCAT13((byte)((uint)fVar26 >> 0x18) &
                                                      ~(byte)((uint)iVar24 >> 0x18),
                                                      CONCAT12((byte)((uint)fVar26 >> 0x10) &
                                                               ~(byte)((uint)iVar24 >> 0x10),
                                                               CONCAT11((byte)((uint)fVar26 >> 8) &
                                                                        ~(byte)((uint)iVar24 >> 8),
                                                                        SUB41(fVar26,0) &
                                                                        ~(byte)iVar24)))))));
    if ((0.0 < *(float *)(param_2 + 0x98)) &&
       (fVar26 = *(float *)(param_2 + 0x98) - fVar21, *(float *)(param_2 + 0x98) = fVar26,
       fVar26 <= 0.0)) {
      *(undefined4 *)(param_2 + 0x98) = 0;
      SolderGame+Step_ResetStroke(param_2);
    }
    if (*(char *)(param_2 + 0x10) != '\0') {
      *(float *)(param_2 + 0x94) = *(float *)(param_2 + 0x94) + fVar21;
    }
    if (*(long *)(param_2 + 0xd8) != 0) {
      iVar24 = *(int *)(*(long *)(param_2 + 0xd8) + 0x18);
      if (-1 < iVar24 + -1) {
        fVar26 = fVar21 * _UNK_0159d088;
        do {
          if (*(long *)(param_2 + 0xd8) == 0) goto LAB_0796a5f8;
          iVar24 = iVar24 + -1;
          lVar14 = func_0x04d02c1c(*(long *)(param_2 + 0xd8),iVar24,*(undefined8 *)puVar6);
          if (lVar14 == 0) goto LAB_0796a5f8;
          *(float *)(lVar14 + 0x24) = *(float *)(lVar14 + 0x24) - fVar26;
          if ((*(long *)(param_2 + 0xd8) == 0) ||
             (lVar14 = func_0x04d02c1c(*(long *)(param_2 + 0xd8),iVar24,*(undefined8 *)puVar6),
             lVar14 == 0)) goto LAB_0796a5f8;
          if (*(float *)(lVar14 + 0x24) <= 0.0) {
            if (*(long *)(param_2 + 0xd8) == 0) goto LAB_0796a5f8;
            func_0x04d047a0(*(long *)(param_2 + 0xd8),iVar24,*(undefined8 *)puVar5);
          }
        } while (0 < iVar24);
      }
      lVar14 = *(long *)puVar3;
      uVar28 = *(undefined4 *)(param_2 + 0x110);
      fVar23 = *(float *)(param_2 + 0x9c) - fVar21;
      fVar26 = 0.0;
      if (0.0 <= fVar23) {
        fVar26 = fVar23;
      }
      *(float *)(param_2 + 0x9c) = fVar26;
      uVar20 = 0x3f800000;
      if (fVar26 <= 0.0) {
        uVar20 = 0;
      }
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar28 = Board+Grid_Ease(uVar28,uVar20,param_1,0x41600000,0);
      *(undefined4 *)(param_2 + 0x110) = uVar28;
      *(ulong *)(param_2 + 0xa0) =
           CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0xa0) >> 0x20) - fVar21,
                    (float)*(undefined8 *)(param_2 + 0xa0) - fVar21);
      *(float *)(param_2 + 0x114) = *(float *)(param_2 + 0x114) - fVar21;
      puVar1 = PTR_DAT_07e6bf08;
      if ((0.0 < *(float *)(param_2 + 0x9c)) && (*(char *)(param_2 + 0x68) != '\0')) {
        if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar26 = (float)SolderGame+Step_Rnd();
        if (fVar26 < _UNK_0159ccd4) {
          SolderGame+Step_Burst(*(undefined4 *)(param_2 + 0x104),*(undefined4 *)(param_2 + 0x108),
                       _UNK_0159da40,param_2,1);
        }
        if (*(float *)(param_2 + 0x114) <= 0.0) {
          *(undefined4 *)(param_2 + 0x114) = 0x3db851ec;
          SolderGame+Step_PuffAt(*(undefined4 *)(param_2 + 0x104),*(float *)(param_2 + 0x108) + -4.0,
                       0x40a00000,param_2,1);
        }
        if (*(float *)(param_2 + 0xa0) <= 0.0) {
          lVar14 = *(long *)puVar1;
          *(undefined4 *)(param_2 + 0xa0) = 0x3db851ec;
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar26 = (float)SolderGame+Step_Rnd();
          if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
            func_0x0349d814();
          }
          MiniAudio+LoopState_Play(0x3f800000,fVar26 * _UNK_0159ceb8 + _UNK_0159d5a8,
                       *(undefined8 *)PTR_DAT_07e6b108,0);
        }
        puVar1 = PTR_DAT_07e78ec8;
        if (*(float *)(param_2 + 0xa4) <= 0.0) {
          *(undefined4 *)(param_2 + 0xa4) = 0x3df5c28f;
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          MiniHaptics_Vibrate(4,0);
        }
      }
      lVar14 = *(long *)(param_2 + 0xe0);
      if (lVar14 != 0) {
        iVar24 = 0;
        do {
          if (*(int *)(lVar14 + 0x18) <= iVar24) {
            lVar15 = *(long *)puVar2;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x0349d814();
              lVar15 = *(long *)puVar2;
            }
            puVar17 = *(undefined8 **)(lVar15 + 0xb8);
            lVar19 = puVar17[0x16];
            if (lVar19 == 0) {
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x0349d814();
                puVar17 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
              }
              uVar20 = *puVar17;
              lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c2a8);
              func_0x051ab458(lVar19,uVar20,*(undefined8 *)PTR_DAT_07f2c2b8,0);
              plVar16 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb0);
              *plVar16 = lVar19;
              func_0x0349d638(plVar16,lVar19);
            }
            func_0x04eddb80(lVar14,lVar19,*(undefined8 *)PTR_DAT_07f2c268);
            lVar14 = *(long *)(param_2 + 0xe8);
            if (lVar14 != 0) {
              iVar24 = 0;
              goto LAB_0796a37c;
            }
            break;
          }
          func_0x04edbdfc(&uStack_c0,lVar14,iVar24,*(undefined8 *)puVar7);
          if (*(long *)(param_2 + 0xe0) == 0) break;
          fVar26 = (float)((ulong)uStack_b8 >> 0x20);
          uStack_c0 = CONCAT44((float)((ulong)uStack_c0 >> 0x20) + fVar26 * fVar21,
                               (float)uStack_c0 + SUB84(uStack_b8,0) * fVar21);
          fStack_b0 = fStack_b0 - fVar21;
          uStack_b8 = (undefined8 *)
                      CONCAT44(fVar21 * 480.0 + fVar26,(fVar21 * -1.5 + 1.0) * SUB84(uStack_b8,0));
          func_0x04edbe64(*(long *)(param_2 + 0xe0),iVar24,&uStack_c0,*(undefined8 *)puVar10);
          lVar14 = *(long *)(param_2 + 0xe0);
          iVar24 = iVar24 + 1;
        } while (lVar14 != 0);
      }
    }
  }
  goto LAB_0796a5f8;
  while( true ) {
    func_0x04ed9020(&uStack_c0,lVar14,iVar24,*(undefined8 *)puVar8);
    uVar20 = uStack_c0;
    lVar14 = *(long *)(param_2 + 0xe8);
    if (lVar14 == 0) break;
    fVar26 = (float)uStack_b8;
    fVar31 = fStack_b0 - fVar21;
    fVar27 = (fVar21 * -0.5 + 1.0) * uStack_b8._4_4_;
    fVar30 = (float)uStack_b8 * fVar21;
    fVar32 = fVar21 * 5.0 + fStack_a8;
    fVar23 = uStack_b8._4_4_ * fVar21;
    fVar22 = (float)func_0x07a3c340(fStack_b0 * 5.0 + fStack_a8);
    uStack_b8 = (undefined8 *)CONCAT44(fVar27,fVar26);
    uStack_c0 = CONCAT44((float)((ulong)uVar20 >> 0x20) + fVar23,
                         (float)uVar20 + fVar30 + fVar22 * fVar21 * 14.0);
    fStack_b0 = fVar31;
    fStack_a8 = fVar32;
    func_0x04ed9088(lVar14,iVar24,&uStack_c0,*(undefined8 *)puVar9);
    lVar14 = *(long *)(param_2 + 0xe8);
    iVar24 = iVar24 + 1;
    if (lVar14 == 0) break;
LAB_0796a37c:
    if (*(int *)(lVar14 + 0x18) <= iVar24) {
      lVar15 = *(long *)puVar2;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x0349d814();
        lVar15 = *(long *)puVar2;
      }
      puVar17 = *(undefined8 **)(lVar15 + 0xb8);
      lVar19 = puVar17[0x17];
      if (lVar19 == 0) {
        if (*(int *)(lVar15 + 0xe4) == 0) {
          func_0x0349d814();
          puVar17 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
        }
        uVar20 = *puVar17;
        lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c2b0);
        func_0x051ab378(lVar19,uVar20,*(undefined8 *)PTR_DAT_07f2c2c0,0);
        plVar16 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb8);
        *plVar16 = lVar19;
        func_0x0349d638(plVar16,lVar19);
      }
      func_0x04edae04(lVar14,lVar19,*(undefined8 *)PTR_DAT_07f2c260);
      lVar14 = *(long *)(param_2 + 0xc0);
      if (lVar14 != 0) {
        uVar13 = 0;
        fVar26 = fVar21 / _UNK_0159d468;
        goto LAB_0796a4ec;
      }
      break;
    }
  }
  goto LAB_0796a5f8;
LAB_0796a4ec:
  do {
    if ((long)*(int *)(lVar14 + 0x18) <= (long)uVar13) {
      uVar28 = *(undefined4 *)(param_2 + 0x118);
      uVar20 = 0;
      if (*(char *)(param_2 + 0x68) != '\0') {
        uVar20 = 0x3f800000;
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar28 = Board+Grid_Ease(uVar28,uVar20,param_1,0x40800000,0);
      *(undefined4 *)(param_2 + 0x118) = uVar28;
      SolderGame+Step_TutTick(param_1,param_2);
      SolderGame+Step_RuleTick(param_1,param_2);
      puVar2 = PTR_DAT_07e6bf08;
      bVar11 = *(char *)(param_2 + 0x68) == '\0';
      if (*(char *)(param_2 + 0x68) == '\0') {
        if (*(char *)(param_2 + 0x130) != '\0') {
          bVar11 = false;
          uVar28 = *(undefined4 *)(param_2 + 0x104);
          uVar20 = 0x41400000;
          fVar23 = *(float *)(param_2 + 0xf8) - fVar21;
          fVar26 = 0.0;
          if (0.0 <= fVar23) {
            fVar26 = fVar23;
          }
          uStack_100 = *(undefined8 *)(param_2 + 0x120);
          *(float *)(param_2 + 0xf8) = fVar26;
          goto LAB_0796a6ec;
        }
        lVar14 = *(long *)PTR_DAT_07e6bf08;
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
          lVar14 = *(long *)puVar2;
        }
        uStack_c0 = 0;
        Pt_Pt(*(undefined4 *)(*(long *)(lVar14 + 0xb8) + 0x20),
                     *(undefined4 *)(*(long *)(lVar14 + 0xb8) + 0x24),&uStack_c0,0);
        uVar28 = *(undefined4 *)(param_2 + 0x104);
        fVar23 = *(float *)(param_2 + 0xf8) - fVar21;
        fVar26 = 0.0;
        if (0.0 <= fVar23) {
          fVar26 = fVar23;
        }
        uStack_100 = uStack_c0;
        *(float *)(param_2 + 0xf8) = fVar26;
        if (*(char *)(param_2 + 0x68) == '\0') {
          uVar20 = 0x41400000;
          bVar11 = true;
          goto LAB_0796a6ec;
        }
      }
      else {
        uVar28 = *(undefined4 *)(param_2 + 0x104);
        fVar23 = *(float *)(param_2 + 0xf8) - fVar21;
        fVar26 = 0.0;
        if (0.0 <= fVar23) {
          fVar26 = fVar23;
        }
        uStack_100 = *(undefined8 *)(param_2 + 0x74);
        *(float *)(param_2 + 0xf8) = fVar26;
      }
      uVar20 = 0x41f00000;
      if (0.0 < fVar26) {
        uVar20 = 0x41d00000;
      }
LAB_0796a6ec:
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar28 = Board+Grid_Ease(uVar28,uStack_100,param_1,uVar20,0);
      *(undefined4 *)(param_2 + 0x104) = uVar28;
      if (*(char *)(param_2 + 0x68) == '\0') {
        uVar20 = 0x41400000;
      }
      else {
        uVar20 = 0x41f00000;
        if (0.0 < *(float *)(param_2 + 0xf8)) {
          uVar20 = 0x41d00000;
        }
      }
      uVar28 = *(undefined4 *)(param_2 + 0x108);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar23 = (float)((ulong)uStack_100 >> 0x20);
      fVar26 = (float)Board+Grid_Ease(uVar28,fVar23,param_1,uVar20,0);
      *(float *)(param_2 + 0x108) = fVar26;
      if ((*(char *)(param_2 + 0x68) != '\0') && (*(float *)(param_2 + 0xf8) <= 0.0)) {
        fVar26 = fVar26 - fVar23;
        fVar22 = *(float *)(param_2 + 0x104) - (float)uStack_100;
        if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar27 = SQRT(fVar22 * fVar22 + fVar26 * fVar26);
        if (12.0 < fVar27) {
          *(float *)(param_2 + 0x104) = (float)uStack_100 + (fVar22 / fVar27) * 12.0;
          *(float *)(param_2 + 0x108) = fVar23 + (fVar26 / fVar27) * 12.0;
        }
      }
      puVar2 = PTR_DAT_07e6bf08;
      uVar28 = *(undefined4 *)(param_2 + 0x10c);
      if (bVar11) {
        lVar14 = *(long *)PTR_DAT_07e6bf08;
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
          lVar14 = *(long *)puVar2;
        }
        uVar29 = *(undefined4 *)(*(long *)(lVar14 + 0xb8) + 0x28);
      }
      else {
        uVar29 = _UNK_0159d3c0;
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar28 = Board+Grid_Ease(uVar28,uVar29,param_1,0x41600000,0);
      lVar14 = *(long *)puVar3;
      *(undefined4 *)(param_2 + 0x10c) = uVar28;
      uVar28 = *(undefined4 *)(param_2 + 0xfc);
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar29 = 0x3f800000;
      if (!bVar11) {
        uVar29 = _UNK_0159cd80;
      }
      uVar28 = Board+Grid_Ease(uVar28,uVar29,param_1,0x41600000,0);
      fVar26 = *(float *)(param_2 + 0x100) + fVar21 / _UNK_0159cc38;
      fVar21 = 0.0;
      if (0.0 <= fVar26) {
        fVar21 = fVar26;
      }
      *(undefined4 *)(param_2 + 0xfc) = uVar28;
      *(float *)(param_2 + 0x100) = fVar21;
      return;
    }
    lVar14 = *(long *)(param_2 + 200);
    bVar12 = SolderGame+Step_Visited(param_2,uVar13 & 0xffffffff);
    if (lVar14 == 0) break;
    if (*(uint *)(lVar14 + 0x18) <= uVar13) {
LAB_0796a958:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    *(byte *)(lVar14 + uVar13 + 0x20) = bVar12 & 1;
    lVar14 = *(long *)(param_2 + 200);
    if (lVar14 == 0) break;
    if (*(uint *)(lVar14 + 0x18) <= uVar13) goto LAB_0796a958;
    lVar19 = *(long *)(param_2 + 0xc0);
    lVar15 = lVar19 + uVar13 * 4;
    if (*(char *)(lVar14 + uVar13 + 0x20) == '\0') {
      if (lVar19 == 0) break;
      if (*(uint *)(lVar19 + 0x18) <= uVar13) goto LAB_0796a958;
      uVar28 = *(undefined4 *)(lVar15 + 0x20);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar23 = (float)Board+Grid_Ease(uVar28,0,param_1,0x41200000,0);
      uVar18 = (ulong)*(uint *)(lVar19 + 0x18);
    }
    else {
      if (lVar19 == 0) break;
      uVar18 = (ulong)*(uint *)(lVar19 + 0x18);
      if (uVar18 <= uVar13) goto LAB_0796a958;
      fVar22 = fVar21 * 5.0 + *(float *)(lVar15 + 0x20);
      fVar23 = 1.0;
      if (fVar22 <= 1.0) {
        fVar23 = fVar22;
      }
    }
    if (uVar18 <= uVar13) goto LAB_0796a958;
    *(float *)(lVar15 + 0x20) = fVar23;
    lVar14 = *(long *)(param_2 + 0xd0);
    if (lVar14 == 0) break;
    if (*(uint *)(lVar14 + 0x18) <= uVar13) goto LAB_0796a958;
    lVar14 = lVar14 + uVar13 * 4;
    uVar13 = uVar13 + 1;
    fVar22 = *(float *)(lVar14 + 0x20) - fVar26;
    fVar23 = 0.0;
    if (0.0 <= fVar22) {
      fVar23 = fVar22;
    }
    *(float *)(lVar14 + 0x20) = fVar23;
    lVar14 = *(long *)(param_2 + 0xc0);
  } while (lVar14 != 0);
LAB_0796a5f8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.TierHint :: private static string TierHint(int pt) { }
long SolderGame+Step_TierHint(int param_1)

{
  int iVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 uStack_44;
  uint uVar16;
  
  puVar3 = PTR_DAT_07e63c38;
  if ((bRam0000000008323c73 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2c030);
    func_0x0349d694(PTR_DAT_07f2c038);
    func_0x0349d694(PTR_DAT_07f2c040);
    func_0x0349d694(PTR_DAT_07f2c048);
    func_0x0349d694(PTR_DAT_07f2c050);
    func_0x0349d694(PTR_DAT_07f2c058);
    func_0x0349d694(PTR_DAT_07f2c060);
    func_0x0349d694(PTR_DAT_07f2c068);
    func_0x0349d694(PTR_DAT_07f2c070);
    func_0x0349d694(PTR_DAT_07f2c078);
    bRam0000000008323c73 = 1;
  }
  lVar14 = *(long *)puVar3;
  lVar13 = *(long *)(lVar14 + 0x38);
  if (param_1 < 2) {
    if (param_1 == 0) {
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
      iVar1 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
      lVar13 = **(long **)(lVar13 + 0xb8);
      plVar11 = (long *)PTR_DAT_07f2c078;
      plVar2 = (long *)PTR_DAT_07f2c038;
    }
    else {
      if (param_1 != 1) goto LAB_07966454;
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
      iVar1 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
      lVar13 = **(long **)(lVar13 + 0xb8);
      plVar11 = (long *)PTR_DAT_07f2c040;
      plVar2 = (long *)PTR_DAT_07f2c068;
    }
  }
  else if (param_1 == 2) {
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
    iVar1 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
    lVar13 = **(long **)(lVar13 + 0xb8);
    plVar11 = (long *)PTR_DAT_07f2c050;
    plVar2 = (long *)PTR_DAT_07f2c058;
  }
  else if (param_1 == 3) {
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
    iVar1 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
    lVar13 = **(long **)(lVar13 + 0xb8);
    plVar11 = (long *)PTR_DAT_07f2c030;
    plVar2 = (long *)PTR_DAT_07f2c070;
  }
  else {
LAB_07966454:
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
    iVar1 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
    lVar13 = **(long **)(lVar13 + 0xb8);
    plVar11 = (long *)PTR_DAT_07f2c060;
    plVar2 = (long *)PTR_DAT_07f2c048;
  }
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07f19d40;
  lVar14 = *plVar2;
  lVar12 = *plVar11;
  if ((bRam0000000008323b3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40,lVar14,lVar13,0);
    func_0x0349d694(PTR_DAT_07e71328);
    bRam0000000008323b3d = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = L_116();
  puVar5 = PTR_DAT_07e71328;
  if ((uVar8 & 1) == 0) {
    lVar12 = *(long *)puVar3;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *(long *)puVar3;
    }
    uVar8 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar12 + 0xb8),*(undefined8 *)puVar5,0);
    if (((uVar8 & 1) == 0) && (uVar8 = String+ProbabilisticMap_IsNullOrEmpty(lVar14,0), (uVar8 & 1) == 0)) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = L_TrTerm(lVar14);
      if ((bRam0000000008323b40 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e76398);
        func_0x0349d694(PTR_DAT_07e66310);
        func_0x0349d694(PTR_DAT_07e69ff0);
        func_0x0349d694(PTR_DAT_07f19d40);
        bRam0000000008323b40 = 1;
      }
      puVar3 = PTR_DAT_07f19d40;
      lVar12 = 0;
      if (lVar13 != 0) {
        lVar9 = *(long *)PTR_DAT_07f19d40;
        if (*(long *)(lVar13 + 0x18) != 0) {
          if (*(int *)(lVar9 + 0xe4) == 0) {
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
          lVar12 = *(long *)puVar3;
          uStack_44 = 0;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x0349d814();
            lVar12 = *(long *)puVar3;
          }
          uVar15 = **(undefined8 **)(lVar12 + 0xb8);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar5);
          }
          uVar15 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar15,1,0);
          uVar8 = String+ProbabilisticMap_IsNullOrEmpty(uVar15,0);
          lVar12 = 0;
          if ((uVar8 & 1) == 0) {
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar12 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar10,0,0,1,0,0,uVar15,1,0);
          }
          uVar8 = String+ProbabilisticMap_IsNullOrEmpty(lVar12,0);
          puVar7 = PTR_DAT_07e7a788;
          puVar6 = PTR_DAT_07e7a780;
          puVar4 = PTR_DAT_07e63b58;
          uStack_44 = 0;
          if (lVar13 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((uVar8 & 1) == 0) {
            lVar14 = lVar12;
          }
          if (0 < *(int *)(lVar13 + 0x18)) {
            do {
              uVar10 = Int32+int_ToString(&uStack_44,0);
              uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar6,uVar10,*(undefined8 *)puVar7,0);
              if (*(uint *)(lVar13 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              plVar11 = *(long **)(lVar13 + (long)(int)uStack_44 * 8 + 0x20);
              lVar12 = 0;
              if (plVar11 != (long *)0x0) {
                lVar12 = (**(code **)(*plVar11 + 0x168))(plVar11,*(undefined8 *)(*plVar11 + 0x170));
              }
              if (lVar14 == 0) goto LAB_0790b22c;
              lVar9 = *(long *)puVar4;
              if (lVar12 != 0) {
                lVar9 = lVar12;
              }
              lVar14 = String+ProbabilisticMap_Replace(lVar14,uVar10,lVar9,0);
              uStack_44 = uStack_44 + 1;
            } while ((int)uStack_44 < *(int *)(lVar13 + 0x18));
          }
          lVar13 = *(long *)puVar3;
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x0349d814();
            lVar13 = *(long *)puVar3;
          }
          uVar10 = **(undefined8 **)(lVar13 + 0xb8);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar5);
          }
          uVar8 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar10,0);
          if ((uVar8 & 1) != 0) {
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar14 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar14,0);
          }
          return lVar14;
        }
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar3;
        }
        uVar8 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar9 + 0xb8))[3],**(undefined8 **)(lVar9 + 0xb8),
                                0);
        if ((uVar8 & 1) != 0) {
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)puVar3;
          }
          lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
          if (lVar9 == 0) goto LAB_0790afc4;
          func_0x05f7dd64(lVar9,*(undefined8 *)PTR_DAT_07e76398);
          (*(undefined8 **)(*(long *)puVar3 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar3 + 0xb8);
          func_0x0349d638();
        }
        lVar9 = *(long *)puVar3;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar3;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
        if (lVar9 != 0) {
          uVar8 = func_0x05f7f744(lVar9,uVar10,(long)register0x00000008 + -0x28,
                                  *(undefined8 *)PTR_DAT_07e66310);
          if ((uVar8 & 1) == 0) {
            lVar12 = *(long *)puVar3;
            if (*(int *)(lVar12 + 0xe4) == 0) {
              func_0x0349d814();
              lVar12 = *(long *)puVar3;
            }
            lVar9 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
            lVar12 = L_Words(uVar10,lVar14,lVar13);
            if (lVar9 == 0) goto LAB_0790afc4;
            func_0x05f7dbc8(lVar9,uVar10,lVar12,*(undefined8 *)PTR_DAT_07e69ff0);
          }
          return lVar12;
        }
      }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar9 = *(long *)puVar3;
  }
  else {
    lVar9 = *(long *)puVar3;
    if (lVar12 != 0) {
      lVar14 = lVar12;
    }
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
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
        uVar10 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
        uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar5,uVar10,*(undefined8 *)puVar4,0);
        if (*(uint *)(lVar13 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        plVar11 = *(long **)(lVar13 + (long)(int)uVar16 * 8 + 0x20);
        lVar12 = 0;
        if (plVar11 != (long *)0x0) {
          lVar12 = (**(code **)(*plVar11 + 0x168))(plVar11,*(undefined8 *)(*plVar11 + 0x170));
        }
        if (lVar14 == 0) goto LAB_0790a684;
        lVar9 = *(long *)puVar3;
        if (lVar12 != 0) {
          lVar9 = lVar12;
        }
        lVar14 = String+ProbabilisticMap_Replace(lVar14,uVar10,lVar9,0);
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < *(int *)(lVar13 + 0x18));
    }
  }
  return lVar14;
}
//## SolderGame+Step.TierOfBoard :: public static int TierOfBoard(int no) { }
int SolderGame+Step_TierOfBoard(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_DAT_07e6bf08;
  if ((bRam0000000008323c68 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c68 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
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
      return *(int *)(lVar4 + 0x10) + -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.Total :: private int Total() { }
int SolderGame+Step_Total(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  long lStack_40;
  undefined8 *puStack_38;
  
  puVar1 = PTR_DAT_07f2bd50;
  if ((bRam0000000008323c77 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c0c8);
    func_0x0349d694(PTR_DAT_07f2bf18);
    func_0x0349d694(PTR_DAT_07f2c0d0);
    func_0x0349d694(PTR_DAT_07f2bd50);
    bRam0000000008323c77 = 1;
  }
  lVar4 = *(long *)puVar1;
  uVar11 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07f2c0c8;
  puVar7 = *(undefined8 **)(lVar4 + 0xb8);
  lVar12 = puVar7[0x10];
  if (lVar12 == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar7 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar13 = *puVar7;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2bf18);
    func_0x04835260(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f2c0d0,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x80);
    *plVar5 = lVar12;
    func_0x0349d638(plVar5,lVar12);
  }
  lVar4 = *(long *)puVar2;
  lVar6 = *(long *)(lVar4 + 0x38);
  if (lVar6 == 0) {
    func_0x034d6de8(lVar4);
    lVar6 = *(long *)(lVar4 + 0x38);
  }
  plVar5 = (long *)func_0x0447d5d0(uVar11,lVar12,*(undefined8 *)(lVar6 + 0x10));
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
    uVar11 = Error_ArgumentNull();
    uVar13 = func_0x0349d6a8(PTR_DAT_07ed02e0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar11,uVar13);
  }
  lVar4 = *plVar5;
  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e69270) {
        puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
        goto code_r0x06b1ffd8;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e69270,0);
code_r0x06b1ffd8:
  plVar5 = (long *)(*(code *)*puVar7)(plVar5,puVar7[1]);
  puVar2 = PTR_DAT_07e69278;
  puVar1 = PTR_DAT_07e63b20;
  puStack_38 = (undefined8 *)((long)register0x00000008 + -0x28);
  lStack_40 = 0;
  if (plVar5 != (long *)0x0) {
    iVar10 = 0;
    do {
      lVar4 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
            goto code_r0x06b20058;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar7 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar1,0);
code_r0x06b20058:
      uVar8 = (*(code *)*puVar7)(plVar5,puVar7[1]);
      if ((uVar8 & 1) == 0) {
        lVar4 = 0;
        puVar7 = (undefined8 *)((long)register0x00000008 + -0x28);
        do {
          plVar5 = (long *)*puVar7;
          if (plVar5 != (long *)0x0) {
            lVar12 = *plVar5;
            uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                  puVar7 = (undefined8 *)(lVar12 + (long)*piVar9 * 0x10 + 0x138);
                  goto code_r0x06b2014c;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar7 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x06b2014c:
            (*(code *)*puVar7)(plVar5,puVar7[1]);
          }
          if (lVar4 == 0) {
            return iVar10;
          }
          auVar14 = func_0x0349d938(lVar4);
          if (auVar14._8_4_ != 1) {
            func_0x0304459c(&lStack_40);
            func_0x035bfffc(auVar14._0_8_);
                    /* WARNING: Subroutine does not return */
            FUN_03044590();
          }
          plVar5 = (long *)func_0x07a3c2e0(auVar14._0_8_);
          lVar4 = *plVar5;
          lStack_40 = lVar4;
          func_0x07a3c2f0();
          puVar7 = puStack_38;
        } while( true );
      }
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar4 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
            puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
            goto code_r0x06b200bc;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar7 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar2,0);
code_r0x06b200bc:
      iVar3 = (*(code *)*puVar7)(plVar5,puVar7[1]);
      if ((long)iVar10 + (long)iVar3 != (long)(int)((long)iVar10 + (long)iVar3)) {
        uVar11 = func_0x0349d950();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar11,*(undefined8 *)PTR_DAT_07ed02e0);
      }
      iVar10 = iVar3 + iVar10;
    } while (plVar5 != (long *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.TouchJoint :: private void TouchJoint(int j) { }
void SolderGame+Step_TouchJoint(undefined1 param_1 [16],float param_2,long param_3,uint param_4)

{
  long lVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if ((bRam0000000008323c81 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b900);
    bRam0000000008323c81 = 1;
  }
  if (*(long *)(param_3 + 0x30) != 0) {
    uVar3 = func_0x04d226c0(*(long *)(param_3 + 0x30),param_4,*(undefined8 *)PTR_DAT_07e7b900);
    lVar1 = *(long *)(param_3 + 200);
    if (lVar1 != 0) {
      if (param_4 < *(uint *)(lVar1 + 0x18)) {
        pcVar2 = (char *)(lVar1 + (int)param_4 + 0x20);
        if (*pcVar2 == '\0') {
          *pcVar2 = '\x01';
          SolderGame+Step_Burst(param_3,10);
          SolderGame+Step_PuffAt(uVar3,param_2 + -6.0,0x40e00000,param_3,4);
        }
        lVar1 = *(long *)(param_3 + 0xd0);
        if (lVar1 == 0) goto LAB_07967f60;
        if (param_4 < *(uint *)(lVar1 + 0x18)) {
          *(undefined4 *)(lVar1 + (long)(int)param_4 * 4 + 0x20) = 0x3f800000;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_07967f60:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.TutJoint :: private int TutJoint() { }
undefined4 SolderGame+Step_TutJoint(long param_1)

{
  long lVar1;
  
  if ((bRam0000000008323c8c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    bRam0000000008323c8c = 1;
  }
  lVar1 = *(long *)(param_1 + 0x40);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar1 + 0x18) < 1) {
    return 0;
  }
  if (*(int *)(lVar1 + 0x18) == 0) {
    ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,0,*(undefined8 *)PTR_DAT_07e65148);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar1 + 0x20);
}
//## SolderGame+Step.TutTick :: private void TutTick(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SolderGame+Step_TutTick(float param_1,long param_2)

{
  int iVar1;
  float fVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_38;
  
  if ((bRam0000000008323c8d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c0b8);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c8d = 1;
  }
  if (((*(char *)(param_2 + 0x28) == '\0') || (*(char *)(param_2 + 0x10) != '\0')) ||
     (*(char *)(param_2 + 0x68) != '\0')) {
LAB_0796aa70:
    *(undefined1 *)(param_2 + 0x130) = 0;
    *(undefined4 *)(param_2 + 0x128) = 0;
  }
  else {
    if (*(long *)(param_2 + 0x60) == 0) {
LAB_0796acc0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (((*(int *)(*(long *)(param_2 + 0x60) + 0x18) != 0) || (-1 < *(int *)(param_2 + 0x5c))) ||
       ((0.0 < *(float *)(param_2 + 0x98) || (*(char *)(param_2 + 0xa8) != '\0'))))
    goto LAB_0796aa70;
    lVar5 = *(long *)(param_2 + 0x30);
    if (lVar5 == 0) goto LAB_0796acc0;
    iVar1 = *(int *)(lVar5 + 0x18);
    *(undefined1 *)(param_2 + 0x130) = 0;
    *(undefined4 *)(param_2 + 0x128) = 0;
    if (0 < iVar1) {
      param_1 = *(float *)(param_2 + 0x11c) + param_1;
      fVar7 = param_1 + _UNK_0159cec4;
      *(float *)(param_2 + 0x11c) = param_1;
      if (0.0 <= fVar7) {
        fVar7 = _UNK_0159cf5c;
        fVar8 = (float)func_0x07a3c3c0();
        uVar4 = SolderGame+Step_TutJoint(param_2);
        puVar3 = PTR_DAT_07e7b900;
        fVar9 = (float)func_0x04d226c0(lVar5,uVar4,*(undefined8 *)PTR_DAT_07e7b900);
        lVar5 = *(long *)(param_2 + 0x40);
        if (lVar5 != 0) {
          fVar11 = fVar7;
          fVar10 = fVar9;
          if (1 < *(int *)(lVar5 + 0x18)) {
            lVar6 = *(long *)(param_2 + 0x30);
            uVar4 = func_0x04cbebcc(lVar5,1,*(undefined8 *)PTR_DAT_07e65148);
            if (lVar6 == 0) goto LAB_0796acc0;
            fVar10 = (float)func_0x04d226c0(lVar6,uVar4,*(undefined8 *)puVar3);
          }
          fVar2 = _UNK_0159d468;
          *(undefined4 *)(param_2 + 300) = 0x3f800000;
          if (fVar2 <= fVar8) {
            if (fVar8 < 0.75) {
              *(undefined4 *)(param_2 + 0x128) = 0x3f800000;
              *(float *)(param_2 + 0x120) = fVar9;
              *(float *)(param_2 + 0x124) = fVar7;
              *(undefined1 *)(param_2 + 0x130) = 1;
              return;
            }
            if (fVar8 < _UNK_0159d990) {
              lVar5 = *(long *)PTR_DAT_07e6bf08;
              *(undefined4 *)(param_2 + 0x128) = 0x3f800000;
              iVar1 = *(int *)(lVar5 + 0xe4);
              *(undefined1 *)(param_2 + 0x130) = 1;
              if (iVar1 == 0) {
                func_0x0349d814();
              }
              uStack_38 = 0;
              fVar8 = (fVar8 + -0.75) / _UNK_0159d820;
              fVar8 = fVar8 * fVar8 * (3.0 - (fVar8 + fVar8));
              Pt_Pt(fVar9 + fVar8 * (fVar10 - fVar9),fVar7 + fVar8 * (fVar11 - fVar7),
                           &uStack_38,0);
              *(undefined8 *)(param_2 + 0x120) = uStack_38;
              return;
            }
            if (fVar8 < 2.5) {
              *(float *)(param_2 + 0x120) = fVar10;
              *(undefined4 *)(param_2 + 0x128) = 0x3f800000;
              *(undefined1 *)(param_2 + 0x130) = 1;
              *(float *)(param_2 + 0x124) = fVar11;
              return;
            }
            *(float *)(param_2 + 0x120) = fVar10;
            fVar7 = _UNK_0159d7c0;
            *(float *)(param_2 + 0x124) = fVar11;
            if (fVar7 <= fVar8) goto LAB_0796aa7c;
            fVar7 = (fVar8 + -2.5) / _UNK_0159ca3c + 1.0;
            *(float *)(param_2 + 0x128) = fVar7;
          }
          else {
            *(float *)(param_2 + 0x120) = fVar9;
            *(float *)(param_2 + 0x124) = fVar7;
            fVar11 = fVar8 * 4.0;
            fVar9 = 1.0;
            if (fVar11 <= 1.0) {
              fVar9 = fVar11;
            }
            *(float *)(param_2 + 0x128) = fVar8 / fVar2;
            fVar7 = 0.0;
            if (0.0 <= fVar11) {
              fVar7 = fVar9;
            }
          }
          *(float *)(param_2 + 300) = fVar7;
          return;
        }
        goto LAB_0796acc0;
      }
      goto LAB_0796aa7c;
    }
  }
  *(undefined4 *)(param_2 + 0x11c) = 0;
LAB_0796aa7c:
  *(undefined4 *)(param_2 + 300) = 0;
  return;
}
//## SolderGame+Step.Up :: public virtual void Up(Pt p) { }
void SolderGame+Step_Up(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  ulong uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  long lStack_68;
  
  if ((bRam0000000008323c92 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2c0b8);
    func_0x0349d694(PTR_DAT_07f2c2e8);
    func_0x0349d694(PTR_DAT_07f2c2f0);
    bRam0000000008323c92 = 1;
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  if (*(char *)(param_1 + 0x10) != '\0') {
    return;
  }
  if (*(long *)(param_1 + 0x60) == 0) {
LAB_0796badc:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((0 < *(int *)(*(long *)(param_1 + 0x60) + 0x18)) && (*(float *)(param_1 + 0x98) <= 0.0)) {
    lVar15 = *(long *)(param_1 + 0x18);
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
    uVar13 = **(undefined8 **)(lVar11 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    uVar13 = L_T(*(undefined8 *)PTR_DAT_07f2c2f0,*(undefined8 *)PTR_DAT_07f2c2e8,uVar13,0);
    if (lVar15 == 0) goto LAB_0796badc;
    (**(code **)(lVar15 + 0x18))
              (*(undefined8 *)(lVar15 + 0x40),uVar13,1,*(undefined8 *)(lVar15 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  if ((bRam0000000008323c84 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2bef0);
    func_0x0349d694(PTR_DAT_07f2c1b0);
    func_0x0349d694(PTR_DAT_07f2bef8);
    func_0x0349d694(PTR_DAT_07f2c1b8);
    func_0x0349d694(PTR_DAT_07f2bf00);
    func_0x0349d694(PTR_DAT_07f2c1c0);
    func_0x0349d694(PTR_DAT_07f2c1e8);
    func_0x0349d694(PTR_DAT_07f2c1f0);
    func_0x0349d694(PTR_DAT_07f2c1f8);
    func_0x0349d694(PTR_DAT_07f2c1c8);
    func_0x0349d694(PTR_DAT_07f2bf08);
    func_0x0349d694(PTR_DAT_07f2bee8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e6bf08);
    bRam0000000008323c84 = 1;
  }
  puVar6 = PTR_DAT_07f2c1f0;
  puVar5 = PTR_DAT_07f2c1b8;
  puVar4 = PTR_DAT_07e7b900;
  uStack_98 = 0;
  uStack_90 = 0;
  lStack_88 = 0;
  puStack_78 = (undefined8 *)0x0;
  uStack_80 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    func_0x04edfa70(&uStack_b8,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_07f2c1c8);
    uStack_80 = uStack_b8;
    uStack_b8 = 0;
    puStack_78 = puStack_b0;
    lStack_68 = lStack_a0;
    uStack_70 = uStack_a8;
    uVar10 = uStack_a8;
    puStack_b0 = &uStack_80;
    while( true ) {
      uVar19 = (undefined4)uVar10;
      uVar7 = func_0x0616a74c(&uStack_80,*(undefined8 *)puVar5);
      lVar11 = lStack_68;
      uVar10 = uStack_70;
      if ((uVar7 & 1) == 0) break;
      if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar12 = func_0x04d02c1c(*(long *)(param_1 + 0x38),uStack_70 & 0xffffffff,
                               *(undefined8 *)PTR_DAT_07f2bee8);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar1 = *(int *)(lVar12 + 0x10);
      lVar14 = *(long *)(param_1 + 0xd8);
      lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2c1e8);
      SolderGame+Ghost_Ghost(lVar15,0);
      lVar8 = *(long *)(param_1 + 0x30);
      iVar16 = (int)(uVar10 >> 0x20);
      if (iVar1 == iVar16) {
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar17 = func_0x04d226c0(lVar8,*(undefined4 *)(lVar12 + 0x10),*(undefined8 *)puVar4);
        if (lVar15 == 0) {
LAB_0796881c:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(undefined4 *)(lVar15 + 0x10) = uVar17;
        *(undefined4 *)(lVar15 + 0x14) = uVar19;
        if (iVar1 != iVar16) goto LAB_0796868c;
        if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar17 = func_0x04d226c0(*(long *)(param_1 + 0x30),*(undefined4 *)(lVar12 + 0x14),
                                 *(undefined8 *)puVar4);
      }
      else {
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar17 = func_0x04d226c0(lVar8,*(undefined4 *)(lVar12 + 0x14),*(undefined8 *)puVar4);
        if (lVar15 == 0) goto LAB_0796881c;
        *(undefined4 *)(lVar15 + 0x10) = uVar17;
        *(undefined4 *)(lVar15 + 0x14) = uVar19;
LAB_0796868c:
        if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar17 = func_0x04d226c0(*(long *)(param_1 + 0x30),*(undefined4 *)(lVar12 + 0x10),
                                 *(undefined8 *)puVar4);
      }
      puVar3 = PTR_DAT_07e6bf08;
      *(undefined4 *)(lVar15 + 0x18) = uVar17;
      *(undefined4 *)(lVar15 + 0x1c) = uVar19;
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar12 = SolderGame+Step_Lanes(lVar12);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar12 + 0x18) <= (uint)((ulong)lVar11 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar18 = *(float *)(lVar12 + (lVar11 >> 0x20) * 4 + 0x20);
      *(undefined4 *)(lVar15 + 0x24) = 0x3f800000;
      fVar20 = -fVar18;
      uVar10 = (ulong)(uint)fVar20;
      if (iVar1 != iVar16) {
        fVar18 = fVar20;
      }
      *(float *)(lVar15 + 0x20) = fVar18;
      if (lVar14 == 0) {
LAB_07968810:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(lVar14 + 0x10);
      lVar12 = *(long *)puVar6;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_07968810;
      uVar2 = *(uint *)(lVar14 + 0x18);
      if (uVar2 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar14 + 0x18) = uVar2 + 1;
        plVar9 = (long *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
        *plVar9 = lVar15;
        func_0x0349d638(plVar9,lVar15);
      }
      else {
        func_0x04d02eec(lVar14,lVar15,
                        *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
    }
    func_0x0616a748(&uStack_80,*(undefined8 *)PTR_DAT_07f2c1b0);
    puVar4 = PTR_DAT_07f2bef8;
    if (*(long *)(param_1 + 0x38) != 0) {
      func_0x04d03ae0(&uStack_98,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_07f2bf08);
      uStack_b8 = 0;
      puStack_b0 = &uStack_98;
      while (uVar10 = func_0x0612bba4(&uStack_98,*(undefined8 *)puVar4), (uVar10 & 1) != 0) {
        if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(undefined8 *)(lStack_88 + 0x1c) = 0;
      }
      func_0x0612bba0(&uStack_98,*(undefined8 *)PTR_DAT_07f2bef0);
      lVar11 = *(long *)(param_1 + 0x60);
      if (lVar11 != 0) {
        *(undefined4 *)(lVar11 + 0x18) = 0;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
        *(undefined2 *)(param_1 + 0x69) = 0;
        *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SolderGame+Step.VerifyBoards :: public static List<String> VerifyBoards() { }
long SolderGame+Step_VerifyBoards(void)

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
  ulong uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  long *plVar21;
  ulong uVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 *puVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  int iStack_c8;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  
  puVar3 = PTR_DAT_07f2bf80;
  puVar2 = PTR_DAT_07e640b8;
  puVar1 = PTR_DAT_07e640b0;
  if ((bRam0000000008323c72 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2bf88);
    func_0x0349d694(PTR_DAT_07f2bf90);
    func_0x0349d694(PTR_DAT_07f1ad08);
    func_0x0349d694(PTR_DAT_07f2bf98);
    func_0x0349d694(PTR_DAT_07f2bfa0);
    func_0x0349d694(PTR_DAT_07f2bfa8);
    func_0x0349d694(PTR_DAT_07f2bfb0);
    func_0x0349d694(PTR_DAT_07f2bfb8);
    func_0x0349d694(PTR_DAT_07f2bfc0);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07f2bfc8);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e6bf08);
    func_0x0349d694(PTR_DAT_07f2bfd0);
    func_0x0349d694(PTR_DAT_07f2bfd8);
    func_0x0349d694(PTR_DAT_07f2bfe0);
    func_0x0349d694(PTR_DAT_07f2bf80);
    func_0x0349d694(PTR_DAT_07f2bd50);
    func_0x0349d694(PTR_DAT_07f2bfe8);
    func_0x0349d694(PTR_DAT_07f2bff0);
    func_0x0349d694(PTR_DAT_07f2bff8);
    func_0x0349d694(PTR_DAT_07f2c000);
    func_0x0349d694(PTR_DAT_07f2c008);
    func_0x0349d694(PTR_DAT_07f2c010);
    func_0x0349d694(PTR_DAT_07f2c018);
    func_0x0349d694(PTR_DAT_07f2c020);
    func_0x0349d694(PTR_DAT_07f2c028);
    bRam0000000008323c72 = 1;
  }
  puStack_b8 = (undefined8 *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  lVar14 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04d02684(lVar14,*(undefined8 *)puVar2);
  lVar15 = func_0x0349d930(*(undefined8 *)puVar3);
  SolderGame+<>c__DisplayClass30_0_<>c__DisplayClass30_0(lVar15,0);
  puVar8 = PTR_DAT_07f2bff8;
  puVar7 = PTR_DAT_07f2bfd8;
  puVar6 = PTR_DAT_07f2bfc0;
  puVar5 = PTR_DAT_07f2bfa0;
  puVar3 = PTR_DAT_07f2bf90;
  puVar2 = PTR_DAT_07e7b900;
  puVar1 = PTR_DAT_07e63a58;
  if (lVar15 != 0) {
    iVar11 = 0;
    plVar21 = (long *)PTR_DAT_07e6bf08;
    while( true ) {
      lVar16 = *plVar21;
      *(int *)(lVar15 + 0x10) = iVar11;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        lVar16 = *plVar21;
      }
      puVar9 = PTR_DAT_07f2c018;
      puVar4 = PTR_DAT_07f2bd50;
      lVar24 = *(long *)(lVar16 + 0xb8);
      if (*(long *)(lVar24 + 0x10) == 0) goto LAB_07966250;
      if (*(int *)(*(long *)(lVar24 + 0x10) + 0x18) <= iVar11) {
        uVar19 = 0;
        goto LAB_07965544;
      }
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        lVar24 = *(long *)(*plVar21 + 0xb8);
      }
      uVar17 = func_0x0448e978(*(undefined8 *)(lVar24 + 8),0xf,*(undefined8 *)puVar5);
      uVar18 = func_0x0349d930(*(undefined8 *)puVar6);
      func_0x04834748(uVar18,lVar15,*(undefined8 *)puVar7,0);
      plVar21 = (long *)PTR_DAT_07e6bf08;
      iVar11 = func_0x0445daf8(uVar17,uVar18,*(undefined8 *)puVar3);
      lVar16 = *plVar21;
      lVar24 = *(long *)(lVar16 + 0xb8);
      lVar27 = *(long *)(lVar24 + 0x10);
      if (lVar27 == 0) goto LAB_07966250;
      uVar13 = *(uint *)(lVar15 + 0x10);
      if (*(uint *)(lVar27 + 0x18) <= uVar13) break;
      if (iVar11 == *(int *)(lVar27 + (long)(int)uVar13 * 4 + 0x20)) {
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814(lVar16);
          uVar13 = *(uint *)(lVar15 + 0x10);
          lVar24 = *(long *)(*plVar21 + 0xb8);
        }
        uVar17 = *(undefined8 *)(lVar24 + 8);
        uVar12 = SolderGame+Step_FirstOf(uVar13);
        uVar17 = func_0x0448da0c(uVar17,uVar12,*(undefined8 *)PTR_DAT_07f2bf98);
        lVar16 = *(long *)(*(long *)(*plVar21 + 0xb8) + 0x10);
        if (lVar16 == 0) goto LAB_07966250;
        if (*(uint *)(lVar16 + 0x18) <= *(uint *)(lVar15 + 0x10)) break;
        uVar17 = func_0x0448e978(uVar17,*(undefined4 *)
                                         (lVar16 + (long)(int)*(uint *)(lVar15 + 0x10) * 4 + 0x20),
                                 *(undefined8 *)puVar5);
        uVar18 = func_0x0349d930(*(undefined8 *)puVar6);
        func_0x04834748(uVar18,lVar15,*(undefined8 *)PTR_DAT_07f2bfe0,0);
        uVar19 = func_0x0441e228(uVar17,uVar18,*(undefined8 *)PTR_DAT_07f2bf88);
        plVar21 = (long *)PTR_DAT_07e6bf08;
        if ((uVar19 & 1) != 0) {
          uVar13 = *(uint *)(lVar15 + 0x10);
          goto LAB_07965498;
        }
      }
      else {
LAB_07965498:
        uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar13);
        uVar17 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_e8);
        uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)puVar8,uVar17,0);
        if (lVar14 == 0) goto LAB_07966250;
        lVar16 = *(long *)(lVar14 + 0x10);
        lVar24 = *(long *)PTR_DAT_07e64680;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        if (lVar16 == 0) goto LAB_07966250;
        uVar13 = *(uint *)(lVar14 + 0x18);
        if (uVar13 < *(uint *)(lVar16 + 0x18)) {
          *(uint *)(lVar14 + 0x18) = uVar13 + 1;
          *(undefined8 *)(lVar16 + (long)(int)uVar13 * 8 + 0x20) = uVar17;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar14,uVar17,
                          *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
        }
      }
      iVar11 = *(int *)(lVar15 + 0x10) + 1;
    }
LAB_07966254:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
LAB_07966250:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
LAB_07965544:
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
    lVar16 = *plVar21;
  }
  lVar15 = *(long *)(lVar16 + 0xb8);
  if (*(long *)(lVar15 + 0x18) == 0) goto LAB_07966250;
  if ((long)*(int *)(*(long *)(lVar15 + 0x18) + 0x18) <= (long)uVar19) {
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar15 = *(long *)(*plVar21 + 0xb8);
    }
    lVar16 = *(long *)puVar4;
    uVar17 = *(undefined8 *)(lVar15 + 8);
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar4;
    }
    puVar25 = *(undefined8 **)(lVar16 + 0xb8);
    lVar15 = puVar25[0xf];
    if (lVar15 == 0) {
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        puVar25 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
      }
      uVar18 = *puVar25;
      lVar15 = func_0x0349d930(*(undefined8 *)puVar6);
      func_0x04834748(lVar15,uVar18,*(undefined8 *)PTR_DAT_07f2bfd0,0);
      plVar21 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x78);
      *plVar21 = lVar15;
      func_0x0349d638(plVar21,lVar15);
      plVar21 = (long *)PTR_DAT_07e6bf08;
    }
    uVar19 = func_0x0441e228(uVar17,lVar15,*(undefined8 *)PTR_DAT_07f2bf88);
    puVar3 = PTR_DAT_07e64680;
    if ((uVar19 & 1) != 0) {
      if (lVar14 == 0) goto LAB_07966250;
      lVar15 = *(long *)(lVar14 + 0x10);
      uVar17 = *(undefined8 *)PTR_DAT_07f2bff0;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      if (lVar15 == 0) goto LAB_07966250;
      uVar13 = *(uint *)(lVar14 + 0x18);
      if (uVar13 < *(uint *)(lVar15 + 0x18)) {
        *(uint *)(lVar14 + 0x18) = uVar13 + 1;
        *(undefined8 *)(lVar15 + (long)(int)uVar13 * 8 + 0x20) = uVar17;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar14,uVar17,
                        *(undefined8 *)(*(long *)(*(long *)(*(long *)puVar3 + 0x20) + 0xc0) + 0x70))
        ;
      }
    }
    puVar3 = PTR_DAT_07e64368;
    iStack_f4 = 1;
    goto LAB_079657f8;
  }
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar15 = SolderGame+Step_BoardsOfTier(uVar19 & 0xffffffff);
  if (lVar15 == 0) goto LAB_07966250;
  lVar16 = *plVar21;
  lVar24 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x18);
  if (lVar24 == 0) goto LAB_07966250;
  if (*(uint *)(lVar24 + 0x18) <= uVar19) goto LAB_07966254;
  if (*(int *)(lVar24 + uVar19 * 4 + 0x20) != *(int *)(lVar15 + 0x18)) {
    uStack_e8 = CONCAT44(uStack_e8._4_4_,(int)uVar19);
    uVar17 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_e8);
    if (*(int *)(*plVar21 + 0xe4) == 0) {
      func_0x0349d814(*plVar21);
    }
    lVar15 = SolderGame+Step_BoardsOfTier(uVar19 & 0xffffffff);
    if (lVar15 == 0) goto LAB_07966250;
    iStack_c4 = (int)*(undefined8 *)(lVar15 + 0x18);
    uVar18 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c4);
    lVar15 = *(long *)(*(long *)(*plVar21 + 0xb8) + 0x18);
    if (lVar15 == 0) goto LAB_07966250;
    if (*(uint *)(lVar15 + 0x18) <= uVar19) goto LAB_07966254;
    iStack_c8 = *(int *)(lVar15 + uVar19 * 4 + 0x20);
    uVar20 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c8);
    uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)puVar9,uVar17,uVar18,uVar20,0);
    puVar3 = PTR_DAT_07e64680;
    if (lVar14 == 0) goto LAB_07966250;
    lVar15 = *(long *)(lVar14 + 0x10);
    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
    plVar21 = (long *)PTR_DAT_07e6bf08;
    if (lVar15 == 0) goto LAB_07966250;
    uVar13 = *(uint *)(lVar14 + 0x18);
    if (uVar13 < *(uint *)(lVar15 + 0x18)) {
      *(uint *)(lVar14 + 0x18) = uVar13 + 1;
      *(undefined8 *)(lVar15 + (long)(int)uVar13 * 8 + 0x20) = uVar17;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar14,uVar17,
                      *(undefined8 *)(*(long *)(*(long *)(*(long *)puVar3 + 0x20) + 0xc0) + 0x70));
    }
    lVar16 = *plVar21;
  }
  uVar19 = uVar19 + 1;
  goto LAB_07965544;
LAB_079657f8:
  lVar15 = *plVar21;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814();
    lVar15 = *plVar21;
  }
  lVar16 = *(long *)(*(long *)(lVar15 + 0xb8) + 8);
  if (lVar16 == 0) goto LAB_07966250;
  if (*(int *)(lVar16 + 0x18) < iStack_f4) {
    return lVar14;
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814();
    lVar16 = *(long *)(*(long *)(*plVar21 + 0xb8) + 8);
    if (lVar16 == 0) goto LAB_07966250;
  }
  if (*(uint *)(lVar16 + 0x18) <= iStack_f4 - 1U) goto LAB_07966254;
  lVar24 = *(long *)(lVar16 + (long)(int)(iStack_f4 - 1U) * 8 + 0x20);
  lVar15 = SolderGame+Step_LinesOf(lVar24);
  lVar16 = SolderGame+Step_Layout(lVar24);
  if (lVar24 == 0) goto LAB_07966250;
  uVar19 = SolderGame+Step_StrokeIsWhole(lVar15,*(undefined8 *)(lVar24 + 0x38));
  if ((uVar19 & 1) == 0) {
    uStack_e8 = CONCAT44(uStack_e8._4_4_,iStack_f4);
    uVar17 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_e8);
    uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2c028,uVar17,0);
    if (lVar14 == 0) goto LAB_07966250;
    lVar27 = *(long *)(lVar14 + 0x10);
    lVar26 = *(long *)PTR_DAT_07e64680;
    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
    if (lVar27 == 0) goto LAB_07966250;
    uVar13 = *(uint *)(lVar14 + 0x18);
    if (uVar13 < *(uint *)(lVar27 + 0x18)) {
      *(uint *)(lVar14 + 0x18) = uVar13 + 1;
      *(undefined8 *)(lVar27 + (long)(int)uVar13 * 8 + 0x20) = uVar17;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar14,uVar17,
                      *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x70));
    }
  }
  if (*(int *)(*(long *)PTR_DAT_07e6bf08 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar17 = SolderGame+Step_SolveBoard(iStack_f4);
  uVar19 = func_0x04487838(uVar17,*(undefined8 *)(lVar24 + 0x38),*(undefined8 *)PTR_DAT_07f1ad08);
  if ((uVar19 & 1) == 0) {
    uStack_e8 = CONCAT44(uStack_e8._4_4_,iStack_f4);
    uVar17 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_e8);
    uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2c010,uVar17,0);
    if (lVar14 == 0) goto LAB_07966250;
    lVar24 = *(long *)(lVar14 + 0x10);
    lVar27 = *(long *)PTR_DAT_07e64680;
    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
    if (lVar24 == 0) goto LAB_07966250;
    uVar13 = *(uint *)(lVar14 + 0x18);
    if (uVar13 < *(uint *)(lVar24 + 0x18)) {
      *(uint *)(lVar14 + 0x18) = uVar13 + 1;
      *(undefined8 *)(lVar24 + (long)(int)uVar13 * 8 + 0x20) = uVar17;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar14,uVar17,
                      *(undefined8 *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x70));
    }
  }
  if (lVar15 == 0) goto LAB_07966250;
  func_0x04b9e57c(&uStack_e8,lVar15,*(undefined8 *)PTR_DAT_07f2bfc8);
  uStack_c0 = uStack_e8;
  uStack_e8 = 0;
  puStack_b8 = puStack_e0;
  uStack_a8 = uStack_d0;
  uStack_b0 = uStack_d8;
  uVar19 = uStack_d8;
  puStack_e0 = &uStack_c0;
LAB_07965a1c:
  uVar22 = func_0x0610595c(&uStack_c0,*(undefined8 *)PTR_DAT_07f2bfb0);
  uVar10 = uStack_b0;
  if ((uVar22 & 1) != 0) {
    iVar28 = (int)uStack_b0;
    iVar11 = (int)(uStack_b0 >> 0x20);
    if ((uStack_b0 & 0x8000000080000000) == 0) {
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar30 = *(int *)(lVar16 + 0x18);
      if (((iVar28 < iVar30) && (iVar28 != iVar11)) && (iVar11 < iVar30)) {
        if (0 < iVar30) {
          iVar30 = 0;
          do {
            fVar35 = (float)uVar19;
            if ((iVar28 != iVar30) && (iVar11 != iVar30)) {
              func_0x04d226c0(lVar16,uVar10 & 0xffffffff,*(undefined8 *)puVar2);
              fVar31 = (float)Pt_op_Implicit(0);
              fVar38 = fVar35;
              func_0x04d226c0(lVar16,iVar11,*(undefined8 *)puVar2);
              fVar32 = (float)Pt_op_Implicit(0);
              fVar36 = fVar38;
              func_0x04d226c0(lVar16,iVar30,*(undefined8 *)puVar2);
              fVar33 = (float)Pt_op_Implicit(0);
              fVar32 = fVar32 - fVar31;
              fVar38 = fVar38 - fVar35;
              fVar34 = (fVar32 * (fVar33 - fVar31) + fVar38 * (fVar36 - fVar35)) /
                       (fVar32 * fVar32 + fVar38 * fVar38);
              fVar37 = 1.0;
              if (fVar34 <= 1.0) {
                fVar37 = fVar34;
              }
              fVar39 = 0.0;
              if (0.0 <= fVar34) {
                fVar39 = fVar37;
              }
              if (cRam00000000083075c2 == '\0') {
                func_0x0349d694(puVar3);
                cRam00000000083075c2 = '\x01';
              }
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar36 = fVar36 - (fVar35 + fVar38 * fVar39);
              fVar33 = fVar33 - (fVar31 + fVar32 * fVar39);
              uVar19 = 0x42300000;
              if (SQRT(fVar33 * fVar33 + fVar36 * fVar36) < 44.0) {
                plVar21 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,4);
                iStack_c4 = iStack_f4;
                lVar15 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c4);
                if (plVar21 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                if ((lVar15 != 0) &&
                   (lVar24 = func_0x0349d818(lVar15,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0))
                {
                  uVar17 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                  FUN_0349d804(uVar17,0);
                }
                if ((int)plVar21[3] == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                plVar21[4] = lVar15;
                func_0x0349d638(plVar21 + 4,lVar15);
                iStack_c8 = iVar30;
                lVar15 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c8);
                if ((lVar15 != 0) &&
                   (lVar24 = func_0x0349d818(lVar15,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0))
                {
                  uVar17 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                  FUN_0349d804(uVar17,0);
                }
                if ((*(uint *)(plVar21 + 3) & 0xfffffffe) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                plVar21[5] = lVar15;
                func_0x0349d638(plVar21 + 5,lVar15);
                iStack_ec = iVar28;
                lVar15 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_ec);
                if ((lVar15 != 0) &&
                   (lVar24 = func_0x0349d818(lVar15,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0))
                {
                  uVar17 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                  FUN_0349d804(uVar17,0);
                }
                if (*(uint *)(plVar21 + 3) < 3) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                plVar21[6] = lVar15;
                func_0x0349d638(plVar21 + 6,lVar15);
                iStack_f0 = iVar11;
                lVar15 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_f0);
                if ((lVar15 != 0) &&
                   (lVar24 = func_0x0349d818(lVar15,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0))
                {
                  uVar17 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                  FUN_0349d804(uVar17,0);
                }
                if ((*(uint *)(plVar21 + 3) & 0xfffffffc) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                plVar21[7] = lVar15;
                func_0x0349d638(plVar21 + 7,lVar15);
                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2c008,plVar21,0);
                if (lVar14 == 0) {
LAB_07966104:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar15 = *(long *)(lVar14 + 0x10);
                lVar24 = *(long *)PTR_DAT_07e64680;
                *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                if (lVar15 == 0) goto LAB_07966104;
                uVar13 = *(uint *)(lVar14 + 0x18);
                if (uVar13 < *(uint *)(lVar15 + 0x18)) {
                  *(uint *)(lVar14 + 0x18) = uVar13 + 1;
                  *(undefined8 *)(lVar15 + (long)(int)uVar13 * 8 + 0x20) = uVar17;
                  func_0x0349d638();
                }
                else {
                  func_0x04d02eec(lVar14,uVar17,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
            }
            iVar30 = iVar30 + 1;
          } while (iVar30 < *(int *)(lVar16 + 0x18));
        }
        goto LAB_07965a1c;
      }
    }
    iStack_c4 = iStack_f4;
    uVar17 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c4);
    iStack_c8 = iVar28;
    uVar18 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c8);
    iStack_ec = iVar11;
    uVar20 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_ec);
    uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2c000,uVar17,uVar18,uVar20,0);
    if (lVar14 == 0) {
LAB_079660fc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar15 = *(long *)(lVar14 + 0x10);
    lVar24 = *(long *)PTR_DAT_07e64680;
    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
    if (lVar15 == 0) goto LAB_079660fc;
    uVar13 = *(uint *)(lVar14 + 0x18);
    if (uVar13 < *(uint *)(lVar15 + 0x18)) {
      *(uint *)(lVar14 + 0x18) = uVar13 + 1;
      *(undefined8 *)(lVar15 + (long)(int)uVar13 * 8 + 0x20) = uVar17;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar14,uVar17,
                      *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
    }
    goto LAB_07965a1c;
  }
  func_0x06105958(&uStack_c0,*(undefined8 *)PTR_DAT_07f2bfa8);
  if (lVar16 == 0) goto LAB_07966250;
  if (0 < *(int *)(lVar16 + 0x18)) {
    iVar11 = 0;
    do {
      fVar35 = (float)func_0x04d226c0(lVar16,iVar11,*(undefined8 *)puVar2);
      uVar17 = 0x41a00000;
      if (fVar35 < 20.0) {
LAB_07965eb4:
        uStack_e8 = CONCAT44(uStack_e8._4_4_,iStack_f4);
        uVar18 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_e8);
        iStack_c4 = iVar11;
        uVar20 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c4);
        uVar18 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2bfe8,uVar18,uVar20,0);
        if (lVar14 == 0) goto LAB_07966250;
        lVar15 = *(long *)(lVar14 + 0x10);
        lVar24 = *(long *)PTR_DAT_07e64680;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        if (lVar15 == 0) goto LAB_07966250;
        uVar13 = *(uint *)(lVar14 + 0x18);
        if (uVar13 < *(uint *)(lVar15 + 0x18)) {
          *(uint *)(lVar14 + 0x18) = uVar13 + 1;
          *(undefined8 *)(lVar15 + (long)(int)uVar13 * 8 + 0x20) = uVar18;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar14,uVar18,
                          *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        fVar35 = (float)func_0x04d226c0(lVar16,iVar11,*(undefined8 *)puVar2);
        uVar17 = 0x43b90000;
        if (((370.0 < fVar35) ||
            (func_0x04d226c0(lVar16,iVar11,*(undefined8 *)puVar2), (float)uVar17 < 180.0)) ||
           (func_0x04d226c0(lVar16,iVar11,*(undefined8 *)puVar2), 600.0 < (float)uVar17))
        goto LAB_07965eb4;
      }
      iVar30 = *(int *)(lVar16 + 0x18);
      iVar28 = iVar11 + 1;
      if (iVar28 < iVar30) {
        iVar29 = iVar28;
        do {
          fVar37 = (float)uVar17;
          func_0x04d226c0(lVar16,iVar11,*(undefined8 *)puVar2);
          fVar36 = (float)Pt_op_Implicit(0);
          fVar35 = fVar37;
          func_0x04d226c0(lVar16,iVar29,*(undefined8 *)puVar2);
          fVar38 = (float)Pt_op_Implicit(0);
          if (cRam00000000083075c2 == '\0') {
            func_0x0349d694(puVar3);
            cRam00000000083075c2 = '\x01';
          }
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar17 = 0x42b40000;
          if (SQRT((fVar36 - fVar38) * (fVar36 - fVar38) + (fVar37 - fVar35) * (fVar37 - fVar35)) <
              90.0) {
            uStack_e8 = CONCAT44(uStack_e8._4_4_,iStack_f4);
            uVar18 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_e8);
            iStack_c4 = iVar11;
            uVar20 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c4);
            iStack_c8 = iVar29;
            uVar23 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_c8);
            uVar18 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2c020,uVar18,uVar20,uVar23,0);
            if (lVar14 == 0) goto LAB_07966250;
            lVar15 = *(long *)(lVar14 + 0x10);
            lVar24 = *(long *)PTR_DAT_07e64680;
            *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
            if (lVar15 == 0) goto LAB_07966250;
            uVar13 = *(uint *)(lVar14 + 0x18);
            if (uVar13 < *(uint *)(lVar15 + 0x18)) {
              *(uint *)(lVar14 + 0x18) = uVar13 + 1;
              *(undefined8 *)(lVar15 + (long)(int)uVar13 * 8 + 0x20) = uVar18;
              func_0x0349d638();
            }
            else {
              func_0x04d02eec(lVar14,uVar18,
                              *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
            }
          }
          iVar30 = *(int *)(lVar16 + 0x18);
          iVar29 = iVar29 + 1;
        } while (iVar29 < iVar30);
      }
      iVar11 = iVar28;
    } while (iVar28 < iVar30);
  }
  iStack_f4 = iStack_f4 + 1;
  plVar21 = (long *)PTR_DAT_07e6bf08;
  goto LAB_079657f8;
}
//## SolderGame+Step.Visited :: private bool Visited(int i) { }
uint SolderGame+Step_Visited(long param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000008323c82 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2c1b0);
    func_0x0349d694(PTR_DAT_07f2c1b8);
    func_0x0349d694(PTR_DAT_07f2c1c0);
    func_0x0349d694(PTR_DAT_07f2c1c8);
    bRam0000000008323c82 = 1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  if (*(int *)(param_1 + 0x5c) == param_2) {
    uVar2 = 1;
  }
  else {
    if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04edfa70(&uStack_40,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_07f2c1c8);
    puVar1 = PTR_DAT_07f2c1b8;
    do {
      uVar2 = func_0x0616a74c(&uStack_40,*(undefined8 *)puVar1);
      if (((uVar2 & 1) == 0) || ((int)uStack_28 == param_2)) break;
    } while (uStack_30._4_4_ != param_2);
    func_0x0616a748(&uStack_40,*(undefined8 *)PTR_DAT_07f2c1b0);
  }
  return uVar2 & 1;
}
