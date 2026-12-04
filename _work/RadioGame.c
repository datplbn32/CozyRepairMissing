//## RadioGame+<>c.<>c :: private static <>c() { }
void RadioGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f28550;
  if ((bRam0000000008323cb1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28550);
    bRam0000000008323cb1 = 1;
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
//## RadioGame+<>c.<>c :: public <>c() { }
void RadioGame+<>c_<>c(void)

{
  return;
}
//## RadioGame+<>c.<BoardHas>b__142_0 :: internal bool <BoardHas>b__142_0(Source s) { }
undefined1 RadioGame+<>c_<BoardHas>b__142_0(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(param_2 + 0x1f);
}
//## RadioGame+<>c.<BoardHas>b__142_1 :: internal bool <BoardHas>b__142_1(Source s) { }
undefined1 RadioGame+<>c_<BoardHas>b__142_1(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(param_2 + 0x1c);
}
//## RadioGame+<>c.<Build>b__23_10 :: internal bool <Build>b__23_10(float f) { }
undefined8 RadioGame+<>c_<Build>b__23_10(void)

{
  return 1;
}
//## RadioGame+<>c.<Build>b__23_4 :: internal float <Build>b__23_4(Source s) { }
undefined4 RadioGame+<>c_<Build>b__23_4(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(param_2 + 0x10);
}
//## RadioGame+<>c.<Build>b__23_7 :: internal bool <Build>b__23_7(float f) { }
undefined8 RadioGame+<>c_<Build>b__23_7(void)

{
  return 1;
}
//## RadioGame+<>c.<DemoStart>b__168_1 :: internal float <DemoStart>b__168_1(Act a) { }
undefined4 RadioGame+<>c_<DemoStart>b__168_1(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(param_2 + 0x24);
}
//## RadioGame+<>c.<Describe>b__25_0 :: internal string <Describe>b__25_0(Source s) { }
long RadioGame+<>c_<Describe>b__25_0(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined4 uVar6;
  
  if ((bRam0000000008323cb2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f2f008);
    func_0x0349d694(PTR_DAT_07f2f010);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323cb2 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar3 = RadioGame+Source_F1(uVar6,0);
  if (*(char *)(param_2 + 0x1d) == '\0') {
    plVar5 = (long *)PTR_DAT_07e63b58;
    if (*(char *)(param_2 + 0x1f) != '\0') {
      plVar5 = (long *)PTR_DAT_07f2f010;
    }
  }
  else {
    plVar5 = (long *)PTR_DAT_07f2f008;
  }
  lVar4 = *plVar5;
  if ((lVar3 == 0) || (iVar1 = *(int *)(lVar3 + 0x10), iVar1 == 0)) {
    if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) == 0)) {
      lVar4 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
  }
  else {
    if ((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 0)) {
      lVar2 = func_0x034b4760(*(int *)(lVar4 + 0x10) + iVar1,lVar4,0);
      String+ProbabilisticMap_FillStringChecked(lVar2,0,lVar3);
      String+ProbabilisticMap_FillStringChecked(lVar2,iVar1,lVar4);
      return lVar2;
    }
    lVar4 = lVar3;
  }
  return lVar4;
}
//## RadioGame+<>c.<Describe>b__25_1 :: internal bool <Describe>b__25_1(Source s) { }
undefined1 RadioGame+<>c_<Describe>b__25_1(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(param_2 + 0x1e);
}
//## RadioGame+<>c.<Describe>b__25_2 :: internal bool <Describe>b__25_2(Source s) { }
undefined1 RadioGame+<>c_<Describe>b__25_2(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(param_2 + 0x1f);
}
//## RadioGame+<>c.<Describe>b__25_3 :: internal bool <Describe>b__25_3(Source s) { }
bool RadioGame+<>c_<Describe>b__25_3(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(char *)(param_2 + 0x1e) == '\0') {
    return *(char *)(param_2 + 0x1f) == '\0';
  }
  return false;
}
//## RadioGame+<>c.<Describe>b__25_4 :: internal float <Describe>b__25_4(Source s) { }
undefined4 RadioGame+<>c_<Describe>b__25_4(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(param_2 + 0x18);
}
//## RadioGame+<>c.<get_Caught>b__81_0 :: internal bool <get_Caught>b__81_0(bool c) { }
uint RadioGame+<>c_<get_Caught>b__81_0(undefined8 param_1,uint param_2)

{
  return param_2 & 1;
}
//## RadioGame+<>c.<PlanRules>b__128_0 :: internal bool <PlanRules>b__128_0(Source s) { }
undefined1 RadioGame+<>c_<PlanRules>b__128_0(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(param_2 + 0x1f);
}
//## RadioGame+<>c.<PlanRules>b__128_1 :: internal bool <PlanRules>b__128_1(Source s) { }
undefined1 RadioGame+<>c_<PlanRules>b__128_1(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(param_2 + 0x1c);
}
//## RadioGame+<>c.<PlanRules>b__128_2 :: internal bool <PlanRules>b__128_2(Source s) { }
undefined1 RadioGame+<>c_<PlanRules>b__128_2(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(param_2 + 0x1d);
}
//## RadioGame+<>c.<Start>b__83_0 :: internal bool <Start>b__83_0(Source s) { }
undefined1 RadioGame+<>c_<Start>b__83_0(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(param_2 + 0x1d);
}
//## RadioGame+<>c__DisplayClass190_0.<>c__DisplayClass190_0 :: public <>c__DisplayClass190_0() { }
void RadioGame+<>c__DisplayClass190_0_<>c__DisplayClass190_0(void)

{
  return;
}
//## RadioGame+<>c__DisplayClass190_0.<DrawCard>b__1 :: internal float <DrawCard>b__1(ValueTuple<String, Boolean> p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RadioGame+<>c__DisplayClass190_0_<DrawCard>b__1(long param_1,long param_2)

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
//## RadioGame+<>c__DisplayClass190_0.<DrawCard>g__Width|0 :: internal float <DrawCard>g__Width|0() { }
void RadioGame+<>c__DisplayClass190_0_<DrawCard>g__Width|0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008323cb3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21600);
    func_0x0349d694(PTR_DAT_07f21608);
    func_0x0349d694(PTR_DAT_07f2f018);
    bRam0000000008323cb3 = 1;
  }
  lVar5 = *(long *)(param_1 + 0x10);
  uStack_40 = 0;
  uStack_38 = 0;
  FontSpec_FontSpec((float)*(int *)(param_1 + 0x18),&uStack_40,3,400,0,0);
  puVar3 = PTR_DAT_07f2f018;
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
//## RadioGame+<>c__DisplayClass23_0.<>c__DisplayClass23_0 :: public <>c__DisplayClass23_0() { }
void RadioGame+<>c__DisplayClass23_0_<>c__DisplayClass23_0(void)

{
  return;
}
//## RadioGame+<>c__DisplayClass23_0.<Build>b__11 :: internal bool <Build>b__11(float f) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint RadioGame+<>c__DisplayClass23_0_<Build>b__11(undefined4 param_1,long param_2)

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
  
  puVar6 = PTR_DAT_07f2f020;
  if ((bRam0000000008323cb5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f028);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f2f030);
    func_0x0349d694(PTR_DAT_07f2f020);
    bRam0000000008323cb5 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar8,0);
  puVar2 = PTR_DAT_07f2f030;
  puVar1 = PTR_DAT_07f2f028;
  puVar6 = PTR_DAT_07f28588;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar14 = *(long **)(param_2 + 0x18);
  *(undefined4 *)(lVar8 + 0x10) = param_1;
  *(undefined4 *)(lVar8 + 0x14) = 0x40400000;
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04834748(lVar9,lVar8,*(undefined8 *)puVar2,0);
  lVar8 = *(long *)puVar1;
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
            goto code_r0x0441ad4c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ad4c:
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
              goto code_r0x0441adc0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar6,0);
code_r0x0441adc0:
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
              goto code_r0x0441ae44;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ae44:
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
//## RadioGame+<>c__DisplayClass23_0.<Build>b__12 :: internal bool <Build>b__12(float f) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint RadioGame+<>c__DisplayClass23_0_<Build>b__12(undefined4 param_1,long param_2)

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
  
  puVar6 = PTR_DAT_07f2f020;
  if ((bRam0000000008323cb5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f028);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f2f030);
    func_0x0349d694(PTR_DAT_07f2f020);
    bRam0000000008323cb5 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar8,0);
  puVar2 = PTR_DAT_07f2f030;
  puVar1 = PTR_DAT_07f2f028;
  puVar6 = PTR_DAT_07f28588;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar14 = *(long **)(param_2 + 0x18);
  *(undefined4 *)(lVar8 + 0x10) = param_1;
  *(undefined4 *)(lVar8 + 0x14) = 0x40400000;
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04834748(lVar9,lVar8,*(undefined8 *)puVar2,0);
  lVar8 = *(long *)puVar1;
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
            goto code_r0x0441ad4c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ad4c:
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
              goto code_r0x0441adc0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar6,0);
code_r0x0441adc0:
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
              goto code_r0x0441ae44;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ae44:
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
//## RadioGame+<>c__DisplayClass23_0.<Build>b__13 :: internal bool <Build>b__13(int k) { }
bool RadioGame+<>c__DisplayClass23_0_<Build>b__13(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  bool bVar4;
  
  if (*(long *)(param_1 + 0x20) == 0) {
LAB_07985638:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x20) + 0x2c);
  if (cRam00000000083074fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074fc = '\x01';
  }
  puVar3 = PTR_DAT_07e64368;
  iVar2 = param_2 - iVar2;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 < 3) {
    bVar4 = false;
  }
  else {
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_07985638;
    iVar2 = *(int *)(*(long *)(param_1 + 0x20) + 0x2c);
    if (cRam00000000083074fc == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074fc = '\x01';
    }
    param_2 = param_2 - iVar2;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar2 = -param_2;
    if (-1 < param_2) {
      iVar2 = param_2;
    }
    bVar4 = iVar2 < 6;
  }
  return bVar4;
}
//## RadioGame+<>c__DisplayClass23_0.<Build>b__14 :: internal bool <Build>b__14(float f) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint RadioGame+<>c__DisplayClass23_0_<Build>b__14(undefined4 param_1,long param_2)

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
  
  puVar6 = PTR_DAT_07f2f020;
  if ((bRam0000000008323cb5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f028);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f2f030);
    func_0x0349d694(PTR_DAT_07f2f020);
    bRam0000000008323cb5 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar8,0);
  puVar2 = PTR_DAT_07f2f030;
  puVar1 = PTR_DAT_07f2f028;
  puVar6 = PTR_DAT_07f28588;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar14 = *(long **)(param_2 + 0x18);
  *(undefined4 *)(lVar8 + 0x10) = param_1;
  *(undefined4 *)(lVar8 + 0x14) = 0x40400000;
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04834748(lVar9,lVar8,*(undefined8 *)puVar2,0);
  lVar8 = *(long *)puVar1;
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
            goto code_r0x0441ad4c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ad4c:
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
              goto code_r0x0441adc0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar6,0);
code_r0x0441adc0:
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
              goto code_r0x0441ae44;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ae44:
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
//## RadioGame+<>c__DisplayClass23_0.<Build>b__15 :: internal bool <Build>b__15(float f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint RadioGame+<>c__DisplayClass23_0_<Build>b__15(undefined4 param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined1 auVar16 [12];
  long lStack_48;
  
  puVar7 = PTR_DAT_07f2f020;
  uVar1 = _UNK_0159d088;
  if ((bRam0000000008323cb5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f028);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f2f030);
    func_0x0349d694(PTR_DAT_07f2f020);
    bRam0000000008323cb5 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar9,0);
  puVar3 = PTR_DAT_07f2f030;
  puVar2 = PTR_DAT_07f2f028;
  puVar7 = PTR_DAT_07f28588;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar15 = *(long **)(param_2 + 0x18);
  *(undefined4 *)(lVar9 + 0x10) = param_1;
  *(undefined4 *)(lVar9 + 0x14) = uVar1;
  lVar10 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x04834748(lVar10,lVar9,*(undefined8 *)puVar3,0);
  lVar9 = *(long *)puVar2;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar9 + 0x38) == 0) {
      func_0x034d6de8(lVar9);
    }
  }
  if (plVar15 == (long *)0x0) {
    puVar7 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar10 != 0) {
      lVar11 = **(long **)(lVar9 + 0x38);
      if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = func_0x034d6d8c(lVar11);
      }
      lVar12 = *plVar15;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar11) {
            puVar5 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
            goto code_r0x0441ad4c;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar15,lVar11,0);
code_r0x0441ad4c:
      plVar15 = (long *)(*(code *)*puVar5)(plVar15,puVar5[1]);
      puVar7 = PTR_DAT_07e63b20;
      lStack_48 = 0;
      do {
        if (plVar15 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar11 = *plVar15;
        uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar7) {
              puVar5 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
              goto code_r0x0441adc0;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar15,*(long *)puVar7,0);
code_r0x0441adc0:
        uVar4 = (*(code *)*puVar5)(plVar15,puVar5[1]);
        if ((uVar4 & 1) == 0) break;
        if (plVar15 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar11 = *(long *)(*(long *)(lVar9 + 0x38) + 0x18);
        if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = func_0x034d6d8c(lVar11);
        }
        lVar12 = *plVar15;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == lVar11) {
              puVar5 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
              goto code_r0x0441ae44;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar15,lVar11,0);
code_r0x0441ae44:
        uVar6 = (*(code *)*puVar5)(plVar15,puVar5[1]);
        uVar13 = (**(code **)(lVar10 + 0x18))
                           (*(undefined8 *)(lVar10 + 0x40),uVar6,*(undefined8 *)(lVar10 + 0x28));
      } while ((uVar13 & 1) != 0);
      lVar9 = 0;
      uVar4 = uVar4 ^ 1;
      do {
        if (plVar15 != (long *)0x0) {
          lVar10 = *plVar15;
          uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar13 != 0) {
            piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar5 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
                goto code_r0x0441aed0;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar5 = (undefined8 *)func_0x034d70c8(plVar15,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441aed0:
          (*(code *)*puVar5)(plVar15,puVar5[1]);
        }
        if (lVar9 == 0) {
          return uVar4 & 1;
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
        uVar4 = 1;
      } while( true );
    }
    puVar7 = PTR_DAT_07ea2f38;
  }
  uVar6 = func_0x0349d6a8(puVar7);
  uVar6 = Error_ArgumentNull(uVar6,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar6,lVar9);
}
//## RadioGame+<>c__DisplayClass23_0.<Build>b__6 :: internal bool <Build>b__6(float f) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint RadioGame+<>c__DisplayClass23_0_<Build>b__6(undefined4 param_1,long param_2)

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
  
  puVar6 = PTR_DAT_07f2f020;
  if ((bRam0000000008323cb5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f028);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f2f030);
    func_0x0349d694(PTR_DAT_07f2f020);
    bRam0000000008323cb5 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar8,0);
  puVar2 = PTR_DAT_07f2f030;
  puVar1 = PTR_DAT_07f2f028;
  puVar6 = PTR_DAT_07f28588;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar14 = *(long **)(param_2 + 0x18);
  *(undefined4 *)(lVar8 + 0x10) = param_1;
  *(undefined4 *)(lVar8 + 0x14) = 0x40200000;
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04834748(lVar9,lVar8,*(undefined8 *)puVar2,0);
  lVar8 = *(long *)puVar1;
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
            goto code_r0x0441ad4c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ad4c:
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
              goto code_r0x0441adc0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar6,0);
code_r0x0441adc0:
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
              goto code_r0x0441ae44;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ae44:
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
//## RadioGame+<>c__DisplayClass23_0.<Build>b__8 :: internal bool <Build>b__8(float f) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint RadioGame+<>c__DisplayClass23_0_<Build>b__8(undefined4 param_1,long param_2)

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
  
  puVar6 = PTR_DAT_07f2f020;
  if ((bRam0000000008323cb5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f028);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f2f030);
    func_0x0349d694(PTR_DAT_07f2f020);
    bRam0000000008323cb5 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar8,0);
  puVar2 = PTR_DAT_07f2f030;
  puVar1 = PTR_DAT_07f2f028;
  puVar6 = PTR_DAT_07f28588;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar14 = *(long **)(param_2 + 0x18);
  *(undefined4 *)(lVar8 + 0x10) = param_1;
  *(undefined4 *)(lVar8 + 0x14) = 0x40800000;
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04834748(lVar9,lVar8,*(undefined8 *)puVar2,0);
  lVar8 = *(long *)puVar1;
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
            goto code_r0x0441ad4c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ad4c:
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
              goto code_r0x0441adc0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar6,0);
code_r0x0441adc0:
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
              goto code_r0x0441ae44;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ae44:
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
//## RadioGame+<>c__DisplayClass23_0.<Build>g__Apart|3 :: internal bool <Build>g__Apart|3(float f, float gap) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint RadioGame+<>c__DisplayClass23_0_<Build>g__Apart|3(undefined4 param_1,undefined4 param_2,long param_3)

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
  
  puVar6 = PTR_DAT_07f2f020;
  if ((bRam0000000008323cb5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f028);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f2f030);
    func_0x0349d694(PTR_DAT_07f2f020);
    bRam0000000008323cb5 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar8,0);
  puVar2 = PTR_DAT_07f2f030;
  puVar1 = PTR_DAT_07f2f028;
  puVar6 = PTR_DAT_07f28588;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar14 = *(long **)(param_3 + 0x18);
  *(undefined4 *)(lVar8 + 0x10) = param_1;
  *(undefined4 *)(lVar8 + 0x14) = param_2;
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04834748(lVar9,lVar8,*(undefined8 *)puVar2,0);
  lVar8 = *(long *)puVar1;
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
            goto code_r0x0441ad4c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ad4c:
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
              goto code_r0x0441adc0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar6,0);
code_r0x0441adc0:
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
              goto code_r0x0441ae44;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x0441ae44:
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
//## RadioGame+<>c__DisplayClass23_0.<Build>g__Place|2 :: internal float <Build>g__Place|2(float lo, float hi, Func<Single, Boolean> ok) { }
float RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(float param_1,float param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  double unaff_x21;
  int iVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  double dVar10;
  undefined8 uStack_88;
  
  if ((bRam0000000008323cb4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323cb4 = 1;
  }
  puVar3 = PTR_DAT_07e6bee8;
  iVar5 = 0x50;
  do {
    fVar6 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(param_3);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar6 = (float)RadioGame+Source_Q((param_2 - param_1) * fVar6 + param_1,0);
    if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar4 = (**(code **)(param_4 + 0x18))
                      (*(undefined8 *)(param_4 + 0x40),*(undefined8 *)(param_4 + 0x28));
    if ((uVar4 & 1) != 0) {
      return fVar6;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  puVar2 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar10 = (double)(param_1 * 10.0);
  dVar7 = (double)func_0x07a3c350(dVar10,&uStack_88);
  if (0.0 <= param_1 * 10.0) {
    if (dVar7 != 0.5) {
      dVar7 = (double)(long)(dVar10 + 0.5);
      goto LAB_079852f4;
    }
    dVar10 = 1.0;
  }
  else {
    if (dVar7 != -0.5) {
      dVar7 = (double)(long)(dVar10 + -0.5);
      goto LAB_079852f4;
    }
    dVar10 = -1.0;
  }
  dVar7 = uStack_88;
  if (((long)uStack_88 & 1U) != 0) {
    dVar7 = uStack_88 + dVar10;
  }
LAB_079852f4:
  dVar10 = (double)(param_2 * 10.0);
  iVar5 = -0x80000000;
  if (dVar7 != INFINITY) {
    iVar5 = (int)dVar7;
  }
  do {
    if (cRam0000000008307403 == '\0') {
      func_0x0349d694(puVar2);
      cRam0000000008307403 = '\x01';
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    dVar7 = (double)func_0x07a3c350(dVar10,&uStack_88);
    if (0.0 <= param_2 * 10.0) {
      dVar8 = (double)(long)(dVar10 + 0.5);
      if (dVar7 == 0.5) {
        dVar7 = 1.0;
        goto LAB_079853a0;
      }
    }
    else {
      dVar8 = (double)(long)(dVar10 + -0.5);
      if (dVar7 == -0.5) {
        dVar7 = -1.0;
LAB_079853a0:
        dVar8 = uStack_88;
        if (((long)uStack_88 & 1U) != 0) {
          dVar8 = uStack_88 + dVar7;
        }
      }
    }
    iVar1 = -0x80000000;
    if (dVar8 != INFINITY) {
      iVar1 = (int)dVar8;
    }
    if (iVar1 < iVar5) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      param_1 = param_1 * 10.0;
      dVar7 = (double)func_0x07a3c350((double)param_1,(long)register0x00000008 + -0x18);
      if (0.0 <= param_1) {
        if (dVar7 != 0.5) {
          fVar6 = (float)(int)(param_1 + 0.5);
          goto LAB_0791e1e4;
        }
        fVar9 = 1.0;
      }
      else {
        if (dVar7 != -0.5) {
          fVar6 = (float)(int)(param_1 + -0.5);
          goto LAB_0791e1e4;
        }
        fVar9 = -1.0;
      }
      fVar6 = (float)unaff_x21;
      if (((long)unaff_x21 & 1U) != 0) {
        fVar6 = (float)unaff_x21 + fVar9;
      }
LAB_0791e1e4:
      return fVar6 / 10.0;
    }
    fVar6 = (float)iVar5;
    uVar4 = (**(code **)(param_4 + 0x18))
                      (fVar6 / 10.0,*(undefined8 *)(param_4 + 0x40),*(undefined8 *)(param_4 + 0x28))
    ;
    iVar5 = iVar5 + 1;
    if ((uVar4 & 1) != 0) {
      return fVar6 / 10.0;
    }
  } while( true );
}
//## RadioGame+<>c__DisplayClass23_0.<Build>g__R|0 :: internal float <Build>g__R|0() { }
float RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(long param_1)

{
  double dVar1;
  
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  dVar1 = (double)Seeded_Next(*(long *)(param_1 + 0x10),0);
  return (float)dVar1;
}
//## RadioGame+<>c__DisplayClass23_0.<Build>g__U|1 :: internal float <Build>g__U|1(float a, float b) { }
float RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0();
  return (param_2 - param_1) * fVar1 + param_1;
}
//## RadioGame+<>c__DisplayClass23_1.<>c__DisplayClass23_1 :: public <>c__DisplayClass23_1() { }
void RadioGame+<>c__DisplayClass23_1_<>c__DisplayClass23_1(void)

{
  return;
}
//## RadioGame+<>c__DisplayClass23_1.<Build>b__5 :: internal bool <Build>b__5(Source o) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool RadioGame+<>c__DisplayClass23_1_<Build>b__5(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(float *)(param_1 + 0x14) + _UNK_0159cb7c <=
         ABS(*(float *)(param_2 + 0x10) - *(float *)(param_1 + 0x10));
}
//## RadioGame+<>c__DisplayClass23_2.<>c__DisplayClass23_2 :: public <>c__DisplayClass23_2() { }
void RadioGame+<>c__DisplayClass23_2_<>c__DisplayClass23_2(void)

{
  return;
}
//## RadioGame+<>c__DisplayClass23_2.<Build>b__9 :: internal bool <Build>b__9(float f) { }
bool RadioGame+<>c__DisplayClass23_2_<Build>b__9(float param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  
  if (*(long *)(param_2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = RadioGame+<>c__DisplayClass23_0_<Build>g__Apart|3(param_1,0x40000000);
  if ((uVar2 & 1) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = 1.5 <= ABS(param_1 - *(float *)(param_2 + 0x10));
  }
  return bVar1;
}
//## RadioGame+<>c__DisplayClass23_3.<>c__DisplayClass23_3 :: public <>c__DisplayClass23_3() { }
void RadioGame+<>c__DisplayClass23_3_<>c__DisplayClass23_3(void)

{
  return;
}
//## RadioGame+<>c__DisplayClass23_3.<Build>b__17 :: internal bool <Build>b__17(float f) { }
bool RadioGame+<>c__DisplayClass23_3_<Build>b__17(float param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_2 + 0x18) == 0) {
LAB_0798574c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = RadioGame+<>c__DisplayClass23_0_<Build>g__Apart|3(param_1,0x40a00000);
  if (((uVar2 & 1) == 0) || (ABS(param_1 - *(float *)(param_2 + 0x10)) < 2.0)) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_2 + 0x18) == 0) goto LAB_0798574c;
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x28);
    if (lVar3 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = 1.5 <= ABS(param_1 - *(float *)(lVar3 + 0x10));
    }
  }
  return bVar1;
}
//## RadioGame+<>c__DisplayClass23_3.<Build>b__18 :: internal bool <Build>b__18(float f) { }
bool RadioGame+<>c__DisplayClass23_3_<Build>b__18(float param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_2 + 0x18) == 0) {
LAB_0798574c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = RadioGame+<>c__DisplayClass23_0_<Build>g__Apart|3(param_1,0x40600000);
  if (((uVar2 & 1) == 0) || (ABS(param_1 - *(float *)(param_2 + 0x10)) < 2.0)) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_2 + 0x18) == 0) goto LAB_0798574c;
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x28);
    if (lVar3 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = 1.5 <= ABS(param_1 - *(float *)(lVar3 + 0x10));
    }
  }
  return bVar1;
}
//## RadioGame+<>c__DisplayClass23_3.<Build>b__19 :: internal bool <Build>b__19(float f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool RadioGame+<>c__DisplayClass23_3_<Build>b__19(float param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  
  if (*(long *)(param_2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = RadioGame+<>c__DisplayClass23_0_<Build>g__Apart|3(param_1,_UNK_0159d088);
  if ((uVar2 & 1) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = 1.5 <= ABS(param_1 - *(float *)(param_2 + 0x10));
  }
  return bVar1;
}
//## RadioGame+<>c__DisplayClass23_3.<Build>b__20 :: internal bool <Build>b__20(float f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool RadioGame+<>c__DisplayClass23_3_<Build>b__20(float param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_2 + 0x18) == 0) {
LAB_0798574c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = RadioGame+<>c__DisplayClass23_0_<Build>g__Apart|3(param_1,_UNK_0159ce14);
  if (((uVar2 & 1) == 0) || (ABS(param_1 - *(float *)(param_2 + 0x10)) < 2.0)) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_2 + 0x18) == 0) goto LAB_0798574c;
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x28);
    if (lVar3 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = 1.5 <= ABS(param_1 - *(float *)(lVar3 + 0x10));
    }
  }
  return bVar1;
}
//## RadioGame+<>c__DisplayClass23_3.<Build>g__Clear|16 :: internal bool <Build>g__Clear|16(float f, float gap) { }
bool RadioGame+<>c__DisplayClass23_3_<Build>g__Clear|16(float param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_2 + 0x18) == 0) {
LAB_0798574c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = RadioGame+<>c__DisplayClass23_0_<Build>g__Apart|3();
  if (((uVar2 & 1) == 0) || (ABS(param_1 - *(float *)(param_2 + 0x10)) < 2.0)) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_2 + 0x18) == 0) goto LAB_0798574c;
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x28);
    if (lVar3 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = 1.5 <= ABS(param_1 - *(float *)(lVar3 + 0x10));
    }
  }
  return bVar1;
}
//## RadioGame+<>c__DisplayClass23_4.<>c__DisplayClass23_4 :: public <>c__DisplayClass23_4() { }
void RadioGame+<>c__DisplayClass23_4_<>c__DisplayClass23_4(void)

{
  return;
}
//## RadioGame+<>c__DisplayClass23_4.<Build>g__Free|21 :: internal bool <Build>g__Free|21(float f) { }
bool RadioGame+<>c__DisplayClass23_4_<Build>g__Free|21(float param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_2 + 0x18) == 0) {
LAB_07985840:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = RadioGame+<>c__DisplayClass23_0_<Build>g__Apart|3(param_1,*(undefined4 *)(param_2 + 0x10));
  if (((uVar2 & 1) == 0) || (ABS(param_1 - *(float *)(param_2 + 0x14)) < 2.0)) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_2 + 0x18) == 0) goto LAB_07985840;
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 0x28);
    if (lVar3 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = 1.5 <= ABS(param_1 - *(float *)(lVar3 + 0x10));
    }
  }
  return bVar1;
}
//## RadioGame+Act.Act :: public Act() { }
void RadioGame+Act_Act(void)

{
  return;
}
//## RadioGame+Pin.Pin :: public Pin() { }
void RadioGame+Pin_Pin(void)

{
  return;
}
//## RadioGame+Plan.Plan :: public Plan() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long RadioGame+Plan_Plan(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_07f28490;
  puVar1 = PTR_DAT_07f28488;
  if ((bRam0000000008323cb0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28488);
    func_0x0349d694(PTR_DAT_07f28490);
    bRam0000000008323cb0 = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04d02684(uVar3,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  func_0x0349d638((undefined8 *)(param_1 + 0x18),uVar3);
  *(undefined8 *)(param_1 + 0x2c) = _UNK_015a4e50;
  return param_1;
}
//## RadioGame+Source.Source :: public Source() { }
void RadioGame+Source_Source(void)

{
  return;
}
//## RadioGame+Source.156 :: private get { } //Length: 156
float RadioGame+Source_156(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bb1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bb1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4) + 414.0;
}
//## RadioGame+Source.156 :: private get { } //Length: 156
float RadioGame+Source_156(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bb0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bb0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4) + 390.0;
}
//## RadioGame+Source.156 :: private get { } //Length: 156
float RadioGame+Source_156(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323baf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323baf = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0) + 268.0;
}
//## RadioGame+Source.580 :: get { } //Length: 580
long RadioGame+Source_580(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uStack_44;
  long lVar15;
  
  if ((bRam0000000008323ba2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28690);
    func_0x0349d694(PTR_DAT_07f28698);
    func_0x0349d694(PTR_DAT_07f286a0);
    func_0x0349d694(PTR_DAT_07f286a8);
    func_0x0349d694(PTR_DAT_07f286b0);
    func_0x0349d694(PTR_DAT_07f286b8);
    bRam0000000008323ba2 = 1;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    lVar13 = *(long *)PTR_DAT_07e63c38;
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
      lVar12 = func_0x034d6d8c(lVar12);
    }
    iVar1 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
    lVar12 = **(long **)(lVar12 + 0xb8);
    puVar2 = (undefined8 *)PTR_DAT_07f286b0;
    plVar10 = (long *)PTR_DAT_07f286b8;
  }
  else {
    lVar13 = *(long *)PTR_DAT_07e63c38;
    lVar12 = *(long *)(lVar13 + 0x38);
    if (*(char *)(param_1 + 0xb8) == '\0') {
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
        lVar12 = func_0x034d6d8c(lVar12);
      }
      iVar1 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
      lVar12 = **(long **)(lVar12 + 0xb8);
      puVar2 = (undefined8 *)PTR_DAT_07f28698;
      plVar10 = (long *)PTR_DAT_07f286a0;
    }
    else {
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
        lVar12 = func_0x034d6d8c(lVar12);
      }
      iVar1 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
      lVar12 = **(long **)(lVar12 + 0xb8);
      puVar2 = (undefined8 *)PTR_DAT_07f28690;
      plVar10 = (long *)PTR_DAT_07f286a8;
    }
  }
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  lVar13 = *plVar10;
  uVar11 = *puVar2;
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398,lVar13,lVar12,0);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar7 = PTR_DAT_07f19d40;
  lVar15 = 0;
  if (lVar12 != 0) {
    lVar8 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar12 + 0x18) != 0) {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar7 = PTR_DAT_07f19d40;
      if ((bRam0000000008323b41 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e76a00);
        func_0x0349d694(PTR_DAT_07e7a780);
        func_0x0349d694(PTR_DAT_07e63b58);
        func_0x0349d694(PTR_DAT_07e7a788);
        bRam0000000008323b41 = 1;
      }
      puVar4 = PTR_DAT_07e76a00;
      lVar15 = *(long *)puVar7;
      uStack_44 = 0;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x0349d814();
        lVar15 = *(long *)puVar7;
      }
      uVar14 = **(undefined8 **)(lVar15 + 0xb8);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      uVar14 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar14,1,0);
      uVar9 = String+ProbabilisticMap_IsNullOrEmpty(uVar14,0);
      lVar15 = 0;
      if ((uVar9 & 1) == 0) {
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar15 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar11,0,0,1,0,0,uVar14,1,0);
      }
      uVar9 = String+ProbabilisticMap_IsNullOrEmpty(lVar15,0);
      puVar6 = PTR_DAT_07e7a788;
      puVar5 = PTR_DAT_07e7a780;
      puVar3 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar12 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar9 & 1) == 0) {
        lVar13 = lVar15;
      }
      if (0 < *(int *)(lVar12 + 0x18)) {
        do {
          uVar11 = Int32+int_ToString(&uStack_44,0);
          uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar5,uVar11,*(undefined8 *)puVar6,0);
          if (*(uint *)(lVar12 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar10 = *(long **)(lVar12 + (long)(int)uStack_44 * 8 + 0x20);
          lVar15 = 0;
          if (plVar10 != (long *)0x0) {
            lVar15 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
          }
          if (lVar13 == 0) goto LAB_0790b22c;
          lVar8 = *(long *)puVar3;
          if (lVar15 != 0) {
            lVar8 = lVar15;
          }
          lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar11,lVar8,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar12 + 0x18));
      }
      lVar12 = *(long *)puVar7;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar7;
      }
      uVar11 = **(undefined8 **)(lVar12 + 0xb8);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      uVar9 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar11,0);
      if ((uVar9 & 1) != 0) {
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar13,0);
      }
      return lVar13;
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar7;
    }
    uVar9 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar8 + 0xb8))[3],**(undefined8 **)(lVar8 + 0xb8),0);
    if ((uVar9 & 1) != 0) {
      lVar8 = *(long *)puVar7;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar7;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
      if (lVar8 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar8,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar7 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar7 + 0xb8);
      func_0x0349d638();
    }
    lVar8 = *(long *)puVar7;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar7;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
    if (lVar8 != 0) {
      uVar9 = func_0x05f7f744(lVar8,uVar11,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar9 & 1) == 0) {
        lVar15 = *(long *)puVar7;
        if (*(int *)(lVar15 + 0xe4) == 0) {
          func_0x0349d814();
          lVar15 = *(long *)puVar7;
        }
        lVar8 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
        lVar15 = L_Words(uVar11,lVar13,lVar12);
        if (lVar8 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar8,uVar11,lVar15,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar15;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.616 :: get { } //Length: 616
undefined8 RadioGame+Source_616(long param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((bRam0000000008323ba3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f286c0);
    func_0x0349d694(PTR_DAT_07f286c8);
    func_0x0349d694(PTR_DAT_07f286d0);
    func_0x0349d694(PTR_DAT_07f286d8);
    bRam0000000008323ba3 = 1;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    cVar1 = *(char *)(param_1 + 0xb8);
    plVar4 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,2);
    uStack_24 = RadioGame+Source_252(param_1);
    puVar2 = PTR_DAT_07e63a58;
    if (cVar1 == '\0') {
      lVar5 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_24);
      if (plVar4 == (long *)0x0) goto LAB_07921518;
      if ((lVar5 != 0) &&
         (lVar6 = func_0x0349d818(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
      goto LAB_0792150c;
      if ((int)plVar4[3] == 0) goto LAB_07921508;
      plVar4[4] = lVar5;
      func_0x0349d638(plVar4 + 4,lVar5);
      uStack_28 = *(undefined4 *)(param_1 + 0x30);
      lVar5 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_28);
      if ((lVar5 != 0) &&
         (lVar6 = func_0x0349d818(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
      goto LAB_0792150c;
      if ((*(uint *)(plVar4 + 3) & 0xfffffffe) == 0) goto LAB_07921508;
      plVar4[5] = lVar5;
      func_0x0349d638(plVar4 + 5,lVar5);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar7 = (undefined8 *)PTR_DAT_07f286c0;
      puVar8 = (undefined8 *)PTR_DAT_07f286c8;
    }
    else {
      lVar5 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_24);
      if (plVar4 == (long *)0x0) {
LAB_07921518:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((lVar5 != 0) &&
         (lVar6 = func_0x0349d818(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_0792150c:
        uVar3 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar3,0);
      }
      if ((int)plVar4[3] == 0) {
LAB_07921508:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      plVar4[4] = lVar5;
      func_0x0349d638(plVar4 + 4,lVar5);
      uStack_28 = *(undefined4 *)(param_1 + 0x30);
      lVar5 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_28);
      if ((lVar5 != 0) &&
         (lVar6 = func_0x0349d818(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
      goto LAB_0792150c;
      if ((*(uint *)(plVar4 + 3) & 0xfffffffe) == 0) goto LAB_07921508;
      plVar4[5] = lVar5;
      func_0x0349d638(plVar4 + 5,lVar5);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar7 = (undefined8 *)PTR_DAT_07f286d8;
      puVar8 = (undefined8 *)PTR_DAT_07f286d0;
    }
    uVar3 = L_T(*puVar7,*puVar8,plVar4,0);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
//## RadioGame+Source.252 :: private get { } //Length: 252
/* WARNING: Removing unreachable block (ram,0x0445d120) */

int RadioGame+Source_252(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  
  puVar3 = PTR_DAT_07f28550;
  if ((bRam0000000008323ba5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f286e0);
    func_0x0349d694(PTR_DAT_07e98868);
    func_0x0349d694(PTR_DAT_07f286e8);
    func_0x0349d694(PTR_DAT_07f28550);
    bRam0000000008323ba5 = 1;
  }
  lVar4 = *(long *)puVar3;
  plVar12 = *(long **)(param_1 + 0x38);
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  puVar1 = PTR_DAT_07f286e0;
  puVar8 = *(undefined8 **)(lVar4 + 0xb8);
  lVar13 = puVar8[9];
  if (lVar13 == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar8 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
    }
    uVar14 = *puVar8;
    lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e98868);
    func_0x04829c84(lVar13,uVar14,*(undefined8 *)PTR_DAT_07f286e8,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x48);
    *plVar5 = lVar13;
    func_0x0349d638(plVar5,lVar13);
  }
  lVar4 = *(long *)puVar1;
  if (*(long *)(lVar4 + 0x38) == 0) {
    func_0x0349d694(&DAT_0803f090);
    func_0x0349d694(&DAT_0803f158);
    if (*(long *)(lVar4 + 0x38) == 0) {
      func_0x034d6de8(lVar4);
    }
  }
  if (plVar12 == (long *)0x0) {
    puVar3 = &DAT_080f4a20;
  }
  else {
    if (lVar13 != 0) {
      lVar6 = **(long **)(lVar4 + 0x38);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c(lVar6);
      }
      lVar7 = *plVar12;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar6) {
            puVar8 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto code_r0x0445cf2c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar8 = (undefined8 *)func_0x034d70c8(plVar12,lVar6,0);
code_r0x0445cf2c:
      plVar12 = (long *)(*(code *)*puVar8)(plVar12,puVar8[1]);
      puVar3 = PTR_DAT_07e63b20;
      iVar11 = 0;
      do {
        if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *plVar12;
        uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
              puVar8 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
              goto code_r0x0445cfa8;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar8 = (undefined8 *)func_0x034d70c8(plVar12,*(long *)puVar3,0);
code_r0x0445cfa8:
        uVar9 = (*(code *)*puVar8)(plVar12,puVar8[1]);
        if ((uVar9 & 1) == 0) {
          if (plVar12 == (long *)0x0) {
            return iVar11;
          }
          lVar4 = *plVar12;
          uVar9 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar9 == 0) goto code_r0x0445d0a8;
          piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          goto code_r0x0445d090;
        }
        if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(*(long *)(lVar4 + 0x38) + 0x18);
        if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = func_0x034d6d8c(lVar6);
        }
        lVar7 = *plVar12;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar6) {
              puVar8 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
              goto code_r0x0445d028;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar8 = (undefined8 *)func_0x034d70c8(plVar12,lVar6,0);
code_r0x0445d028:
        uVar2 = (*(code *)*puVar8)(plVar12,puVar8[1]);
        uVar9 = (**(code **)(lVar13 + 0x18))
                          (*(undefined8 *)(lVar13 + 0x40),uVar2 & 1,*(undefined8 *)(lVar13 + 0x28));
        if ((uVar9 & 1) != 0) {
          if (iVar11 == 0x7fffffff) {
            uVar14 = func_0x0349d950();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar14,lVar4);
          }
          iVar11 = iVar11 + 1;
        }
      } while( true );
    }
    puVar3 = &DAT_080f0590;
  }
  uVar14 = func_0x0349d6a8(puVar3);
  uVar14 = Error_ArgumentNull(uVar14,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar14,lVar4);
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
code_r0x0445d090:
    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar8 = (undefined8 *)(lVar4 + (long)*piVar10 * 0x10 + 0x138);
      goto code_r0x0445d0c4;
    }
  }
code_r0x0445d0a8:
  puVar8 = (undefined8 *)func_0x034d70c8(plVar12,*(long *)PTR_DAT_07e63a40,0);
code_r0x0445d0c4:
  (*(code *)*puVar8)(plVar12,puVar8[1]);
  return iVar11;
}
//## RadioGame+Source.8 :: get { } //Length: 8
undefined8 RadioGame+Source_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x20);
}
//## RadioGame+Source.348 :: private get { } //Length: 348
undefined4 RadioGame+Source_348(void)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323ba9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323ba9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  Box_Box(fVar3 + 16.0,fVar4 + 80.0,*(float *)(*(long *)(lVar2 + 0xb8) + 0xe8) + -32.0,
               0x42b80000,&uStack_40,0);
  return (undefined4)uStack_40;
}
//## RadioGame+Source.140 :: get { } //Length: 140
undefined8 RadioGame+Source_140(undefined1 param_1 [16],float param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323ba4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323ba4 = 1;
  }
  puVar1 = PTR_DAT_07e65320;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  RadioGame+Source_380();
  uStack_18 = 0;
  func_0x050a1d40(param_2 + -50.0 + -30.0,&uStack_18,*(undefined8 *)puVar1);
  return uStack_18;
}
//## RadioGame+Source.404 :: get { } //Length: 404
long RadioGame+Source_404(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uStack_44;
  long lVar15;
  
  puVar4 = PTR_DAT_07e63c38;
  if ((bRam0000000008323ba1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28670);
    func_0x0349d694(PTR_DAT_07f28678);
    func_0x0349d694(PTR_DAT_07f28680);
    func_0x0349d694(PTR_DAT_07f28688);
    bRam0000000008323ba1 = 1;
  }
  puVar5 = PTR_DAT_07f19d40;
  lVar13 = *(long *)puVar4;
  lVar12 = *(long *)(lVar13 + 0x38);
  if (*(char *)(param_1 + 0xb8) == '\0') {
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
      lVar12 = func_0x034d6d8c(lVar12);
    }
    iVar1 = *(int *)(*(long *)puVar5 + 0xe4);
    lVar12 = **(long **)(lVar12 + 0xb8);
    puVar2 = (undefined8 *)PTR_DAT_07f28678;
    plVar10 = (long *)PTR_DAT_07f28688;
  }
  else {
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
      lVar12 = func_0x034d6d8c(lVar12);
    }
    iVar1 = *(int *)(*(long *)puVar5 + 0xe4);
    lVar12 = **(long **)(lVar12 + 0xb8);
    puVar2 = (undefined8 *)PTR_DAT_07f28670;
    plVar10 = (long *)PTR_DAT_07f28680;
  }
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  lVar13 = *plVar10;
  uVar11 = *puVar2;
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398,lVar13,lVar12,0);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar4 = PTR_DAT_07f19d40;
  lVar15 = 0;
  if (lVar12 != 0) {
    lVar8 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar12 + 0x18) != 0) {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar4 = PTR_DAT_07f19d40;
      if ((bRam0000000008323b41 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e76a00);
        func_0x0349d694(PTR_DAT_07e7a780);
        func_0x0349d694(PTR_DAT_07e63b58);
        func_0x0349d694(PTR_DAT_07e7a788);
        bRam0000000008323b41 = 1;
      }
      puVar5 = PTR_DAT_07e76a00;
      lVar15 = *(long *)puVar4;
      uStack_44 = 0;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x0349d814();
        lVar15 = *(long *)puVar4;
      }
      uVar14 = **(undefined8 **)(lVar15 + 0xb8);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar5);
      }
      uVar14 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar14,1,0);
      uVar9 = String+ProbabilisticMap_IsNullOrEmpty(uVar14,0);
      lVar15 = 0;
      if ((uVar9 & 1) == 0) {
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar15 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar11,0,0,1,0,0,uVar14,1,0);
      }
      uVar9 = String+ProbabilisticMap_IsNullOrEmpty(lVar15,0);
      puVar7 = PTR_DAT_07e7a788;
      puVar6 = PTR_DAT_07e7a780;
      puVar3 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar12 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar9 & 1) == 0) {
        lVar13 = lVar15;
      }
      if (0 < *(int *)(lVar12 + 0x18)) {
        do {
          uVar11 = Int32+int_ToString(&uStack_44,0);
          uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar6,uVar11,*(undefined8 *)puVar7,0);
          if (*(uint *)(lVar12 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar10 = *(long **)(lVar12 + (long)(int)uStack_44 * 8 + 0x20);
          lVar15 = 0;
          if (plVar10 != (long *)0x0) {
            lVar15 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
          }
          if (lVar13 == 0) goto LAB_0790b22c;
          lVar8 = *(long *)puVar3;
          if (lVar15 != 0) {
            lVar8 = lVar15;
          }
          lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar11,lVar8,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar12 + 0x18));
      }
      lVar12 = *(long *)puVar4;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar4;
      }
      uVar11 = **(undefined8 **)(lVar12 + 0xb8);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar5);
      }
      uVar9 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar11,0);
      if ((uVar9 & 1) != 0) {
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar13,0);
      }
      return lVar13;
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    uVar9 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar8 + 0xb8))[3],**(undefined8 **)(lVar8 + 0xb8),0);
    if ((uVar9 & 1) != 0) {
      lVar8 = *(long *)puVar4;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar4;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
      if (lVar8 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar8,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar4 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar4 + 0xb8);
      func_0x0349d638();
    }
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
    if (lVar8 != 0) {
      uVar9 = func_0x05f7f744(lVar8,uVar11,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar9 & 1) == 0) {
        lVar15 = *(long *)puVar4;
        if (*(int *)(lVar15 + 0xe4) == 0) {
          func_0x0349d814();
          lVar15 = *(long *)puVar4;
        }
        lVar8 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
        lVar15 = L_Words(uVar11,lVar13,lVar12);
        if (lVar8 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar8,uVar11,lVar15,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar15;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.64 :: get { } //Length: 64
undefined8 RadioGame+Source_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a1a0;
  if ((bRam0000000008323b9f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a1a0);
    bRam0000000008323b9f = 1;
  }
  return *(undefined8 *)puVar1;
}
//## RadioGame+Source.380 :: private get { } //Length: 380
float RadioGame+Source_380(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bb4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bb4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar5 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe8);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar5 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe8);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    uVar3 = *(undefined8 *)puVar1;
  }
  return fVar4 + fVar5 * 0.5;
}
//## RadioGame+Source.156 :: private get { } //Length: 156
float RadioGame+Source_156(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bab & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bab = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4) + 188.0;
}
//## RadioGame+Source.356 :: private get { } //Length: 356
undefined4 RadioGame+Source_356(void)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bac & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bac = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  Box_Box(fVar3 + 34.0,fVar4 + 202.0,*(float *)(*(long *)(lVar2 + 0xb8) + 0xe8) + -68.0,
               0x42c00000,&uStack_40,0);
  return (undefined4)uStack_40;
}
//## RadioGame+Source.92 :: private get { } //Length: 92
undefined4 RadioGame+Source_92(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323ba8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323ba8 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined4 *)(*(long *)(lVar2 + 0xb8) + 0xe0);
}
//## RadioGame+Source.72 :: private get { } //Length: 72
bool RadioGame+Source_72(long param_1)

{
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((((*(char *)(*(long *)(param_1 + 0x20) + 0x14) == '\0') || (*(char *)(param_1 + 0xcd) != '\0')
       ) || (*(char *)(param_1 + 0x54) != '\0')) || (*(char *)(param_1 + 0x10) != '\0')) {
    return false;
  }
  return *(char *)(param_1 + 0x56) == '\0';
}
//## RadioGame+Source.332 :: private get { } //Length: 332
float RadioGame+Source_332(long param_1)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bad & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bad = 1;
  }
  if (*(char *)(param_1 + 0xb9) == '\0') {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(PTR_DAT_07e7b8e0);
      cRam0000000008323bd8 = '\x01';
    }
    puVar1 = PTR_DAT_07e7b8e0;
    lVar2 = *(long *)PTR_DAT_07e7b8e0;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
      fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
      if (cRam0000000008323bd8 == '\0') {
        func_0x0349d694(puVar1);
        lVar2 = *(long *)puVar1;
        cRam0000000008323bd8 = '\x01';
      }
    }
    else {
      fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
    }
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    fVar3 = fVar3 + *(float *)(*(long *)(lVar2 + 0xb8) + 0xe8) * 0.5;
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(PTR_DAT_07e7b8e0);
      cRam0000000008323bd8 = '\x01';
    }
    puVar1 = PTR_DAT_07e7b8e0;
    lVar2 = *(long *)PTR_DAT_07e7b8e0;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0) + 112.0;
  }
  return fVar3;
}
//## RadioGame+Source.156 :: private get { } //Length: 156
float RadioGame+Source_156(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bae & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bae = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4) + 362.0;
}
//## RadioGame+Source.428 :: private get { } //Length: 428
undefined4 RadioGame+Source_428(void)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bb3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bb3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar2 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
    fVar5 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xec);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar1);
      lVar2 = *(long *)puVar1;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar5 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xec);
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  Box_Box(fVar3 + 18.0,fVar4 + fVar5 + -94.0,*(float *)(*(long *)(lVar2 + 0xb8) + 0xe8) + -36.0
               ,0x42680000,&uStack_40,0);
  return (undefined4)uStack_40;
}
//## RadioGame+Source.404 :: get { } //Length: 404
long RadioGame+Source_404(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uStack_44;
  long lVar15;
  
  puVar4 = PTR_DAT_07e63c38;
  if ((bRam0000000008323ba0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28650);
    func_0x0349d694(PTR_DAT_07f28658);
    func_0x0349d694(PTR_DAT_07f28660);
    func_0x0349d694(PTR_DAT_07f28668);
    bRam0000000008323ba0 = 1;
  }
  puVar5 = PTR_DAT_07f19d40;
  lVar13 = *(long *)puVar4;
  lVar12 = *(long *)(lVar13 + 0x38);
  if (*(char *)(param_1 + 0xb8) == '\0') {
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
      lVar12 = func_0x034d6d8c(lVar12);
    }
    iVar1 = *(int *)(*(long *)puVar5 + 0xe4);
    lVar12 = **(long **)(lVar12 + 0xb8);
    puVar2 = (undefined8 *)PTR_DAT_07f28650;
    plVar10 = (long *)PTR_DAT_07f28660;
  }
  else {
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
      lVar12 = func_0x034d6d8c(lVar12);
    }
    iVar1 = *(int *)(*(long *)puVar5 + 0xe4);
    lVar12 = **(long **)(lVar12 + 0xb8);
    puVar2 = (undefined8 *)PTR_DAT_07f28658;
    plVar10 = (long *)PTR_DAT_07f28668;
  }
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  lVar13 = *plVar10;
  uVar11 = *puVar2;
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398,lVar13,lVar12,0);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar4 = PTR_DAT_07f19d40;
  lVar15 = 0;
  if (lVar12 != 0) {
    lVar8 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar12 + 0x18) != 0) {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar4 = PTR_DAT_07f19d40;
      if ((bRam0000000008323b41 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e76a00);
        func_0x0349d694(PTR_DAT_07e7a780);
        func_0x0349d694(PTR_DAT_07e63b58);
        func_0x0349d694(PTR_DAT_07e7a788);
        bRam0000000008323b41 = 1;
      }
      puVar5 = PTR_DAT_07e76a00;
      lVar15 = *(long *)puVar4;
      uStack_44 = 0;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x0349d814();
        lVar15 = *(long *)puVar4;
      }
      uVar14 = **(undefined8 **)(lVar15 + 0xb8);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar5);
      }
      uVar14 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar14,1,0);
      uVar9 = String+ProbabilisticMap_IsNullOrEmpty(uVar14,0);
      lVar15 = 0;
      if ((uVar9 & 1) == 0) {
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar15 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar11,0,0,1,0,0,uVar14,1,0);
      }
      uVar9 = String+ProbabilisticMap_IsNullOrEmpty(lVar15,0);
      puVar7 = PTR_DAT_07e7a788;
      puVar6 = PTR_DAT_07e7a780;
      puVar3 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar12 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar9 & 1) == 0) {
        lVar13 = lVar15;
      }
      if (0 < *(int *)(lVar12 + 0x18)) {
        do {
          uVar11 = Int32+int_ToString(&uStack_44,0);
          uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar6,uVar11,*(undefined8 *)puVar7,0);
          if (*(uint *)(lVar12 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar10 = *(long **)(lVar12 + (long)(int)uStack_44 * 8 + 0x20);
          lVar15 = 0;
          if (plVar10 != (long *)0x0) {
            lVar15 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
          }
          if (lVar13 == 0) goto LAB_0790b22c;
          lVar8 = *(long *)puVar3;
          if (lVar15 != 0) {
            lVar8 = lVar15;
          }
          lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar11,lVar8,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar12 + 0x18));
      }
      lVar12 = *(long *)puVar4;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar4;
      }
      uVar11 = **(undefined8 **)(lVar12 + 0xb8);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar5);
      }
      uVar9 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar11,0);
      if ((uVar9 & 1) != 0) {
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar13,0);
      }
      return lVar13;
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    uVar9 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar8 + 0xb8))[3],**(undefined8 **)(lVar8 + 0xb8),0);
    if ((uVar9 & 1) != 0) {
      lVar8 = *(long *)puVar4;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar4;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
      if (lVar8 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar8,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar4 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar4 + 0xb8);
      func_0x0349d638();
    }
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
    if (lVar8 != 0) {
      uVar9 = func_0x05f7f744(lVar8,uVar11,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar9 & 1) == 0) {
        lVar15 = *(long *)puVar4;
        if (*(int *)(lVar15 + 0xe4) == 0) {
          func_0x0349d814();
          lVar15 = *(long *)puVar4;
        }
        lVar8 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
        lVar15 = L_Words(uVar11,lVar13,lVar12);
        if (lVar8 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar8,uVar11,lVar15,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar15;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.RadioGame :: private static RadioGame() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_RadioGame(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined4 uVar16;
  
  puVar6 = PTR_DAT_07f28ac0;
  puVar5 = PTR_DAT_07f28ab8;
  puVar4 = PTR_DAT_07f28ab0;
  puVar2 = PTR_DAT_07f28aa8;
  puVar3 = PTR_DAT_07e6bee8;
  puVar1 = PTR_DAT_07e65220;
  if ((bRam0000000008323bd7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e68fc0);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f28ab8);
    func_0x0349d694(PTR_DAT_07f28ac0);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f28ac8);
    func_0x0349d694(PTR_DAT_07f28aa8);
    func_0x0349d694(PTR_DAT_07f28ad0);
    func_0x0349d694(PTR_DAT_07f28ad8);
    func_0x0349d694(PTR_DAT_07f28ae0);
    func_0x0349d694(PTR_DAT_07f28ae8);
    func_0x0349d694(PTR_DAT_07f28ab0);
    func_0x0349d694(PTR_DAT_07f1fdb0);
    func_0x0349d694(PTR_DAT_07f28af0);
    func_0x0349d694(PTR_DAT_07f28af8);
    func_0x0349d694(PTR_DAT_07f28b00);
    func_0x0349d694(PTR_DAT_07f28b08);
    func_0x0349d694(PTR_DAT_07f28b10);
    func_0x0349d694(PTR_DAT_07f28b18);
    func_0x0349d694(PTR_DAT_07f28b20);
    func_0x0349d694(PTR_DAT_07e7dca8);
    func_0x0349d694(PTR_DAT_07f28b28);
    func_0x0349d694(PTR_DAT_07f28918);
    func_0x0349d694(PTR_DAT_07f28b30);
    func_0x0349d694(PTR_DAT_07f28b38);
    func_0x0349d694(PTR_DAT_07e71060);
    func_0x0349d694(PTR_DAT_07f28b40);
    func_0x0349d694(PTR_DAT_07f28b48);
    func_0x0349d694(PTR_DAT_07e7e110);
    bRam0000000008323bd7 = 1;
  }
  uVar11 = func_0x0349d784(*(undefined8 *)puVar1,9);
  RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar2,0);
  **(undefined8 **)(*(long *)puVar3 + 0xb8) = uVar11;
  func_0x0349d638(*(undefined8 *)(*(long *)puVar3 + 0xb8),uVar11);
  uVar11 = func_0x0349d784(*(undefined8 *)puVar1,3);
  RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar4,0);
  puVar12 = (undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
  *puVar12 = uVar11;
  func_0x0349d638(puVar12,uVar11);
  lVar13 = func_0x0349d784(*(undefined8 *)puVar5,9);
  lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
  RadioGame+Pin_Pin(lVar14,0);
  uVar11 = _UNK_015a3690;
  if (lVar14 != 0) {
    *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28b48;
    *(undefined8 *)(lVar14 + 0x10) = uVar11;
    *(undefined4 *)(lVar14 + 0x18) = 3;
    func_0x0349d638();
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x18) == 0) {
LAB_0792f1e4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(long *)(lVar13 + 0x20) = lVar14;
      func_0x0349d638((long *)(lVar13 + 0x20),lVar14);
      lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
      RadioGame+Pin_Pin(lVar14,0);
      uVar11 = _UNK_015a3310;
      if (lVar14 != 0) {
        *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28b08;
        *(undefined8 *)(lVar14 + 0x10) = uVar11;
        *(undefined4 *)(lVar14 + 0x18) = 4;
        func_0x0349d638();
        if ((*(uint *)(lVar13 + 0x18) & 0xfffffffe) == 0) goto LAB_0792f1e4;
        *(long *)(lVar13 + 0x28) = lVar14;
        func_0x0349d638((long *)(lVar13 + 0x28),lVar14);
        lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
        RadioGame+Pin_Pin(lVar14,0);
        uVar11 = _UNK_015a3318;
        if (lVar14 != 0) {
          *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28b30;
          *(undefined8 *)(lVar14 + 0x10) = uVar11;
          *(undefined4 *)(lVar14 + 0x18) = 1;
          func_0x0349d638();
          if (*(uint *)(lVar13 + 0x18) < 3) goto LAB_0792f1e4;
          *(long *)(lVar13 + 0x30) = lVar14;
          func_0x0349d638((long *)(lVar13 + 0x30),lVar14);
          lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
          RadioGame+Pin_Pin(lVar14,0);
          uVar11 = _UNK_015a2a30;
          if (lVar14 != 0) {
            *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28b40;
            *(undefined8 *)(lVar14 + 0x10) = uVar11;
            *(undefined4 *)(lVar14 + 0x18) = 3;
            func_0x0349d638();
            if ((*(uint *)(lVar13 + 0x18) & 0xfffffffc) == 0) goto LAB_0792f1e4;
            *(long *)(lVar13 + 0x38) = lVar14;
            func_0x0349d638((long *)(lVar13 + 0x38),lVar14);
            lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
            RadioGame+Pin_Pin(lVar14,0);
            uVar11 = _UNK_015a3820;
            if (lVar14 != 0) {
              *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28b20;
              *(undefined8 *)(lVar14 + 0x10) = uVar11;
              *(undefined4 *)(lVar14 + 0x18) = 8;
              *(undefined1 *)(lVar14 + 0x1d) = 1;
              func_0x0349d638();
              if (*(uint *)(lVar13 + 0x18) < 5) goto LAB_0792f1e4;
              *(long *)(lVar13 + 0x40) = lVar14;
              func_0x0349d638((long *)(lVar13 + 0x40),lVar14);
              lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
              RadioGame+Pin_Pin(lVar14,0);
              uVar11 = _UNK_015a36d8;
              if (lVar14 != 0) {
                *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28b00;
                *(undefined8 *)(lVar14 + 0x10) = uVar11;
                *(undefined4 *)(lVar14 + 0x18) = 7;
                *(undefined1 *)(lVar14 + 0x1c) = 1;
                func_0x0349d638();
                if (*(uint *)(lVar13 + 0x18) < 6) goto LAB_0792f1e4;
                *(long *)(lVar13 + 0x48) = lVar14;
                func_0x0349d638((long *)(lVar13 + 0x48),lVar14);
                lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
                RadioGame+Pin_Pin(lVar14,0);
                uVar11 = _UNK_015a4178;
                if (lVar14 != 0) {
                  *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28af0;
                  *(undefined8 *)(lVar14 + 0x10) = uVar11;
                  *(undefined4 *)(lVar14 + 0x18) = 6;
                  *(undefined1 *)(lVar14 + 0x1d) = 1;
                  func_0x0349d638();
                  if (*(uint *)(lVar13 + 0x18) < 7) goto LAB_0792f1e4;
                  *(long *)(lVar13 + 0x50) = lVar14;
                  func_0x0349d638((long *)(lVar13 + 0x50),lVar14);
                  lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
                  RadioGame+Pin_Pin(lVar14,0);
                  uVar11 = _UNK_015a3460;
                  if (lVar14 != 0) {
                    *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28af8;
                    *(undefined8 *)(lVar14 + 0x10) = uVar11;
                    *(undefined4 *)(lVar14 + 0x18) = 4;
                    *(undefined1 *)(lVar14 + 0x1d) = 1;
                    func_0x0349d638();
                    if ((*(uint *)(lVar13 + 0x18) & 0xfffffff8) == 0) goto LAB_0792f1e4;
                    *(long *)(lVar13 + 0x58) = lVar14;
                    func_0x0349d638((long *)(lVar13 + 0x58),lVar14);
                    lVar14 = func_0x0349d930(*(undefined8 *)puVar6);
                    RadioGame+Pin_Pin(lVar14,0);
                    uVar11 = _UNK_015a3828;
                    if (lVar14 != 0) {
                      *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_07f28b18;
                      *(undefined8 *)(lVar14 + 0x10) = uVar11;
                      *(undefined4 *)(lVar14 + 0x18) = 2;
                      *(undefined1 *)(lVar14 + 0x1c) = 1;
                      func_0x0349d638();
                      puVar2 = PTR_DAT_07e67790;
                      puVar1 = PTR_DAT_07e67788;
                      if (*(uint *)(lVar13 + 0x18) < 9) goto LAB_0792f1e4;
                      *(long *)(lVar13 + 0x60) = lVar14;
                      func_0x0349d638((long *)(lVar13 + 0x60),lVar14);
                      plVar15 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
                      *plVar15 = lVar13;
                      func_0x0349d638(plVar15,lVar13);
                      lVar13 = func_0x0349d930(*(undefined8 *)puVar1);
                      func_0x048c5a58(lVar13,*(undefined8 *)puVar2);
                      puVar10 = PTR_DAT_07f28b38;
                      puVar9 = PTR_DAT_07f28b28;
                      puVar8 = PTR_DAT_07f28b10;
                      puVar7 = PTR_DAT_07f28ae0;
                      puVar6 = PTR_DAT_07f28ad8;
                      puVar5 = PTR_DAT_07e7e110;
                      puVar4 = PTR_DAT_07e7dca8;
                      puVar2 = PTR_DAT_07e67a08;
                      puVar1 = PTR_DAT_07e65210;
                      if (lVar13 != 0) {
                        func_0x048c6c54(lVar13,*(undefined8 *)PTR_DAT_07e71060,
                                        *(undefined8 *)PTR_DAT_07e67a08);
                        func_0x048c6c54(lVar13,*(undefined8 *)puVar10,*(undefined8 *)puVar2);
                        func_0x048c6c54(lVar13,*(undefined8 *)puVar5,*(undefined8 *)puVar2);
                        func_0x048c6c54(lVar13,*(undefined8 *)puVar8,*(undefined8 *)puVar2);
                        func_0x048c6c54(lVar13,*(undefined8 *)puVar9,*(undefined8 *)puVar2);
                        func_0x048c6c54(lVar13,*(undefined8 *)puVar4,*(undefined8 *)puVar2);
                        plVar15 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x18);
                        *plVar15 = lVar13;
                        func_0x0349d638(plVar15,lVar13);
                        puVar2 = PTR_DAT_07e65220;
                        uVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,3);
                        RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar7,0);
                        puVar12 = (undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x20);
                        *puVar12 = uVar11;
                        func_0x0349d638(puVar12,uVar11);
                        uVar11 = func_0x0349d784(*(undefined8 *)puVar2,8);
                        RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar6,0);
                        puVar12 = (undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
                        *puVar12 = uVar11;
                        func_0x0349d638(puVar12,uVar11);
                        lVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e68fc0,3);
                        uVar11 = func_0x0349d784(*(undefined8 *)puVar1,0x10);
                        RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)PTR_DAT_07f28ad0,0);
                        puVar2 = PTR_DAT_07f28ac8;
                        if (lVar13 != 0) {
                          if (*(int *)(lVar13 + 0x18) != 0) {
                            *(undefined8 *)(lVar13 + 0x20) = uVar11;
                            func_0x0349d638((undefined8 *)(lVar13 + 0x20),uVar11);
                            uVar11 = func_0x0349d784(*(undefined8 *)puVar1,0x10);
                            RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar2,0);
                            puVar2 = PTR_DAT_07f28ae8;
                            if ((*(uint *)(lVar13 + 0x18) & 0xfffffffe) != 0) {
                              *(undefined8 *)(lVar13 + 0x28) = uVar11;
                              func_0x0349d638((undefined8 *)(lVar13 + 0x28),uVar11);
                              uVar11 = func_0x0349d784(*(undefined8 *)puVar1,0x10);
                              RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar2,0);
                              puVar4 = PTR_DAT_07f28918;
                              puVar2 = PTR_DAT_07f1fdb0;
                              puVar1 = PTR_DAT_07f18398;
                              if (2 < *(uint *)(lVar13 + 0x18)) {
                                *(undefined8 *)(lVar13 + 0x30) = uVar11;
                                func_0x0349d638((undefined8 *)(lVar13 + 0x30),uVar11);
                                plVar15 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
                                *plVar15 = lVar13;
                                func_0x0349d638(plVar15,lVar13);
                                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                                  func_0x0349d814();
                                }
                                uVar16 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
                                uVar11 = *(undefined8 *)puVar4;
                                lVar13 = *(long *)(*(long *)puVar3 + 0xb8);
                                *(undefined4 *)(lVar13 + 0x38) = uVar16;
                                *(undefined4 *)(lVar13 + 0x3c) = param_2;
                                *(undefined4 *)(lVar13 + 0x40) = param_3;
                                *(undefined4 *)(lVar13 + 0x44) = param_4;
                                uVar16 = Css+<>c__DisplayClass4_0_C(uVar11,0);
                                lVar13 = *(long *)(*(long *)puVar3 + 0xb8);
                                *(undefined4 *)(lVar13 + 0x48) = uVar16;
                                *(undefined4 *)(lVar13 + 0x4c) = param_2;
                                *(undefined4 *)(lVar13 + 0x50) = param_3;
                                *(undefined4 *)(lVar13 + 0x54) = param_4;
                                return;
                              }
                            }
                          }
                          goto LAB_0792f1e4;
                        }
                      }
                    }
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
//## RadioGame+Source.RadioGame :: public RadioGame() { }
undefined1  [16] RadioGame+Source_RadioGame(ulong param_1)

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
  
  puVar9 = PTR_DAT_07f28498;
  puVar8 = PTR_DAT_07f28490;
  puVar7 = PTR_DAT_07f28488;
  puVar6 = PTR_DAT_07e686d8;
  puVar5 = PTR_DAT_07e68350;
  puVar4 = PTR_DAT_07e68348;
  puVar3 = PTR_DAT_07e67790;
  puVar2 = PTR_DAT_07e67788;
  puVar1 = PTR_DAT_07e65220;
  if ((bRam0000000008323bd6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07f28488);
    func_0x0349d694(PTR_DAT_07e68348);
    func_0x0349d694(PTR_DAT_07f28490);
    func_0x0349d694(PTR_DAT_07e68350);
    func_0x0349d694(PTR_DAT_07f28498);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam0000000008323bd6 = 1;
  }
  uVar12 = func_0x0349d930(*(undefined8 *)puVar9);
  RadioGame+Plan_Plan(uVar12,0);
  *(undefined8 *)(param_1 + 0x20) = uVar12;
  func_0x0349d638((undefined8 *)(param_1 + 0x20),uVar12);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x04d02684(uVar12,*(undefined8 *)puVar7);
  *(undefined8 *)(param_1 + 0x28) = uVar12;
  func_0x0349d638((undefined8 *)(param_1 + 0x28),uVar12);
  uVar12 = func_0x0349d784(*(undefined8 *)puVar6,0);
  *(undefined8 *)(param_1 + 0x38) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0x40) = uVar12;
  func_0x0349d638();
  uVar12 = *(undefined8 *)puVar1;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0xfffffffe;
  uVar12 = func_0x0349d784(uVar12,2);
  *(undefined8 *)(param_1 + 0x98) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04bc44ec(uVar12,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0xb0) = uVar12;
  func_0x0349d638((undefined8 *)(param_1 + 0xb0),uVar12);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x048c5a58(uVar12,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0xd0) = uVar12;
  func_0x0349d638((undefined8 *)(param_1 + 0xd0),uVar12);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x048c5a58(uVar12,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0xd8) = uVar12;
  func_0x0349d638((undefined8 *)(param_1 + 0xd8),uVar12);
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
//## RadioGame+Source.<DemoStart>b__168_0 :: private bool <DemoStart>b__168_0(int i) { }
bool RadioGame+Source_<DemoStart>b__168_0(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(char *)(lVar1 + (int)param_2 + 0x20) == '\0';
}
//## RadioGame+Source.<DrawTutor>g__On|188_0 :: internal static Pt <DrawTutor>g__On|188_0(float a, ref <>c__DisplayClass188_0 unnamed_param_1) { }
undefined4 RadioGame+Source_<DrawTutor>g__On|188_0(float *param_1)

{
  float fVar1;
  float fStack_28;
  float fStack_24;
  undefined8 uStack_18;
  
  fVar1 = *param_1;
  func_0x07a3c330(&fStack_24,&fStack_28);
  uStack_18 = 0;
  Pt_Pt(fVar1 + fStack_28 * param_1[2],param_1[1] + fStack_24 * param_1[2],&uStack_18,0);
  return (undefined4)uStack_18;
}
//## RadioGame+Source.Advance :: private void Advance(float dt, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Advance(float param_1,float param_2,long param_3)

{
  long lVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  bool bVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  
  if ((bRam0000000008323bbc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bbc = 1;
  }
  lVar10 = *(long *)(param_3 + 0x40);
  *(ulong *)(param_3 + 0x74) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x74) >> 0x20) + param_1,
                (float)*(undefined8 *)(param_3 + 0x74) + param_1);
  *(float *)(param_3 + 0x80) = *(float *)(param_3 + 0x80) - param_1;
  fVar19 = _UNK_0159ccd4;
  if (lVar10 == 0) {
LAB_079244a4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar8 = (uint)*(ulong *)(lVar10 + 0x18);
  if (0 < (int)uVar8) {
    fVar14 = param_1 / _UNK_0159ccd4;
    uVar7 = (ulong)(uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU));
    uVar9 = *(ulong *)(lVar10 + 0x18) & 0xffffffff;
    pfVar11 = (float *)(lVar10 + 0x20);
    do {
      if (uVar9 == 0) goto LAB_079244a0;
      uVar7 = uVar7 - 1;
      uVar9 = uVar9 - 1;
      fVar16 = *pfVar11 - fVar14;
      fVar15 = 0.0;
      if (0.0 <= fVar16) {
        fVar15 = fVar16;
      }
      *pfVar11 = fVar15;
      pfVar11 = pfVar11 + 1;
    } while (uVar7 != 0);
  }
  puVar4 = PTR_DAT_07e7b8e0;
  puVar3 = PTR_DAT_07e6bee8;
  lVar10 = *(long *)(param_3 + 0x98);
  if (lVar10 == 0) goto LAB_079244a4;
  uVar8 = *(uint *)(lVar10 + 0x18);
  uVar7 = 0;
  fVar14 = param_1 / _UNK_0159d8d8;
  bVar6 = true;
  do {
    bVar12 = bVar6;
    if (uVar7 == uVar8) goto LAB_079244a0;
    lVar1 = lVar10 + uVar7 * 4;
    uVar7 = 1;
    fVar16 = *(float *)(lVar1 + 0x20) - fVar14;
    fVar15 = 0.0;
    if (0.0 <= fVar16) {
      fVar15 = fVar16;
    }
    *(float *)(lVar1 + 0x20) = fVar15;
    bVar6 = false;
  } while (bVar12);
  uVar17 = *(undefined4 *)(param_3 + 0x50);
  iVar2 = *(int *)(param_3 + 0x4c);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar17 = Board+Grid_Ease(uVar17,(float)iVar2,param_1,0x41600000,0);
  *(undefined4 *)(param_3 + 0x50) = uVar17;
  puVar5 = PTR_DAT_07f28458;
  uVar17 = _UNK_0159cd68;
  if ((*(char *)(param_3 + 0x10) != '\0') || (*(char *)(param_3 + 0x56) != '\0')) {
    uVar13 = *(undefined8 *)(param_3 + 0x20);
    uVar18 = *(undefined4 *)(param_3 + 0x48);
    uVar17 = *(undefined4 *)(param_3 + 0x4c);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar17 = RadioGame+Source_LevelOf(uVar18,uVar13,uVar17,param_3 + 0x70);
    *(undefined4 *)(param_3 + 0x68) = uVar17;
    goto LAB_07924134;
  }
  lVar10 = *(long *)(param_3 + 0x20);
  if (lVar10 == 0) goto LAB_079244a4;
  if ((0.0 < *(float *)(lVar10 + 0x28)) && (0 < *(int *)(param_3 + 0x30))) {
    uVar7 = 0;
    do {
      lVar10 = *(long *)(param_3 + 0x38);
      if (lVar10 == 0) goto LAB_079244a4;
      if (*(uint *)(lVar10 + 0x18) <= uVar7) goto LAB_079244a0;
      if (*(char *)(lVar10 + uVar7 + 0x20) == '\0') {
        if (((*(long *)(param_3 + 0x28) == 0) ||
            (lVar10 = func_0x04d02c1c(*(long *)(param_3 + 0x28),uVar7 & 0xffffffff,
                                      *(undefined8 *)puVar5), lVar10 == 0)) ||
           (*(long *)(param_3 + 0x20) == 0)) goto LAB_079244a4;
        fVar14 = *(float *)(param_3 + 0x48);
        if (ABS(*(float *)(lVar10 + 0x10) - fVar14) < *(float *)(*(long *)(param_3 + 0x20) + 0x28))
        {
          if ((*(long *)(param_3 + 0x28) == 0) ||
             (lVar10 = func_0x04d02c1c(*(long *)(param_3 + 0x28),uVar7 & 0xffffffff,
                                       *(undefined8 *)puVar5), lVar10 == 0)) goto LAB_079244a4;
          uVar20 = *(undefined4 *)(lVar10 + 0x10);
          uVar18 = 0x40a00000;
          if (*(char *)(param_3 + 0x54) != '\0') {
            uVar18 = uVar17;
          }
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar4);
          }
          uVar18 = Board+Grid_Ease(fVar14,uVar20,param_1,uVar18,0);
          *(undefined4 *)(param_3 + 0x48) = uVar18;
        }
      }
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)*(int *)(param_3 + 0x30));
    lVar10 = *(long *)(param_3 + 0x20);
  }
  uVar18 = *(undefined4 *)(param_3 + 0x48);
  uVar17 = *(undefined4 *)(param_3 + 0x4c);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar14 = (float)RadioGame+Source_LevelOf(uVar18,lVar10,uVar17,param_3 + 0x70);
  uVar8 = *(uint *)(param_3 + 0x70);
  *(float *)(param_3 + 0x68) = fVar14;
  if (((int)uVar8 < 0) || (*(int *)(param_3 + 0x30) <= (int)uVar8)) {
LAB_07924420:
    fVar15 = *(float *)(param_3 + 0x60) - (param_1 + param_1);
    fVar14 = 0.0;
    if (0.0 <= fVar15) {
      fVar14 = fVar15;
    }
    *(float *)(param_3 + 0x60) = fVar14;
    if (fVar14 <= 0.0) {
      *(undefined4 *)(param_3 + 100) = 0xffffffff;
    }
  }
  else {
    lVar10 = *(long *)(param_3 + 0x38);
    if (lVar10 == 0) goto LAB_079244a4;
    if (*(uint *)(lVar10 + 0x18) <= uVar8) {
LAB_079244a0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if ((*(char *)(lVar10 + (ulong)uVar8 + 0x20) != '\0') || (fVar14 < 0.75)) goto LAB_07924420;
    if (*(uint *)(param_3 + 100) == uVar8) {
      fVar14 = *(float *)(param_3 + 0x60);
    }
    else {
      fVar14 = 0.0;
      *(undefined4 *)(param_3 + 0x60) = 0;
      *(uint *)(param_3 + 100) = uVar8;
    }
    *(float *)(param_3 + 0x60) = fVar14 + param_1;
    if (1.0 <= fVar14 + param_1) {
      RadioGame+Source_Catch(param_3,(ulong)uVar8,0);
    }
  }
  RadioGame+Source_Linger(param_1,param_3);
  if (*(char *)(param_3 + 0x10) == '\0') {
    RadioGame+Source_LessonTick(param_1,param_3);
  }
LAB_07924134:
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar14 = 1.0;
  if (*(char *)(param_3 + 0x10) == '\0') {
    fVar14 = 0.0;
    if ((-1 < *(int *)(param_3 + 0x70)) && (*(int *)(param_3 + 0x70) < *(int *)(param_3 + 0x30))) {
      fVar19 = (*(float *)(param_3 + 0x68) + _UNK_0159cff4) / fVar19;
      fVar15 = 1.0;
      if (fVar19 <= 1.0) {
        fVar15 = fVar19;
      }
      fVar14 = 0.0;
      if (0.0 <= fVar19) {
        fVar14 = fVar15;
      }
    }
  }
  fVar19 = *(float *)(param_3 + 0x68);
  uVar17 = *(undefined4 *)(param_3 + 0x6c);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = 0x5aa66d13;
  if ((float)(int)(param_2 * 18.0) != INFINITY) {
    uVar8 = (int)(param_2 * 18.0) * 0x538453d7 + 0xdaa66d13;
  }
  uVar8 = (uVar8 ^ uVar8 >> 0xf) * -0x7a143589;
  uVar17 = Board+Grid_Ease(uVar17,fVar19 + ((float)(uVar8 & 0xffffff ^ uVar8 >> 0xd) / 16777216.0 +
                                        -0.5) * _UNK_0159db9c * (1.0 - fVar14),param_1,0x41600000,0)
  ;
  *(undefined4 *)(param_3 + 0x6c) = uVar17;
  return;
}
//## RadioGame+Source.Amp :: private static float Amp(Plan g, Source s, int ant) { }
undefined4 RadioGame+Source_Amp(long param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  long lVar5;
  undefined4 *puVar6;
  
  if ((bRam0000000008323b97 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323b97 = 1;
  }
  puVar4 = PTR_DAT_07e6bee8;
  if (param_2 == 0) {
LAB_0791e020:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(char *)(param_2 + 0x1d) == '\0') {
    puVar6 = (undefined4 *)(param_2 + 0x18);
  }
  else {
    lVar5 = *(long *)PTR_DAT_07e6bee8;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar4;
    }
    lVar5 = **(long **)(lVar5 + 0xb8);
    if ((lVar5 == 0) || (param_1 == 0)) goto LAB_0791e020;
    iVar2 = *(int *)(param_1 + 0x30);
    if (cRam00000000083074fc == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074fc = '\x01';
    }
    uVar3 = param_3 - iVar2;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = -uVar3;
    if (-1 < (int)uVar3) {
      uVar1 = uVar3;
    }
    uVar3 = *(uint *)(lVar5 + 0x18) - 1;
    if ((int)uVar1 <= (int)uVar3) {
      uVar3 = uVar1;
    }
    if (*(uint *)(lVar5 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    puVar6 = (undefined4 *)(lVar5 + (long)(int)uVar3 * 4 + 0x20);
  }
  return *puVar6;
}
//## RadioGame+Source.AntBtnX :: private static float AntBtnX(int dir) { }
float RadioGame+Source_AntBtnX(int param_1)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bb2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bb2 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)RadioGame+Source_156();
  return fVar2 + (float)(param_1 * 0x38);
}
//## RadioGame+Source.AntHandNow :: private bool AntHandNow() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool RadioGame+Source_AntHandNow(long param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  
  if ((bRam0000000008323bbb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07f28700);
    bRam0000000008323bbb = 1;
  }
  if (((*(char *)(param_1 + 0xb9) != '\0') && (*(char *)(param_1 + 0x10) == '\0')) &&
     (*(char *)(param_1 + 0x56) == '\0')) {
    uVar3 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_1 + 0xe0),*(undefined8 *)PTR_DAT_07f28700,0);
    if ((uVar3 & 1) != 0) {
      return true;
    }
    if (((*(long *)(param_1 + 0xe0) == 0) && (iVar1 = *(int *)(param_1 + 0x70), -1 < iVar1)) &&
       (iVar1 < *(int *)(param_1 + 0x30))) {
      if ((*(long *)(param_1 + 0x28) == 0) ||
         (lVar4 = func_0x04d02c1c(*(long *)(param_1 + 0x28),iVar1,*(undefined8 *)PTR_DAT_07f28458),
         lVar4 == 0)) {
LAB_07923f48:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(char *)(lVar4 + 0x1d) != '\0') {
        lVar4 = *(long *)(param_1 + 0x38);
        if (lVar4 == 0) goto LAB_07923f48;
        uVar2 = *(uint *)(param_1 + 0x70);
        if (*(uint *)(lVar4 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if (*(char *)(lVar4 + (int)uVar2 + 0x20) == '\0') {
          if (*(float *)(param_1 + 0x68) <= _UNK_0159d78c) {
            return false;
          }
          if (0.75 <= *(float *)(param_1 + 0x68)) {
            return false;
          }
          if (*(uint *)(param_1 + 0x8c) == uVar2) {
            if (*(char *)(param_1 + 0x114) == '\0') {
              fVar5 = 3.0;
            }
            else {
              fVar5 = 1.5;
              if (*(char *)(param_1 + 0x115) != '\0') {
                fVar5 = 3.0;
              }
            }
            return fVar5 < *(float *)(param_1 + 0x88);
          }
        }
      }
    }
  }
  return false;
}
//## RadioGame+Source.BeginAct :: private void BeginAct(Act a) { }
void RadioGame+Source_BeginAct(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  char cVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  double dStack_48;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined1 *)(param_2 + 0x28) = 1;
  cVar4 = cRam0000000008307403;
  if (*(int *)(param_2 + 0x10) != 1) {
    if (*(int *)(param_2 + 0x10) == 0) {
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x48);
      return;
    }
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 0x14);
    return;
  }
  fVar7 = *(float *)(param_2 + 0x1c);
  *(float *)(param_2 + 0x20) = (float)*(int *)(param_1 + 0x4c);
  if (cVar4 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  puVar3 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar6 = (double)fVar7;
  dVar5 = (double)func_0x07a3c350(dVar6,&dStack_48);
  if (0.0 <= fVar7) {
    if (dVar5 != 0.5) {
      dStack_48 = (double)(long)(dVar6 + 0.5);
      goto LAB_07926400;
    }
    dVar5 = 1.0;
  }
  else {
    if (dVar5 != -0.5) {
      dStack_48 = (double)(long)(dVar6 + -0.5);
      goto LAB_07926400;
    }
    dVar5 = -1.0;
  }
  if (((long)dStack_48 & 1U) != 0) {
    dStack_48 = dStack_48 + dVar5;
  }
LAB_07926400:
  iVar1 = *(int *)(param_1 + 0x4c);
  iVar2 = -0x80000000;
  if (dStack_48 != INFINITY) {
    iVar2 = (int)dStack_48;
  }
  if (cRam00000000083074fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074fc = '\x01';
  }
  iVar2 = iVar2 - iVar1;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  *(int *)(param_2 + 0x18) = iVar1;
  return;
}
//## RadioGame+Source.BoardHas :: private bool BoardHas(string k) { }
bool RadioGame+Source_BoardHas(long param_1,undefined8 param_2)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long **pplVar8;
  long lVar9;
  undefined8 *puVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  long lStack_48;
  long **pplStack_40;
  long *plStack_38;
  
  puVar2 = PTR_DAT_07f28728;
  if ((bRam0000000008323bb6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f286f0);
    func_0x0349d694(PTR_DAT_07f28578);
    func_0x0349d694(PTR_DAT_07f28580);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f28730);
    func_0x0349d694(PTR_DAT_07f28738);
    func_0x0349d694(PTR_DAT_07f28550);
    func_0x0349d694(PTR_DAT_07f28720);
    func_0x0349d694(PTR_DAT_07e6ce60);
    func_0x0349d694(PTR_DAT_07f28700);
    func_0x0349d694(PTR_DAT_07f28728);
    bRam0000000008323bb6 = 1;
  }
  uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)puVar2,0);
  if ((uVar3 & 1) != 0) {
    return 1 < *(int *)(param_1 + 0x30);
  }
  uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07e6ce60,0);
  if ((uVar3 & 1) == 0) {
    uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07f28720,0);
    if ((uVar3 & 1) == 0) {
      uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07f28700,0);
      if ((uVar3 & 1) == 0) {
        return false;
      }
      return *(char *)(param_1 + 0xb9) != '\0';
    }
    plVar4 = (long *)func_0x0448da0c(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x30)
                                     ,*(undefined8 *)PTR_DAT_07f28578);
    puVar2 = PTR_DAT_07f28550;
    lVar9 = *(long *)PTR_DAT_07f28550;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      lVar9 = *(long *)puVar2;
    }
    puVar10 = *(undefined8 **)(lVar9 + 0xb8);
    lVar12 = puVar10[0xf];
    if (lVar12 != 0) goto SUB_0441e228;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      puVar10 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar13 = *puVar10;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28588);
    func_0x04834748(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f28738,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x78);
    *plVar5 = lVar12;
  }
  else {
    plVar4 = (long *)func_0x0448e978(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x30)
                                     ,*(undefined8 *)PTR_DAT_07f28580);
    puVar2 = PTR_DAT_07f28550;
    lVar9 = *(long *)PTR_DAT_07f28550;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      lVar9 = *(long *)puVar2;
    }
    puVar10 = *(undefined8 **)(lVar9 + 0xb8);
    lVar12 = puVar10[0xe];
    if (lVar12 != 0) goto SUB_0441e228;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      puVar10 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar13 = *puVar10;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28588);
    func_0x04834748(lVar12,uVar13,*(undefined8 *)PTR_DAT_07f28730,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x70);
    *plVar5 = lVar12;
  }
  func_0x0349d638(plVar5,lVar12);
SUB_0441e228:
  lVar9 = *(long *)PTR_DAT_07f286f0;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar9 + 0x38) == 0) {
      func_0x034d6de8(lVar9);
    }
  }
  plStack_38 = (long *)0x0;
  if (plVar4 == (long *)0x0) {
    puVar2 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar12 != 0) {
      lVar6 = **(long **)(lVar9 + 0x38);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c(lVar6);
      }
      lVar7 = *plVar4;
      uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar3 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar6) {
            puVar10 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
            goto code_r0x0441e2e8;
          }
          uVar3 = uVar3 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar3 != 0);
      }
      puVar10 = (undefined8 *)func_0x034d70c8(plVar4,lVar6,0);
code_r0x0441e2e8:
      plStack_38 = (long *)(*(code *)*puVar10)(plVar4,puVar10[1]);
      puVar2 = PTR_DAT_07e63b20;
      pplStack_40 = &plStack_38;
      lStack_48 = 0;
      do {
        plVar4 = plStack_38;
        if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *plStack_38;
        uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar3 != 0) {
          piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar10 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
              goto code_r0x0441e35c;
            }
            uVar3 = uVar3 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar3 != 0);
        }
        puVar10 = (undefined8 *)func_0x034d70c8(plStack_38,*(long *)puVar2,0);
code_r0x0441e35c:
        bVar1 = (*(code *)*puVar10)(plVar4,puVar10[1]);
        plVar4 = plStack_38;
        if ((bVar1 & 1) == 0) {
          bVar1 = 0;
          break;
        }
        if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(*(long *)(lVar9 + 0x38) + 0x18);
        if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = func_0x034d6d8c(lVar6);
        }
        lVar7 = *plVar4;
        uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar3 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar6) {
              puVar10 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
              goto code_r0x0441e3e0;
            }
            uVar3 = uVar3 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar3 != 0);
        }
        puVar10 = (undefined8 *)func_0x034d70c8(plVar4,lVar6,0);
code_r0x0441e3e0:
        uVar13 = (*(code *)*puVar10)(plVar4,puVar10[1]);
        uVar3 = (**(code **)(lVar12 + 0x18))
                          (*(undefined8 *)(lVar12 + 0x40),uVar13,*(undefined8 *)(lVar12 + 0x28));
      } while ((uVar3 & 1) == 0);
      lVar9 = 0;
      pplVar8 = &plStack_38;
      do {
        plVar4 = *pplVar8;
        if (plVar4 != (long *)0x0) {
          lVar12 = *plVar4;
          uVar3 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar3 != 0) {
            piVar11 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar10 = (undefined8 *)(lVar12 + (long)*piVar11 * 0x10 + 0x138);
                goto code_r0x0441e474;
              }
              uVar3 = uVar3 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar3 != 0);
          }
          puVar10 = (undefined8 *)func_0x034d70c8(plVar4,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441e474:
          (*(code *)*puVar10)(plVar4,puVar10[1]);
        }
        if (lVar9 == 0) {
          return (bool)(bVar1 & 1);
        }
        auVar14 = func_0x0349d938(lVar9);
        if (auVar14._8_4_ != 1) {
          func_0x0304459c(&lStack_48);
          func_0x035bfffc(auVar14._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar4 = (long *)func_0x07a3c2e0(auVar14._0_8_);
        lVar9 = *plVar4;
        lStack_48 = lVar9;
        func_0x07a3c2f0();
        bVar1 = 0;
        pplVar8 = pplStack_40;
      } while( true );
    }
    puVar2 = PTR_DAT_07ea2f38;
  }
  uVar13 = func_0x0349d6a8(puVar2);
  uVar13 = Error_ArgumentNull(uVar13,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar13,lVar9);
}
//## RadioGame+Source.BoardPlan :: public static Plan BoardPlan(int b) { }
undefined8 RadioGame+Source_BoardPlan(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar3 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323b9a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323b9a = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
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
      uVar5 = RadioGame+Source_Build((long)*(int *)(lVar4 + 0x10) * 0x1eef + 0xec,
                           *(undefined4 *)(lVar4 + 0x14),0,*(undefined4 *)(lVar4 + 0x18),
                           *(undefined1 *)(lVar4 + 0x1c),*(undefined1 *)(lVar4 + 0x1d));
      RadioGame+Source_Fair();
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.Build :: private static Plan Build(long seed, int tier, bool teach, int v, bool plus, bool antenna) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long RadioGame+Source_Build(undefined8 param_1,undefined4 param_2,byte param_3,uint param_4,uint param_5,
                 uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  long *plVar16;
  ulong uVar17;
  int iVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  long *plVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  
  puVar5 = PTR_DAT_07f28460;
  puVar4 = PTR_DAT_07f1a908;
  if ((bRam0000000008323b9c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28468);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07f28470);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e6d790);
    func_0x0349d694(PTR_DAT_07f28478);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f28480);
    func_0x0349d694(PTR_DAT_07f28488);
    func_0x0349d694(PTR_DAT_07f28450);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07f28490);
    func_0x0349d694(PTR_DAT_07f28498);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f1a908);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f284a0);
    func_0x0349d694(PTR_DAT_07f284a8);
    func_0x0349d694(PTR_DAT_07f284b0);
    func_0x0349d694(PTR_DAT_07f284b8);
    func_0x0349d694(PTR_DAT_07f284c0);
    func_0x0349d694(PTR_DAT_07f284c8);
    func_0x0349d694(PTR_DAT_07f284d0);
    func_0x0349d694(PTR_DAT_07f284d8);
    func_0x0349d694(PTR_DAT_07f284e0);
    func_0x0349d694(PTR_DAT_07f284e8);
    func_0x0349d694(PTR_DAT_07f284f0);
    func_0x0349d694(PTR_DAT_07f284f8);
    func_0x0349d694(PTR_DAT_07f28500);
    func_0x0349d694(PTR_DAT_07f28460);
    func_0x0349d694(PTR_DAT_07f28508);
    func_0x0349d694(PTR_DAT_07f28510);
    func_0x0349d694(PTR_DAT_07f28518);
    func_0x0349d694(PTR_DAT_07f28520);
    func_0x0349d694(PTR_DAT_07f28528);
    func_0x0349d694(PTR_DAT_07f28530);
    func_0x0349d694(PTR_DAT_07f28538);
    func_0x0349d694(PTR_DAT_07f28540);
    func_0x0349d694(PTR_DAT_07f28548);
    func_0x0349d694(PTR_DAT_07f28550);
    bRam0000000008323b9c = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar5);
  RadioGame+<>c__DisplayClass23_0_<>c__DisplayClass23_0(lVar9,0);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
  Seeded_Seeded(uVar10,param_1,0);
  puVar4 = PTR_DAT_07f28498;
  if (lVar9 == 0) goto LAB_0791fcc8;
  *(undefined8 *)(lVar9 + 0x10) = uVar10;
  func_0x0349d638((undefined8 *)(lVar9 + 0x10),uVar10);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar4);
  RadioGame+Plan_Plan(lVar11,0);
  puVar5 = PTR_DAT_07f28490;
  puVar4 = PTR_DAT_07f28488;
  if (lVar11 == 0) goto LAB_0791fcc8;
  *(undefined4 *)(lVar11 + 0x10) = param_2;
  *(byte *)(lVar11 + 0x14) = param_3 & 1;
  plVar24 = (long *)(lVar9 + 0x20);
  *plVar24 = lVar11;
  func_0x0349d638(plVar24,lVar11);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04d02684(lVar11,*(undefined8 *)puVar4);
  plVar26 = (long *)(lVar9 + 0x18);
  *plVar26 = lVar11;
  func_0x0349d638(plVar26,lVar11);
  plVar12 = (long *)(lVar9 + 0x28);
  *plVar12 = 0;
  func_0x0349d638(plVar12,0);
  puVar5 = PTR_DAT_07f284a8;
  puVar4 = PTR_DAT_07e65220;
  if ((int)param_4 < 0) {
    fVar36 = 105.5;
    fVar37 = 90.5;
  }
  else {
    lVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,3);
    RuntimeHelpers_InitializeArray(lVar11,*(undefined8 *)puVar5,0);
    puVar5 = PTR_DAT_07f284b0;
    if (lVar11 == 0) goto LAB_0791fcc8;
    uVar3 = param_4 % 3;
    if (*(uint *)(lVar11 + 0x18) <= uVar3) goto LAB_0791fccc;
    fVar37 = *(float *)(lVar11 + (ulong)uVar3 * 4 + 0x20);
    lVar11 = func_0x0349d784(*(undefined8 *)puVar4,3);
    RuntimeHelpers_InitializeArray(lVar11,*(undefined8 *)puVar5,0);
    if (lVar11 == 0) goto LAB_0791fcc8;
    if (*(uint *)(lVar11 + 0x18) <= uVar3) goto LAB_0791fccc;
    fVar36 = *(float *)(lVar11 + (ulong)uVar3 * 4 + 0x20);
  }
  plVar13 = (long *)PTR_DAT_07f28550;
  puVar4 = PTR_DAT_07f284a0;
  plVar19 = (long *)PTR_DAT_07f28480;
  lVar11 = *plVar24;
  if (lVar11 == 0) goto LAB_0791fcc8;
  if (*(int *)(lVar11 + 0x10) == 1) {
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar11,0);
    lVar25 = *plVar13;
    fVar31 = 89.5;
    if (90.0 <= fVar37) {
      fVar31 = fVar37;
    }
    if (*(int *)(lVar25 + 0xe4) == 0) {
      func_0x0349d814();
      lVar25 = *plVar13;
    }
    puVar21 = *(undefined8 **)(lVar25 + 0xb8);
    lVar20 = puVar21[1];
    if (lVar20 == 0) {
      if (*(int *)(lVar25 + 0xe4) == 0) {
        func_0x0349d814();
        puVar21 = *(undefined8 **)(*plVar13 + 0xb8);
      }
      uVar10 = *puVar21;
      lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(lVar20,uVar10,*(undefined8 *)PTR_DAT_07f284c8,0);
      plVar14 = (long *)(*(long *)(*plVar13 + 0xb8) + 8);
      *plVar14 = lVar20;
      func_0x0349d638(plVar14,lVar20);
    }
    uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(fVar31,fVar36,lVar9,lVar20,0);
    if (lVar11 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar11 + 0x10) = uVar35;
    uVar35 = _UNK_0159d1dc;
    uVar33 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d1dc,0x3f000000,lVar9,0);
    lVar25 = *(long *)(lVar9 + 0x18);
    *(undefined4 *)(lVar11 + 0x14) = uVar33;
    *(undefined4 *)(lVar11 + 0x18) = 0x3f800000;
    if (lVar25 == 0) goto LAB_0791fcc8;
    lVar20 = *(long *)(lVar25 + 0x10);
    lVar22 = *plVar19;
    *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
    if (lVar20 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar25 + 0x18);
    if (uVar3 < *(uint *)(lVar20 + 0x18)) {
      *(uint *)(lVar25 + 0x18) = uVar3 + 1;
      plVar14 = (long *)(lVar20 + (long)(int)uVar3 * 8 + 0x20);
      *plVar14 = lVar11;
      func_0x0349d638(plVar14,lVar11);
    }
    else {
      func_0x04d02eec(lVar25,lVar11,
                      *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
    }
    lVar25 = func_0x0349d930(*(undefined8 *)puVar4);
    RadioGame+Source_Source(lVar25,0);
    puVar4 = PTR_DAT_07e6d790;
    uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
    func_0x0483a6ac(uVar10,lVar9,*(undefined8 *)PTR_DAT_07f28500,0);
    uVar33 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar9,uVar10,0);
    if (lVar25 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar25 + 0x10) = uVar33;
    uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar35,0x3f000000,lVar9,0);
    lVar20 = *(long *)(lVar9 + 0x18);
    *(undefined4 *)(lVar25 + 0x14) = uVar35;
    *(undefined4 *)(lVar25 + 0x18) = 0x3f800000;
    if (lVar20 == 0) goto LAB_0791fcc8;
    lVar22 = *(long *)(lVar20 + 0x10);
    lVar23 = *plVar19;
    *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
    if (lVar22 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar20 + 0x18);
    if (uVar3 < *(uint *)(lVar22 + 0x18)) {
      *(uint *)(lVar20 + 0x18) = uVar3 + 1;
      plVar14 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
      *plVar14 = lVar25;
      func_0x0349d638(plVar14,lVar25);
    }
    else {
      func_0x04d02eec(lVar20,lVar25,
                      *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
    }
    fVar36 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(lVar9,0);
    if (0.5 <= fVar36) {
      lVar11 = lVar25;
    }
    uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159c990,_UNK_0159d14c,lVar9,0);
    uVar10 = *(undefined8 *)puVar4;
    lVar25 = *(long *)(lVar9 + 0x20);
    *(undefined4 *)(lVar11 + 0x18) = uVar35;
    uVar10 = func_0x0349d930(uVar10);
    func_0x0483a6ac(uVar10,lVar9,*(undefined8 *)PTR_DAT_07f284f8,0);
    uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(_UNK_0159d8c8,_UNK_0159db7c,lVar9,uVar10,0);
    if (lVar25 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar25 + 0x24) = uVar35;
  }
  else if (*(int *)(lVar11 + 0x10) == 0) {
    if (*(char *)(lVar11 + 0x14) == '\0') {
      fVar31 = 90.5;
      if (90.5 <= fVar37) {
        fVar31 = fVar37;
      }
      fVar37 = 105.5;
      if (fVar36 <= 105.5) {
        fVar37 = fVar36;
      }
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(fVar31,fVar37,lVar9,0);
      puVar4 = PTR_DAT_07e6bee8;
      if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar37 = (float)RadioGame+Source_Q(uVar35);
      fVar31 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(0x40900000,0x41000000,lVar9,0);
      fVar36 = fVar37 + fVar31;
      if (_UNK_0159d8c8 <= fVar37 - fVar31) {
        if (fVar36 <= _UNK_0159db7c) {
          fVar32 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(lVar9,0);
          if (0.5 <= fVar32) goto LAB_0791f014;
        }
        fVar36 = fVar37 - fVar31;
      }
LAB_0791f014:
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar35 = RadioGame+Source_Q(fVar36);
    }
    else {
      fVar37 = 100.5;
      uVar35 = 0x42b70000;
    }
    lVar25 = *plVar26;
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar11,0);
    if (lVar11 == 0) goto LAB_0791fcc8;
    lVar20 = *plVar24;
    *(float *)(lVar11 + 0x10) = fVar37;
    if (lVar20 == 0) goto LAB_0791fcc8;
    if (*(char *)(lVar20 + 0x14) == '\0') {
      uVar33 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8dc,_UNK_0159d274,lVar9,0);
    }
    else {
      uVar33 = _UNK_0159d4ec;
    }
    *(undefined4 *)(lVar11 + 0x14) = uVar33;
    *(undefined4 *)(lVar11 + 0x18) = 0x3f800000;
    if (lVar25 == 0) goto LAB_0791fcc8;
    lVar20 = *(long *)(lVar25 + 0x10);
    lVar22 = *plVar19;
    *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
    if (lVar20 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar25 + 0x18);
    if (uVar3 < *(uint *)(lVar20 + 0x18)) {
      *(uint *)(lVar25 + 0x18) = uVar3 + 1;
      plVar14 = (long *)(lVar20 + (long)(int)uVar3 * 8 + 0x20);
      *plVar14 = lVar11;
      func_0x0349d638(plVar14,lVar11);
    }
    else {
      func_0x04d02eec(lVar25,lVar11,
                      *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
    }
    lVar11 = *plVar24;
    if (lVar11 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar11 + 0x24) = uVar35;
    *(undefined4 *)(lVar11 + 0x28) = 0x3eb33333;
  }
  else {
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28510);
    RadioGame+<>c__DisplayClass23_2_<>c__DisplayClass23_2(lVar11,0);
    if (lVar11 == 0) goto LAB_0791fcc8;
    plVar14 = (long *)(lVar11 + 0x18);
    *plVar14 = lVar9;
    func_0x0349d638(plVar14,lVar9);
    lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar25,0);
    lVar20 = *plVar13;
    lVar22 = *plVar14;
    fVar31 = 90.5;
    if (90.5 <= fVar37) {
      fVar31 = fVar37;
    }
    fVar37 = 105.5;
    if (fVar36 <= 105.5) {
      fVar37 = fVar36;
    }
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x0349d814();
      lVar20 = *plVar13;
    }
    puVar21 = *(undefined8 **)(lVar20 + 0xb8);
    lVar23 = puVar21[2];
    if (lVar23 == 0) {
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x0349d814();
        puVar21 = *(undefined8 **)(*plVar13 + 0xb8);
      }
      uVar10 = *puVar21;
      lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(lVar23,uVar10,*(undefined8 *)PTR_DAT_07f284b8,0);
      plVar13 = (long *)(*(long *)(*(long *)PTR_DAT_07f28550 + 0xb8) + 0x10);
      *plVar13 = lVar23;
      func_0x0349d638(plVar13,lVar23);
    }
    if ((lVar22 == 0) || (uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(fVar31,fVar37,lVar22,lVar23,0), lVar25 == 0))
    goto LAB_0791fcc8;
    lVar20 = *plVar14;
    *(undefined4 *)(lVar25 + 0x10) = uVar35;
    uVar33 = _UNK_0159d1dc;
    uVar35 = _UNK_0159cd6c;
    if (lVar20 == 0) goto LAB_0791fcc8;
    uVar27 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159cd6c,_UNK_0159d1dc,lVar20,0);
    lVar20 = *plVar14;
    *(undefined4 *)(lVar25 + 0x14) = uVar27;
    *(undefined4 *)(lVar25 + 0x18) = 0x3f800000;
    *(undefined1 *)(lVar25 + 0x1e) = 1;
    if ((lVar20 == 0) || (lVar20 = *(long *)(lVar20 + 0x18), lVar20 == 0)) goto LAB_0791fcc8;
    lVar22 = *(long *)(lVar20 + 0x10);
    lVar23 = *plVar19;
    *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
    if (lVar22 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar20 + 0x18);
    if (uVar3 < *(uint *)(lVar22 + 0x18)) {
      *(uint *)(lVar20 + 0x18) = uVar3 + 1;
      plVar19 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
      *plVar19 = lVar25;
      func_0x0349d638(plVar19,lVar25);
    }
    else {
      func_0x04d02eec(lVar20,lVar25,
                      *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
    }
    puVar4 = PTR_DAT_07e6bee8;
    lVar20 = *(long *)PTR_DAT_07e6bee8;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x0349d814();
      lVar20 = *(long *)puVar4;
    }
    lVar20 = *(long *)(*(long *)(lVar20 + 0xb8) + 8);
    if ((lVar20 == 0) || (*plVar14 == 0)) goto LAB_0791fcc8;
    fVar36 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(*plVar14,0);
    lVar22 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    if (lVar22 == 0) goto LAB_0791fcc8;
    uVar2 = *(uint *)(lVar20 + 0x18) - 1;
    fVar36 = fVar36 * (float)*(int *)(lVar22 + 0x18);
    uVar3 = 0x80000000;
    if (fVar36 != INFINITY) {
      uVar3 = (int)fVar36;
    }
    if ((int)uVar3 <= (int)uVar2) {
      uVar2 = uVar3;
    }
    if (*(uint *)(lVar20 + 0x18) <= uVar2) {
LAB_0791fccc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (*plVar14 == 0) goto LAB_0791fcc8;
    fVar37 = *(float *)(lVar20 + (long)(int)uVar2 * 4 + 0x20);
    fVar36 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(*plVar14,0);
    iVar18 = -1;
    if (0.5 <= fVar36) {
      iVar18 = 1;
    }
    fVar36 = *(float *)(lVar25 + 0x10) + fVar37 * (float)iVar18;
    bVar6 = false;
    bVar7 = false;
    bVar8 = false;
    if (_UNK_0159d140 <= fVar36) {
      bVar6 = false;
      bVar7 = false;
      bVar8 = true;
      if (!NAN(fVar36) && !NAN(_UNK_0159da30)) {
        bVar6 = fVar36 < _UNK_0159da30;
        bVar7 = fVar36 == _UNK_0159da30;
        bVar8 = false;
      }
    }
    iVar1 = -iVar18;
    if (bVar7 || bVar6 != bVar8) {
      iVar1 = iVar18;
    }
    if (*plVar14 == 0) goto LAB_0791fcc8;
    lVar22 = *(long *)(*plVar14 + 0x18);
    lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar20,0);
    fVar36 = *(float *)(lVar25 + 0x10);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar20 == 0) goto LAB_0791fcc8;
    uVar27 = RadioGame+Source_Q(fVar37 * (float)iVar1 + fVar36);
    lVar25 = *plVar14;
    *(undefined4 *)(lVar20 + 0x10) = uVar27;
    uVar30 = _UNK_0159d78c;
    uVar27 = _UNK_0159cce4;
    if (lVar25 == 0) goto LAB_0791fcc8;
    uVar28 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d78c,_UNK_0159cce4,lVar25,0);
    *(undefined4 *)(lVar20 + 0x14) = uVar28;
    puVar4 = PTR_DAT_07f28480;
    uVar34 = _UNK_0159dad8;
    uVar28 = _UNK_0159c990;
    if (*plVar14 == 0) goto LAB_0791fcc8;
    uVar29 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159dad8,_UNK_0159c990,*plVar14,0);
    *(undefined4 *)(lVar20 + 0x18) = uVar29;
    *(undefined1 *)(lVar20 + 0x1f) = 1;
    if (lVar22 == 0) goto LAB_0791fcc8;
    lVar25 = *(long *)(lVar22 + 0x10);
    lVar23 = *(long *)puVar4;
    *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
    if (lVar25 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar22 + 0x18);
    if (uVar3 < *(uint *)(lVar25 + 0x18)) {
      *(uint *)(lVar22 + 0x18) = uVar3 + 1;
      plVar19 = (long *)(lVar25 + (long)(int)uVar3 * 8 + 0x20);
      *plVar19 = lVar20;
      func_0x0349d638(plVar19,lVar20);
    }
    else {
      func_0x04d02eec(lVar22,lVar20,
                      *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
    }
    lVar25 = *plVar14;
    if ((lVar25 == 0) || (*(long *)(lVar25 + 0x20) == 0)) goto LAB_0791fcc8;
    lVar22 = *(long *)(lVar25 + 0x18);
    iVar18 = *(int *)(*(long *)(lVar25 + 0x20) + 0x10);
    lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar25,0);
    lVar20 = *plVar14;
    uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
    plVar19 = (long *)PTR_DAT_07f28480;
    if (iVar18 == 2) {
      func_0x0483a6ac(uVar10,lVar20,*(undefined8 *)PTR_DAT_07f284d0,0);
      plVar19 = (long *)PTR_DAT_07f28480;
      if ((lVar20 == 0) ||
         (uVar30 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar20,uVar10,0), lVar25 == 0))
      goto LAB_0791fcc8;
      lVar20 = *plVar14;
      *(undefined4 *)(lVar25 + 0x10) = uVar30;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar35,uVar33,lVar20,0);
      lVar20 = *plVar14;
      *(undefined4 *)(lVar25 + 0x14) = uVar35;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar28 = 0x3f800000;
      uVar34 = _UNK_0159d5a8;
LAB_0791f190:
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar34,uVar28,lVar20,0);
      *(undefined4 *)(lVar25 + 0x18) = uVar35;
      if (lVar22 == 0) goto LAB_0791fcc8;
      lVar20 = *(long *)(lVar22 + 0x10);
      lVar23 = *plVar19;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar22 + 0x18);
      if (uVar3 < *(uint *)(lVar20 + 0x18)) {
        *(uint *)(lVar22 + 0x18) = uVar3 + 1;
        plVar13 = (long *)(lVar20 + (long)(int)uVar3 * 8 + 0x20);
        *plVar13 = lVar25;
        func_0x0349d638(plVar13,lVar25);
      }
      else {
        func_0x04d02eec(lVar22,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    else {
      if ((param_6 & 1) == 0) {
        func_0x0483a6ac(uVar10,lVar20,*(undefined8 *)PTR_DAT_07f284d8,0);
        if ((lVar20 == 0) ||
           (uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar20,uVar10,0), lVar25 == 0))
        goto LAB_0791fcc8;
        lVar20 = *plVar14;
        *(undefined4 *)(lVar25 + 0x10) = uVar35;
        if (lVar20 == 0) goto LAB_0791fcc8;
        uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar30,uVar27,lVar20,0);
        lVar20 = *plVar14;
        *(undefined4 *)(lVar25 + 0x14) = uVar35;
        if (lVar20 == 0) goto LAB_0791fcc8;
        goto LAB_0791f190;
      }
      func_0x0483a6ac(uVar10,lVar20,*(undefined8 *)PTR_DAT_07f284e8,0);
      if ((lVar20 == 0) ||
         (uVar33 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar20,uVar10,0), lVar25 == 0))
      goto LAB_0791fcc8;
      lVar20 = *plVar14;
      *(undefined4 *)(lVar25 + 0x10) = uVar33;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar27,uVar35,lVar20,0);
      *(undefined4 *)(lVar25 + 0x14) = uVar35;
      *(undefined1 *)(lVar25 + 0x1d) = 1;
      if (lVar22 == 0) goto LAB_0791fcc8;
      lVar20 = *(long *)(lVar22 + 0x10);
      lVar23 = *plVar19;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar22 + 0x18);
      if (uVar3 < *(uint *)(lVar20 + 0x18)) {
        *(uint *)(lVar22 + 0x18) = uVar3 + 1;
        plVar19 = (long *)(lVar20 + (long)(int)uVar3 * 8 + 0x20);
        *plVar19 = lVar25;
        func_0x0349d638(plVar19,lVar25);
      }
      else {
        func_0x04d02eec(lVar22,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
      lVar25 = *plVar14;
      if (lVar25 == 0) goto LAB_0791fcc8;
      lVar20 = *(long *)(lVar25 + 0x20);
      fVar36 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(lVar25,0);
      if (lVar20 == 0) goto LAB_0791fcc8;
      iVar18 = (int)(fVar36 * 9.0);
      if (7 < iVar18) {
        iVar18 = 8;
      }
      iVar1 = -0x80000000;
      if (fVar36 * 9.0 != INFINITY) {
        iVar1 = iVar18;
      }
      *(int *)(lVar20 + 0x2c) = iVar1;
      uVar10 = Enumerable+WhereSelectListIterator_Range(0,9,0);
      lVar25 = *plVar14;
      uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
      func_0x0482db24(uVar15,lVar25,*(undefined8 *)PTR_DAT_07f284e0,0);
      uVar10 = func_0x04499790(uVar10,uVar15,*(undefined8 *)PTR_DAT_07e691a8);
      lVar25 = func_0x04494adc(uVar10,*(undefined8 *)PTR_DAT_07e691a0);
      lVar20 = *plVar14;
      if ((lVar20 == 0) || (lVar25 == 0)) goto LAB_0791fcc8;
      lVar22 = *(long *)(lVar20 + 0x20);
      iVar1 = *(int *)(lVar25 + 0x18);
      fVar36 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(lVar20,0);
      iVar1 = iVar1 + -1;
      fVar36 = fVar36 * (float)*(int *)(lVar25 + 0x18);
      iVar18 = -0x80000000;
      if (fVar36 != INFINITY) {
        iVar18 = (int)fVar36;
      }
      if (iVar18 <= iVar1) {
        iVar1 = iVar18;
      }
      uVar35 = func_0x04cbebcc(lVar25,iVar1,*(undefined8 *)PTR_DAT_07e65148);
      if (lVar22 == 0) goto LAB_0791fcc8;
      *(undefined4 *)(lVar22 + 0x30) = uVar35;
      plVar19 = (long *)PTR_DAT_07f28480;
    }
    lVar20 = *plVar14;
    lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar25,0);
    lVar22 = *plVar14;
    uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
    func_0x0483a6ac(uVar10,lVar22,*(undefined8 *)PTR_DAT_07f284f0,0);
    if ((lVar22 == 0) || (uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar22,uVar10,0), lVar25 == 0)
       ) goto LAB_0791fcc8;
    *(undefined4 *)(lVar25 + 0x10) = uVar35;
    plVar13 = (long *)PTR_DAT_07f28550;
    if (*plVar14 == 0) goto LAB_0791fcc8;
    uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8d4,uVar27,*plVar14,0);
    lVar22 = *plVar14;
    *(undefined4 *)(lVar25 + 0x14) = uVar35;
    if (lVar22 == 0) goto LAB_0791fcc8;
    uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8dc,_UNK_0159d4ec,lVar22,0);
    *(undefined4 *)(lVar25 + 0x18) = uVar35;
    *(undefined1 *)(lVar25 + 0x1c) = 1;
    if (lVar20 == 0) goto LAB_0791fcc8;
    plVar16 = (long *)(lVar20 + 0x28);
    *plVar16 = lVar25;
    func_0x0349d638(plVar16,lVar25);
    puVar4 = PTR_DAT_07e6d790;
    lVar25 = *plVar14;
    if ((lVar25 == 0) || (*(long *)(lVar25 + 0x28) == 0)) goto LAB_0791fcc8;
    lVar20 = *(long *)(lVar25 + 0x20);
    *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(*(long *)(lVar25 + 0x28) + 0x10);
    uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x0483a6ac(uVar10,lVar11,*(undefined8 *)PTR_DAT_07f28508,0);
    uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(_UNK_0159d8c8,_UNK_0159db7c,lVar25,uVar10,0);
    if (lVar20 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar20 + 0x24) = uVar35;
  }
  if (-1 < (int)param_4) {
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28538);
    RadioGame+<>c__DisplayClass23_3_<>c__DisplayClass23_3(lVar11,0);
    if (lVar11 == 0) goto LAB_0791fcc8;
    plVar14 = (long *)(lVar11 + 0x18);
    *plVar14 = lVar9;
    func_0x0349d638(plVar14,lVar9);
    lVar25 = *plVar14;
    if ((lVar25 == 0) || (lVar20 = *(long *)(lVar25 + 0x20), lVar20 == 0)) goto LAB_0791fcc8;
    *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(lVar20 + 0x24);
    if ((param_4 != 0) && (*(int *)(lVar20 + 0x10) == 0 && param_4 % 3 == 0)) {
      lVar20 = *(long *)(lVar25 + 0x18);
      lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar25,0);
      lVar22 = *(long *)(lVar11 + 0x18);
      uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(uVar10,lVar11,*(undefined8 *)PTR_DAT_07f28518,0);
      if ((lVar22 == 0) ||
         (uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar22,uVar10,0), lVar25 == 0))
      goto LAB_0791fcc8;
      *(undefined4 *)(lVar25 + 0x10) = uVar35;
      plVar13 = (long *)PTR_DAT_07f28550;
      if (*plVar14 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159cd68,_UNK_0159d14c,*plVar14,0);
      *(undefined4 *)(lVar25 + 0x14) = uVar35;
      *(undefined4 *)(lVar25 + 0x18) = 0x3f800000;
      if (lVar20 == 0) goto LAB_0791fcc8;
      lVar22 = *(long *)(lVar20 + 0x10);
      lVar23 = *plVar19;
      *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar20 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar20 + 0x18) = uVar3 + 1;
        plVar16 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
        *plVar16 = lVar25;
        func_0x0349d638(plVar16,lVar25);
      }
      else {
        func_0x04d02eec(lVar20,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar25 = *plVar14;
    if ((lVar25 == 0) || (*(long *)(lVar25 + 0x20) == 0)) goto LAB_0791fcc8;
    if ((*(int *)(*(long *)(lVar25 + 0x20) + 0x10) == 1) && ((param_4 == 8 || (param_4 == 4)))) {
      lVar20 = *(long *)(lVar25 + 0x18);
      lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar25,0);
      lVar22 = *(long *)(lVar11 + 0x18);
      uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(uVar10,lVar11,*(undefined8 *)PTR_DAT_07f28520,0);
      if ((lVar22 == 0) ||
         (uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar22,uVar10,0), lVar25 == 0))
      goto LAB_0791fcc8;
      *(undefined4 *)(lVar25 + 0x10) = uVar35;
      plVar13 = (long *)PTR_DAT_07f28550;
      if (*plVar14 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d1dc,0x3f000000,*plVar14,0);
      *(undefined4 *)(lVar25 + 0x14) = uVar35;
      *(undefined4 *)(lVar25 + 0x18) = 0x3f800000;
      if (lVar20 == 0) goto LAB_0791fcc8;
      lVar22 = *(long *)(lVar20 + 0x10);
      lVar23 = *plVar19;
      *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar20 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar20 + 0x18) = uVar3 + 1;
        plVar16 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
        *plVar16 = lVar25;
        func_0x0349d638(plVar16,lVar25);
      }
      else {
        func_0x04d02eec(lVar20,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar25 = *plVar14;
    if ((lVar25 == 0) || (*(long *)(lVar25 + 0x20) == 0)) goto LAB_0791fcc8;
    if ((*(int *)(*(long *)(lVar25 + 0x20) + 0x10) == 1) &&
       ((param_4 < 10 && ((1 << (ulong)(param_4 & 0x1f) & 0x244U) != 0)))) {
      lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar20,0);
      lVar22 = *(long *)(lVar11 + 0x18);
      uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(uVar10,lVar11,*(undefined8 *)PTR_DAT_07f28528,0);
      if ((lVar22 == 0) ||
         (uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar22,uVar10,0), lVar20 == 0))
      goto LAB_0791fcc8;
      *(undefined4 *)(lVar20 + 0x10) = uVar35;
      plVar13 = (long *)PTR_DAT_07f28550;
      if (*plVar14 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8d4,_UNK_0159cce4,*plVar14,0);
      lVar22 = *plVar14;
      *(undefined4 *)(lVar20 + 0x14) = uVar35;
      if (lVar22 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8dc,_UNK_0159d4ec,lVar22,0);
      *(long *)(lVar25 + 0x28) = lVar20;
      *(undefined4 *)(lVar20 + 0x18) = uVar35;
      *(undefined1 *)(lVar20 + 0x1c) = 1;
      func_0x0349d638((long *)(lVar25 + 0x28),lVar20);
      lVar25 = *plVar14;
      if (lVar25 == 0) goto LAB_0791fcc8;
    }
    if (*(long *)(lVar25 + 0x20) == 0) goto LAB_0791fcc8;
    if ((1 < *(int *)(*(long *)(lVar25 + 0x20) + 0x10)) && ((param_4 | 4) == 7)) {
      lVar22 = *(long *)(lVar25 + 0x18);
      lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar25,0);
      lVar20 = *(long *)(lVar11 + 0x18);
      uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(uVar10,lVar11,*(undefined8 *)PTR_DAT_07f28530,0);
      if ((lVar20 == 0) ||
         (uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar20,uVar10,0), lVar25 == 0))
      goto LAB_0791fcc8;
      lVar11 = *plVar14;
      *(undefined4 *)(lVar25 + 0x10) = uVar35;
      if (lVar11 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d098,_UNK_0159da3c,lVar11,0);
      lVar11 = *plVar14;
      *(undefined4 *)(lVar25 + 0x14) = uVar35;
      if (lVar11 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d828,0x3f800000,lVar11,0);
      *(undefined4 *)(lVar25 + 0x18) = uVar35;
      if (lVar22 == 0) goto LAB_0791fcc8;
      lVar11 = *(long *)(lVar22 + 0x10);
      lVar20 = *plVar19;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar22 + 0x18);
      if (uVar3 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar22 + 0x18) = uVar3 + 1;
        plVar14 = (long *)(lVar11 + (long)(int)uVar3 * 8 + 0x20);
        *plVar14 = lVar25;
        func_0x0349d638(plVar14,lVar25);
      }
      else {
        func_0x04d02eec(lVar22,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if ((param_5 & 1) != 0) {
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28548);
    RadioGame+<>c__DisplayClass23_4_<>c__DisplayClass23_4(lVar11,0);
    if (lVar11 == 0) goto LAB_0791fcc8;
    plVar14 = (long *)(lVar11 + 0x18);
    *plVar14 = lVar9;
    func_0x0349d638(plVar14,lVar9);
    lVar9 = *plVar14;
    if ((lVar9 == 0) || (*(long *)(lVar9 + 0x20) == 0)) goto LAB_0791fcc8;
    lVar25 = *(long *)(lVar9 + 0x18);
    *(undefined4 *)(lVar11 + 0x14) = *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x24);
    if (lVar25 == 0) goto LAB_0791fcc8;
    uVar10 = *(undefined8 *)PTR_DAT_07e6d790;
    *(undefined4 *)(lVar11 + 0x10) =
         *(undefined4 *)(&UNK_015a4870 + (ulong)(3 < *(int *)(lVar25 + 0x18)) * 4);
    uVar10 = func_0x0349d930(uVar10);
    func_0x0483a6ac(uVar10,lVar11,*(undefined8 *)PTR_DAT_07f28540,0);
    uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar9,uVar10,0);
    uVar17 = RadioGame+<>c__DisplayClass23_4_<Build>g__Free|21(lVar11,0);
    if ((uVar17 & 1) != 0) {
      if (*plVar14 == 0) goto LAB_0791fcc8;
      lVar11 = *(long *)(*plVar14 + 0x18);
      lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar9,0);
      if (lVar9 == 0) goto LAB_0791fcc8;
      lVar25 = *plVar14;
      *(undefined4 *)(lVar9 + 0x10) = uVar35;
      if (lVar25 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d098,_UNK_0159da3c,lVar25,0);
      lVar25 = *plVar14;
      *(undefined4 *)(lVar9 + 0x14) = uVar35;
      if (lVar25 == 0) goto LAB_0791fcc8;
      uVar35 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d828,0x3f800000,lVar25,0);
      *(undefined4 *)(lVar9 + 0x18) = uVar35;
      if (lVar11 == 0) goto LAB_0791fcc8;
      lVar25 = *(long *)(lVar11 + 0x10);
      lVar20 = *plVar19;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar25 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar11 + 0x18);
      if (uVar3 < *(uint *)(lVar25 + 0x18)) {
        *(uint *)(lVar11 + 0x18) = uVar3 + 1;
        plVar14 = (long *)(lVar25 + (long)(int)uVar3 * 8 + 0x20);
        *plVar14 = lVar9;
        func_0x0349d638(plVar14,lVar9);
      }
      else {
        func_0x04d02eec(lVar11,lVar9,
                        *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  lVar9 = *plVar13;
  lVar11 = *plVar24;
  lVar25 = *plVar26;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *plVar13;
  }
  puVar5 = PTR_DAT_07f28470;
  puVar4 = PTR_DAT_07f28468;
  puVar21 = *(undefined8 **)(lVar9 + 0xb8);
  lVar20 = puVar21[3];
  if (lVar20 == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      puVar21 = *(undefined8 **)(*plVar13 + 0xb8);
    }
    uVar10 = *puVar21;
    lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28478);
    func_0x04835e94(lVar20,uVar10,*(undefined8 *)PTR_DAT_07f284c0,0);
    plVar26 = (long *)(*(long *)(*plVar13 + 0xb8) + 0x18);
    *plVar26 = lVar20;
    func_0x0349d638(plVar26,lVar20);
  }
  uVar10 = func_0x0446cc34(lVar25,lVar20,*(undefined8 *)puVar4);
  uVar10 = func_0x04494e5c(uVar10,*(undefined8 *)puVar5);
  if (lVar11 != 0) {
    puVar21 = (undefined8 *)(lVar11 + 0x18);
    *puVar21 = uVar10;
    func_0x0349d638(puVar21,uVar10);
    lVar9 = *plVar24;
    if ((lVar9 != 0) && (lVar11 = *(long *)(lVar9 + 0x18), lVar11 != 0)) {
      uVar3 = *(uint *)(lVar11 + 0x18);
      lVar25 = *plVar12;
      *(uint *)(lVar9 + 0x20) = uVar3;
      if (lVar25 != 0) {
        lVar9 = *(long *)(lVar11 + 0x10);
        lVar20 = *plVar19;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar9 == 0) goto LAB_0791fcc8;
        if (uVar3 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar3 + 1;
          plVar12 = (long *)(lVar9 + (long)(int)uVar3 * 8 + 0x20);
          *plVar12 = lVar25;
          func_0x0349d638(plVar12);
        }
        else {
          func_0x04d02eec(lVar11,lVar25,
                          *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
        }
      }
      return *plVar24;
    }
  }
LAB_0791fcc8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.Catch :: private void Catch(int i, bool quiet) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Catch(long param_1,uint param_2,ulong param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  if ((bRam0000000008323bbe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68638);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07e68620);
    func_0x0349d694(PTR_DAT_07f287b0);
    func_0x0349d694(PTR_DAT_07ecf2f0);
    func_0x0349d694(PTR_DAT_07e6ce60);
    func_0x0349d694(PTR_DAT_07f287b8);
    func_0x0349d694(PTR_DAT_07f287c0);
    func_0x0349d694(PTR_DAT_07f287c8);
    bRam0000000008323bbe = 1;
  }
  lVar12 = *(long *)(param_1 + 0x38);
  if (lVar12 == 0) goto LAB_07924f54;
  if (*(uint *)(lVar12 + 0x18) <= param_2) {
LAB_07924f58:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  *(undefined1 *)(lVar12 + (int)param_2 + 0x20) = 1;
  puVar5 = PTR_DAT_07e7b570;
  lVar12 = *(long *)(param_1 + 0x40);
  if (lVar12 == 0) goto LAB_07924f54;
  if (*(uint *)(lVar12 + 0x18) <= param_2) goto LAB_07924f58;
  *(undefined4 *)(lVar12 + (long)(int)param_2 * 4 + 0x20) = 0x3f800000;
  lVar12 = *(long *)puVar5;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  puVar6 = PTR_DAT_07ecf2f0;
  puVar5 = PTR_DAT_07e78ec8;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniAudio+LoopState_Play(*(undefined8 *)puVar6,0);
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar7 = PTR_DAT_07e6bee8;
  puVar6 = PTR_DAT_07e68638;
  puVar5 = PTR_DAT_07e68620;
  MiniHaptics_Vibrate(0x16,0);
  fVar15 = _UNK_0159d598;
  uVar14 = 0;
  while( true ) {
    lVar12 = *(long *)puVar7;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *(long *)puVar7;
    }
    lVar11 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x20);
    if (lVar11 == 0) goto LAB_07924f54;
    if ((long)*(int *)(lVar11 + 0x18) <= (long)uVar14) break;
    lVar13 = *(long *)(param_1 + 0xb0);
    fVar17 = *(float *)(param_1 + 0x78);
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x20);
      if (lVar11 == 0) goto LAB_07924f54;
    }
    if (*(uint *)(lVar11 + 0x18) <= uVar14) goto LAB_07924f58;
    uStack_68 = 0;
    uStack_70 = 0;
    func_0x057facb4((float)(int)uVar14 * fVar15 + fVar17,*(undefined4 *)(lVar11 + uVar14 * 4 + 0x20)
                    ,0x3f800000,&uStack_70,*(undefined8 *)puVar5);
    if (lVar13 == 0) goto LAB_07924f54;
    lVar12 = *(long *)(lVar13 + 0x10);
    lVar11 = *(long *)puVar6;
    *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_07924f54;
    uVar3 = *(uint *)(lVar13 + 0x18);
    if (uVar3 < *(uint *)(lVar12 + 0x18)) {
      lVar12 = lVar12 + (long)(int)uVar3 * 0xc;
      *(uint *)(lVar13 + 0x18) = uVar3 + 1;
      *(undefined4 *)(lVar12 + 0x20) = (undefined4)uStack_70;
      *(undefined4 *)(lVar12 + 0x24) = uStack_70._4_4_;
      *(undefined4 *)(lVar12 + 0x28) = uStack_68;
    }
    else {
      func_0x04bc4db4(lVar13,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
    }
    uVar14 = uVar14 + 1;
  }
  if ((param_3 & 1) != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  iVar8 = RadioGame+Source_252(param_1);
  iVar4 = iVar1 - iVar8;
  if (iVar4 < 1) {
    if (iVar1 == iVar8) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      return;
    }
  }
  else {
    if (*(long *)(param_1 + 0xd0) == 0) goto LAB_07924f54;
    uVar14 = func_0x048c6164(*(long *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_07e6ce60,
                             *(undefined8 *)PTR_DAT_07e69f70);
    puVar5 = PTR_DAT_07f28458;
    if ((uVar14 & 1) != 0) {
      if ((*(long *)(param_1 + 0x28) == 0) ||
         (lVar12 = func_0x04d02c1c(*(long *)(param_1 + 0x28),param_2,*(undefined8 *)PTR_DAT_07f28458
                                  ), lVar12 == 0)) goto LAB_07924f54;
      if (*(char *)(lVar12 + 0x1e) == '\0') {
        if ((*(long *)(param_1 + 0x28) == 0) ||
           (lVar12 = func_0x04d02c1c(*(long *)(param_1 + 0x28),param_2,*(undefined8 *)puVar5),
           lVar12 == 0)) goto LAB_07924f54;
        if (*(char *)(lVar12 + 0x1f) == '\0') goto LAB_07924cc8;
      }
      *(undefined1 *)(param_1 + 0x10c) = 1;
      if ((*(long *)(param_1 + 0x28) == 0) ||
         (lVar12 = func_0x04d02c1c(*(long *)(param_1 + 0x28),param_2,*(undefined8 *)puVar5),
         lVar12 == 0)) goto LAB_07924f54;
      *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(lVar12 + 0x10);
    }
  }
LAB_07924cc8:
  cVar2 = *(char *)(param_1 + 0xb8);
  lVar11 = *(long *)(param_1 + 0x18);
  plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,2);
  lVar12 = *(long *)(param_1 + 0x28);
  if (cVar2 == '\0') {
    if ((lVar12 == 0) ||
       (lVar12 = func_0x04d02c1c(lVar12,param_2,*(undefined8 *)PTR_DAT_07f28458), lVar12 == 0))
    goto LAB_07924f54;
    uVar16 = *(undefined4 *)(lVar12 + 0x10);
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar12 = RadioGame+Source_F1(uVar16);
    if (plVar9 == (long *)0x0) goto LAB_07924f54;
    if ((lVar12 != 0) &&
       (lVar13 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0))
    goto LAB_07924f5c;
    if ((int)plVar9[3] == 0) goto LAB_07924f58;
    plVar9[4] = lVar12;
    func_0x0349d638(plVar9 + 4,lVar12);
    uStack_70 = CONCAT44(uStack_70._4_4_,iVar4);
    lVar12 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_70);
    if ((lVar12 != 0) &&
       (lVar13 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0))
    goto LAB_07924f5c;
    if ((*(uint *)(plVar9 + 3) & 0xfffffffe) == 0) goto LAB_07924f58;
    plVar9[5] = lVar12;
    func_0x0349d638(plVar9 + 5,lVar12);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = L_T(*(undefined8 *)PTR_DAT_07f287c0,*(undefined8 *)PTR_DAT_07f287b0,plVar9,0);
  }
  else {
    if ((lVar12 == 0) ||
       (lVar12 = func_0x04d02c1c(lVar12,param_2,*(undefined8 *)PTR_DAT_07f28458), lVar12 == 0))
    goto LAB_07924f54;
    fVar15 = *(float *)(lVar12 + 0x10);
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar12 = RadioGame+Source_F1(((fVar15 + -88.0) / 20.0) * 12.0);
    if (plVar9 == (long *)0x0) goto LAB_07924f54;
    if ((lVar12 != 0) &&
       (lVar13 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0)) {
LAB_07924f5c:
      uVar10 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar10,0);
    }
    if ((int)plVar9[3] == 0) goto LAB_07924f58;
    plVar9[4] = lVar12;
    func_0x0349d638(plVar9 + 4,lVar12);
    uStack_70 = CONCAT44(uStack_70._4_4_,iVar4);
    lVar12 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_70);
    if ((lVar12 != 0) &&
       (lVar13 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0))
    goto LAB_07924f5c;
    if ((*(uint *)(plVar9 + 3) & 0xfffffffe) == 0) goto LAB_07924f58;
    plVar9[5] = lVar12;
    func_0x0349d638(plVar9 + 5,lVar12);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = L_Tr(*(undefined8 *)PTR_DAT_07f287c8,*(undefined8 *)PTR_DAT_07f287b8,plVar9,0);
  }
  if (lVar11 != 0) {
    (**(code **)(lVar11 + 0x18))
              (*(undefined8 *)(lVar11 + 0x40),uVar10,1,*(undefined8 *)(lVar11 + 0x28));
    return;
  }
LAB_07924f54:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.Clarity :: private float Clarity() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RadioGame+Source_Clarity(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 1.0;
  if (*(char *)(param_1 + 0x10) == '\0') {
    fVar3 = 0.0;
    if ((-1 < *(int *)(param_1 + 0x70)) && (*(int *)(param_1 + 0x70) < *(int *)(param_1 + 0x30))) {
      fVar1 = (*(float *)(param_1 + 0x68) + _UNK_0159cff4) / _UNK_0159ccd4;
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
  }
  return fVar3;
}
//## RadioGame+Source.Clicks :: private void Clicks(float moved) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Clicks(float param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  long lStack_28;
  
  if ((bRam0000000008323bc3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam0000000008323bc3 = 1;
  }
  param_1 = *(float *)(param_2 + 0x7c) + param_1;
  bVar2 = param_1 < _UNK_0159d148;
  *(float *)(param_2 + 0x7c) = param_1;
  if ((bVar2) ||
     (*(undefined4 *)(param_2 + 0x7c) = 0, puVar1 = PTR_DAT_07e7b570,
     0.0 < *(float *)(param_2 + 0x80))) {
    return;
  }
  *(undefined4 *)(param_2 + 0x80) = 0x3d23d70a;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = *(undefined8 *)PTR_DAT_07e6b100;
  if ((bRam0000000008323573 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210,0);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e6ae50);
    bRam0000000008323573 = 1;
  }
  uVar4 = String+ProbabilisticMap_IsNullOrEmpty(uVar7,0);
  puVar1 = PTR_DAT_07e64458;
  if ((uVar4 & 1) == 0) {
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
      uVar4 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar4 & 1) != 0) {
        uVar4 = String+ProbabilisticMap_op_Equality(uVar7,*(undefined8 *)PTR_DAT_07e6ae50,0);
        if ((uVar4 & 1) == 0) {
          lVar5 = *(long *)PTR_DAT_07e7b570;
        }
        else {
          fVar10 = (float)Time_40(0);
          puVar1 = PTR_DAT_07e7b570;
          lVar5 = *(long *)PTR_DAT_07e7b570;
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar1;
          }
          lVar9 = *(long *)(lVar5 + 0xb8);
          if (fVar10 - *(float *)(lVar9 + 8) < _UNK_0159db9c) {
            return;
          }
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar1;
            lVar9 = *(long *)(lVar5 + 0xb8);
          }
          *(float *)(lVar9 + 8) = fVar10;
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
        lStack_28 = 0;
        uVar4 = String+ProbabilisticMap_IsNullOrEmpty(uVar7,0);
        puVar1 = PTR_DAT_07e64458;
        if ((uVar4 & 1) == 0) {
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
            uVar4 = Application+MemoryUsageChangedCallback_40(0);
            puVar1 = PTR_DAT_07e7b570;
            if ((uVar4 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniAudio+LoopState_Init();
              uVar6 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar7,0);
              lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
              if (lVar5 != 0) {
                fVar10 = (float)(**(code **)(lVar5 + 0x18))
                                          (*(undefined8 *)(lVar5 + 0x40),uVar6,
                                           *(undefined8 *)(lVar5 + 0x28));
                lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
                if (lVar5 != 0) {
                  fVar11 = (float)(**(code **)(lVar5 + 0x18))
                                            (*(undefined8 *)(lVar5 + 0x40),
                                             *(undefined8 *)(lVar5 + 0x28));
                  lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
                  if (lVar5 != 0) {
                    fVar11 = fVar10 * fVar11;
                    uVar4 = func_0x05f7f744(lVar5,uVar7,&lStack_28,*(undefined8 *)PTR_DAT_07e6a868);
                    lVar5 = *(long *)puVar1;
                    if ((uVar4 & 1) != 0) {
                      if (*(int *)(lVar5 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar5 = *(long *)puVar1;
                      }
                      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x30);
                      if (lVar5 != 0) {
                        (**(code **)(lVar5 + 0x18))
                                  (0x3f800000,fVar10,*(undefined8 *)(lVar5 + 0x40),uVar6,
                                   *(undefined8 *)PTR_DAT_07f183f0,*(undefined8 *)(lVar5 + 0x28));
                      }
                      if (fVar11 <= 1.0) {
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
                                          (fVar11,*(undefined8 *)(lVar5 + 0x40),lStack_28,
                                           *(undefined8 *)(lVar5 + 0x28));
                      }
                      lVar9 = lStack_28;
                      if (lVar5 != 0) {
                        lVar9 = lVar5;
                      }
                      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar4 = Object+MarshalledUnityObject_op_Inequality(lVar5,0,0);
                      fVar11 = (float)NEON_fminnm(fVar11,0x3f800000);
                      fVar10 = 1.0;
                      if ((uVar4 & 1) == 0) {
                        fVar10 = fVar11;
                      }
                      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      MiniAudio+LoopState_PlayMade(fVar10 * 1.0,0x3f800000,lVar9,uVar6,
                                   *(undefined8 *)PTR_DAT_07f183f0);
                      return;
                    }
                    if (*(int *)(lVar5 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar5 = MiniAudio+LoopState_Takes(uVar7);
                    if (lVar5 != 0) {
                      if (*(long *)(lVar5 + 0x18) == 0) {
                        return;
                      }
                      lVar9 = *(long *)puVar1;
                      if (*(int *)(lVar9 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar9 = *(long *)puVar1;
                      }
                      lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x30);
                      if (lVar9 != 0) {
                        (**(code **)(lVar9 + 0x18))
                                  (0x3f800000,fVar10,*(undefined8 *)(lVar9 + 0x40),uVar6,
                                   *(undefined8 *)PTR_DAT_07e7e3f8,*(undefined8 *)(lVar9 + 0x28));
                      }
                      if (*(int *)(lVar5 + 0x18) == 1) {
                        lVar9 = 0;
                        uVar8 = 1;
                      }
                      else {
                        iVar3 = Random+State_Range(0,*(int *)(lVar5 + 0x18),0);
                        uVar8 = (uint)*(undefined8 *)(lVar5 + 0x18);
                        lVar9 = (long)iVar3;
                      }
                      if (uVar8 <= (uint)lVar9) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      uVar7 = *(undefined8 *)(lVar5 + lVar9 * 8 + 0x20);
                      if (1.0 < fVar11) {
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        uVar4 = MiniAudio+LoopState_PlayLouder(0x3f800000,fVar11,0x3f800000,uVar7,uVar6);
                        if ((uVar4 & 1) != 0) {
                          return;
                        }
                      }
                      if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                      if (lVar5 != 0) {
                        AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar11 * 1.0,0x3f800000,lVar5,uVar7,0,0);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        MiniAudio+LoopState_Sounding(0x3f800000,fVar10,0x3f800000,uVar6,uVar7);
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
//## RadioGame+Source.CloseCard :: private void CloseCard() { }
void RadioGame+Source_CloseCard(long param_1)

{
  *(undefined8 *)(param_1 + 0xe0) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0xe0),0);
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}
//## RadioGame+Source.Demo :: public virtual void Demo(float k) { }
void RadioGame+Source_Demo(float param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  long lStack_60;
  
  if ((bRam0000000008323bc7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28868);
    func_0x0349d694(PTR_DAT_07f28870);
    func_0x0349d694(PTR_DAT_07f28878);
    func_0x0349d694(PTR_DAT_07f28880);
    bRam0000000008323bc7 = 1;
  }
  lVar3 = param_2[0x23];
  uStack_70 = 0;
  puStack_68 = (undefined8 *)0x0;
  lStack_60 = 0;
  if (lVar3 == 0) {
    (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
    lVar3 = param_2[0x23];
  }
  puVar2 = PTR_DAT_07f28870;
  puVar1 = PTR_DAT_07f28868;
  fVar10 = 0.0;
  fVar8 = 1.0;
  if (param_1 <= 1.0) {
    fVar8 = param_1;
  }
  fVar7 = 0.0;
  if (0.0 <= param_1) {
    fVar7 = fVar8;
  }
  if (lVar3 == 0) {
LAB_07926b08:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar8 = *(float *)(param_2 + 0x24);
  func_0x04d03ae0(&uStack_88,lVar3,*(undefined8 *)PTR_DAT_07f28880);
  lStack_60 = lStack_78;
  puStack_68 = puStack_80;
  uStack_70 = uStack_88;
  uStack_88 = 0;
  puStack_80 = &uStack_70;
  while (uVar4 = func_0x0612bba4(&uStack_70,*(undefined8 *)puVar2), lVar3 = lStack_60,
        (uVar4 & 1) != 0) {
    if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(char *)(lStack_60 + 0x29) == '\0') {
      fVar9 = 1.0;
      if ((param_1 < 1.0) &&
         (fVar9 = (fVar7 * fVar8 - fVar10) / *(float *)(lStack_60 + 0x24), fVar9 < 0.0)) break;
      if (*(char *)(lStack_60 + 0x28) == '\0') {
        RadioGame+Source_BeginAct(param_2,lStack_60);
      }
      if (fVar9 < 1.0) {
        RadioGame+Source_StepAct(fVar9,param_2,lVar3);
        break;
      }
      RadioGame+Source_FinishAct(param_2,lVar3);
    }
    fVar10 = fVar10 + *(float *)(lVar3 + 0x24);
  }
  func_0x0612bba0(&uStack_70,*(undefined8 *)puVar1);
  if (1.0 <= param_1) {
    uVar4 = (ulong)*(uint *)(param_2 + 6);
    if (0 < (int)*(uint *)(param_2 + 6)) {
      lVar3 = param_2[7];
      if (lVar3 == 0) goto LAB_07926b08;
      uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
      puVar6 = (undefined1 *)(lVar3 + 0x20);
      do {
        if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar4 = uVar4 - 1;
        uVar5 = uVar5 - 1;
        *puVar6 = 1;
        puVar6 = puVar6 + 1;
      } while (uVar4 != 0);
    }
    param_2[0xc] = -0x100000000;
    *(undefined1 *)(param_2 + 2) = 1;
  }
  return;
}
//## RadioGame+Source.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RadioGame+Source_DemoStart(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  ulong uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  
  puVar10 = PTR_DAT_07f28838;
  puVar9 = PTR_DAT_07f28830;
  puVar8 = PTR_DAT_07f28828;
  puVar7 = PTR_DAT_07e691a8;
  puVar6 = PTR_DAT_07e691a0;
  puVar5 = PTR_DAT_07e68290;
  if ((bRam0000000008323bc5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28840);
    func_0x0349d694(PTR_DAT_07f28848);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f28850);
    func_0x0349d694(PTR_DAT_07f28858);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e94c10);
    func_0x0349d694(PTR_DAT_07f28830);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07f28828);
    func_0x0349d694(PTR_DAT_07f28838);
    func_0x0349d694(PTR_DAT_07f28860);
    func_0x0349d694(PTR_DAT_07f28550);
    bRam0000000008323bc5 = 1;
  }
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  *(undefined1 *)(param_1 + 0x56) = 1;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0xe0),0);
  uVar14 = *(undefined8 *)puVar8;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0xffffffff00000000;
  uVar14 = func_0x0349d930(uVar14);
  func_0x04d02684(uVar14,*(undefined8 *)puVar9);
  *(undefined8 *)(param_1 + 0x118) = uVar14;
  func_0x0349d638(param_1 + 0x118,uVar14);
  uVar14 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(param_1 + 0x30),0);
  uVar15 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x0482db24(uVar15,param_1,*(undefined8 *)puVar10,0);
  uVar14 = func_0x04499790(uVar14,uVar15,*(undefined8 *)puVar7);
  lVar16 = func_0x04494adc(uVar14,*(undefined8 *)puVar6);
  puVar6 = PTR_DAT_07f28458;
  puVar5 = PTR_DAT_07e65148;
  if (lVar16 != 0) {
    if (*(int *)(lVar16 + 0x18) < 2) {
LAB_07925dcc:
      puVar7 = PTR_DAT_07f28858;
      puVar5 = PTR_DAT_07f28840;
      fVar26 = *(float *)(param_1 + 0x48);
      func_0x04cbfa90(&uStack_d8,lVar16,*(undefined8 *)PTR_DAT_07e65138);
      uStack_c0 = uStack_d8;
      fVar4 = _UNK_0159d78c;
      fVar25 = _UNK_0159d6fc;
      fVar24 = _UNK_0159d270;
      fVar23 = _UNK_0159ceb8;
      uStack_d8 = 0;
      uStack_b0 = uStack_c8;
      uStack_b8 = puStack_d0;
      puStack_d0 = &uStack_c0;
      while( true ) {
        uVar17 = func_0x06120ef4(&uStack_c0,*(undefined8 *)PTR_DAT_07e65128);
        uVar12 = uStack_b0;
        if ((uVar17 & 1) == 0) {
          func_0x06120ef0(&uStack_c0,*(undefined8 *)PTR_DAT_07e65120);
          puVar5 = PTR_DAT_07f28550;
          lVar16 = *(long *)PTR_DAT_07f28550;
          uVar14 = *(undefined8 *)(param_1 + 0x118);
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
            lVar16 = *(long *)puVar5;
          }
          puVar20 = *(undefined8 **)(lVar16 + 0xb8);
          lVar22 = puVar20[0x10];
          if (lVar22 == 0) {
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x0349d814();
              puVar20 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
            }
            uVar15 = *puVar20;
            lVar22 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28850);
            func_0x04835e94(lVar22,uVar15,*(undefined8 *)PTR_DAT_07f28860,0);
            plVar19 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x80);
            *plVar19 = lVar22;
            func_0x0349d638(plVar19,lVar22);
          }
          fVar25 = (float)func_0x0448e3d0(uVar14,lVar22,*(undefined8 *)PTR_DAT_07f28848);
          fVar23 = _UNK_0159dbb8;
          fVar24 = _UNK_0159d278;
          if (_UNK_0159d278 <= fVar25) {
            fVar24 = fVar25;
          }
          *(float *)(param_1 + 0x120) = fVar24;
          if (fVar24 <= fVar23) {
            fVar23 = fVar24;
          }
          fVar25 = 2.0;
          if (2.0 <= fVar24) {
            fVar25 = fVar23;
          }
          return fVar25;
        }
        if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar13 = (undefined4)uStack_b0;
        lVar16 = func_0x04d02c1c(*(long *)(param_1 + 0x28),uStack_b0 & 0xffffffff,
                                 *(undefined8 *)puVar6);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        fVar27 = *(float *)(lVar16 + 0x10);
        lVar22 = *(long *)(param_1 + 0x118);
        lVar16 = func_0x0349d930(*(undefined8 *)puVar5);
        RadioGame+Act_Act(lVar16,0);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(undefined4 *)(lVar16 + 0x10) = 0;
        if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar18 = func_0x04d02c1c(*(long *)(param_1 + 0x28),uVar12 & 0xffffffff,*(undefined8 *)puVar6
                                );
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(undefined4 *)(lVar16 + 0x1c) = *(undefined4 *)(lVar18 + 0x10);
        fVar27 = ABS(fVar27 - fVar26) * fVar24;
        fVar26 = 0.5;
        if (fVar27 <= 0.5) {
          fVar26 = fVar27;
        }
        *(float *)(lVar16 + 0x24) = fVar26 + fVar4;
        if (lVar22 == 0) break;
        lVar18 = *(long *)(lVar22 + 0x10);
        lVar21 = *(long *)puVar7;
        *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
        if (lVar18 == 0) break;
        uVar3 = *(uint *)(lVar22 + 0x18);
        if (uVar3 < *(uint *)(lVar18 + 0x18)) {
          *(uint *)(lVar22 + 0x18) = uVar3 + 1;
          plVar19 = (long *)(lVar18 + (long)(int)uVar3 * 8 + 0x20);
          *plVar19 = lVar16;
          func_0x0349d638(plVar19,lVar16);
        }
        else {
          func_0x04d02eec(lVar22,lVar16,
                          *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
        }
        if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar16 = func_0x04d02c1c(*(long *)(param_1 + 0x28),uVar12 & 0xffffffff,*(undefined8 *)puVar6
                                );
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        fVar26 = *(float *)(lVar16 + 0x10);
        lVar16 = func_0x04d02c1c(*(long *)(param_1 + 0x28),uVar12 & 0xffffffff,*(undefined8 *)puVar6
                                );
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(char *)(lVar16 + 0x1d) != '\0') {
          lVar22 = *(long *)(param_1 + 0x118);
          lVar16 = func_0x0349d930(*(undefined8 *)puVar5);
          RadioGame+Act_Act(lVar16,0);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          *(undefined4 *)(lVar16 + 0x10) = 1;
          cVar11 = cRam00000000083074fc;
          if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          iVar1 = *(int *)(*(long *)(param_1 + 0x20) + 0x30);
          *(float *)(lVar16 + 0x1c) = (float)iVar1;
          iVar2 = *(int *)(param_1 + 0x4c);
          if (cVar11 == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083074fc = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          iVar1 = iVar1 - iVar2;
          iVar2 = -iVar1;
          if (-1 < iVar1) {
            iVar2 = iVar1;
          }
          *(float *)(lVar16 + 0x24) = (float)iVar2 * fVar23 + fVar25;
          if (lVar22 == 0) {
LAB_07926200:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar18 = *(long *)(lVar22 + 0x10);
          lVar21 = *(long *)puVar7;
          *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
          if (lVar18 == 0) goto LAB_07926200;
          uVar3 = *(uint *)(lVar22 + 0x18);
          if (uVar3 < *(uint *)(lVar18 + 0x18)) {
            *(uint *)(lVar22 + 0x18) = uVar3 + 1;
            plVar19 = (long *)(lVar18 + (long)(int)uVar3 * 8 + 0x20);
            *plVar19 = lVar16;
            func_0x0349d638(plVar19,lVar16);
          }
          else {
            func_0x04d02eec(lVar22,lVar16,
                            *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
          }
        }
        lVar22 = *(long *)(param_1 + 0x118);
        lVar16 = func_0x0349d930(*(undefined8 *)puVar5);
        RadioGame+Act_Act(lVar16,0);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(undefined4 *)(lVar16 + 0x10) = 2;
        *(undefined4 *)(lVar16 + 0x14) = uVar13;
        *(undefined4 *)(lVar16 + 0x24) = 0x3f0ccccd;
        if (lVar22 == 0) {
LAB_079261fc:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar18 = *(long *)(lVar22 + 0x10);
        lVar21 = *(long *)puVar7;
        *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
        if (lVar18 == 0) goto LAB_079261fc;
        uVar3 = *(uint *)(lVar22 + 0x18);
        if (uVar3 < *(uint *)(lVar18 + 0x18)) {
          *(uint *)(lVar22 + 0x18) = uVar3 + 1;
          plVar19 = (long *)(lVar18 + (long)(int)uVar3 * 8 + 0x20);
          *plVar19 = lVar16;
          func_0x0349d638(plVar19,lVar16);
        }
        else {
          func_0x04d02eec(lVar22,lVar16,
                          *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar23 = *(float *)(param_1 + 0x48);
    lVar22 = *(long *)(param_1 + 0x28);
    uVar13 = func_0x04cbebcc(lVar16,0,*(undefined8 *)PTR_DAT_07e65148);
    if ((lVar22 != 0) &&
       (lVar22 = func_0x04d02c1c(lVar22,uVar13,*(undefined8 *)puVar6), lVar22 != 0)) {
      fVar24 = *(float *)(lVar22 + 0x10);
      fVar25 = *(float *)(param_1 + 0x48);
      lVar22 = *(long *)(param_1 + 0x28);
      uVar13 = func_0x04cbebcc(lVar16,*(int *)(lVar16 + 0x18) + -1,*(undefined8 *)puVar5);
      if ((lVar22 != 0) &&
         (lVar22 = func_0x04d02c1c(lVar22,uVar13,*(undefined8 *)puVar6), lVar22 != 0)) {
        if (ABS(fVar25 - *(float *)(lVar22 + 0x10)) < ABS(fVar23 - fVar24)) {
          func_0x04cc0830(lVar16,*(undefined8 *)PTR_DAT_07e94c10);
        }
        goto LAB_07925dcc;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.Describe :: public static string Describe(int job) { }
/* WARNING: Possible PIC construction at 0x07920adc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07920ae0) */

long RadioGame+Source_Describe(undefined4 param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  long unaff_x19;
  undefined8 *unaff_x20;
  int iVar19;
  ulong uVar20;
  long unaff_x21;
  ulong unaff_x22;
  long lVar21;
  int iVar22;
  undefined8 unaff_x23;
  long lVar23;
  long lVar24;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  long unaff_x26;
  undefined8 unaff_x27;
  undefined *puVar25;
  undefined *unaff_x28;
  undefined *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar26 [16];
  undefined1 auStack_f0 [128];
  int iStack_68;
  undefined4 uStack_64;
  
  puVar3 = PTR_DAT_07f1a0a8;
  puVar6 = auStack_f0 + 0x80;
  if ((bRam0000000008323b9e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28558);
    func_0x0349d694(PTR_DAT_07f28560);
    func_0x0349d694(PTR_DAT_07f28568);
    func_0x0349d694(PTR_DAT_07f28468);
    func_0x0349d694(PTR_DAT_07f28570);
    func_0x0349d694(PTR_DAT_07f28578);
    func_0x0349d694(PTR_DAT_07f28580);
    func_0x0349d694(PTR_DAT_07f28470);
    func_0x0349d694(PTR_DAT_07f28478);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07f28590);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f28598);
    func_0x0349d694(PTR_DAT_07f285a0);
    func_0x0349d694(PTR_DAT_07f285a8);
    func_0x0349d694(PTR_DAT_07f285b0);
    func_0x0349d694(PTR_DAT_07f285b8);
    func_0x0349d694(PTR_DAT_07f28550);
    func_0x0349d694(PTR_DAT_07f285c0);
    func_0x0349d694(PTR_DAT_07f285c8);
    func_0x0349d694(PTR_DAT_07f285d0);
    func_0x0349d694(PTR_DAT_07f285d8);
    func_0x0349d694(PTR_DAT_07f285e0);
    func_0x0349d694(PTR_DAT_07f285e8);
    func_0x0349d694(PTR_DAT_07f285f0);
    func_0x0349d694(PTR_DAT_07f285f8);
    func_0x0349d694(PTR_DAT_07e67d08);
    func_0x0349d694(PTR_DAT_07f28600);
    func_0x0349d694(PTR_DAT_07f28608);
    func_0x0349d694(PTR_DAT_07f28610);
    func_0x0349d694(PTR_DAT_07f28618);
    func_0x0349d694(PTR_DAT_07f28620);
    func_0x0349d694(PTR_DAT_07f28628);
    func_0x0349d694(PTR_DAT_07f28630);
    func_0x0349d694(PTR_DAT_07f28638);
    func_0x0349d694(PTR_DAT_07e690d0);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07f28640);
    func_0x0349d694(PTR_DAT_07f28648);
    bRam0000000008323b9e = 1;
  }
  puVar25 = PTR_DAT_07e6bee8;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Tiers_PuzzleJob(param_1,0,0);
  if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar25);
  }
  lVar9 = RadioGame+Source_MakePlan(uVar7,1);
  puVar5 = PTR_DAT_07f28578;
  puVar4 = PTR_DAT_07f28558;
  puVar3 = PTR_DAT_07f28470;
  if (lVar9 == 0) goto LAB_07920cfc;
  uVar10 = func_0x0448e978(*(undefined8 *)(lVar9 + 0x18),*(undefined4 *)(lVar9 + 0x20),
                           *(undefined8 *)PTR_DAT_07f28580);
  lVar11 = func_0x04494e5c(uVar10,*(undefined8 *)puVar3);
  uVar10 = func_0x0448da0c(*(undefined8 *)(lVar9 + 0x18),*(undefined4 *)(lVar9 + 0x20),
                           *(undefined8 *)puVar5);
  lVar12 = func_0x044663d8(uVar10,*(undefined8 *)puVar4);
  puVar3 = PTR_DAT_07f28550;
  iVar19 = *(int *)(lVar9 + 0x10);
  if (iVar19 == 1) {
    if ((lVar12 == 0) && (*(int *)(lVar9 + 0x20) == 2)) {
      lVar9 = *(long *)PTR_DAT_07f28550;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        lVar9 = *(long *)puVar3;
      }
      puVar18 = *(undefined8 **)(lVar9 + 0xb8);
      lVar12 = puVar18[5];
      if (lVar12 == 0) {
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          puVar18 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        }
        uVar10 = *puVar18;
        lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28478);
        func_0x04835e94(lVar12,uVar10,*(undefined8 *)PTR_DAT_07f285b8,0);
        plVar14 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
        *plVar14 = lVar12;
        func_0x0349d638(plVar14,lVar12);
      }
      uVar10 = func_0x0446cc34(lVar11,lVar12,*(undefined8 *)PTR_DAT_07f28468);
      lVar9 = func_0x044633b8(uVar10,*(undefined8 *)PTR_DAT_07f28560);
      uVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,7);
      if (uVar13 == 0) goto LAB_07920cfc;
      if (*(int *)(uVar13 + 0x18) == 0) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x20) = *(undefined8 *)PTR_DAT_07f285c0;
      func_0x0349d638();
      puVar3 = PTR_DAT_07f28458;
      if ((lVar11 == 0) ||
         (lVar12 = func_0x04d02c1c(lVar11,0,*(undefined8 *)PTR_DAT_07f28458), lVar12 == 0))
      goto LAB_07920cfc;
      uVar7 = *(undefined4 *)(lVar12 + 0x10);
      if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = RadioGame+Source_F1(uVar7);
      if ((*(uint *)(uVar13 + 0x18) & 0xfffffffe) == 0) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x28) = uVar10;
      func_0x0349d638((undefined8 *)(uVar13 + 0x28),uVar10);
      if (*(uint *)(uVar13 + 0x18) < 3) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x30) = *(undefined8 *)PTR_DAT_07f28620;
      func_0x0349d638();
      lVar12 = func_0x04d02c1c(lVar11,1,*(undefined8 *)puVar3);
      if (lVar12 == 0) goto LAB_07920cfc;
      uVar10 = RadioGame+Source_F1(*(undefined4 *)(lVar12 + 0x10));
      if ((*(uint *)(uVar13 + 0x18) & 0xfffffffc) == 0) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x38) = uVar10;
      func_0x0349d638((undefined8 *)(uVar13 + 0x38),uVar10);
      if (*(uint *)(uVar13 + 0x18) < 5) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x40) = *(undefined8 *)PTR_DAT_07e690d0;
      func_0x0349d638();
      if (lVar9 == 0) goto LAB_07920cfc;
      uVar10 = RadioGame+Source_F1(*(undefined4 *)(lVar9 + 0x10));
      if (*(uint *)(uVar13 + 0x18) < 6) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x48) = uVar10;
      func_0x0349d638((undefined8 *)(uVar13 + 0x48),uVar10);
      if (*(uint *)(uVar13 + 0x18) < 7) goto LAB_07920cf8;
      uVar10 = *(undefined8 *)PTR_DAT_07f28628;
      puVar18 = (undefined8 *)(uVar13 + 0x50);
      *puVar18 = uVar10;
LAB_07920bd8:
      func_0x0349d638(puVar18,uVar10);
LAB_07920be0:
      puVar6 = (undefined1 *)register0x00000008;
      lVar9 = unaff_x19;
      lVar12 = unaff_x21;
      puVar25 = unaff_x28;
      goto code_r0x065cd21c;
    }
  }
  else if (iVar19 == 0) {
    if (*(int *)(lVar9 + 0x20) == 1) {
      if (lVar11 == 0) goto LAB_07920cfc;
      lVar12 = func_0x04d02c1c(lVar11,0,*(undefined8 *)PTR_DAT_07f28458);
      puVar18 = (undefined8 *)PTR_DAT_07f28630;
      if (*(char *)(lVar9 + 0x14) != '\0') {
        puVar18 = (undefined8 *)PTR_DAT_07f285e8;
      }
      uVar10 = *puVar18;
      uVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,8);
      if (uVar13 == 0) goto LAB_07920cfc;
      if (*(int *)(uVar13 + 0x18) == 0) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x20) = uVar10;
      func_0x0349d638((undefined8 *)(uVar13 + 0x20),uVar10);
      if ((*(uint *)(uVar13 + 0x18) & 0xfffffffe) == 0) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x28) = *(undefined8 *)PTR_DAT_07f285d0;
      func_0x0349d638();
      if (lVar12 == 0) goto LAB_07920cfc;
      uVar7 = *(undefined4 *)(lVar12 + 0x10);
      if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = RadioGame+Source_F1(uVar7);
      if (*(uint *)(uVar13 + 0x18) < 3) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x30) = uVar10;
      func_0x0349d638((undefined8 *)(uVar13 + 0x30),uVar10);
      if ((*(uint *)(uVar13 + 0x18) & 0xfffffffc) == 0) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x38) = *(undefined8 *)PTR_DAT_07f285e0;
      func_0x0349d638((undefined8 *)(uVar13 + 0x38));
      uVar10 = RadioGame+Source_F1(*(undefined4 *)(lVar9 + 0x24));
      if (*(uint *)(uVar13 + 0x18) < 5) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x40) = uVar10;
      func_0x0349d638((undefined8 *)(uVar13 + 0x40),uVar10);
      if (*(uint *)(uVar13 + 0x18) < 6) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x48) = *(undefined8 *)PTR_DAT_07f285f8;
      func_0x0349d638((undefined8 *)(uVar13 + 0x48));
      uVar10 = RadioGame+Source_F1(ABS(*(float *)(lVar12 + 0x10) - *(float *)(lVar9 + 0x24)));
      if (*(uint *)(uVar13 + 0x18) < 7) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x50) = uVar10;
      func_0x0349d638((undefined8 *)(uVar13 + 0x50),uVar10);
      if ((*(uint *)(uVar13 + 0x18) & 0xfffffff8) == 0) goto LAB_07920cf8;
      *(undefined8 *)(uVar13 + 0x58) = *(undefined8 *)PTR_DAT_07f28638;
      func_0x0349d638();
      goto LAB_07920be0;
    }
  }
  else if ((iVar19 < 2) || (*(int *)(lVar9 + 0x20) == 3)) {
    lVar17 = *(long *)PTR_DAT_07f28550;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x0349d814();
      lVar17 = *(long *)puVar3;
    }
    puVar18 = *(undefined8 **)(lVar17 + 0xb8);
    lVar21 = puVar18[6];
    if (lVar21 == 0) {
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
        puVar18 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
      }
      uVar10 = *puVar18;
      lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28588);
      func_0x04834748(lVar21,uVar10,*(undefined8 *)PTR_DAT_07f285a0,0);
      plVar14 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
      *plVar14 = lVar21;
      func_0x0349d638(plVar14,lVar21);
    }
    puVar4 = PTR_DAT_07f28568;
    lVar17 = func_0x04464f30(lVar11,lVar21,*(undefined8 *)PTR_DAT_07f28568);
    lVar21 = *(long *)puVar3;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x0349d814(lVar21);
      lVar21 = *(long *)puVar3;
    }
    puVar18 = *(undefined8 **)(lVar21 + 0xb8);
    lVar23 = puVar18[7];
    if (lVar23 == 0) {
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814(lVar21);
        puVar18 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
      }
      uVar10 = *puVar18;
      lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28588);
      func_0x04834748(lVar23,uVar10,*(undefined8 *)PTR_DAT_07f285a8,0);
      plVar14 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x38);
      *plVar14 = lVar23;
      func_0x0349d638(plVar14,lVar23);
    }
    lVar21 = func_0x04464f30(lVar11,lVar23,*(undefined8 *)puVar4);
    lVar23 = *(long *)puVar3;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x0349d814(lVar23);
      lVar23 = *(long *)puVar3;
    }
    puVar18 = *(undefined8 **)(lVar23 + 0xb8);
    lVar24 = puVar18[8];
    if (lVar24 == 0) {
      if (*(int *)(lVar23 + 0xe4) == 0) {
        func_0x0349d814(lVar23);
        puVar18 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
      }
      uVar10 = *puVar18;
      lVar24 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28588);
      func_0x04834748(lVar24,uVar10,*(undefined8 *)PTR_DAT_07f285b0,0);
      plVar14 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x40);
      *plVar14 = lVar24;
      func_0x0349d638(plVar14,lVar24);
    }
    lVar11 = func_0x04464f30(lVar11,lVar24,*(undefined8 *)puVar4);
    if (lVar17 == 0) goto LAB_07920cfc;
    uVar7 = *(undefined4 *)(lVar17 + 0x10);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = RadioGame+Source_F1(uVar7);
    if (lVar21 == 0) goto LAB_07920cfc;
    uVar8 = RadioGame+Source_F1(*(undefined4 *)(lVar21 + 0x10));
    uVar8 = String+ProbabilisticMap_Concat(uVar10,*(undefined8 *)PTR_DAT_07f28608,uVar8,
                            *(undefined8 *)PTR_DAT_07f285f0,0);
    if (lVar12 == 0) {
      uVar10 = *(undefined8 *)PTR_DAT_07e63b58;
    }
    else {
      uVar7 = *(undefined4 *)(lVar12 + 0x10);
      if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = RadioGame+Source_F1(uVar7);
      uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07f28600,uVar10,0);
    }
    if (*(int *)(lVar9 + 0x10) != 2) {
      if (lVar11 != 0) {
        uVar7 = *(undefined4 *)(lVar11 + 0x10);
        if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar15 = RadioGame+Source_F1(uVar7);
        iVar19 = *(int *)(lVar9 + 0x2c);
        iVar22 = *(int *)(lVar9 + 0x30);
        if (cRam00000000083074fc == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083074fc = '\x01';
        }
        iVar22 = iVar22 - iVar19;
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iStack_68 = -iVar22;
        if (-1 < iVar22) {
          iStack_68 = iVar22;
        }
        uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_68);
        uVar10 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28618,uVar15,uVar16,uVar10,0);
        lVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07f285c8,uVar8,
                                *(undefined8 *)PTR_DAT_07e67d08,uVar10,0);
        return lVar9;
      }
      goto LAB_07920cfc;
    }
    uVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,5);
    if (uVar13 == 0) goto LAB_07920cfc;
    if (*(int *)(uVar13 + 0x18) == 0) goto LAB_07920cf8;
    *(undefined8 *)(uVar13 + 0x20) = *(undefined8 *)PTR_DAT_07f285d8;
    func_0x0349d638((undefined8 *)(uVar13 + 0x20));
    if ((*(uint *)(uVar13 + 0x18) & 0xfffffffe) == 0) goto LAB_07920cf8;
    *(undefined8 *)(uVar13 + 0x28) = uVar8;
    func_0x0349d638((undefined8 *)(uVar13 + 0x28),uVar8);
    if (*(uint *)(uVar13 + 0x18) < 3) goto LAB_07920cf8;
    *(undefined8 *)(uVar13 + 0x30) = *(undefined8 *)PTR_DAT_07e67d08;
    func_0x0349d638();
    if (lVar11 == 0) goto LAB_07920cfc;
    uVar7 = *(undefined4 *)(lVar11 + 0x10);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = RadioGame+Source_F1(uVar7);
    if ((*(uint *)(uVar13 + 0x18) & 0xfffffffc) == 0) goto LAB_07920cf8;
    *(undefined8 *)(uVar13 + 0x38) = uVar8;
    func_0x0349d638((undefined8 *)(uVar13 + 0x38),uVar8);
    if (*(uint *)(uVar13 + 0x18) < 5) goto LAB_07920cf8;
    puVar18 = (undefined8 *)(uVar13 + 0x40);
    *puVar18 = uVar10;
    goto LAB_07920bd8;
  }
  uVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,5);
  uStack_64 = *(undefined4 *)(lVar9 + 0x20);
  unaff_x23 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_64);
  unaff_x29 = PTR_DAT_07f28550;
  lVar17 = *(long *)PTR_DAT_07f28550;
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x0349d814(lVar17);
    lVar17 = *(long *)unaff_x29;
  }
  puVar18 = *(undefined8 **)(lVar17 + 0xb8);
  unaff_x26 = puVar18[4];
  unaff_x25 = *(undefined8 *)PTR_DAT_07e67d08;
  unaff_x24 = *(undefined8 *)PTR_DAT_07f28610;
  if (unaff_x26 == 0) {
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x0349d814(lVar17);
      puVar18 = *(undefined8 **)(*(long *)unaff_x29 + 0xb8);
    }
    unaff_x27 = *puVar18;
    unaff_x26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28590);
    func_0x048357ec(unaff_x26,unaff_x27,*(undefined8 *)PTR_DAT_07f28598,0);
    plVar14 = (long *)(*(long *)(*(long *)unaff_x29 + 0xb8) + 0x20);
    *plVar14 = unaff_x26;
    func_0x0349d638(plVar14,unaff_x26);
  }
  uVar10 = func_0x0447dfac(lVar11,unaff_x26,*(undefined8 *)PTR_DAT_07f28570);
  uVar10 = String+ProbabilisticMap_Join(unaff_x25,uVar10,0);
  uVar10 = String+ProbabilisticMap_Format(unaff_x24,unaff_x23,uVar10,0);
  if (uVar13 == 0) {
LAB_07920cfc:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(uVar13 + 0x18) != 0) {
    *(undefined8 *)(uVar13 + 0x20) = uVar10;
    func_0x0349d638((undefined8 *)(uVar13 + 0x20),uVar10);
    puVar3 = PTR_DAT_07e63b58;
    if ((*(uint *)(uVar13 + 0x18) & 0xfffffffe) != 0) {
      puVar18 = (undefined8 *)PTR_DAT_07e63b58;
      if (0.0 < *(float *)(lVar9 + 0x28)) {
        puVar18 = (undefined8 *)PTR_DAT_07f28648;
      }
      *(undefined8 *)(uVar13 + 0x28) = *puVar18;
      func_0x0349d638();
      if (lVar12 == 0) {
        uVar10 = *(undefined8 *)puVar3;
      }
      else {
        uVar7 = *(undefined4 *)(lVar12 + 0x10);
        if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar10 = RadioGame+Source_F1(uVar7);
        uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07f28600,uVar10,0);
      }
      if (2 < *(uint *)(uVar13 + 0x18)) {
        unaff_x20 = (undefined8 *)(uVar13 + 0x30);
        *unaff_x20 = uVar10;
        func_0x0349d638(unaff_x20);
        if ((*(uint *)(uVar13 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(uVar13 + 0x38) = *(undefined8 *)PTR_DAT_07f28640;
          func_0x0349d638();
          uVar7 = *(undefined4 *)(lVar9 + 0x24);
          if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar10 = RadioGame+Source_F1(uVar7);
          if (4 < *(uint *)(uVar13 + 0x18)) {
            *(undefined8 *)(uVar13 + 0x40) = uVar10;
            func_0x0349d638();
            unaff_x30 = 0x7920ae0;
            unaff_x22 = uVar13;
code_r0x065cd21c:
            puVar3 = PTR_DAT_07e63fe8;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar13;
            *(undefined **)(puVar6 + -0x60) = unaff_x29;
            *(undefined8 *)(puVar6 + -0x58) = unaff_x30;
            *(undefined **)(puVar6 + -0x50) = puVar25;
            *(undefined8 *)(puVar6 + -0x48) = unaff_x27;
            *(long *)(puVar6 + -0x40) = unaff_x26;
            *(undefined8 *)(puVar6 + -0x38) = unaff_x25;
            *(undefined8 *)(puVar6 + -0x30) = unaff_x24;
            *(undefined8 *)(puVar6 + -0x28) = unaff_x23;
            *(ulong *)(puVar6 + -0x20) = unaff_x22;
            *(long *)(puVar6 + -0x18) = lVar12;
            *(undefined8 **)(puVar6 + -0x10) = unaff_x20;
            *(long *)(puVar6 + -8) = lVar9;
            do {
              lVar9 = auVar26._0_8_;
              if ((bRam000000000831170e & 1) == 0) {
                func_0x0349d694(puVar3,auVar26._8_8_);
                bRam000000000831170e = 1;
              }
              if (lVar9 == 0) {
                func_0x0349d6a8(PTR_DAT_07e82740);
                uVar8 = func_0x0349d930();
                uVar10 = func_0x0349d6a8(PTR_DAT_07ea3ec0);
                ArgumentNullException_ArgumentNullException(uVar8,uVar10,0);
code_r0x065cd400:
                uVar10 = func_0x0349d6a8(PTR_DAT_07eb5b90);
                    /* WARNING: Subroutine does not return */
                FUN_0349d804(uVar8,uVar10);
              }
              uVar13 = *(ulong *)(lVar9 + 0x18);
              if ((int)uVar13 < 2) {
                if (uVar13 != 0) {
                  if ((int)uVar13 == 0) {
code_r0x065cd3ac:
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  if (*(long *)(lVar9 + 0x20) != 0) {
                    return *(long *)(lVar9 + 0x20);
                  }
                }
code_r0x065cd378:
                return **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
              }
              lVar12 = 0;
              uVar20 = 0;
              do {
                lVar11 = *(long *)(lVar9 + lVar12 + 0x20);
                if (lVar11 != 0) {
                  uVar20 = uVar20 + (long)*(int *)(lVar11 + 0x10);
                }
                lVar12 = lVar12 + 8;
              } while ((uVar13 & 0xffffffff) * 8 != lVar12);
              if (0x7fffffff < (long)uVar20) {
                func_0x0349d6a8(PTR_DAT_07ea1b60);
                uVar8 = func_0x0349d930();
                OutOfMemoryException_OutOfMemoryException(uVar8,0);
                goto code_r0x065cd400;
              }
              iVar19 = (int)uVar20;
              if (iVar19 == 0) goto code_r0x065cd378;
              lVar12 = func_0x034b4760(uVar20 & 0xffffffff);
              if ((int)*(ulong *)(lVar9 + 0x18) < 1) {
                iVar22 = 0;
              }
              else {
                uVar13 = 0;
                iVar22 = 0;
                uVar20 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
                do {
                  if (uVar20 <= uVar13) goto code_r0x065cd3ac;
                  lVar11 = *(long *)(lVar9 + 0x20 + uVar13 * 8);
                  if ((lVar11 != 0) && (iVar1 = *(int *)(lVar11 + 0x10), iVar1 != 0)) {
                    if (iVar19 - iVar22 < iVar1) {
                      iVar22 = -1;
                      break;
                    }
                    String+ProbabilisticMap_FillStringChecked(lVar12,iVar22);
                    uVar20 = (ulong)*(uint *)(lVar9 + 0x18);
                    iVar22 = iVar1 + iVar22;
                  }
                  uVar13 = uVar13 + 1;
                } while ((long)uVar13 < (long)(int)uVar20);
              }
              if (iVar22 == iVar19) {
                return lVar12;
              }
              auVar26 = Array+SorterObjectArray_Clone(lVar9,0);
              lVar9 = auVar26._0_8_;
              auVar2._8_8_ = 0;
              auVar2._0_8_ = auVar26._8_8_;
              auVar26 = auVar2 << 0x40;
              if (lVar9 != 0) {
                uVar10 = *(undefined8 *)puVar3;
                auVar26 = func_0x0349d818(lVar9,uVar10);
                if (auVar26._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349dcc0(lVar9,uVar10);
                }
              }
            } while( true );
          }
        }
      }
    }
  }
LAB_07920cf8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RadioGame+Source.Down :: public virtual void Down(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Down(float param_1,float param_2,long param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  long *plVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  long alStack_90 [2];
  long *plStack_80;
  long lStack_78;
  long *plStack_70;
  long lStack_68;
  long *plStack_60;
  long lStack_58;
  
  fVar18 = param_2;
  if ((bRam0000000008323bc0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28700);
    bRam0000000008323bc0 = 1;
  }
  plVar14 = (long *)(param_3 + 0xe0);
  *(undefined1 *)(param_3 + 0x55) = 1;
  if ((*plVar14 != 0) && (fVar18 = *(float *)(param_3 + 0x104), 0.25 < fVar18)) {
    *(undefined8 *)(param_3 + 0xe0) = 0;
    func_0x0349d638(plVar14,0);
    *(undefined4 *)(param_3 + 0x108) = 0;
  }
  puVar3 = PTR_DAT_07e6bee8;
  if ((*(char *)(param_3 + 0x10) == '\0') && (*(char *)(param_3 + 0x56) == '\0')) {
    if (*(char *)(param_3 + 0xb9) != '\0') {
      uVar8 = 0xffffffff;
      do {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar18 = (float)RadioGame+Source_AntBtnX(uVar8);
        fVar15 = (float)RadioGame+Source_156();
        puVar4 = PTR_DAT_07f28700;
        fVar18 = (param_1 - fVar18) * (param_1 - fVar18);
        if (fVar18 + (param_2 - fVar15) * (param_2 - fVar15) <= 900.0) {
          *(undefined1 *)(param_3 + 0x115) = 1;
          uVar6 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_3 + 0xe0),*(undefined8 *)puVar4,0);
          if ((uVar6 & 1) != 0) {
            *(undefined8 *)(param_3 + 0xe0) = 0;
            func_0x0349d638(plVar14,0);
            *(undefined4 *)(param_3 + 0x108) = 0;
          }
          if ((bRam0000000008323bc4 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e7b570);
            func_0x0349d694(PTR_DAT_07e78ec8);
            func_0x0349d694(PTR_DAT_07e65728);
            func_0x0349d694(PTR_DAT_07e6b100);
            bRam0000000008323bc4 = 1;
          }
          lVar10 = *(long *)(param_3 + 0x98);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(uint *)(lVar10 + 0x18) <= (uint)-((int)~uVar8 >> 0x1f)) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar2 = *(uint *)(param_3 + 0x4c);
          uVar12 = uVar2 + uVar8;
          if (7 < (int)uVar12) {
            uVar12 = 8;
          }
          uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
          *(undefined4 *)(lVar10 + (ulong)(~uVar8 >> 0x1f) * 4 + 0x20) = 0x3f800000;
          if (uVar12 == uVar2) {
            if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
              func_0x0349d814();
            }
            MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e65728,0);
            iVar13 = 0xf;
          }
          else {
            lVar10 = *(long *)PTR_DAT_07e7b570;
            *(uint *)(param_3 + 0x4c) = uVar12;
            *(undefined4 *)(param_3 + 0x88) = 0;
            if (*(int *)(lVar10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6b100,0);
            iVar13 = 8;
          }
          if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar3 = PTR_DAT_07e78ec8;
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
          lVar10 = *(long *)puVar3;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar3;
            uVar7 = extraout_x1_00;
          }
          puVar4 = PTR_DAT_07e64458;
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
          lVar10 = *(long *)puVar4;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar4;
          }
          if (*(char *)(*(long *)(lVar10 + 0xb8) + 0x48) != '\0') {
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar6 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar6 & 1) == 0) {
            return;
          }
          lVar10 = *(long *)puVar3;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar3;
          }
          lVar9 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
          if (lVar9 != 0) {
            if (*(int *)(lVar10 + 0xe4) == 0) {
              func_0x0349d814();
              lVar9 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
              if (lVar9 == 0) goto LAB_0779c818;
            }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(lVar9 + 0x18))
                      (*(undefined8 *)(lVar9 + 0x40),iVar13,*(undefined8 *)(lVar9 + 0x28));
            return;
          }
          lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
          AndroidJavaClass_AndroidJavaClass(lVar10,*(undefined8 *)PTR_DAT_07e646d8,0);
          plStack_60 = alStack_90 + 0xb;
          lStack_68 = 0;
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar10 = func_0x0478db3c(lVar10,*(undefined8 *)PTR_DAT_07e64708,
                                   *(undefined8 *)PTR_DAT_07e63d18);
          puVar3 = PTR_DAT_07e63b48;
          plStack_70 = alStack_90 + 10;
          lStack_78 = 0;
          plVar14 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
          puVar4 = PTR_DAT_07f18788;
          if (plVar14 != (long *)0x0) {
            if ((*(long *)PTR_DAT_07f18788 != 0) &&
               (lVar9 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar14 + 0x40)),
               lVar9 == 0)) {
              uVar7 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar7,0);
            }
            if ((int)plVar14[3] == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar14[4] = *(long *)puVar4;
            func_0x0349d638();
            if (lVar10 != 0) {
              plVar14 = (long *)func_0x0478b970(lVar10,*(undefined8 *)PTR_DAT_07e671b8,plVar14,
                                                *(undefined8 *)PTR_DAT_07e646d0);
              plStack_80 = alStack_90 + 9;
              alStack_90[1] = 0;
              if (plVar14 != (long *)0x0) {
                lVar10 = func_0x0349d784(*(undefined8 *)puVar3,1);
                alStack_90[0] = (long)iVar13;
                uVar7 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),alStack_90);
                if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x03045150(lVar10,uVar7);
                func_0x030447d0(lVar10,0,uVar7);
                AndroidJavaObject_Call(plVar14,*(undefined8 *)PTR_DAT_07e7b4f8,lVar10,0);
              }
              if (plVar14 == (long *)0x0) goto LAB_0779c6fc;
              lVar10 = *plVar14;
              uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar6 == 0) goto LAB_0779c6d4;
              piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              goto LAB_0779c6bc;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        bVar1 = (int)uVar8 < 0;
        uVar8 = uVar8 + 2;
      } while (bVar1);
    }
    puVar3 = PTR_DAT_07e6bee8;
    if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar15 = (float)RadioGame+Source_380();
    fVar15 = param_1 - fVar15;
    fVar18 = fVar15 * fVar15 + (param_2 - fVar18) * (param_2 - fVar18);
    if (fVar18 <= _UNK_0159ceb4) {
      *(undefined1 *)(param_3 + 0xcc) = 1;
      *(undefined1 *)(param_3 + 0x54) = 1;
      uVar17 = func_0x07a3c400();
      *(undefined4 *)(param_3 + 0xc0) = uVar17;
      *(float *)(param_3 + 0xc4) = param_1;
      *(float *)(param_3 + 200) = param_2;
    }
    else {
      fVar19 = _UNK_0159ceb4;
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar16 = (float)RadioGame+Source_348();
      if (param_1 < fVar16 + -10.0) {
        return;
      }
      if (fVar16 + fVar18 + 10.0 < param_1) {
        return;
      }
      if (param_2 < fVar15 + -10.0) {
        return;
      }
      if (fVar15 + fVar19 + 10.0 < param_2) {
        return;
      }
      *(undefined1 *)(param_3 + 0xcc) = 0;
      *(undefined1 *)(param_3 + 0x54) = 1;
      *(float *)(param_3 + 0x58) = param_1;
    }
    *(undefined1 *)(param_3 + 0x57) = 0;
  }
  return;
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar11 = piVar11 + 4;
    if (uVar6 == 0) break;
LAB_0779c6bc:
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar5 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
      goto LAB_0779c6f0;
    }
  }
LAB_0779c6d4:
  puVar5 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
  (*(code *)*puVar5)(plVar14,puVar5[1]);
LAB_0779c6fc:
  plVar14 = (long *)*plStack_70;
  if (plVar14 != (long *)0x0) {
    lVar10 = *plVar14;
    uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar6 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
          puVar5 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0779c760;
        }
        uVar6 = uVar6 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
    (*(code *)*puVar5)(plVar14,puVar5[1]);
  }
  if (lStack_78 == 0) {
    plVar14 = (long *)*plStack_60;
    if (plVar14 != (long *)0x0) {
      lVar10 = *plVar14;
      uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar6 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
            puVar5 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_0779c7d4;
          }
          uVar6 = uVar6 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar6 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c7d4:
      (*(code *)*puVar5)(plVar14,puVar5[1]);
    }
    if (lStack_68 == 0) {
      return;
    }
    func_0x0349d938();
  }
  func_0x0349d938();
  func_0x0349d938(plVar14);
LAB_0779c818:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong RadioGame+Source_Draw(undefined4 param_1,ulong param_2,long param_3)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uVar24;
  
  puVar3 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bc8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28888);
    func_0x0349d694(PTR_DAT_07f28890);
    bRam0000000008323bc8 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e7b8e0;
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar8 = (undefined8 *)PTR_DAT_07f28890;
  puVar4 = PTR_DAT_07f28888;
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
    bVar5 = *(int *)(lVar6 + 0xe4) == 0;
  }
  else {
    bVar5 = false;
  }
  lVar6 = *(long *)(lVar6 + 0xb8);
  uVar17 = *(undefined4 *)(lVar6 + 0xe0);
  uVar19 = *(undefined4 *)(lVar6 + 0xe4);
  if (*(char *)(param_2 + 0xb8) != '\0') {
    puVar8 = (undefined8 *)puVar4;
  }
  uVar21 = *(undefined4 *)(lVar6 + 0xe8);
  uVar22 = *(undefined4 *)(lVar6 + 0xec);
  uVar9 = *puVar8;
  if (bVar5) {
    func_0x0349d814();
  }
  Board+Grid_DrawPCB(uVar17,uVar19,uVar21,uVar22,param_3,uVar9,0);
  RadioGame+Source_DrawTraces(param_1,param_2,param_3);
  RadioGame+Source_DrawDial(param_2,param_3);
  RadioGame+Source_DrawLamps(param_1,param_2,param_3);
  RadioGame+Source_DrawMeter(param_1,param_2,param_3);
  if (*(char *)(param_2 + 0xb8) == '\0') {
    RadioGame+Source_DrawSpeaker(param_1,param_2,param_3);
  }
  else {
    RadioGame+Source_DrawLampBulb(param_1,param_2,param_3);
  }
  if (*(char *)(param_2 + 0xb9) != '\0') {
    RadioGame+Source_DrawAntenna(param_2,param_3);
  }
  RadioGame+Source_DrawKnob(param_2,param_3);
  if (((*(long *)(param_2 + 0xe0) != 0) && (*(char *)(param_2 + 0x10) == '\0')) &&
     (*(char *)(param_2 + 0x56) == '\0')) {
    RadioGame+Source_DrawCard(param_2,param_3);
  }
  uVar7 = RadioGame+Source_72(param_2);
  if ((uVar7 & 1) == 0) {
    uVar7 = RadioGame+Source_AntHandNow(param_2);
    if ((uVar7 & 1) == 0) {
      return uVar7;
    }
    if ((bRam0000000008323bd4 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e6bee8);
      bRam0000000008323bd4 = 1;
    }
    if (*(long *)(param_2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar17 = 1;
    if (*(int *)(*(long *)(param_2 + 0x20) + 0x30) < *(int *)(param_2 + 0x4c)) {
      uVar17 = 0xffffffff;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar17 = RadioGame+Source_AntBtnX(uVar17);
    uVar19 = RadioGame+Source_156();
    fVar10 = (float)func_0x07a3c3c0(*(undefined4 *)(param_2 + 0x74),_UNK_0159d4f0);
    if (_UNK_0159d78c <= fVar10) {
      if (0.5 <= fVar10) {
        if (_UNK_0159da40 <= fVar10) {
          fVar23 = 0.0;
          fVar18 = (fVar10 + _UNK_0159d324) / _UNK_0159d83c + 1.0;
          fVar10 = 0.0;
          if (0.0 <= fVar18) {
            fVar10 = fVar18;
          }
        }
        else {
          fVar23 = (fVar10 + -0.5) / _UNK_0159cff4 + 1.0;
          fVar10 = 1.0;
        }
      }
      else {
        fVar23 = (fVar10 + _UNK_0159d83c) / _UNK_0159d148;
        fVar10 = 1.0;
      }
    }
    else {
      fVar23 = 0.0;
      fVar10 = fVar10 / _UNK_0159d78c;
    }
    uVar7 = 0;
    if ((bRam0000000008323b43 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07f277c8);
      func_0x0349d694(PTR_DAT_07f25488);
      uVar7 = func_0x0349d694(PTR_DAT_07f25490);
      bRam0000000008323b43 = 1;
    }
    puVar4 = PTR_DAT_07f277c8;
    puVar3 = PTR_DAT_07f25488;
    if (_UNK_0159d278 < fVar10) {
      fVar18 = 1.0;
      if (fVar23 <= 1.0) {
        fVar18 = fVar23;
      }
      fVar15 = 0.0;
      if (0.0 <= fVar23) {
        fVar15 = fVar18;
      }
      fVar18 = 1.0;
      if (fVar10 <= 1.0) {
        fVar18 = fVar10;
      }
      fVar23 = 0.0;
      if (0.0 <= fVar10) {
        fVar23 = fVar18;
      }
      func_0x057f4c2c(uVar17,uVar19,fVar15,fVar23,(long)register0x00000008 + -0x50,
                      *(undefined8 *)PTR_DAT_07f25490);
      uVar7 = func_0x0508e7e0(0,0,0,0,(long)register0x00000008 + -0x68,*(undefined8 *)puVar3);
      puVar8 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
      *(undefined4 *)(puVar8 + 2) = 0;
      puVar8[1] = 0;
      *puVar8 = 0;
    }
    return uVar7;
  }
  uVar7 = param_2;
  if ((bRam0000000008323bd3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28458);
    uVar7 = func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bd3 = 1;
  }
  uVar24 = 0;
  uStack_78 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    fVar10 = (float)func_0x07a3c3c0(*(undefined4 *)(param_2 + 0x74),_UNK_0159cae0);
    if ((*(long *)(param_2 + 0x28) == 0) ||
       (lVar6 = func_0x04d02c1c(*(long *)(param_2 + 0x28),0,*(undefined8 *)PTR_DAT_07f28458),
       puVar3 = PTR_DAT_07e6bee8, lVar6 == 0)) {
LAB_0792d384:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar18 = -1.0;
    fVar23 = -1.0;
    if (*(float *)(param_2 + 0x48) <= *(float *)(lVar6 + 0x10)) {
      fVar23 = 1.0;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
      fVar18 = -1.0;
      func_0x0349d814();
    }
    fVar11 = (float)RadioGame+Source_380();
    fVar2 = _UNK_0159cccc;
    fVar1 = _UNK_0159cad0;
    fVar15 = _UNK_0159cad0;
    fVar20 = _UNK_0159cccc;
    if (fVar23 <= 0.0) {
      fVar15 = _UNK_0159cccc;
      fVar20 = _UNK_0159cad0;
    }
    if (0.5 <= fVar10) {
      if (_UNK_0159da40 <= fVar10) {
        if (_UNK_0159c868 <= fVar10) {
          if (_UNK_0159d900 <= fVar10) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            func_0x07a3c330(fVar15,&fStack_104,&fStack_108);
            uStack_98 = 0;
            Pt_Pt(fStack_108 * 38.0 + fVar11,fStack_104 * 38.0 + fVar18,&uStack_98,0);
            fVar13 = 0.0;
            fVar14 = (fVar10 + _UNK_0159cea4) / _UNK_0159d324 + 1.0;
            fVar20 = 0.0;
            if (0.0 <= fVar14) {
              fVar20 = fVar14;
            }
          }
          else {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            func_0x07a3c330(fVar15,&fStack_10c,&fStack_110);
            uStack_98 = 0;
            Pt_Pt(fStack_110 * 38.0 + fVar11,fStack_10c * 38.0 + fVar18,&uStack_98,0);
            fVar13 = (fVar10 + _UNK_0159d3b8) / _UNK_0159cff4 + 1.0;
            fVar20 = 1.0;
          }
        }
        else {
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar13 = (fVar10 + _UNK_0159d324) / _UNK_0159ce08;
          fVar14 = 1.0;
          if (fVar13 <= 1.0) {
            fVar14 = fVar13;
          }
          fVar12 = 0.0;
          if (0.0 <= fVar13) {
            fVar12 = fVar14;
          }
          fVar13 = fVar12 * fVar12 * (3.0 - (fVar12 + fVar12));
          fVar14 = 1.0;
          if (fVar13 <= 1.0) {
            fVar14 = fVar13;
          }
          fVar12 = 0.0;
          if (0.0 <= fVar13) {
            fVar12 = fVar14;
          }
          func_0x07a3c330(fVar20 + fVar12 * *(float *)(&UNK_015a3958 + (ulong)(0.0 < fVar23) * 4),
                          &fStack_114,&fStack_118);
          uStack_98 = 0;
          Pt_Pt(fStack_118 * 38.0 + fVar11,fStack_114 * 38.0 + fVar18,&uStack_98,0);
          fVar13 = 1.0;
          fVar20 = 1.0;
        }
      }
      else {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        func_0x07a3c330(fVar20,&fStack_11c,&fStack_120);
        uStack_98 = 0;
        Pt_Pt(fStack_120 * 38.0 + fVar11,fStack_11c * 38.0 + fVar18,&uStack_98,0);
        fVar13 = (fVar10 + -0.5) / _UNK_0159d148;
        fVar20 = 1.0;
      }
      uVar24 = uStack_98;
    }
    else {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      func_0x07a3c330(fVar20,&fStack_124,&fStack_128);
      uStack_98 = 0;
      Pt_Pt(fStack_128 * 38.0 + fVar11,fStack_124 * 38.0 + fVar18,&uStack_98,0);
      fVar20 = (float)uStack_98;
      fVar14 = uStack_98._4_4_;
      Pt_Pt((float)uStack_98 + 20.0,uStack_98._4_4_ + 46.0,&uStack_78,0);
      fVar12 = fVar10 + fVar10;
      fVar13 = 1.0;
      if (fVar12 <= 1.0) {
        fVar13 = fVar12;
      }
      fVar16 = 0.0;
      if (0.0 <= fVar12) {
        fVar16 = fVar13;
      }
      fVar13 = fVar16 * fVar16 * (3.0 - (fVar16 + fVar16));
      Pt_Pt((float)uStack_78 + fVar13 * (fVar20 - (float)uStack_78),
                   uStack_78._4_4_ + fVar13 * (fVar14 - uStack_78._4_4_),
                   (long)register0x00000008 + -0x28,0);
      fVar13 = 0.0;
      fVar12 = fVar10 / _UNK_0159d78c;
      fVar14 = 1.0;
      if (fVar12 <= 1.0) {
        fVar14 = fVar12;
      }
      fVar20 = 0.0;
      if (0.0 <= fVar12) {
        fVar20 = fVar14;
      }
    }
    uVar19 = _UNK_0159d788;
    uVar17 = _UNK_0159cd94;
    if ((_UNK_0159ccd4 <= fVar10) && (fVar10 < _UNK_0159d900)) {
      fVar16 = (fVar10 + _UNK_0159cec4) / _UNK_0159d148;
      fVar12 = 1.0;
      fVar14 = 1.0;
      if (fVar16 <= 1.0) {
        fVar14 = fVar16;
      }
      if (_UNK_0159c868 < fVar10) {
        fVar12 = (_UNK_0159d900 - fVar10) / _UNK_0159d148;
      }
      fVar10 = fVar14 * fVar12 * _UNK_0159ce04;
      Paint_op_Implicit(&uStack_98,0x3f800000,_UNK_0159cd94,_UNK_0159d788,0);
      if (param_3 == 0) goto LAB_0792d384;
      uStack_b8 = uStack_90;
      uStack_c0 = uStack_98;
      uStack_a8 = uStack_80;
      uStack_b0 = uStack_88;
      VCanvas+Sub_32(param_3,&uStack_c0,0);
      VCanvas+Sub_8(0x40600000,param_3,0);
      VCanvas+Sub_8(param_3,1,0);
      VCanvas+Sub_BeginPath(param_3,0);
      VCanvas+Sub_Arc(fVar11,fVar18,0x42920000,fVar2,fVar1,param_3,0,0);
      VCanvas+Sub_Stroke(param_3,0);
      func_0x07a3c330(fVar15,&fStack_12c,&fStack_130);
      fVar18 = fStack_12c * 73.0 + fVar18;
      fVar11 = fStack_130 * 73.0 + fVar11;
      Paint_op_Implicit(&uStack_e0,0x3f800000,uVar17,uVar19,fVar10,0);
      uStack_f8 = uStack_d8;
      uStack_100 = uStack_e0;
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      VCanvas+Sub_32(param_3,&uStack_100,0);
      VCanvas+Sub_BeginPath(param_3,0);
      VCanvas+Sub_MoveTo(-(fStack_12c * fVar23) * 9.0 + fVar11,fVar23 * fStack_130 * 9.0 + fVar18,
                      param_3,0);
      fVar10 = -(fStack_12c * fVar23) * 3.0;
      fVar23 = fVar23 * fStack_130 * 3.0;
      VCanvas+Sub_LineTo((fStack_130 * 7.0 + fVar11) - fVar10,(fStack_12c * 7.0 + fVar18) - fVar23,
                      param_3,0);
      VCanvas+Sub_LineTo((fVar11 - fStack_130 * 7.0) - fVar10,(fVar18 - fStack_12c * 7.0) - fVar23,
                      param_3,0);
      VCanvas+Sub_ClosePath(param_3,0);
      VCanvas+Sub_Fill(param_3,0);
    }
    uVar7 = MiniGame+<>c_ShowTutHand(uVar24 & 0xffffffff,(int)(uVar24 >> 0x20),fVar13,fVar20,0);
  }
  return uVar7;
}
//## RadioGame+Source.DrawAntenna :: private void DrawAntenna(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawAntenna(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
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
  
  puVar5 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bd0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f28988);
    func_0x0349d694(PTR_DAT_07f28990);
    func_0x0349d694(PTR_DAT_07f22890);
    func_0x0349d694(PTR_DAT_07f28998);
    func_0x0349d694(PTR_DAT_07f289a0);
    func_0x0349d694(PTR_DAT_07f22cc8);
    func_0x0349d694(PTR_DAT_07f289a8);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f289b0);
    func_0x0349d694(PTR_DAT_07f20cd8);
    func_0x0349d694(PTR_DAT_07f289b8);
    func_0x0349d694(PTR_DAT_07f289c0);
    func_0x0349d694(PTR_DAT_07f289c8);
    bRam0000000008323bd0 = 1;
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar19 = (float)RadioGame+Source_156();
  fVar20 = (float)RadioGame+Source_156();
  puVar11 = PTR_DAT_07f289c0;
  puVar10 = PTR_DAT_07f28998;
  puVar9 = PTR_DAT_07f28990;
  puVar8 = PTR_DAT_07f28988;
  puVar7 = PTR_DAT_07f22890;
  puVar6 = PTR_DAT_07f20cd8;
  puVar5 = PTR_DAT_07e65220;
  if (param_2 != 0) {
    fVar24 = (*(float *)(param_1 + 0x50) * 20.0 + -80.0) * _UNK_0159db90;
    VCanvas+Sub_Save(param_2,0);
    VCanvas+Sub_Translate(fVar19,fVar20,param_2,0);
    VCanvas+Sub_Rotate(fVar24,param_2,0);
    lVar12 = func_0x0349d784(*(undefined8 *)puVar5,3);
    RuntimeHelpers_InitializeArray(lVar12,*(undefined8 *)puVar8,0);
    lVar13 = func_0x0349d784(*(undefined8 *)puVar5,3);
    RuntimeHelpers_InitializeArray(lVar13,*(undefined8 *)puVar9,0);
    uVar22 = _UNK_0159d59c;
    uVar21 = _UNK_0159d088;
    fVar4 = _UNK_0159cec4;
    fVar3 = _UNK_0159ce08;
    fVar24 = _UNK_0159cd68;
    fVar25 = 0.0;
    uVar18 = 0;
    lVar14 = lVar12 + 0x20;
    lVar16 = lVar13 + 0x20;
    do {
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
      Paint_op_Implicit(&uStack_c0,0);
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      uStack_c8 = uStack_a8;
      uStack_d0 = uStack_b0;
      VCanvas+Sub_32(param_2,&uStack_e0,0);
      if (lVar12 == 0) goto LAB_0792b284;
      if (*(uint *)(lVar12 + 0x18) <= uVar18) goto LAB_0792b280;
      if (lVar13 == 0) goto LAB_0792b284;
      if (*(uint *)(lVar13 + 0x18) <= uVar18) goto LAB_0792b280;
      VCanvas+Sub_FillRect(*(float *)(lVar14 + uVar18 * 4) * -0.5 + 2.0,
                      (fVar25 - *(float *)(lVar16 + uVar18 * 4)) + 2.0,param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar11,0);
      Paint_op_Implicit(&uStack_100,0);
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      VCanvas+Sub_32(param_2,&uStack_120,0);
      if ((*(uint *)(lVar12 + 0x18) <= uVar18) || (*(uint *)(lVar13 + 0x18) <= uVar18))
      goto LAB_0792b280;
      VCanvas+Sub_FillRect(*(float *)(lVar14 + uVar18 * 4) * -0.5,
                      fVar25 - *(float *)(lVar16 + uVar18 * 4),param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
      Paint_op_Implicit(&uStack_140,0);
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      VCanvas+Sub_32(param_2,&uStack_160,0);
      if ((*(uint *)(lVar12 + 0x18) <= uVar18) || (*(uint *)(lVar13 + 0x18) <= uVar18))
      goto LAB_0792b280;
      VCanvas+Sub_FillRect(*(float *)(lVar14 + uVar18 * 4) * -0.5 + fVar24,
                      fVar25 - *(float *)(lVar16 + uVar18 * 4),uVar22,param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar10,0);
      Paint_op_Implicit(&uStack_180,0);
      uStack_198 = uStack_178;
      uStack_1a0 = uStack_180;
      uStack_188 = uStack_168;
      uStack_190 = uStack_170;
      VCanvas+Sub_32(param_2,&uStack_1a0,0);
      if (((*(uint *)(lVar12 + 0x18) <= uVar18) || (*(uint *)(lVar13 + 0x18) <= uVar18)) ||
         (fVar23 = *(float *)(lVar14 + uVar18 * 4),
         VCanvas+Sub_FillRect(fVar23 * -0.5 + fVar4,fVar25 - *(float *)(lVar16 + uVar18 * 4),
                         fVar23 + fVar3,uVar21,param_2,0), *(uint *)(lVar13 + 0x18) <= uVar18))
      goto LAB_0792b280;
      lVar2 = uVar18 * 4;
      uVar18 = uVar18 + 1;
      fVar25 = fVar25 - (*(float *)(lVar16 + lVar2) + -2.0);
    } while (uVar18 != 3);
    lVar14 = Gradient+<>c__DisplayClass14_0_RadialG(0xbfc00000,fVar25 + -3.5,0x3f000000,0,fVar25 + -2.0,0x40a00000,0);
    if ((lVar14 != 0) &&
       (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)PTR_DAT_07e6d7c8,0), puVar6 = PTR_DAT_07e7b8e0
       , puVar5 = PTR_DAT_07e6bee8, lVar14 != 0)) {
      uVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,*(undefined8 *)PTR_DAT_07f289c8,0);
      Paint_op_Implicit(&uStack_c0,uVar15,0);
      uStack_1b8 = uStack_b8;
      uStack_1c0 = uStack_c0;
      uStack_1a8 = uStack_a8;
      uStack_1b0 = uStack_b0;
      VCanvas+Sub_32(param_2,&uStack_1c0,0);
      VCanvas+Sub_BeginPath(param_2,0);
      uVar21 = _UNK_0159c860;
      VCanvas+Sub_Arc(0,fVar25 + -2.0,0x40a00000,0,_UNK_0159c860,param_2,0,0);
      VCanvas+Sub_Fill(param_2,0);
      VCanvas+Sub_Restore(param_2,0);
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f22cc8,0);
      Paint_op_Implicit(&uStack_100,0);
      uStack_1d8 = uStack_f8;
      uStack_1e0 = uStack_100;
      uStack_1c8 = uStack_e8;
      uStack_1d0 = uStack_f0;
      VCanvas+Sub_32(param_2,&uStack_1e0,0);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Board+Grid_RR(fVar19 + -13.0,fVar20 + -6.0,0x41d00000,0x41600000,0x40800000,param_2,1,0);
      VCanvas+Sub_Fill(param_2,0);
      lVar14 = *(long *)puVar5;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x0349d814();
        lVar14 = *(long *)puVar5;
      }
      lVar14 = *(long *)(lVar14 + 0xb8);
      Paint_op_Implicit(&uStack_140,*(undefined4 *)(lVar14 + 0x38),*(undefined4 *)(lVar14 + 0x3c),
                   *(undefined4 *)(lVar14 + 0x40),*(undefined4 *)(lVar14 + 0x44),0);
      uStack_1f8 = uStack_138;
      uStack_200 = uStack_140;
      uStack_1e8 = uStack_128;
      uStack_1f0 = uStack_130;
      VCanvas+Sub_32(param_2,&uStack_200,0);
      VCanvas+Sub_8(0x3fc00000,param_2,0);
      VCanvas+Sub_Stroke(param_2,0);
      lVar14 = Gradient+<>c__DisplayClass14_0_RadialG(fVar19 + -1.5,fVar20 + -1.5,0x3f000000,fVar19,fVar20,0x40a00000,0);
      if ((lVar14 != 0) &&
         (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)PTR_DAT_07f289a8,0), lVar14 != 0)) {
        uVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,*(undefined8 *)PTR_DAT_07f289b0,0);
        Paint_op_Implicit(&uStack_180,uVar15,0);
        uStack_218 = uStack_178;
        uStack_220 = uStack_180;
        uStack_208 = uStack_168;
        uStack_210 = uStack_170;
        VCanvas+Sub_32(param_2,&uStack_220,0);
        VCanvas+Sub_BeginPath(param_2,0);
        VCanvas+Sub_Arc(fVar19,fVar20,0x40a00000,0,uVar21,param_2,0,0);
        VCanvas+Sub_Fill(param_2,0);
        uVar17 = 0xfffffffd;
        while( true ) {
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar1 = uVar17 + 2;
          uVar21 = RadioGame+Source_AntBtnX(uVar1);
          uVar22 = RadioGame+Source_156();
          lVar14 = *(long *)(param_1 + 0x98);
          if (lVar14 == 0) break;
          if (*(uint *)(lVar14 + 0x18) <= (uint)-((int)~uVar1 >> 0x1f)) {
LAB_0792b280:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          fVar20 = *(float *)(lVar14 + (ulong)(~uVar1 >> 0x1f) * 4 + 0x20);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          RadioGame+Source_DrawButton(uVar21,uVar22,0x41a80000,param_2,uVar1,0.0 < fVar20);
          uVar17 = uVar17 + 2;
          if (uVar17 < 0x7ffffffe) {
            uStack_100 = 0;
            uStack_f8 = 0;
            FontSpec_FontSpec(0x41300000,&uStack_100,1,800,0,0);
            VCanvas+Sub_12(param_2,uStack_100,uStack_f8,0);
            VCanvas+Sub_8(param_2,1,0);
            lVar14 = *(long *)puVar6;
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x0349d814();
              lVar14 = *(long *)puVar6;
            }
            lVar14 = *(long *)(lVar14 + 0xb8);
            Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar14 + 0xc0),*(undefined4 *)(lVar14 + 0xc4),
                         *(undefined4 *)(lVar14 + 200),*(undefined4 *)(lVar14 + 0xcc),0);
            uStack_238 = uStack_b8;
            uStack_240 = uStack_c0;
            uStack_228 = uStack_a8;
            uStack_230 = uStack_b0;
            VCanvas+Sub_32(param_2,&uStack_240,0);
            lVar16 = *(long *)PTR_DAT_07e63c38;
            lVar14 = *(long *)(lVar16 + 0x38);
            if (lVar14 == 0) {
              func_0x034d6de8(lVar16);
              lVar14 = *(long *)(lVar16 + 0x38);
            }
            lVar14 = *(long *)(lVar14 + 0x10);
            if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
              lVar14 = func_0x034d6d8c();
            }
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar14 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
            if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
              lVar14 = func_0x034d6d8c();
            }
            uVar15 = **(undefined8 **)(lVar14 + 0xb8);
            if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07f19d40);
            }
            uVar15 = L_T(*(undefined8 *)PTR_DAT_07f289b8,*(undefined8 *)PTR_DAT_07f289a0,
                                  uVar15,0);
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar5);
            }
            fVar20 = (float)RadioGame+Source_156();
            VCanvas+Sub_FillText(fVar19,fVar20 + 4.0,0,0,param_2,uVar15,0);
            return;
          }
        }
      }
    }
  }
LAB_0792b284:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawAntHand :: private void DrawAntHand(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 RadioGame+Source_DrawAntHand(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008323bd4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bd4 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = 1;
  if (*(int *)(*(long *)(param_1 + 0x20) + 0x30) < *(int *)(param_1 + 0x4c)) {
    uVar5 = 0xffffffff;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = RadioGame+Source_AntBtnX(uVar5);
  uVar6 = RadioGame+Source_156();
  fVar7 = (float)func_0x07a3c3c0(*(undefined4 *)(param_1 + 0x74),_UNK_0159d4f0);
  if (_UNK_0159d78c <= fVar7) {
    if (0.5 <= fVar7) {
      if (_UNK_0159da40 <= fVar7) {
        fVar10 = 0.0;
        fVar8 = (fVar7 + _UNK_0159d324) / _UNK_0159d83c + 1.0;
        fVar7 = 0.0;
        if (0.0 <= fVar8) {
          fVar7 = fVar8;
        }
      }
      else {
        fVar10 = (fVar7 + -0.5) / _UNK_0159cff4 + 1.0;
        fVar7 = 1.0;
      }
    }
    else {
      fVar10 = (fVar7 + _UNK_0159d83c) / _UNK_0159d148;
      fVar7 = 1.0;
    }
  }
  else {
    fVar10 = 0.0;
    fVar7 = fVar7 / _UNK_0159d78c;
  }
  uVar3 = 0;
  if ((bRam0000000008323b43 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f277c8);
    func_0x0349d694(PTR_DAT_07f25488);
    uVar3 = func_0x0349d694(PTR_DAT_07f25490);
    bRam0000000008323b43 = 1;
  }
  puVar2 = PTR_DAT_07f277c8;
  puVar1 = PTR_DAT_07f25488;
  if (_UNK_0159d278 < fVar7) {
    uStack_50 = 0;
    uStack_48 = 0;
    fVar8 = 1.0;
    if (fVar10 <= 1.0) {
      fVar8 = fVar10;
    }
    fVar9 = 0.0;
    if (0.0 <= fVar10) {
      fVar9 = fVar8;
    }
    fVar8 = 1.0;
    if (fVar7 <= 1.0) {
      fVar8 = fVar7;
    }
    fVar10 = 0.0;
    if (0.0 <= fVar7) {
      fVar10 = fVar8;
    }
    func_0x057f4c2c(uVar5,uVar6,fVar9,fVar10,&uStack_50,*(undefined8 *)PTR_DAT_07f25490);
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
//## RadioGame+Source.DrawButton :: private static void DrawButton(VCanvas ctx, float bx, float cy, float r0, int dir, bool down) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawButton(float param_1,float param_2,float param_3,long param_4,int param_5,ulong param_6)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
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
  
  puVar4 = PTR_DAT_07f18398;
  if ((bRam0000000008323bd1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f28a60);
    func_0x0349d694(PTR_DAT_07f26bb8);
    func_0x0349d694(PTR_DAT_07f28a68);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f20b98);
    func_0x0349d694(PTR_DAT_07f28a70);
    bRam0000000008323bd1 = 1;
  }
  puVar3 = PTR_DAT_07f20b98;
  fVar9 = _UNK_0159d828;
  if ((param_6 & 1) == 0) {
    fVar9 = 1.0;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_80,0);
  if (param_4 != 0) {
    fVar9 = fVar9 * param_3;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    VCanvas+Sub_32(param_4,&uStack_a0,0);
    VCanvas+Sub_BeginPath(param_4,0);
    uVar2 = _UNK_0159c860;
    fVar8 = 2.0;
    if ((param_6 & 1) == 0) {
      fVar8 = 4.0;
    }
    VCanvas+Sub_Arc(param_1 + 1.0,fVar8 + param_2,fVar9,0,_UNK_0159c860,param_4,0,0);
    VCanvas+Sub_Fill(param_4,0);
    lVar5 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 + fVar9 * _UNK_0159d83c,param_2 + fVar9 * _UNK_0159c8fc,
                         fVar9 * _UNK_0159d6fc,param_1,param_2,fVar9,0);
    if (lVar5 != 0) {
      puVar1 = (undefined8 *)PTR_DAT_07f28a60;
      if ((param_6 & 1) == 0) {
        puVar1 = (undefined8 *)PTR_DAT_07f28a70;
      }
      lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar5,*puVar1,0);
      puVar3 = PTR_DAT_07f26bb8;
      if (lVar5 != 0) {
        uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07f28a68,0);
        Paint_op_Implicit(&uStack_80,uVar6,0);
        uStack_b8 = uStack_78;
        uStack_c0 = uStack_80;
        uStack_a8 = uStack_68;
        uStack_b0 = uStack_70;
        VCanvas+Sub_32(param_4,&uStack_c0,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_Arc(param_1,param_2,fVar9,0,uVar2,param_4,0,0);
        VCanvas+Sub_Fill(param_4,0);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
        Paint_op_Implicit(&uStack_e0,0);
        uStack_f8 = uStack_d8;
        uStack_100 = uStack_e0;
        uStack_e8 = uStack_c8;
        uStack_f0 = uStack_d0;
        VCanvas+Sub_32(param_4,&uStack_100,0);
        VCanvas+Sub_8(0x40000000,param_4,0);
        VCanvas+Sub_Stroke(param_4,0);
        puVar3 = PTR_DAT_07e7b8e0;
        if ((param_6 & 1) == 0) {
          lVar5 = *(long *)PTR_DAT_07e7b8e0;
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar3;
          }
          uVar7 = (ulong)*(uint *)(*(long *)(lVar5 + 0xb8) + 0xc0);
        }
        else {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar7 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a538,0);
        }
        Paint_op_Implicit(&uStack_80,uVar7,0);
        uStack_118 = uStack_78;
        uStack_120 = uStack_80;
        uStack_108 = uStack_68;
        uStack_110 = uStack_70;
        VCanvas+Sub_32(param_4,&uStack_120,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_MoveTo((float)(param_5 * 7) + param_1,param_2,param_4,0);
        param_1 = param_1 - (float)(param_5 * 5);
        VCanvas+Sub_LineTo(param_1,param_2 + -8.0,param_4,0);
        VCanvas+Sub_LineTo(param_1,param_2 + 8.0,param_4,0);
        VCanvas+Sub_ClosePath(param_4,0);
        VCanvas+Sub_Fill(param_4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawCard :: private void DrawCard(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawCard(long param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  float fVar10;
  undefined4 uVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  ulong uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  ulong uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 *puStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 *puStack_1b8;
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
  ulong uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar6 = PTR_DAT_07f28a58;
  if ((bRam0000000008323bd5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1ae68);
    func_0x0349d694(PTR_DAT_07f1ae70);
    func_0x0349d694(PTR_DAT_07f1ae78);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e778b0);
    func_0x0349d694(PTR_DAT_07f1ae80);
    func_0x0349d694(PTR_DAT_07e778c8);
    func_0x0349d694(PTR_DAT_07e778f0);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28a58);
    func_0x0349d694(PTR_DAT_07e778f8);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f1a208);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f1a688);
    func_0x0349d694(PTR_DAT_07f1a690);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323bd5 = 1;
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  lVar15 = func_0x0349d930(*(undefined8 *)puVar6);
  RadioGame+<>c__DisplayClass190_0_<>c__DisplayClass190_0(lVar15,0);
  if (lVar15 != 0) {
    plVar23 = (long *)(lVar15 + 0x10);
    *plVar23 = param_2;
    func_0x0349d638(plVar23,param_2);
    fVar27 = *(float *)(param_1 + 0x104) / _UNK_0159d78c;
    fVar28 = 1.0;
    if (fVar27 <= 1.0) {
      fVar28 = fVar27;
    }
    Box_Box(*(float *)(param_1 + 0xf0) + -8.0,*(float *)(param_1 + 0xf4) + -8.0,
                 *(float *)(param_1 + 0xf8) + 16.0,*(float *)(param_1 + 0xfc) + 16.0,&uStack_b0,0);
    if (*plVar23 != 0) {
      VCanvas+Sub_Save(*plVar23,0);
      lVar24 = *plVar23;
      Paint_op_Implicit(&uStack_f0,_UNK_0159d440,_UNK_0159d9dc,_UNK_0159d534,fVar28 * _UNK_0159cf54,0);
      if (lVar24 != 0) {
        uStack_108 = uStack_e8;
        uStack_110 = uStack_f0;
        uStack_f8 = uStack_d8;
        uStack_100 = uStack_e0;
        VCanvas+Sub_32(lVar24,&uStack_110,0);
        uVar2 = _UNK_0159d8b4;
        if (*plVar23 != 0) {
          VCanvas+Sub_FillRect(0xc3fa0000,0xc3480000,_UNK_0159d8b4,uStack_b0._4_4_ + 200.0,*plVar23,0);
          if (*plVar23 != 0) {
            VCanvas+Sub_FillRect(0xc3fa0000,uStack_a8._4_4_ + uStack_b0._4_4_,uVar2,
                            (_UNK_0159cd44 - uStack_b0._4_4_) - uStack_a8._4_4_,*plVar23,0);
            if (*plVar23 != 0) {
              VCanvas+Sub_FillRect(0xc3fa0000,uStack_b0._4_4_,(float)uStack_b0 + 500.0,uStack_a8._4_4_,
                              *plVar23,0);
              if (*plVar23 != 0) {
                VCanvas+Sub_FillRect((float)uStack_a8 + (float)uStack_b0,uStack_b0._4_4_,
                                (_UNK_0159d39c - (float)uStack_b0) - (float)uStack_a8,
                                uStack_a8._4_4_,*plVar23,0);
                lVar24 = *plVar23;
                Paint_op_Implicit(&uStack_130,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,
                             fVar28 * _UNK_0159c990,0);
                if (lVar24 != 0) {
                  uStack_148 = uStack_128;
                  uStack_150 = uStack_130;
                  uStack_138 = uStack_118;
                  uStack_140 = uStack_120;
                  VCanvas+Sub_32(lVar24,&uStack_150,0);
                  puVar6 = PTR_DAT_07e7b8e0;
                  if (*plVar23 != 0) {
                    VCanvas+Sub_8(0x40400000,*plVar23,0);
                    lVar24 = *plVar23;
                    uVar30 = uStack_b0 & 0xffffffff;
                    uVar2 = uStack_b0._4_4_;
                    uVar18 = uStack_a8 & 0xffffffff;
                    uVar11 = uStack_a8._4_4_;
                    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Board+Grid_RR(uVar30,uVar2,uVar18,uVar11,0x41600000,lVar24,1,0);
                    puVar5 = PTR_DAT_07e778f0;
                    puVar4 = PTR_DAT_07e778c8;
                    puVar3 = PTR_DAT_07e63b58;
                    if (*plVar23 != 0) {
                      VCanvas+Sub_Stroke(*plVar23,0);
                      lVar24 = func_0x0349d930(*(undefined8 *)puVar5);
                      func_0x04b59528(lVar24,*(undefined8 *)puVar4);
                      plVar25 = (long *)(lVar15 + 0x20);
                      *plVar25 = lVar24;
                      func_0x0349d638(plVar25,lVar24);
                      puVar5 = PTR_DAT_07e778f8;
                      puVar4 = PTR_DAT_07e778b0;
                      lVar24 = *(long *)puVar3;
                      if (*(long *)(param_1 + 0xe8) != 0) {
                        lVar24 = *(long *)(param_1 + 0xe8);
                      }
                      if (lVar24 != 0) {
                        if (0 < *(int *)(lVar24 + 0x10)) {
                          iVar14 = 0;
                          do {
                            uVar13 = String+ProbabilisticMap_IndexOf(lVar24,0x5b,iVar14,0);
                            if ((int)uVar13 < 0) {
                              lVar26 = *plVar25;
                              uVar16 = String+ProbabilisticMap_Substring(lVar24,iVar14,0);
                              uVar20 = *(undefined8 *)puVar5;
                              uVar19 = 0;
LAB_0792c64c:
                              uStack_e8 = 0;
                              uStack_f0 = 0;
                              func_0x0579aabc(&uStack_f0,uVar16,uVar19,uVar20);
                              if (lVar26 == 0) goto LAB_0792cc40;
                              lVar24 = *(long *)(lVar26 + 0x10);
                              lVar21 = *(long *)puVar4;
                              *(int *)(lVar26 + 0x1c) = *(int *)(lVar26 + 0x1c) + 1;
                              if (lVar24 == 0) goto LAB_0792cc40;
                              uVar13 = *(uint *)(lVar26 + 0x18);
                              if (uVar13 < *(uint *)(lVar24 + 0x18)) {
                                lVar24 = lVar24 + (long)(int)uVar13 * 0x10;
                                *(uint *)(lVar26 + 0x18) = uVar13 + 1;
                                puVar17 = (undefined8 *)(lVar24 + 0x20);
                                *puVar17 = uStack_f0;
                                *(undefined8 *)(lVar24 + 0x28) = uStack_e8;
                                func_0x0349d638(puVar17,0);
                              }
                              else {
                                func_0x04b59dd4(lVar26,uStack_f0,uStack_e8,
                                                *(undefined8 *)
                                                 (*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70)
                                               );
                              }
                              break;
                            }
                            if (uVar13 - iVar14 != 0 && iVar14 <= (int)uVar13) {
                              lVar26 = *plVar25;
                              uVar16 = String+ProbabilisticMap_Substring(lVar24,iVar14,uVar13 - iVar14,0);
                              uStack_f0 = 0;
                              uStack_e8 = 0;
                              func_0x0579aabc(&uStack_f0,uVar16,0,*(undefined8 *)puVar5);
                              if (lVar26 == 0) goto LAB_0792cc40;
                              lVar21 = *(long *)(lVar26 + 0x10);
                              lVar22 = *(long *)puVar4;
                              *(int *)(lVar26 + 0x1c) = *(int *)(lVar26 + 0x1c) + 1;
                              if (lVar21 == 0) goto LAB_0792cc40;
                              uVar1 = *(uint *)(lVar26 + 0x18);
                              if (uVar1 < *(uint *)(lVar21 + 0x18)) {
                                lVar21 = lVar21 + (long)(int)uVar1 * 0x10;
                                *(uint *)(lVar26 + 0x18) = uVar1 + 1;
                                puVar17 = (undefined8 *)(lVar21 + 0x20);
                                *puVar17 = uStack_f0;
                                *(undefined8 *)(lVar21 + 0x28) = uStack_e8;
                                func_0x0349d638(puVar17,0);
                              }
                              else {
                                func_0x04b59dd4(lVar26,uStack_f0,uStack_e8,
                                                *(undefined8 *)
                                                 (*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70)
                                               );
                              }
                            }
                            iVar14 = String+ProbabilisticMap_IndexOf(lVar24,0x5d,uVar13 + 1,0);
                            lVar26 = *plVar25;
                            if (iVar14 < 0) {
                              uVar16 = String+ProbabilisticMap_Substring(lVar24,uVar13 + 1,0);
                              uVar20 = *(undefined8 *)puVar5;
                              uVar19 = 1;
                              goto LAB_0792c64c;
                            }
                            uVar16 = String+ProbabilisticMap_Substring(lVar24,uVar13 + 1,iVar14 + ~uVar13,0);
                            uStack_f0 = 0;
                            uStack_e8 = 0;
                            func_0x0579aabc(&uStack_f0,uVar16,1,*(undefined8 *)puVar5);
                            if (lVar26 == 0) goto LAB_0792cc40;
                            lVar21 = *(long *)(lVar26 + 0x10);
                            lVar22 = *(long *)puVar4;
                            *(int *)(lVar26 + 0x1c) = *(int *)(lVar26 + 0x1c) + 1;
                            if (lVar21 == 0) goto LAB_0792cc40;
                            uVar13 = *(uint *)(lVar26 + 0x18);
                            if (uVar13 < *(uint *)(lVar21 + 0x18)) {
                              lVar21 = lVar21 + (long)(int)uVar13 * 0x10;
                              *(uint *)(lVar26 + 0x18) = uVar13 + 1;
                              puVar17 = (undefined8 *)(lVar21 + 0x20);
                              *puVar17 = uStack_f0;
                              *(undefined8 *)(lVar21 + 0x28) = uStack_e8;
                              func_0x0349d638(puVar17,0);
                            }
                            else {
                              func_0x04b59dd4(lVar26,uStack_f0,uStack_e8,
                                              *(undefined8 *)
                                               (*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
                            }
                            iVar14 = iVar14 + 1;
                          } while (iVar14 < *(int *)(lVar24 + 0x10));
                        }
                        puVar9 = PTR_DAT_07f1ae70;
                        puVar8 = PTR_DAT_07f1a690;
                        puVar7 = PTR_DAT_07f1a538;
                        puVar5 = PTR_DAT_07f18398;
                        puVar4 = PTR_DAT_07e6d7c8;
                        puVar3 = PTR_DAT_07e6bee8;
                        *(undefined4 *)(lVar15 + 0x18) = 0x17;
                        do {
                          fVar27 = (float)RadioGame+<>c__DisplayClass190_0_<DrawCard>g__Width|0(lVar15,0);
                          if (fVar27 <= 330.0) break;
                          iVar14 = *(int *)(lVar15 + 0x18) + -1;
                          *(int *)(lVar15 + 0x18) = iVar14;
                        } while (0xd < iVar14);
                        fVar27 = (float)RadioGame+<>c__DisplayClass190_0_<DrawCard>g__Width|0(lVar15,0);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        if (cRam0000000008323bd8 == '\0') {
                          func_0x0349d694(PTR_DAT_07e7b8e0);
                          cRam0000000008323bd8 = '\x01';
                        }
                        lVar24 = *(long *)puVar6;
                        if (*(int *)(lVar24 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar24 = *(long *)puVar6;
                          fVar31 = *(float *)(*(long *)(lVar24 + 0xb8) + 0xe0);
                          if (cRam0000000008323bd8 == '\0') {
                            func_0x0349d694(puVar6);
                            lVar24 = *(long *)puVar6;
                            cRam0000000008323bd8 = '\x01';
                          }
                        }
                        else {
                          fVar31 = *(float *)(*(long *)(lVar24 + 0xb8) + 0xe0);
                        }
                        if (*(int *)(lVar24 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar24 = *(long *)puVar6;
                        }
                        bVar12 = *(char *)(param_1 + 0x100) != '\0';
                        fVar32 = uStack_a8._4_4_;
                        if (bVar12) {
                          fVar32 = -66.0;
                        }
                        fVar29 = 12.0;
                        if (bVar12) {
                          fVar29 = -12.0;
                        }
                        if (*plVar23 != 0) {
                          fVar10 = uStack_b0._4_4_;
                          fVar33 = *(float *)(*(long *)(lVar24 + 0xb8) + 0xe8);
                          VCanvas+Sub_32(fVar28,*plVar23,0);
                          lVar24 = *plVar23;
                          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
                          Paint_op_Implicit(&uStack_f0,0);
                          if (lVar24 != 0) {
                            fVar28 = fVar27 + 40.0;
                            fVar29 = fVar10 + fVar32 + fVar29;
                            fVar31 = fVar31 + fVar33 * 0.5;
                            if (fVar28 <= 150.0) {
                              fVar28 = 150.0;
                            }
                            uStack_168 = uStack_e8;
                            uStack_170 = uStack_f0;
                            uStack_158 = uStack_d8;
                            uStack_160 = uStack_e0;
                            VCanvas+Sub_32(lVar24,&uStack_170,0);
                            lVar24 = *plVar23;
                            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            Board+Grid_RR(fVar31 + fVar28 * -0.5,fVar29,fVar28,0x42840000,0x41800000,
                                         lVar24,1,0);
                            if (*plVar23 != 0) {
                              VCanvas+Sub_Fill(*plVar23,0);
                              lVar24 = *plVar23;
                              Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a688,0);
                              Paint_op_Implicit(&uStack_130,0);
                              if (lVar24 != 0) {
                                uStack_188 = uStack_128;
                                uStack_190 = uStack_130;
                                uStack_178 = uStack_118;
                                uStack_180 = uStack_120;
                                VCanvas+Sub_32(lVar24,&uStack_190,0);
                                if (*plVar23 != 0) {
                                  VCanvas+Sub_8(0x3fc00000,*plVar23,0);
                                  if (*plVar23 != 0) {
                                    VCanvas+Sub_Stroke(*plVar23,0);
                                    if (*plVar23 != 0) {
                                      VCanvas+Sub_8(*plVar23,1,0);
                                      if (*plVar23 != 0) {
                                        VCanvas+Sub_8(*plVar23,1,0);
                                        lVar24 = *plVar23;
                                        uStack_1a0 = 0;
                                        uStack_198 = 0;
                                        FontSpec_FontSpec(0x41400000,&uStack_1a0,0,800,0,0);
                                        if (lVar24 != 0) {
                                          VCanvas+Sub_12(lVar24,uStack_1a0,uStack_198,0);
                                          lVar24 = *plVar23;
                                          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                                          Paint_op_Implicit(&uStack_1c0,0);
                                          if (lVar24 != 0) {
                                            puStack_1d8 = puStack_1b8;
                                            uStack_1e0 = uStack_1c0;
                                            uStack_1c8 = uStack_1a8;
                                            uStack_1d0 = uStack_1b0;
                                            VCanvas+Sub_32(lVar24,&uStack_1e0,0);
                                            lVar26 = *plVar23;
                                            lVar21 = *(long *)PTR_DAT_07e63c38;
                                            lVar24 = *(long *)(lVar21 + 0x38);
                                            if (lVar24 == 0) {
                                              func_0x034d6de8(lVar21);
                                              lVar24 = *(long *)(lVar21 + 0x38);
                                            }
                                            lVar24 = *(long *)(lVar24 + 0x10);
                                            if ((*(ushort *)(lVar24 + 0x135) & 1) == 0) {
                                              lVar24 = func_0x034d6d8c();
                                            }
                                            if (*(int *)(lVar24 + 0xe4) == 0) {
                                              func_0x0349d814();
                                            }
                                            lVar24 = *(long *)(*(long *)(lVar21 + 0x38) + 0x10);
                                            if ((*(ushort *)(lVar24 + 0x135) & 1) == 0) {
                                              lVar24 = func_0x034d6d8c();
                                            }
                                            uVar16 = **(undefined8 **)(lVar24 + 0xb8);
                                            if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                                              func_0x0349d814(*(long *)PTR_DAT_07f19d40);
                                            }
                                            uVar16 = L_Tr(*(undefined8 *)PTR_DAT_07f19e80,
                                                                  *(undefined8 *)PTR_DAT_07f1a208,
                                                                  uVar16,0);
                                            if (lVar26 != 0) {
                                              VCanvas+Sub_FillText(fVar31,fVar29 + 19.0,0,0,lVar26,uVar16
                                                              ,0);
                                              if (*plVar23 != 0) {
                                                VCanvas+Sub_8(*plVar23,0,0);
                                                if (*plVar25 != 0) {
                                                  fVar31 = fVar31 + fVar27 * -0.5;
                                                  func_0x04b5aa18(&uStack_200,*plVar25,
                                                                  *(undefined8 *)PTR_DAT_07f1ae80);
                                                  puStack_1b8 = &uStack_d0;
                                                  uStack_1c0 = 0;
                                                  uStack_c8 = uStack_1f8;
                                                  uStack_d0 = uStack_200;
                                                  uStack_b8 = uStack_1e8;
                                                  uStack_c0 = uStack_1f0;
                                                  while (uVar18 = func_0x06101bd0(&uStack_d0,
                                                                                  *(undefined8 *)
                                                                                   puVar9),
                                                        uVar30 = uStack_b8, uVar16 = uStack_c0,
                                                        (uVar18 & 1) != 0) {
                                                    lVar24 = *(long *)(lVar15 + 0x10);
                                                    uStack_f0 = 0;
                                                    uStack_e8 = 0;
                                                    FontSpec_FontSpec((float)*(int *)(lVar15 + 0x18),
                                                                 &uStack_f0,3,400,0,0);
                                                    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_0349d940();
                                                    }
                                                    VCanvas+Sub_12(lVar24,uStack_f0,uStack_e8,0);
                                                    lVar24 = *plVar23;
                                                    iVar14 = *(int *)(*(long *)puVar5 + 0xe4);
                                                    if ((uVar30 & 1) == 0) {
                                                      if (iVar14 == 0) {
                                                        func_0x0349d814();
                                                      }
                                                      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
                                                    }
                                                    else {
                                                      if (iVar14 == 0) {
                                                        func_0x0349d814();
                                                      }
                                                      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                                                    }
                                                    Paint_op_Implicit(&uStack_130,0);
                                                    uStack_e8 = uStack_128;
                                                    uStack_f0 = uStack_130;
                                                    uStack_d8 = uStack_118;
                                                    uStack_e0 = uStack_120;
                                                    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_0349d940();
                                                    }
                                                    uStack_218 = uStack_128;
                                                    uStack_220 = uStack_130;
                                                    uStack_208 = uStack_118;
                                                    uStack_210 = uStack_120;
                                                    VCanvas+Sub_32(lVar24,&uStack_220,0);
                                                    if (*plVar23 == 0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_0349d940();
                                                    }
                                                    VCanvas+Sub_FillText(fVar31,fVar29 + 44.0,0,0,
                                                                    *plVar23,uVar16,0);
                                                    if (*plVar23 == 0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_0349d940();
                                                    }
                                                    fVar28 = (float)VCanvas+Sub_MeasureText(*plVar23,uVar16,
                                                                                    0);
                                                    fVar31 = fVar31 + fVar28;
                                                  }
                                                  func_0x06101bcc(&uStack_d0,
                                                                  *(undefined8 *)PTR_DAT_07f1ae68);
                                                  if (*plVar23 != 0) {
                                                    VCanvas+Sub_32(0x3f800000,*plVar23,0);
                                                    if (*plVar23 != 0) {
                                                      VCanvas+Sub_Restore(*plVar23,0);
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
LAB_0792cc40:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawDial :: private void DrawDial(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawDial(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 long param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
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
  uint uVar13;
  ulong uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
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
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  int iStack_a8;
  int iStack_a4;
  
  puVar3 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bca & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28898);
    func_0x0349d694(PTR_DAT_07f288a0);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f25020);
    func_0x0349d694(PTR_DAT_07f288a8);
    func_0x0349d694(PTR_DAT_07ee72a8);
    func_0x0349d694(PTR_DAT_07f288b0);
    func_0x0349d694(PTR_DAT_07f288b8);
    func_0x0349d694(PTR_DAT_07e8b7c0);
    func_0x0349d694(PTR_DAT_07f26b18);
    func_0x0349d694(PTR_DAT_07f19968);
    func_0x0349d694(PTR_DAT_07f288c0);
    func_0x0349d694(PTR_DAT_07f288c8);
    func_0x0349d694(PTR_DAT_07f288d0);
    func_0x0349d694(PTR_DAT_07f288d8);
    func_0x0349d694(PTR_DAT_07f1a670);
    func_0x0349d694(PTR_DAT_07ef0968);
    func_0x0349d694(PTR_DAT_07f288e0);
    func_0x0349d694(PTR_DAT_07e6d988);
    bRam0000000008323bca = 1;
  }
  puVar6 = PTR_DAT_07f18398;
  iStack_a8 = 0;
  iStack_a4 = 0;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar4 = PTR_DAT_07f1a510;
  fVar15 = (float)RadioGame+Source_348();
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
  Paint_op_Implicit(&uStack_c8,0);
  puVar4 = PTR_DAT_07e7b8e0;
  if (param_6 != 0) {
    uStack_e8 = uStack_c0;
    uStack_f0 = uStack_c8;
    uStack_d8 = uStack_b0;
    uStack_e0 = uStack_b8;
    VCanvas+Sub_32(param_6,&uStack_f0,0);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar15 + 2.0,param_2 + 4.0,param_3,param_4,0x41600000,param_6,1,0);
    VCanvas+Sub_Fill(param_6,0);
    lVar10 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2,0,param_2 + param_4,0);
    if ((lVar10 != 0) &&
       (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)PTR_DAT_07f288b0,0), puVar4 = PTR_DAT_07f288c0
       , lVar10 != 0)) {
      uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar10,*(undefined8 *)PTR_DAT_07f288b8,0);
      Paint_op_Implicit(&uStack_110,uVar11,0);
      uStack_128 = uStack_108;
      uStack_130 = uStack_110;
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      VCanvas+Sub_32(param_6,&uStack_130,0);
      Board+Grid_RR(fVar15,param_2,param_3,param_4,0x41600000,param_6,1,0);
      VCanvas+Sub_Fill(param_6,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
      Paint_op_Implicit(&uStack_150,0);
      uStack_168 = uStack_148;
      uStack_170 = uStack_150;
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      VCanvas+Sub_32(param_6,&uStack_170,0);
      VCanvas+Sub_8(0x40000000,param_6,0);
      VCanvas+Sub_Stroke(param_6,0);
      fVar19 = param_2 + 7.0;
      fVar27 = param_4 + -14.0;
      lVar10 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar19,0,fVar19 + fVar27,0);
      if ((lVar10 != 0) &&
         (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)PTR_DAT_07e6d988,0),
         puVar2 = (undefined8 *)PTR_DAT_07f288e0, puVar8 = PTR_DAT_07f288d0,
         puVar7 = PTR_DAT_07f288a0, puVar1 = (undefined8 *)PTR_DAT_07ef0968,
         puVar5 = PTR_DAT_07ee72a8, puVar4 = PTR_DAT_07e8b7c0, lVar10 != 0)) {
        fVar29 = fVar15 + 7.0;
        fVar23 = param_3 + -14.0;
        uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar10,*(undefined8 *)PTR_DAT_07f288d8,0);
        Paint_op_Implicit(&uStack_190,uVar11,0);
        uStack_1a8 = uStack_188;
        uStack_1b0 = uStack_190;
        uStack_198 = uStack_178;
        uStack_1a0 = uStack_180;
        VCanvas+Sub_32(param_6,&uStack_1b0,0);
        Board+Grid_RR(fVar29,fVar19,fVar23,fVar27,0x41100000,param_6,1,0);
        VCanvas+Sub_Fill(param_6,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
        Paint_op_Implicit(&uStack_1d0,0);
        uStack_1e8 = uStack_1c8;
        uStack_1f0 = uStack_1d0;
        uStack_1d8 = uStack_1b8;
        uStack_1e0 = uStack_1c0;
        VCanvas+Sub_32(param_6,&uStack_1f0,0);
        VCanvas+Sub_8(0x3fc00000,param_6,0);
        VCanvas+Sub_Stroke(param_6,0);
        uStack_200 = 0;
        uStack_1f8 = 0;
        FontSpec_FontSpec(0x41300000,&uStack_200,1,800,0,0);
        VCanvas+Sub_12(param_6,uStack_200,uStack_1f8,0);
        VCanvas+Sub_8(param_6,0,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
        Paint_op_Implicit(&uStack_220,0);
        uStack_238 = uStack_218;
        uStack_240 = uStack_220;
        uStack_228 = uStack_208;
        uStack_230 = uStack_210;
        VCanvas+Sub_32(param_6,&uStack_240,0);
        if (*(char *)(param_5 + 0xb8) != '\0') {
          puVar1 = (undefined8 *)puVar4;
        }
        VCanvas+Sub_FillText(fVar29 + 8.0,fVar19 + 14.0,0,0,param_6,*puVar1,0);
        VCanvas+Sub_8(param_6,2,0);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar4 = PTR_DAT_07f28898;
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
        Paint_op_Implicit(&uStack_c8,0);
        uStack_258 = uStack_c0;
        uStack_260 = uStack_c8;
        uStack_248 = uStack_b0;
        uStack_250 = uStack_b8;
        VCanvas+Sub_32(param_6,&uStack_260,0);
        if (*(char *)(param_5 + 0xb8) != '\0') {
          puVar2 = (undefined8 *)puVar5;
        }
        VCanvas+Sub_FillText(fVar29 + fVar23 + -8.0,fVar19 + 14.0,0,0,param_6,*puVar2,0);
        uStack_108 = 0;
        uStack_110 = 0;
        FontSpec_FontSpec(0x41400000,&uStack_110,2,700,0,0);
        VCanvas+Sub_12(param_6,uStack_110,uStack_108,0);
        VCanvas+Sub_8(param_6,1,0);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
        Paint_op_Implicit(&uStack_c8,0);
        uStack_278 = uStack_c0;
        uStack_280 = uStack_c8;
        uStack_268 = uStack_b0;
        uStack_270 = uStack_b8;
        VCanvas+Sub_32(param_6,&uStack_280,0);
        if (*(char *)(param_5 + 0xb8) == '\0') {
          iStack_a8 = 0x58;
          do {
            uVar11 = Int32+int_ToString(&iStack_a8,0);
            iVar12 = iStack_a8;
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar3);
            }
            uVar18 = RadioGame+Source_FX((float)iVar12);
            VCanvas+Sub_FillText(uVar18,fVar19 + 29.0,0,0,param_6,uVar11,0);
            iStack_a8 = iStack_a8 + 4;
          } while (iStack_a8 < 0x6d);
        }
        else {
          iStack_a4 = 0;
          do {
            uVar11 = Int32+int_ToString(&iStack_a4,0);
            iVar12 = iStack_a4;
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar3);
            }
            uVar18 = RadioGame+Source_FX(((float)iVar12 / 12.0) * 20.0 + 88.0);
            VCanvas+Sub_FillText(uVar18,fVar19 + 29.0,0,0,param_6,uVar11,0);
            iStack_a4 = iStack_a4 + 2;
          } while (iStack_a4 < 0xd);
        }
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar9 = PTR_DAT_07f288a8;
        puVar8 = PTR_DAT_07f28458;
        puVar7 = PTR_DAT_07f25020;
        puVar5 = PTR_DAT_07f1a670;
        fVar21 = fVar19 + 35.0;
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
        Paint_op_Implicit(&uStack_c8,0);
        uStack_298 = uStack_c0;
        uStack_2a0 = uStack_c8;
        uStack_288 = uStack_b0;
        uStack_290 = uStack_b8;
        VCanvas+Sub_32(param_6,&uStack_2a0,0);
        VCanvas+Sub_8(param_6,0,0);
        uVar22 = _UNK_0159d820;
        uVar13 = 0;
        do {
          uVar28 = uVar22;
          if ((uVar13 & 1) != 0) {
            uVar28 = 0x3f800000;
          }
          uVar16 = 0x40000000;
          if ((uVar13 & 7) != 0) {
            uVar16 = uVar28;
          }
          VCanvas+Sub_8(uVar16,param_6,0);
          VCanvas+Sub_BeginPath(param_6,0);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar25 = (float)(int)uVar13 / 2.0 + 88.0;
          uVar11 = RadioGame+Source_FX(fVar25);
          VCanvas+Sub_MoveTo(uVar11,fVar21,param_6,0);
          uVar11 = RadioGame+Source_FX(fVar25);
          fVar25 = 10.0;
          if ((uVar13 & 1) != 0) {
            fVar25 = 6.0;
          }
          fVar20 = 15.0;
          if ((uVar13 & 7) != 0) {
            fVar20 = fVar25;
          }
          VCanvas+Sub_LineTo(uVar11,fVar21 + fVar20,param_6,0);
          VCanvas+Sub_Stroke(param_6,0);
          uVar13 = uVar13 + 1;
        } while (uVar13 != 0x29);
        VCanvas+Sub_8(_UNK_0159ce08,param_6,0);
        VCanvas+Sub_BeginPath(param_6,0);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar11 = RadioGame+Source_FX(0x42b00000);
        VCanvas+Sub_MoveTo(uVar11,fVar21,param_6,0);
        uVar11 = RadioGame+Source_FX(0x42d80000);
        VCanvas+Sub_LineTo(uVar11,fVar21,param_6,0);
        VCanvas+Sub_Stroke(param_6,0);
        fVar20 = _UNK_0159d088;
        fVar25 = _UNK_0159ccd4;
        uVar22 = _UNK_0159c860;
        iVar12 = *(int *)(param_5 + 0x30);
        if (0 < iVar12) {
          uVar14 = 0;
          fVar21 = fVar21 + 20.0;
          do {
            lVar10 = *(long *)(param_5 + 0x38);
            if (lVar10 == 0) goto LAB_0792828c;
            if (*(uint *)(lVar10 + 0x18) <= uVar14) {
LAB_07928290:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            if (*(char *)(lVar10 + uVar14 + 0x20) != '\0') {
              if ((*(long *)(param_5 + 0x28) == 0) ||
                 (lVar10 = func_0x04d02c1c(*(long *)(param_5 + 0x28),uVar14 & 0xffffffff,
                                           *(undefined8 *)puVar8), lVar10 == 0)) goto LAB_0792828c;
              uVar28 = *(undefined4 *)(lVar10 + 0x10);
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar17 = (float)RadioGame+Source_FX(uVar28);
              lVar10 = *(long *)(param_5 + 0x40);
              if (lVar10 == 0) goto LAB_0792828c;
              if (*(uint *)(lVar10 + 0x18) <= uVar14) goto LAB_07928290;
              fVar24 = *(float *)(lVar10 + uVar14 * 4 + 0x20);
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar24 = fVar24 * fVar25 + 1.0;
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
              Paint_op_Implicit(&uStack_c8,0);
              uStack_2b8 = uStack_c0;
              uStack_2c0 = uStack_c8;
              uStack_2a8 = uStack_b0;
              uStack_2b0 = uStack_b8;
              VCanvas+Sub_32(param_6,&uStack_2c0,0);
              VCanvas+Sub_BeginPath(param_6,0);
              VCanvas+Sub_MoveTo(fVar17,fVar21 + -1.0,param_6,0);
              fVar26 = fVar21 + fVar24 * 10.0;
              VCanvas+Sub_LineTo(fVar17 + fVar24 * 6.0,fVar26,param_6,0);
              VCanvas+Sub_LineTo(fVar17 - fVar24 * 6.0,fVar26,param_6,0);
              VCanvas+Sub_ClosePath(param_6,0);
              VCanvas+Sub_Fill(param_6,0);
              lVar10 = *(long *)(*(long *)puVar3 + 0xb8);
              Paint_op_Implicit(&uStack_110,*(undefined4 *)(lVar10 + 0x48),*(undefined4 *)(lVar10 + 0x4c)
                           ,*(undefined4 *)(lVar10 + 0x50),*(undefined4 *)(lVar10 + 0x54),0);
              uStack_2d8 = uStack_108;
              uStack_2e0 = uStack_110;
              uStack_2c8 = uStack_f8;
              uStack_2d0 = uStack_100;
              VCanvas+Sub_32(param_6,&uStack_2e0,0);
              VCanvas+Sub_BeginPath(param_6,0);
              VCanvas+Sub_Arc(fVar17,fVar21 + fVar24 * 6.5,fVar24 * fVar20,0,uVar22,param_6,0,0);
              VCanvas+Sub_Fill(param_6,0);
              iVar12 = *(int *)(param_5 + 0x30);
            }
            uVar14 = uVar14 + 1;
          } while ((long)uVar14 < (long)iVar12);
        }
        uVar22 = *(undefined4 *)(param_5 + 0x48);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar21 = (float)RadioGame+Source_FX(uVar22);
        puVar3 = PTR_DAT_07e7b8e0;
        if ((-1 < *(int *)(param_5 + 100)) && (fVar25 = *(float *)(param_5 + 0x60), 0.0 < fVar25)) {
          fVar20 = 1.0;
          if (fVar25 <= 1.0) {
            fVar20 = fVar25;
          }
          fVar17 = _UNK_0159d148;
          if (0.0 <= fVar25) {
            fVar17 = fVar20 * _UNK_0159d78c + _UNK_0159d148;
          }
          Paint_op_Implicit(&uStack_c8,_UNK_0159cfdc,_UNK_0159d2bc,_UNK_0159c9a4,fVar17,0);
          uStack_2f8 = uStack_c0;
          uStack_300 = uStack_c8;
          uStack_2e8 = uStack_b0;
          uStack_2f0 = uStack_b8;
          VCanvas+Sub_32(param_6,&uStack_300,0);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Board+Grid_RR(fVar21 + -7.0,fVar19 + 2.0,0x41600000,fVar27 + -4.0,0x40e00000,param_6,1,0);
          VCanvas+Sub_Fill(param_6,0);
        }
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
        Paint_op_Implicit(&uStack_c8,0);
        uStack_318 = uStack_c0;
        uStack_320 = uStack_c8;
        uStack_308 = uStack_b0;
        uStack_310 = uStack_b8;
        VCanvas+Sub_32(param_6,&uStack_320,0);
        VCanvas+Sub_FillRect(fVar21 + -0.5,fVar19 + 5.0,0x40600000,fVar27 + -8.0,param_6,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
        Paint_op_Implicit(&uStack_110,0);
        uStack_338 = uStack_108;
        uStack_340 = uStack_110;
        uStack_328 = uStack_f8;
        uStack_330 = uStack_100;
        VCanvas+Sub_32(param_6,&uStack_340,0);
        VCanvas+Sub_FillRect(fVar21 + -1.5,fVar19 + 3.0,0x40400000,fVar27 + -6.0,param_6,0);
        VCanvas+Sub_BeginPath(param_6,0);
        VCanvas+Sub_MoveTo(fVar21 + -6.0,fVar19 + 1.0,param_6,0);
        VCanvas+Sub_LineTo(fVar21 + 6.0,fVar19 + 1.0,param_6,0);
        VCanvas+Sub_LineTo(fVar21,fVar19 + 9.0,param_6,0);
        VCanvas+Sub_ClosePath(param_6,0);
        VCanvas+Sub_Fill(param_6,0);
        lVar10 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar19,0,fVar19 + fVar27 * 0.5,0);
        if ((lVar10 != 0) &&
           (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)PTR_DAT_07f26b18,0), lVar10 != 0)) {
          uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar10,*(undefined8 *)PTR_DAT_07f19968,0);
          Paint_op_Implicit(&uStack_150,uVar11,0);
          uStack_358 = uStack_148;
          uStack_360 = uStack_150;
          uStack_348 = uStack_138;
          uStack_350 = uStack_140;
          VCanvas+Sub_32(param_6,&uStack_360,0);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Board+Grid_RR(fVar29 + 3.0,fVar19 + 3.0,fVar23 + -6.0,fVar27 * _UNK_0159d1dc,0x40e00000,
                       param_6,1,0);
          VCanvas+Sub_Fill(param_6,0);
          if (*(char *)(param_5 + 0x54) != '\0') {
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f288c8,0);
            Paint_op_Implicit(&uStack_c8,0);
            uStack_378 = uStack_c0;
            uStack_380 = uStack_c8;
            uStack_368 = uStack_b0;
            uStack_370 = uStack_b8;
            VCanvas+Sub_32(param_6,&uStack_380,0);
            VCanvas+Sub_8(0x40000000,param_6,0);
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Board+Grid_RR(fVar15 + -3.0,param_2 + -3.0,param_3 + 6.0,param_4 + 6.0,0x41800000,param_6
                         ,1,0);
            VCanvas+Sub_Stroke(param_6,0);
          }
          return;
        }
      }
    }
  }
LAB_0792828c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawKnob :: private void DrawKnob(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawKnob(undefined1 param_1 [16],float param_2,long param_3,long param_4)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  bool bVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  uint uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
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
  
  puVar6 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bcf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f289d0);
    func_0x0349d694(PTR_DAT_07e68420);
    func_0x0349d694(PTR_DAT_07f289d8);
    func_0x0349d694(PTR_DAT_07f1a5a0);
    func_0x0349d694(PTR_DAT_07f20cb8);
    func_0x0349d694(PTR_DAT_07f289e0);
    func_0x0349d694(PTR_DAT_07f288a0);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f289e8);
    func_0x0349d694(PTR_DAT_07f20c68);
    func_0x0349d694(PTR_DAT_07f289f0);
    func_0x0349d694(PTR_DAT_07f277e0);
    func_0x0349d694(PTR_DAT_07f289f8);
    func_0x0349d694(PTR_DAT_07f28a00);
    func_0x0349d694(PTR_DAT_07f28a08);
    func_0x0349d694(PTR_DAT_07f28a10);
    func_0x0349d694(PTR_DAT_07f20b98);
    func_0x0349d694(PTR_DAT_07f28a18);
    func_0x0349d694(PTR_DAT_07f28a20);
    func_0x0349d694(PTR_DAT_07f28a28);
    func_0x0349d694(PTR_DAT_07f28a30);
    func_0x0349d694(PTR_DAT_07f28a38);
    func_0x0349d694(PTR_DAT_07f28a40);
    func_0x0349d694(PTR_DAT_07f28a48);
    func_0x0349d694(PTR_DAT_07e6d988);
    func_0x0349d694(PTR_DAT_07f28a50);
    bRam0000000008323bcf = 1;
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar23 = (float)RadioGame+Source_380();
  uVar3 = _UNK_0159da3c;
  fVar4 = _UNK_0159ce04;
  if (*(char *)(param_3 + 0x54) == '\0') {
    uVar24 = _UNK_0159d8d4;
  }
  else {
    uVar24 = *(undefined4 *)(&UNK_015a5188 + (ulong)(*(char *)(param_3 + 0xcc) == '\0') * 4);
  }
  Paint_op_Implicit(&uStack_c0,0x3f800000,_UNK_0159ce04,_UNK_0159da3c,uVar24,0);
  puVar7 = PTR_DAT_07f289d0;
  puVar6 = PTR_DAT_07e68420;
  if (param_4 != 0) {
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_4,&uStack_e0,0);
    VCanvas+Sub_8(0x40200000,param_4,0);
    VCanvas+Sub_8(param_4,1,0);
    VCanvas+Sub_BeginPath(param_4,0);
    uVar5 = _UNK_0159da38;
    uVar24 = _UNK_0159cd64;
    VCanvas+Sub_Arc(fVar23,param_2,0x42920000,_UNK_0159da38,_UNK_0159cd64,param_4,0,0);
    VCanvas+Sub_Stroke(param_4,0);
    if (*(char *)(param_3 + 0x54) == '\0') {
      uVar25 = _UNK_0159d8d4;
    }
    else {
      uVar25 = *(undefined4 *)(&UNK_015a5188 + (ulong)(*(char *)(param_3 + 0xcc) == '\0') * 4);
    }
    Paint_op_Implicit(&uStack_c0,0x3f800000,fVar4,uVar3,uVar25,0);
    uStack_f8 = uStack_b8;
    uStack_100 = uStack_c0;
    uStack_e8 = uStack_a8;
    uStack_f0 = uStack_b0;
    VCanvas+Sub_32(param_4,&uStack_100,0);
    lVar15 = func_0x0349d784(*(undefined8 *)puVar7,2);
    uStack_140 = 0;
    func_0x057aa8e4(uVar5,&uStack_140,0xffffffff,*(undefined8 *)puVar6);
    if (lVar15 != 0) {
      if (*(int *)(lVar15 + 0x18) != 0) {
        *(undefined8 *)(lVar15 + 0x20) = uStack_140;
        uStack_180 = 0;
        func_0x057aa8e4(uVar24,&uStack_180,1,*(undefined8 *)puVar6);
        uVar17 = *(ulong *)(lVar15 + 0x18);
        if ((uVar17 & 0xfffffffe) != 0) {
          uVar18 = uVar17 & 0xffffffff;
          *(undefined8 *)(lVar15 + 0x28) = uStack_180;
          if (0 < (int)uVar17) {
            uVar17 = 0;
            do {
              if (uVar18 <= uVar17) goto LAB_0792c048;
              puVar1 = (undefined4 *)(lVar15 + 0x20 + uVar17 * 8);
              func_0x07a3c330(*puVar1,&fStack_2c4,&fStack_2c8);
              fVar26 = (float)(int)puVar1[1];
              fVar27 = fVar23 + fStack_2c8 * 73.0;
              fVar28 = param_2 + fStack_2c4 * 73.0;
              fVar29 = -(fStack_2c4 * fVar26);
              fVar26 = fStack_2c8 * fVar26;
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_MoveTo(fVar27 + fVar29 * 7.0,fVar28 + fVar26 * 7.0,param_4,0);
              fVar26 = fVar26 * 5.0;
              fVar29 = fVar29 * 5.0;
              VCanvas+Sub_LineTo(fVar27 - fVar26,fVar28 + fVar29,param_4,0);
              VCanvas+Sub_LineTo(fVar27 + fVar26,fVar28 - fVar29,param_4,0);
              VCanvas+Sub_ClosePath(param_4,0);
              VCanvas+Sub_Fill(param_4,0);
              uVar18 = (ulong)*(uint *)(lVar15 + 0x18);
              uVar17 = uVar17 + 1;
            } while ((long)uVar17 < (long)(int)*(uint *)(lVar15 + 0x18));
          }
          puVar7 = PTR_DAT_07f20b98;
          puVar6 = PTR_DAT_07f18398;
          if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
          Paint_op_Implicit(&uStack_c0,0);
          uStack_118 = uStack_b8;
          uStack_120 = uStack_c0;
          uStack_108 = uStack_a8;
          uStack_110 = uStack_b0;
          VCanvas+Sub_32(param_4,&uStack_120,0);
          VCanvas+Sub_BeginPath(param_4,0);
          uVar3 = _UNK_0159c860;
          VCanvas+Sub_Arc(fVar23 + 2.0,param_2 + 6.0,0x42800000,0,_UNK_0159c860,param_4,0,0);
          VCanvas+Sub_Fill(param_4,0);
          lVar15 = Gradient+<>c__DisplayClass14_0_Linear(fVar23 + -64.0,param_2 + -64.0,fVar23 + 64.0,param_2 + 64.0,0);
          if ((lVar15 != 0) &&
             (lVar15 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar15,*(undefined8 *)PTR_DAT_07f289f8,0), lVar15 != 0)) {
            lVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar15,*(undefined8 *)PTR_DAT_07f28a40,0);
            puVar13 = PTR_DAT_07f28a50;
            puVar12 = PTR_DAT_07f28a48;
            puVar11 = PTR_DAT_07f28a28;
            puVar10 = PTR_DAT_07f289e0;
            puVar9 = PTR_DAT_07f289d8;
            puVar20 = (undefined8 *)PTR_DAT_07f20cb8;
            puVar8 = PTR_DAT_07f20c68;
            puVar7 = PTR_DAT_07f1a510;
            if (lVar15 != 0) {
              uVar16 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar15,*(undefined8 *)PTR_DAT_07f289f0,0);
              Paint_op_Implicit(&uStack_140,uVar16,0);
              uStack_158 = uStack_138;
              uStack_160 = uStack_140;
              uStack_148 = uStack_128;
              uStack_150 = uStack_130;
              VCanvas+Sub_32(param_4,&uStack_160,0);
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_Arc(fVar23,param_2,0x42800000,0,uVar3,param_4,0,0);
              VCanvas+Sub_Fill(param_4,0);
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar11,0);
              Paint_op_Implicit(&uStack_180,0);
              uStack_198 = uStack_178;
              uStack_1a0 = uStack_180;
              uStack_188 = uStack_168;
              uStack_190 = uStack_170;
              VCanvas+Sub_32(param_4,&uStack_1a0,0);
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_Arc(fVar23,param_2,0x42580000,0,uVar3,param_4,0,0);
              VCanvas+Sub_Fill(param_4,0);
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar13,0);
              Paint_op_Implicit(&uStack_1c0,0);
              uStack_1d8 = uStack_1b8;
              uStack_1e0 = uStack_1c0;
              uStack_1c8 = uStack_1a8;
              uStack_1d0 = uStack_1b0;
              VCanvas+Sub_32(param_4,&uStack_1e0,0);
              VCanvas+Sub_8(param_4,1,0);
              fVar26 = _UNK_0159d834;
              uVar22 = 0;
              do {
                bVar14 = (uVar22 & 3) == 0;
                fVar27 = 62.0;
                if (!bVar14) {
                  fVar27 = 60.0;
                }
                fVar28 = (float)(int)uVar22 * fVar26;
                VCanvas+Sub_8(*(undefined4 *)(&UNK_015a3d30 + (ulong)bVar14 * 4),param_4,0);
                VCanvas+Sub_BeginPath(param_4,0);
                func_0x07a3c330((fVar28 + fVar28) / 24.0,&fStack_2cc,&fStack_2d0);
                fVar29 = fStack_2cc;
                fVar28 = fStack_2d0;
                VCanvas+Sub_MoveTo(fVar23 + fStack_2d0 * 56.5,param_2 + fStack_2cc * 56.5,param_4,0);
                VCanvas+Sub_LineTo(fVar23 + fVar28 * fVar27,param_2 + fVar27 * fVar29,param_4,0);
                VCanvas+Sub_Stroke(param_4,0);
                uVar22 = uVar22 + 1;
              } while (uVar22 != 0x18);
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
              Paint_op_Implicit(&uStack_c0,0);
              uStack_1f8 = uStack_b8;
              uStack_200 = uStack_c0;
              uStack_1e8 = uStack_a8;
              uStack_1f0 = uStack_b0;
              VCanvas+Sub_32(param_4,&uStack_200,0);
              VCanvas+Sub_8(0x3fc00000,param_4,0);
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_Arc(fVar23,param_2,0x427c0000,_UNK_0159d304,_UNK_0159d1d0,param_4,0,0);
              VCanvas+Sub_Stroke(param_4,0);
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
              Paint_op_Implicit(&uStack_140,0);
              uStack_218 = uStack_138;
              uStack_220 = uStack_140;
              uStack_208 = uStack_128;
              uStack_210 = uStack_130;
              VCanvas+Sub_32(param_4,&uStack_220,0);
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_Arc(fVar23 + 2.0,param_2 + 5.0,0x42480000,0,uVar3,param_4,0,0);
              VCanvas+Sub_Fill(param_4,0);
              cVar2 = *(char *)(param_3 + 0xb8);
              lVar15 = Gradient+<>c__DisplayClass14_0_Linear(fVar23 + -50.0,param_2 + -50.0,fVar23 + 50.0,param_2 + 50.0,0);
              if (cVar2 == '\0') {
                if ((lVar15 == 0) ||
                   (lVar15 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar15,*(undefined8 *)PTR_DAT_07f289e8,0), lVar15 == 0))
                goto LAB_0792c04c;
                puVar19 = (undefined8 *)PTR_DAT_07f277e0;
              }
              else {
                if ((lVar15 == 0) ||
                   (lVar15 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar15,*(undefined8 *)puVar9,0), lVar15 == 0))
                goto LAB_0792c04c;
                puVar19 = (undefined8 *)PTR_DAT_07f28a10;
              }
              uVar16 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar15,*puVar19,0);
              Paint_op_Implicit(&uStack_c0,uVar16,0);
              uStack_238 = uStack_b8;
              uStack_240 = uStack_c0;
              uStack_228 = uStack_a8;
              uStack_230 = uStack_b0;
              VCanvas+Sub_32(param_4,&uStack_240,0);
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_Arc(fVar23,param_2,0x42480000,0,uVar3,param_4,0,0);
              VCanvas+Sub_Fill(param_4,0);
              cVar2 = *(char *)(param_3 + 0xb8);
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              if (cVar2 != '\0') {
                puVar20 = (undefined8 *)puVar10;
              }
              Css+<>c__DisplayClass4_0_C(*puVar20,0);
              Paint_op_Implicit(&uStack_c0,0);
              uStack_258 = uStack_b8;
              uStack_260 = uStack_c0;
              uStack_248 = uStack_a8;
              uStack_250 = uStack_b0;
              VCanvas+Sub_32(param_4,&uStack_260,0);
              VCanvas+Sub_8(0x40000000,param_4,0);
              iVar21 = 0;
              do {
                fVar28 = *(float *)(param_3 + 0xbc);
                fVar27 = (float)iVar21 * fVar26;
                VCanvas+Sub_BeginPath(param_4,0);
                func_0x07a3c330((fVar27 + fVar27) / 36.0 + fVar28,&fStack_2d4,&fStack_2d8);
                fVar28 = fStack_2d4;
                fVar27 = fStack_2d8;
                VCanvas+Sub_MoveTo(fVar23 + fStack_2d8 * 43.0,param_2 + fStack_2d4 * 43.0,param_4,0);
                VCanvas+Sub_LineTo(fVar23 + fVar27 * 49.0,param_2 + fVar28 * 49.0,param_4,0);
                VCanvas+Sub_Stroke(param_4,0);
                iVar21 = iVar21 + 1;
              } while (iVar21 != 0x24);
              cVar2 = *(char *)(param_3 + 0xb8);
              lVar15 = Gradient+<>c__DisplayClass14_0_RadialG(fVar23 + -14.0,param_2 + -14.0,0x40000000,fVar23,param_2,
                                    0x42200000,0);
              if (cVar2 == '\0') {
                if (lVar15 != 0) {
                  lVar15 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar15,*(undefined8 *)PTR_DAT_07e6d988,0);
                  if (lVar15 != 0) {
                    puVar20 = (undefined8 *)PTR_DAT_07f28a00;
                    goto LAB_0792bdc0;
                  }
                }
              }
              else if (lVar15 != 0) {
                lVar15 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar15,*(undefined8 *)PTR_DAT_07f1a5a0,0);
                if (lVar15 != 0) {
                  puVar20 = (undefined8 *)PTR_DAT_07f28a30;
LAB_0792bdc0:
                  uVar16 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar15,*puVar20,0);
                  Paint_op_Implicit(&uStack_c0,uVar16,0);
                  uStack_278 = uStack_b8;
                  uStack_280 = uStack_c0;
                  uStack_268 = uStack_a8;
                  uStack_270 = uStack_b0;
                  VCanvas+Sub_32(param_4,&uStack_280,0);
                  VCanvas+Sub_BeginPath(param_4,0);
                  VCanvas+Sub_Arc(fVar23,param_2,0x42200000,0,uVar3,param_4,0,0);
                  VCanvas+Sub_Fill(param_4,0);
                  cVar2 = *(char *)(param_3 + 0xb8);
                  fVar26 = *(float *)(param_3 + 0xbc) + _UNK_0159d0ac;
                  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  puVar20 = (undefined8 *)PTR_DAT_07f288a0;
                  if (cVar2 != '\0') {
                    puVar20 = (undefined8 *)puVar12;
                  }
                  Css+<>c__DisplayClass4_0_C(*puVar20,0);
                  Paint_op_Implicit(&uStack_c0,0);
                  uStack_298 = uStack_b8;
                  uStack_2a0 = uStack_c0;
                  uStack_288 = uStack_a8;
                  uStack_290 = uStack_b0;
                  VCanvas+Sub_32(param_4,&uStack_2a0,0);
                  VCanvas+Sub_8(0x40800000,param_4,0);
                  VCanvas+Sub_8(param_4,1,0);
                  VCanvas+Sub_BeginPath(param_4,0);
                  func_0x07a3c330(fVar26,&fStack_2dc,&fStack_2e0);
                  VCanvas+Sub_MoveTo(fVar23 + fStack_2e0 * 40.0 * 0.25,
                                  param_2 + fStack_2dc * 40.0 * 0.25,param_4,0);
                  VCanvas+Sub_LineTo(fVar23 + fStack_2e0 * 40.0 * fVar4,
                                  param_2 + fStack_2dc * 40.0 * fVar4,param_4,0);
                  VCanvas+Sub_Stroke(param_4,0);
                  uStack_140 = 0;
                  uStack_138 = 0;
                  FontSpec_FontSpec(0x41100000,&uStack_140,1,800,0,0);
                  VCanvas+Sub_12(param_4,uStack_140,uStack_138,0);
                  VCanvas+Sub_8(param_4,1,0);
                  cVar2 = *(char *)(param_3 + 0xb8);
                  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  puVar20 = (undefined8 *)PTR_DAT_07f28a08;
                  if (cVar2 != '\0') {
                    puVar20 = (undefined8 *)PTR_DAT_07f28a20;
                  }
                  Css+<>c__DisplayClass4_0_C(*puVar20,0);
                  Paint_op_Implicit(&uStack_c0,0);
                  uStack_2b8 = uStack_b8;
                  uStack_2c0 = uStack_c0;
                  uStack_2a8 = uStack_a8;
                  uStack_2b0 = uStack_b0;
                  VCanvas+Sub_32(param_4,&uStack_2c0,0);
                  puVar20 = (undefined8 *)PTR_DAT_07f28a38;
                  if (*(char *)(param_3 + 0xb8) != '\0') {
                    puVar20 = (undefined8 *)PTR_DAT_07f28a18;
                  }
                  VCanvas+Sub_FillText(fVar23,param_2 + 22.0 + 3.0,0,0,param_4,*puVar20,0);
                  return;
                }
              }
            }
          }
          goto LAB_0792c04c;
        }
      }
LAB_0792c048:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_0792c04c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawLampBulb :: private void DrawLampBulb(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawLampBulb(float param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  
  puVar3 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bce & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28950);
    func_0x0349d694(PTR_DAT_07f28958);
    func_0x0349d694(PTR_DAT_07f20cd8);
    bRam0000000008323bce = 1;
  }
  fVar7 = (float)RadioGame+Source_332(param_2);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar8 = (float)RadioGame+Source_156();
  fVar12 = 1.0;
  if (*(char *)(param_2 + 0x10) == '\0') {
    fVar12 = 0.0;
    if ((-1 < *(int *)(param_2 + 0x70)) && (*(int *)(param_2 + 0x70) < *(int *)(param_2 + 0x30))) {
      fVar11 = (*(float *)(param_2 + 0x68) + _UNK_0159cff4) / _UNK_0159ccd4;
      fVar9 = 1.0;
      if (fVar11 <= 1.0) {
        fVar9 = fVar11;
      }
      fVar12 = 0.0;
      if (0.0 <= fVar11) {
        fVar12 = fVar9;
      }
    }
  }
  fVar9 = (float)RadioGame+Source_WhistleK(param_2);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  puVar3 = PTR_DAT_07f18398;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar4 = PTR_DAT_07f20cd8;
  uVar1 = 0x80000000;
  if ((float)(int)(param_1 * 9.0) != INFINITY) {
    uVar1 = (int)(param_1 * 9.0) * -0x61c8864f;
  }
  uVar1 = (uVar1 ^ uVar1 >> 0xf) * -0x7a143589;
  fVar10 = (float)func_0x07a3c340(param_1 * 40.0);
  fVar11 = _UNK_0159d78c;
  fVar10 = fVar12 * _UNK_0159d828 + _UNK_0159d4e8 +
           ((float)(uVar1 & 0xffffff ^ uVar1 >> 0xd) / 16777216.0 + -0.5) * (1.0 - fVar12) * 0.25 +
           fVar10 * fVar9 * _UNK_0159d78c;
  fVar12 = 1.0;
  if (fVar10 <= 1.0) {
    fVar12 = fVar10;
  }
  fVar13 = 0.0;
  if (0.0 <= fVar10) {
    fVar13 = fVar12;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
  Paint_op_Implicit(&uStack_90,0);
  if (param_3 != 0) {
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    VCanvas+Sub_32(param_3,&uStack_b0,0);
    VCanvas+Sub_BeginPath(param_3,0);
    uVar2 = _UNK_0159c860;
    VCanvas+Sub_Arc(fVar7 + 1.0,fVar8 + 2.0,0x42480000,0,_UNK_0159c860,param_3,0,0);
    VCanvas+Sub_Fill(param_3,0);
    lVar5 = Gradient+<>c__DisplayClass14_0_RadialG(fVar7 + _UNK_0159d314,fVar8 + _UNK_0159d314,0x40a00000,fVar7,fVar8,
                         0x42480000,0);
    if ((lVar5 != 0) &&
       (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar5,*(undefined8 *)PTR_DAT_07f28950,0), lVar5 != 0)) {
      uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07f28958,0);
      Paint_op_Implicit(&uStack_d0,uVar6,0);
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      VCanvas+Sub_32(param_3,&uStack_f0,0);
      VCanvas+Sub_BeginPath(param_3,0);
      VCanvas+Sub_Arc(fVar7,fVar8,0x42480000,0,uVar2,param_3,0,0);
      VCanvas+Sub_Fill(param_3,0);
      fVar12 = _UNK_0159d270;
      if (_UNK_0159d270 < fVar13) {
        lVar5 = Gradient+<>c__DisplayClass14_0_RadialG(fVar7,fVar8,0x41200000,fVar7,fVar8,0x42be0000,0);
        if ((lVar5 == 0) ||
           (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,0x3f800000,_UNK_0159ce04,_UNK_0159d994,fVar13 * _UNK_0159d8dc,
                                 lVar5,0), lVar5 == 0)) goto LAB_07929d74;
        uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0x3f800000,_UNK_0159da40,fVar11,0,lVar5,0);
        Paint_op_Implicit(&uStack_90,uVar6,0);
        uStack_108 = uStack_88;
        uStack_110 = uStack_90;
        uStack_f8 = uStack_78;
        uStack_100 = uStack_80;
        VCanvas+Sub_32(param_3,&uStack_110,0);
        VCanvas+Sub_BeginPath(param_3,0);
        VCanvas+Sub_Arc(fVar7,fVar8,0x42be0000,0,uVar2,param_3,0,0);
        VCanvas+Sub_Fill(param_3,0);
      }
      lVar5 = Gradient+<>c__DisplayClass14_0_RadialG(fVar7,fVar8 + -2.0,0x3f800000,fVar7,fVar8,0x41f80000,0);
      fVar10 = 0.0;
      if (0.0 <= fVar13) {
        fVar10 = fVar13;
      }
      if (lVar5 != 0) {
        fVar13 = fVar10 * 0.0 + 1.0;
        lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,fVar10 * _UNK_0159d994 + _UNK_0159d8dc,fVar10 * 0.5 + 0.5,
                             fVar10 * _UNK_0159d084 + _UNK_0159d1dc,fVar13,lVar5,0);
        if (lVar5 != 0) {
          uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,fVar10 * _UNK_0159c994 + _UNK_0159d668,
                               *(float *)(&UNK_015a4548 + (ulong)(fVar12 < fVar9) * 4) * fVar10 +
                               fVar11,*(float *)(&UNK_015a4540 + (ulong)(fVar12 < fVar9) * 4) *
                                      fVar10 + _UNK_0159d328,fVar13,lVar5,0);
          Paint_op_Implicit(&uStack_90,uVar6,0);
          uStack_128 = uStack_88;
          uStack_130 = uStack_90;
          uStack_118 = uStack_78;
          uStack_120 = uStack_80;
          VCanvas+Sub_32(param_3,&uStack_130,0);
          VCanvas+Sub_BeginPath(param_3,0);
          VCanvas+Sub_Arc(fVar7,fVar8,0x41f80000,0,uVar2,param_3,0,0);
          VCanvas+Sub_Fill(param_3,0);
          Paint_op_Implicit(&uStack_d0,fVar10 * 0.75 + 0.25,fVar10 * 0.75 + _UNK_0159d148,
                       fVar10 * _UNK_0159d274 + _UNK_0159d08c,fVar10 * _UNK_0159ca4c + _UNK_0159cd68
                       ,0);
          uStack_148 = uStack_c8;
          uStack_150 = uStack_d0;
          uStack_138 = uStack_b8;
          uStack_140 = uStack_c0;
          VCanvas+Sub_32(param_3,&uStack_150,0);
          VCanvas+Sub_8(_UNK_0159d4f0,param_3,0);
          VCanvas+Sub_BeginPath(param_3,0);
          VCanvas+Sub_MoveTo(fVar7 + -9.0,fVar8 + 6.0,param_3,0);
          VCanvas+Sub_LineTo(fVar7 + -4.0,fVar8 + -5.0,param_3,0);
          VCanvas+Sub_LineTo(fVar7,fVar8 + 3.0,param_3,0);
          VCanvas+Sub_LineTo(fVar7 + 4.0,fVar8 + -5.0,param_3,0);
          VCanvas+Sub_LineTo(fVar7 + 9.0,fVar8 + 6.0,param_3,0);
          VCanvas+Sub_Stroke(param_3,0);
          Paint_op_Implicit(&uStack_170,0x3f800000,0x3f800000,0x3f800000,_UNK_0159da3c,0);
          uStack_188 = uStack_168;
          uStack_190 = uStack_170;
          uStack_178 = uStack_158;
          uStack_180 = uStack_160;
          VCanvas+Sub_32(param_3,&uStack_190,0);
          VCanvas+Sub_BeginPath(param_3,0);
          VCanvas+Sub_Arc(fVar7 + _UNK_0159d984,fVar8 + _UNK_0159d3bc,_UNK_0159d460,0,uVar2,param_3,
                          0,0);
          VCanvas+Sub_Fill(param_3,0);
          return;
        }
      }
    }
  }
LAB_07929d74:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawLamps :: private void DrawLamps(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawLamps(float param_1,long param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulong uVar22;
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
  
  puVar10 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bcb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f288e8);
    func_0x0349d694(PTR_DAT_07f288f0);
    func_0x0349d694(PTR_DAT_07f288f8);
    func_0x0349d694(PTR_DAT_07f22cc8);
    func_0x0349d694(PTR_DAT_07f28900);
    func_0x0349d694(PTR_DAT_07f20df0);
    func_0x0349d694(PTR_DAT_07f28908);
    bRam0000000008323bcb = 1;
  }
  if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar11 = PTR_DAT_07e7b8e0;
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  lVar14 = *(long *)puVar11;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x0349d814();
    lVar14 = *(long *)puVar11;
    fVar23 = *(float *)(*(long *)(lVar14 + 0xb8) + 0xe0);
    if (cRam0000000008323bd8 == '\0') {
      func_0x0349d694(puVar11);
      lVar14 = *(long *)puVar11;
      cRam0000000008323bd8 = '\x01';
    }
  }
  else {
    fVar23 = *(float *)(*(long *)(lVar14 + 0xb8) + 0xe0);
  }
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x0349d814();
    lVar14 = *(long *)puVar11;
  }
  iVar2 = *(int *)(param_2 + 0x30);
  fVar24 = *(float *)(*(long *)(lVar14 + 0xb8) + 0xe8);
  fVar18 = (float)RadioGame+Source_156();
  uStack_140 = 0;
  uStack_138 = 0;
  FontSpec_FontSpec(0x41200000,&uStack_140,1,800,0,0);
  puVar9 = PTR_DAT_07e63c38;
  if (param_3 == 0) {
LAB_07928ac4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(param_3,uStack_140,uStack_138,0);
  VCanvas+Sub_8(param_3,2,0);
  lVar14 = *(long *)puVar11;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x0349d814();
    lVar14 = *(long *)puVar11;
  }
  puVar11 = PTR_DAT_07f19d40;
  lVar14 = *(long *)(lVar14 + 0xb8);
  fVar23 = fVar23 + fVar24 * 0.5 + (float)(iVar2 + -1) * -40.0 * 0.5;
  Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar14 + 0x30),*(undefined4 *)(lVar14 + 0x34),
               *(undefined4 *)(lVar14 + 0x38),*(undefined4 *)(lVar14 + 0x3c),0);
  uStack_d8 = uStack_b8;
  uStack_e0 = uStack_c0;
  uStack_c8 = uStack_a8;
  uStack_d0 = uStack_b0;
  VCanvas+Sub_32(param_3,&uStack_e0,0);
  lVar15 = *(long *)puVar9;
  lVar14 = *(long *)(lVar15 + 0x38);
  if (*(char *)(param_2 + 0xb8) == '\0') {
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
      lVar14 = func_0x034d6d8c(lVar14);
    }
    iVar2 = *(int *)(*(long *)puVar11 + 0xe4);
    uVar16 = **(undefined8 **)(lVar14 + 0xb8);
    puVar4 = (undefined8 *)PTR_DAT_07f288f0;
    puVar5 = (undefined8 *)PTR_DAT_07f28900;
  }
  else {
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
      lVar14 = func_0x034d6d8c(lVar14);
    }
    iVar2 = *(int *)(*(long *)puVar11 + 0xe4);
    uVar16 = **(undefined8 **)(lVar14 + 0xb8);
    puVar4 = (undefined8 *)PTR_DAT_07f28908;
    puVar5 = (undefined8 *)PTR_DAT_07f288f8;
  }
  if (iVar2 == 0) {
    func_0x0349d814();
  }
  uVar16 = L_T(*puVar4,*puVar5,uVar16,0);
  VCanvas+Sub_FillText(fVar23 + -18.0,fVar18 + 3.5,0,0,param_3,uVar16,0);
  puVar13 = PTR_DAT_07f288e8;
  puVar12 = PTR_DAT_07f22cc8;
  puVar9 = PTR_DAT_07f20df0;
  puVar11 = PTR_DAT_07f18398;
  if (0 < *(int *)(param_2 + 0x30)) {
    fVar19 = (float)func_0x07a3c340(param_1 * 9.0);
    fVar8 = _UNK_0159d8d4;
    fVar24 = _UNK_0159d78c;
    uVar7 = _UNK_0159d1e0;
    uVar6 = _UNK_0159c860;
    uVar17 = 0;
    fVar20 = ABS(fVar19) * _UNK_0159d8dc + 0.25;
    fVar19 = 1.0;
    if (fVar20 <= 1.0) {
      fVar19 = fVar20;
    }
    fVar21 = 0.0;
    if (0.0 <= fVar20) {
      fVar21 = fVar19;
    }
    do {
      lVar14 = *(long *)(param_2 + 0x38);
      if (lVar14 == 0) goto LAB_07928ac4;
      if (*(uint *)(lVar14 + 0x18) <= uVar17) goto LAB_07928ac8;
      cVar3 = *(char *)(lVar14 + uVar17 + 0x20);
      fVar19 = fVar23 + (float)(int)uVar17 * 40.0;
      if (cVar3 == '\0') {
        if (uVar17 == *(uint *)(param_2 + 100)) {
          bVar1 = 0.0 < *(float *)(param_2 + 0x60);
        }
        else {
          bVar1 = false;
        }
        bVar1 = !bVar1;
      }
      else {
        lVar14 = *(long *)puVar10;
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
          lVar14 = *(long *)puVar10;
        }
        lVar15 = *(long *)(param_2 + 0x40);
        if (lVar15 == 0) goto LAB_07928ac4;
        if (*(uint *)(lVar15 + 0x18) <= uVar17) {
LAB_07928ac8:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar14 = *(long *)(lVar14 + 0xb8);
        Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar14 + 0x48),*(undefined4 *)(lVar14 + 0x4c),
                     *(undefined4 *)(lVar14 + 0x50),
                     *(float *)(lVar15 + uVar17 * 4 + 0x20) * fVar24 + fVar8,0);
        uStack_f8 = uStack_b8;
        uStack_100 = uStack_c0;
        uStack_e8 = uStack_a8;
        uStack_f0 = uStack_b0;
        VCanvas+Sub_32(param_3,&uStack_100,0);
        VCanvas+Sub_BeginPath(param_3,0);
        lVar14 = *(long *)(param_2 + 0x40);
        if (lVar14 == 0) goto LAB_07928ac4;
        if (*(uint *)(lVar14 + 0x18) <= uVar17) goto LAB_07928ac8;
        VCanvas+Sub_Arc(fVar19,fVar18,*(float *)(lVar14 + uVar17 * 4 + 0x20) * 9.0 + 13.0,0,uVar6,
                        param_3,0,0);
        VCanvas+Sub_Fill(param_3,0);
        bVar1 = true;
      }
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar12,0);
      Paint_op_Implicit(&uStack_c0,0);
      uStack_118 = uStack_b8;
      uStack_120 = uStack_c0;
      uStack_108 = uStack_a8;
      uStack_110 = uStack_b0;
      VCanvas+Sub_32(param_3,&uStack_120,0);
      VCanvas+Sub_BeginPath(param_3,0);
      VCanvas+Sub_Arc(fVar19,fVar18,0x41200000,0,uVar6,param_3,0,0);
      VCanvas+Sub_Fill(param_3,0);
      lVar14 = *(long *)puVar10;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x0349d814();
        lVar14 = *(long *)puVar10;
      }
      lVar14 = *(long *)(lVar14 + 0xb8);
      Paint_op_Implicit(&uStack_140,*(undefined4 *)(lVar14 + 0x38),*(undefined4 *)(lVar14 + 0x3c),
                   *(undefined4 *)(lVar14 + 0x40),*(undefined4 *)(lVar14 + 0x44),0);
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      VCanvas+Sub_32(param_3,&uStack_160,0);
      VCanvas+Sub_8(0x3fc00000,param_3,0);
      VCanvas+Sub_Stroke(param_3,0);
      if (cVar3 == '\0') {
        if (bVar1) {
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar22 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar13,0);
        }
        else {
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar20 = (float)Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar13,0);
          lVar14 = *(long *)puVar10;
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            lVar14 = *(long *)puVar10;
          }
          uVar22 = (ulong)(uint)(fVar20 + fVar21 * (*(float *)(*(long *)(lVar14 + 0xb8) + 0x48) -
                                                   fVar20));
        }
      }
      else {
        lVar14 = *(long *)puVar10;
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
          lVar14 = *(long *)puVar10;
        }
        uVar22 = (ulong)*(uint *)(*(long *)(lVar14 + 0xb8) + 0x48);
      }
      Paint_op_Implicit(&uStack_c0,uVar22,0);
      uStack_178 = uStack_b8;
      uStack_180 = uStack_c0;
      uStack_168 = uStack_a8;
      uStack_170 = uStack_b0;
      VCanvas+Sub_32(param_3,&uStack_180,0);
      VCanvas+Sub_BeginPath(param_3,0);
      VCanvas+Sub_Arc(fVar19,fVar18,0x40d00000,0,uVar6,param_3,0,0);
      VCanvas+Sub_Fill(param_3,0);
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
      Paint_op_Implicit(&uStack_140,0);
      uStack_198 = uStack_138;
      uStack_1a0 = uStack_140;
      uStack_188 = uStack_128;
      uStack_190 = uStack_130;
      VCanvas+Sub_32(param_3,&uStack_1a0,0);
      VCanvas+Sub_BeginPath(param_3,0);
      VCanvas+Sub_Arc(fVar19 + -2.0,fVar18 + -2.0,uVar7,0,uVar6,param_3,0,0);
      VCanvas+Sub_Fill(param_3,0);
      uVar17 = uVar17 + 1;
    } while ((long)uVar17 < (long)*(int *)(param_2 + 0x30));
  }
  return;
}
//## RadioGame+Source.DrawMeter :: private void DrawMeter(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawMeter(float param_1,float param_2,float param_3,float param_4,long param_5,long param_6)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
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
  
  puVar6 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bcc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f1fee0);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f26af0);
    func_0x0349d694(PTR_DAT_07f20bb8);
    func_0x0349d694(PTR_DAT_07f28910);
    func_0x0349d694(PTR_DAT_07f28918);
    func_0x0349d694(PTR_DAT_07f227b8);
    func_0x0349d694(PTR_DAT_07f28920);
    func_0x0349d694(PTR_DAT_07f28928);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f28930);
    func_0x0349d694(PTR_DAT_07f28938);
    func_0x0349d694(PTR_DAT_07f1a7b0);
    func_0x0349d694(PTR_DAT_07f28940);
    func_0x0349d694(PTR_DAT_07f28948);
    bRam0000000008323bcc = 1;
  }
  puVar8 = PTR_DAT_07f18398;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar6 = PTR_DAT_07f1a510;
  fVar17 = (float)RadioGame+Source_356();
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
  Paint_op_Implicit(&uStack_c0,0);
  puVar6 = PTR_DAT_07e7b8e0;
  if (param_6 != 0) {
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_6,&uStack_e0,0);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar17 + 2.0,param_2 + 4.0,param_3,param_4,0x41600000,param_6,1,0);
    VCanvas+Sub_Fill(param_6,0);
    lVar12 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2,0,param_2 + param_4,0);
    if ((lVar12 != 0) &&
       (lVar12 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar12,*(undefined8 *)PTR_DAT_07f28948,0),
       puVar11 = PTR_DAT_07f227b8, puVar10 = PTR_DAT_07f20bb8, puVar9 = PTR_DAT_07f19d40,
       puVar5 = PTR_DAT_07e63c38, lVar12 != 0)) {
      uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar12,*(undefined8 *)PTR_DAT_07f26af0,0);
      Paint_op_Implicit(&uStack_100,uVar13,0);
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      VCanvas+Sub_32(param_6,&uStack_120,0);
      Board+Grid_RR(fVar17,param_2,param_3,param_4,0x41600000,param_6,1,0);
      VCanvas+Sub_Fill(param_6,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar11,0);
      Paint_op_Implicit(&uStack_140,0);
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      VCanvas+Sub_32(param_6,&uStack_160,0);
      VCanvas+Sub_8(0x40000000,param_6,0);
      VCanvas+Sub_Stroke(param_6,0);
      uStack_170 = 0;
      uStack_168 = 0;
      FontSpec_FontSpec(0x41300000,&uStack_170,1,800,0,0);
      VCanvas+Sub_12(param_6,uStack_170,uStack_168,0);
      VCanvas+Sub_8(param_6,0,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar10,0);
      Paint_op_Implicit(&uStack_190,0);
      uStack_1a8 = uStack_188;
      uStack_1b0 = uStack_190;
      uStack_198 = uStack_178;
      uStack_1a0 = uStack_180;
      VCanvas+Sub_32(param_6,&uStack_1b0,0);
      lVar15 = *(long *)puVar5;
      lVar12 = *(long *)(lVar15 + 0x38);
      if (*(char *)(param_5 + 0xb8) == '\0') {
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
        lVar12 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x034d6d8c(lVar12);
        }
        iVar14 = *(int *)(*(long *)puVar9 + 0xe4);
        uVar13 = **(undefined8 **)(lVar12 + 0xb8);
        puVar2 = (undefined8 *)PTR_DAT_07f28938;
        puVar3 = (undefined8 *)PTR_DAT_07f28940;
      }
      else {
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
        lVar12 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x034d6d8c(lVar12);
        }
        iVar14 = *(int *)(*(long *)puVar9 + 0xe4);
        uVar13 = **(undefined8 **)(lVar12 + 0xb8);
        puVar2 = (undefined8 *)PTR_DAT_07f28920;
        puVar3 = (undefined8 *)PTR_DAT_07f28910;
      }
      if (iVar14 == 0) {
        func_0x0349d814();
      }
      uVar13 = L_T(*puVar3,*puVar2,uVar13,0);
      VCanvas+Sub_FillText(fVar17 + 14.0,param_2 + 20.0,0,0,param_6,uVar13,0);
      puVar11 = PTR_DAT_07f28918;
      puVar10 = PTR_DAT_07f1fee0;
      puVar9 = PTR_DAT_07f1a7b0;
      puVar5 = PTR_DAT_07f1a538;
      fVar25 = 1.0;
      if (*(char *)(param_5 + 0x10) == '\0') {
        fVar25 = *(float *)(param_5 + 0x6c);
      }
      if (*(int *)(param_5 + 100) < 0) {
        bVar1 = false;
      }
      else {
        bVar1 = 0.0 < *(float *)(param_5 + 0x60);
      }
      fStack_278 = fVar17 + (param_3 + _UNK_0159cc20) * 0.5;
      uVar22 = (ulong)(uint)fStack_278;
      fStack_274 = param_2 + param_4 + -14.0;
      uVar13 = 0x41000000;
      fVar18 = (float)func_0x07a3c340(param_1 * 8.0);
      fVar17 = _UNK_0159d790;
      uVar16 = 1;
      iVar14 = 0x10;
      fStack_27c = ABS(fVar18) * _UNK_0159d148 + _UNK_0159d78c;
      fStack_280 = _UNK_0159dc30;
      do {
        uVar21 = (undefined4)uVar22;
        fVar18 = (float)uVar13;
        puVar2 = (undefined8 *)puVar5;
        if (uVar16 < 4) {
          puVar2 = (undefined8 *)puVar10;
        }
        puVar3 = (undefined8 *)puVar11;
        if (uVar16 < 8) {
          puVar3 = puVar2;
        }
        uVar13 = *puVar3;
        if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar23 = (float)iVar14;
        fVar26 = ((float)(int)uVar16 + -0.5) / 10.0;
        fVar24 = fStack_278 + (float)(int)(uVar16 - 1) * 27.0;
        fVar20 = fStack_278;
        fVar19 = (float)Css+<>c__DisplayClass4_0_C(uVar13,0);
        if (fVar25 < fVar26) {
          uVar21 = 0x3f800000;
          fVar19 = fVar19 * fVar17;
          fVar20 = fVar20 * fVar17;
          fVar18 = fVar18 * fVar17;
        }
        else {
          pfVar4 = &fStack_27c;
          if (!(bool)(bVar1 & 7 < uVar16)) {
            pfVar4 = &fStack_280;
          }
          Paint_op_Implicit(&uStack_c0,fVar19,fVar20,fVar18,*pfVar4,0);
          uStack_1c8 = uStack_b8;
          uStack_1d0 = uStack_c0;
          uStack_1b8 = uStack_a8;
          uStack_1c0 = uStack_b0;
          VCanvas+Sub_32(param_6,&uStack_1d0,0);
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Board+Grid_RR(fVar24 + -3.0,(fStack_274 - fVar23) + -3.0,0x41d00000,fVar23 + 6.0,0x40a00000
                       ,param_6,1,0);
          VCanvas+Sub_Fill(param_6,0);
        }
        Paint_op_Implicit(&uStack_c0,fVar19,fVar20,fVar18,uVar21,0);
        uStack_1e8 = uStack_b8;
        uStack_1f0 = uStack_c0;
        uStack_1d8 = uStack_a8;
        uStack_1e0 = uStack_b0;
        VCanvas+Sub_32(param_6,&uStack_1f0,0);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar22 = (ulong)(uint)fVar23;
        uVar13 = 0x41a00000;
        fVar18 = fStack_274 - fVar23;
        Board+Grid_RR(fVar24,fVar18,0x41a00000,uVar22,0x40400000,param_6,1,0);
        VCanvas+Sub_Fill(param_6,0);
        if (fVar26 <= fVar25) {
          if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
          Paint_op_Implicit(&uStack_c0,0);
          uStack_208 = uStack_b8;
          uStack_210 = uStack_c0;
          uStack_1f8 = uStack_a8;
          uStack_200 = uStack_b0;
          VCanvas+Sub_32(param_6,&uStack_210,0);
          uVar22 = (ulong)(uint)(fVar23 + -4.0);
          uVar13 = 0x40400000;
          VCanvas+Sub_FillRect(fVar24 + 3.0,fVar18 + 2.0,param_6,0);
        }
        puVar7 = PTR_DAT_07e6bee8;
        uVar16 = uVar16 + 1;
        iVar14 = iVar14 + 4;
      } while (uVar16 != 0xb);
      lVar12 = *(long *)PTR_DAT_07e6bee8;
      fVar25 = fStack_278 + 189.0 + -2.0;
      fVar18 = fStack_278 + _UNK_0159dacc + 2.0;
      fVar17 = fStack_274 + -52.0 + -9.0;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar7;
      }
      puVar6 = PTR_DAT_07f19d40;
      lVar12 = *(long *)(lVar12 + 0xb8);
      Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar12 + 0x48),*(undefined4 *)(lVar12 + 0x4c),
                   *(undefined4 *)(lVar12 + 0x50),_UNK_0159d8dc,0);
      uStack_228 = uStack_b8;
      uStack_230 = uStack_c0;
      uStack_218 = uStack_a8;
      uStack_220 = uStack_b0;
      VCanvas+Sub_32(param_6,&uStack_230,0);
      VCanvas+Sub_8(0x3fc00000,param_6,0);
      VCanvas+Sub_8(param_6,1,0);
      VCanvas+Sub_BeginPath(param_6,0);
      VCanvas+Sub_MoveTo(fVar25,fVar17 + 5.0,param_6,0);
      VCanvas+Sub_LineTo(fVar25,fVar17,param_6,0);
      VCanvas+Sub_LineTo(fVar18,fVar17,param_6,0);
      VCanvas+Sub_LineTo(fVar18,fVar17 + 5.0,param_6,0);
      VCanvas+Sub_Stroke(param_6,0);
      if (bVar1) {
        lVar12 = *(long *)puVar7;
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814();
          lVar12 = *(long *)puVar7;
        }
        lVar12 = *(long *)(lVar12 + 0xb8);
        Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar12 + 0x48),*(undefined4 *)(lVar12 + 0x4c),
                     *(undefined4 *)(lVar12 + 0x50),*(undefined4 *)(lVar12 + 0x54),0);
        uStack_248 = uStack_b8;
        uStack_250 = uStack_c0;
        uStack_238 = uStack_a8;
        uStack_240 = uStack_b0;
        VCanvas+Sub_32(param_6,&uStack_250,0);
        VCanvas+Sub_8(0x40800000,param_6,0);
        VCanvas+Sub_BeginPath(param_6,0);
        VCanvas+Sub_MoveTo(fVar25,fVar17,param_6,0);
        fVar20 = *(float *)(param_5 + 0x60);
        fVar19 = 1.0;
        if (fVar20 <= 1.0) {
          fVar19 = fVar20;
        }
        fVar23 = 0.0;
        if (0.0 <= fVar20) {
          fVar23 = fVar19;
        }
        VCanvas+Sub_LineTo(fVar25 + (fVar18 - fVar25) * fVar23,fVar17,param_6,0);
        VCanvas+Sub_Stroke(param_6,0);
      }
      uStack_c0 = 0;
      uStack_b8 = 0;
      FontSpec_FontSpec(0x41200000,&uStack_c0,1,800,0,0);
      VCanvas+Sub_12(param_6,uStack_c0,uStack_b8,0);
      VCanvas+Sub_8(param_6,1,0);
      lVar12 = *(long *)puVar7;
      if (bVar1) {
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814();
          lVar12 = *(long *)puVar7;
        }
        lVar12 = *(long *)(lVar12 + 0xb8);
        uVar21 = *(undefined4 *)(lVar12 + 0x54);
      }
      else {
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814();
          lVar12 = *(long *)puVar7;
        }
        lVar12 = *(long *)(lVar12 + 0xb8);
        uVar21 = 0x3f400000;
      }
      Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar12 + 0x48),*(undefined4 *)(lVar12 + 0x4c),
                   *(undefined4 *)(lVar12 + 0x50),uVar21,0);
      uStack_268 = uStack_b8;
      uStack_270 = uStack_c0;
      uStack_258 = uStack_a8;
      uStack_260 = uStack_b0;
      VCanvas+Sub_32(param_6,&uStack_270,0);
      lVar15 = *(long *)PTR_DAT_07e63c38;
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
      lVar12 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
      if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = func_0x034d6d8c();
      }
      uVar13 = **(undefined8 **)(lVar12 + 0xb8);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar6);
      }
      uVar13 = L_T(*(undefined8 *)PTR_DAT_07f28930,*(undefined8 *)PTR_DAT_07f28928,uVar13,0
                           );
      VCanvas+Sub_FillText((fVar25 + fVar18) * 0.5,fVar17 + -5.0,0,0,param_6,uVar13,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawNote :: private static void DrawNote(VCanvas ctx, float x, float y, float s, Color c, bool twin) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawNote(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,long param_8,ulong param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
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
  
  Paint_op_Implicit(&uStack_70,param_4,param_5,param_6,param_7,0);
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  VCanvas+Sub_32(param_8,&uStack_90,0);
  Paint_op_Implicit(&uStack_b0,param_4,param_5,param_6,param_7,0);
  uStack_c8 = uStack_a8;
  uStack_d0 = uStack_b0;
  uStack_b8 = uStack_98;
  uStack_c0 = uStack_a0;
  VCanvas+Sub_32(param_8,&uStack_d0,0);
  VCanvas+Sub_8(param_8,1,0);
  VCanvas+Sub_BeginPath(param_8,0);
  uVar2 = _UNK_0159d294;
  uVar1 = _UNK_0159c860;
  fVar3 = param_3 * _UNK_0159d210;
  fVar4 = param_3 * _UNK_0159cf5c;
  VCanvas+Sub_Ellipse(param_1,param_2,fVar3,fVar4,_UNK_0159d294,0,_UNK_0159c860,param_8,0,0);
  VCanvas+Sub_Fill(param_8,0);
  if ((param_9 & 1) != 0) {
    VCanvas+Sub_BeginPath(param_8,0);
    VCanvas+Sub_Ellipse(param_3 * 11.0 + param_1,param_2 - (param_3 + param_3),fVar3,fVar4,uVar2,0,uVar1
                    ,param_8,0,0);
    VCanvas+Sub_Fill(param_8,0);
  }
  VCanvas+Sub_8(param_3 * _UNK_0159d1e0,param_8,0);
  VCanvas+Sub_BeginPath(param_8,0);
  fVar3 = param_3 * 4.0 + param_1;
  VCanvas+Sub_MoveTo(fVar3,param_2 - param_3,param_8,0);
  fVar4 = param_2 - param_3 * 15.0;
  VCanvas+Sub_LineTo(fVar3,fVar4,param_8,0);
  if ((param_9 & 1) == 0) {
    VCanvas+Sub_MoveTo(fVar3,fVar4,param_8,0);
    VCanvas+Sub_QuadraticCurveTo(param_3 * 11.0 + param_1,param_2 + param_3 * -12.0,param_3 * 9.0 + param_1,
                    param_2 + param_3 * -6.0,param_8,0);
  }
  else {
    param_1 = param_3 * 15.0 + param_1;
    VCanvas+Sub_MoveTo(param_1,param_2 + param_3 * -3.0,param_8,0);
    param_2 = param_2 + param_3 * -17.0;
    VCanvas+Sub_LineTo(param_1,param_2,param_8,0);
    VCanvas+Sub_Stroke(param_8,0);
    VCanvas+Sub_8(param_3 * _UNK_0159cce8,param_8,0);
    VCanvas+Sub_BeginPath(param_8,0);
    VCanvas+Sub_MoveTo(fVar3,fVar4,param_8,0);
    VCanvas+Sub_LineTo(param_1,param_2,param_8,0);
  }
  VCanvas+Sub_Stroke(param_8,0);
  return;
}
//## RadioGame+Source.DrawSpeaker :: private void DrawSpeaker(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawSpeaker(float param_1,long param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  undefined8 uVar15;
  bool bVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fStack_208;
  float fStack_204;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  double dStack_1e0;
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
  double dStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar8 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bcd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28960);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f26af0);
    func_0x0349d694(PTR_DAT_07f28968);
    func_0x0349d694(PTR_DAT_07f28970);
    func_0x0349d694(PTR_DAT_07f28978);
    func_0x0349d694(PTR_DAT_07f28980);
    bRam0000000008323bcd = 1;
  }
  fVar20 = (float)RadioGame+Source_332(param_2);
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar21 = (float)RadioGame+Source_156();
  puVar13 = PTR_DAT_07f28980;
  puVar12 = PTR_DAT_07f28970;
  puVar11 = PTR_DAT_07f28968;
  puVar10 = PTR_DAT_07f28960;
  puVar9 = PTR_DAT_07f26af0;
  puVar7 = PTR_DAT_07f1a510;
  fVar26 = 1.0;
  if (*(char *)(param_2 + 0x10) == '\0') {
    fVar26 = 0.0;
    if ((-1 < *(int *)(param_2 + 0x70)) && (*(int *)(param_2 + 0x70) < *(int *)(param_2 + 0x30))) {
      fVar22 = (*(float *)(param_2 + 0x68) + _UNK_0159cff4) / _UNK_0159ccd4;
      fVar32 = 1.0;
      if (fVar22 <= 1.0) {
        fVar32 = fVar22;
      }
      fVar26 = 0.0;
      if (0.0 <= fVar22) {
        fVar26 = fVar32;
      }
    }
  }
  fVar22 = (float)RadioGame+Source_WhistleK(param_2);
  uVar6 = _UNK_0159d800;
  uVar5 = _UNK_0159d4c4;
  fVar32 = _UNK_0159d278;
  uVar4 = _UNK_0159c860;
  fVar30 = param_1 * _UNK_0159c990;
  fVar28 = fVar26 * _UNK_0159d994;
  fVar23 = 0.0;
  bVar1 = true;
  do {
    bVar16 = bVar1;
    fVar23 = (float)func_0x07a3c3c0(fVar30 + fVar23,0x3f800000);
    if (fVar32 < fVar28 * (1.0 - fVar23)) {
      Paint_op_Implicit(&dStack_c0,0x3f800000,uVar6,uVar5,0);
      if (param_3 == 0) goto LAB_0792a95c;
      uStack_d8 = uStack_b8;
      dStack_e0 = dStack_c0;
      uStack_c8 = uStack_a8;
      uStack_d0 = uStack_b0;
      VCanvas+Sub_32(param_3,&dStack_e0,0);
      VCanvas+Sub_8(0x40000000,param_3,0);
      VCanvas+Sub_BeginPath(param_3,0);
      VCanvas+Sub_Arc(fVar20,fVar21,fVar23 * 10.0 + 52.0,0,uVar4,param_3,0,0);
      VCanvas+Sub_Stroke(param_3,0);
    }
    fVar23 = 0.5;
    bVar1 = false;
  } while (bVar16);
  if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
  Paint_op_Implicit(&dStack_c0,0);
  if (param_3 == 0) {
LAB_0792a95c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_f8 = uStack_b8;
  dStack_100 = dStack_c0;
  uStack_e8 = uStack_a8;
  uStack_f0 = uStack_b0;
  VCanvas+Sub_32(param_3,&dStack_100,0);
  VCanvas+Sub_BeginPath(param_3,0);
  VCanvas+Sub_Arc(fVar20 + 1.0,fVar21 + 2.0,0x42480000,0,uVar4,param_3,0,0);
  VCanvas+Sub_Fill(param_3,0);
  lVar14 = Gradient+<>c__DisplayClass14_0_RadialG(fVar20 + _UNK_0159d314,fVar21 + _UNK_0159d314,0x40a00000,fVar20,fVar21,
                        0x42480000,0);
  if ((lVar14 == 0) || (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)puVar13,0), lVar14 == 0))
  goto LAB_0792a95c;
  uVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,*(undefined8 *)puVar10,0);
  Paint_op_Implicit(&uStack_120,uVar15,0);
  uStack_138 = uStack_118;
  uStack_140 = uStack_120;
  uStack_128 = uStack_108;
  uStack_130 = uStack_110;
  VCanvas+Sub_32(param_3,&uStack_140,0);
  VCanvas+Sub_BeginPath(param_3,0);
  VCanvas+Sub_Arc(fVar20,fVar21,0x42480000,0,uVar4,param_3,0,0);
  VCanvas+Sub_Fill(param_3,0);
  fVar32 = fVar26;
  if (fVar26 <= fVar22) {
    fVar32 = fVar22;
  }
  fVar28 = (float)func_0x07a3c340(param_1 * 22.0);
  fVar23 = _UNK_0159d844;
  fVar32 = (fVar28 * fVar32 * _UNK_0159d844 + 1.0) * 44.0;
  lVar14 = Gradient+<>c__DisplayClass14_0_RadialG(fVar20 - fVar32 * _UNK_0159d78c,fVar21 - fVar32 * _UNK_0159d78c,
                        fVar32 * _UNK_0159d6fc,fVar20,fVar21,fVar32,0);
  if ((lVar14 == 0) || (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)puVar12,0), lVar14 == 0))
  goto LAB_0792a95c;
  uVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,*(undefined8 *)puVar11,0);
  Paint_op_Implicit(&uStack_160,uVar15,0);
  uStack_178 = uStack_158;
  uStack_180 = uStack_160;
  uStack_168 = uStack_148;
  uStack_170 = uStack_150;
  VCanvas+Sub_32(param_3,&uStack_180,0);
  VCanvas+Sub_BeginPath(param_3,0);
  VCanvas+Sub_Arc(fVar20,fVar21,fVar32,0,uVar4,param_3,0,0);
  VCanvas+Sub_Fill(param_3,0);
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
  Paint_op_Implicit(&uStack_1a0,0);
  uStack_1b8 = uStack_198;
  uStack_1c0 = uStack_1a0;
  uStack_1a8 = uStack_188;
  uStack_1b0 = uStack_190;
  VCanvas+Sub_32(param_3,&uStack_1c0,0);
  VCanvas+Sub_BeginPath(param_3,0);
  fVar24 = _UNK_0159d690;
  fVar25 = _UNK_0159d5e8;
  fVar30 = _UNK_0159d4f0;
  fVar28 = _UNK_0159cce8;
  uVar17 = 0xfffffffa;
  do {
    iVar18 = -6;
    fVar33 = fVar21 + (float)(int)uVar17 * fVar24;
    fVar29 = 0.0;
    if ((uVar17 & 1) != 0) {
      fVar29 = fVar28;
    }
    do {
      fVar34 = fVar20 + (float)iVar18 * fVar25 + fVar29;
      if ((fVar33 - fVar21) * (fVar33 - fVar21) + (fVar34 - fVar20) * (fVar34 - fVar20) <=
          (fVar32 + -5.0) * (fVar32 + -5.0)) {
        VCanvas+Sub_MoveTo(fVar34 + fVar30,fVar33,param_3,0);
        VCanvas+Sub_Arc(fVar34,fVar33,fVar30,0,uVar4,param_3,0,0);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 != 7);
    uVar17 = uVar17 + 1;
  } while (uVar17 != 7);
  VCanvas+Sub_Fill(param_3,0);
  fVar32 = fVar22 * _UNK_0159ca3c;
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  puVar7 = PTR_DAT_07e64368;
  fVar32 = (1.0 - fVar26) * 5.0 * (fVar32 + 1.0);
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar31 = (double)fVar32;
  dVar27 = (double)func_0x07a3c350(dVar31,&dStack_c0);
  if (0.0 <= fVar32) {
    if (dVar27 != 0.5) {
      dVar27 = (double)(long)(dVar31 + 0.5);
      goto LAB_0792a444;
    }
    dVar31 = 1.0;
  }
  else {
    if (dVar27 != -0.5) {
      dVar27 = (double)(long)(dVar31 + -0.5);
      goto LAB_0792a444;
    }
    dVar31 = -1.0;
  }
  dVar27 = dStack_c0;
  if (((long)dStack_c0 & 1U) != 0) {
    dVar27 = dStack_c0 + dVar31;
  }
LAB_0792a444:
  iVar18 = -0x80000000;
  if (dVar27 != INFINITY) {
    iVar18 = (int)dVar27;
  }
  if (0 < iVar18) {
    if (cRam00000000083074f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar2 = -0x80000000;
    if ((float)(int)(param_1 * 7.0) != INFINITY) {
      iVar2 = (int)(param_1 * 7.0) * 0x1f;
    }
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f28978,0);
    Paint_op_Implicit(&dStack_c0,0);
    uStack_1d8 = uStack_b8;
    dStack_1e0 = dStack_c0;
    uStack_1c8 = uStack_a8;
    uStack_1d0 = uStack_b0;
    VCanvas+Sub_32(param_3,&dStack_1e0,0);
    VCanvas+Sub_8(0x3fc00000,param_3,0);
    VCanvas+Sub_8(param_3,1,0);
    VCanvas+Sub_8(param_3,0,0);
    VCanvas+Sub_BeginPath(param_3,0);
    fVar28 = _UNK_0159d834;
    fVar32 = _UNK_0159ce14;
    iVar19 = 0;
    do {
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar17 = (iVar2 + iVar19 * 7) * -0x61c8864f;
      uVar3 = (uVar17 ^ uVar17 >> 0xf) * -0x7a143589;
      uVar17 = (uVar17 + 0x9e3779b1 ^ uVar17 + 0x9e3779b1 >> 0xf) * -0x7a143589;
      fVar30 = ((float)(uVar3 & 0xffffff ^ uVar3 >> 0xd) / 16777216.0) * fVar28;
      fVar29 = ((float)(uVar17 & 0xffffff ^ uVar17 >> 0xd) / 16777216.0) * 9.0 + 58.0;
      func_0x07a3c330(fVar30 + fVar30,&fStack_204,&fStack_208);
      fVar25 = fStack_204;
      fVar30 = fStack_208;
      uVar17 = 0;
      fVar24 = fStack_208 * fVar29;
      fVar29 = fStack_204 * fVar29;
      do {
        fVar33 = -3.0;
        if ((uVar17 & 1) != 0) {
          fVar33 = 3.0;
        }
        fVar34 = (float)(int)(uVar17 - 2) * fVar32;
        if (uVar17 == 0) {
          VCanvas+Sub_MoveTo(fVar30 * fVar33 + ((fVar20 + fVar24) - fVar25 * fVar34),
                          fVar25 * fVar33 + fVar21 + fVar29 + fVar30 * fVar34,param_3,0);
        }
        else {
          VCanvas+Sub_LineTo();
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 5);
      iVar19 = iVar19 + 1;
    } while (iVar19 != iVar18);
    VCanvas+Sub_Stroke(param_3,0);
    VCanvas+Sub_8(param_3,1,0);
  }
  uVar5 = _UNK_0159d080;
  fVar32 = _UNK_0159cff4;
  uVar4 = _UNK_0159cb60;
  if (_UNK_0159d08c < fVar26) {
    uVar17 = 0;
    fVar28 = param_1 * _UNK_0159d8dc;
    do {
      fVar25 = (float)func_0x07a3c3c0(fVar28 + (float)(int)uVar17 / 4.0,0x3f800000);
      fVar24 = fVar25 * 40.0 + 37.5;
      fVar30 = -fVar24;
      if ((uVar17 & 1) != 0) {
        fVar30 = fVar24;
      }
      fVar29 = (float)func_0x07a3c340(param_1 * 3.0 + (float)(int)uVar17);
      fVar24 = 1.0;
      if (fVar25 * 5.0 <= 1.0) {
        fVar24 = fVar25 * 5.0;
      }
      fVar24 = (1.0 - fVar25) * fVar26 * fVar24;
      if (fVar23 < fVar24) {
        if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        RadioGame+Source_DrawNote(fVar20 + fVar30,fVar29 * 4.0 + fVar21 + -17.5 + fVar25 * -30.0,
                     fVar25 * fVar32 + 1.0,0x3f800000,uVar4,uVar5,fVar24,param_3,1 < uVar17);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != 4);
  }
  if (_UNK_0159d270 < fVar22) {
    Paint_op_Implicit(&dStack_c0,0x3f800000,_UNK_0159d4ec,0x3e800000,fVar22 * _UNK_0159ce04,0);
    uStack_1f8 = uStack_b8;
    dStack_200 = dStack_c0;
    uStack_1e8 = uStack_a8;
    uStack_1f0 = uStack_b0;
    VCanvas+Sub_32(param_3,&dStack_200,0);
    VCanvas+Sub_8(0x40000000,param_3,0);
    VCanvas+Sub_8(param_3,1,0);
    uVar17 = 0xffffffff;
    do {
      VCanvas+Sub_BeginPath(param_3,0);
      iVar18 = 0;
      do {
        fVar32 = (float)iVar18 / 24.0;
        fVar26 = (float)func_0x07a3c340(param_1 * 30.0 + fVar32 * 18.0);
        if (iVar18 == 0) {
          VCanvas+Sub_MoveTo(fVar20 + (fVar32 * 34.0 + 56.0) * (float)(int)uVar17,
                          fVar21 + -6.0 + (fVar32 * -0.5 + 1.0) * fVar26 * 4.0,param_3,0);
        }
        else {
          VCanvas+Sub_LineTo();
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 != 0x19);
      VCanvas+Sub_Stroke(param_3,0);
      bVar1 = 0x7ffffffd < uVar17;
      uVar17 = uVar17 + 2;
    } while (bVar1);
  }
  return;
}
//## RadioGame+Source.DrawStrip :: private void DrawStrip(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawStrip(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 long param_6)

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
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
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
  
  puVar10 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bd2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28a78);
    func_0x0349d694(PTR_DAT_07f28a80);
    func_0x0349d694(PTR_DAT_07f28a88);
    func_0x0349d694(PTR_DAT_07f26af0);
    func_0x0349d694(PTR_DAT_07f20c98);
    func_0x0349d694(PTR_DAT_07f28a90);
    func_0x0349d694(PTR_DAT_07f227b8);
    func_0x0349d694(PTR_DAT_07f288c8);
    func_0x0349d694(PTR_DAT_07f28a98);
    func_0x0349d694(PTR_DAT_07f20cd8);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f28aa0);
    func_0x0349d694(PTR_DAT_07f21c28);
    bRam0000000008323bd2 = 1;
  }
  puVar12 = PTR_DAT_07f18398;
  if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar10 = PTR_DAT_07f26af0;
  fVar24 = (float)RadioGame+Source_428();
  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar10,0);
  Paint_op_Implicit(&uStack_c0,0);
  puVar13 = PTR_DAT_07f28a90;
  puVar9 = PTR_DAT_07f227b8;
  puVar11 = PTR_DAT_07e7b8e0;
  if (param_6 != 0) {
    fVar31 = fVar24 + 8.0;
    fVar32 = param_3 + -16.0;
    fVar30 = param_4 + -16.0;
    fVar28 = param_2 + param_4 * 0.5;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_6,&uStack_e0,0);
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar24,param_2,param_3,param_4,0x41800000,param_6,1,0);
    VCanvas+Sub_Fill(param_6,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar13,0);
    Paint_op_Implicit(&uStack_100,0);
    uStack_118 = uStack_f8;
    uStack_120 = uStack_100;
    uStack_108 = uStack_e8;
    uStack_110 = uStack_f0;
    VCanvas+Sub_32(param_6,&uStack_120,0);
    VCanvas+Sub_8(0x3fc00000,param_6,0);
    VCanvas+Sub_Stroke(param_6,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
    Paint_op_Implicit(&uStack_140,0);
    uStack_158 = uStack_138;
    uStack_160 = uStack_140;
    uStack_148 = uStack_128;
    uStack_150 = uStack_130;
    VCanvas+Sub_32(param_6,&uStack_160,0);
    Board+Grid_RR(fVar24 + 4.0,param_2 + 4.0,param_3 + -8.0,param_4 + -8.0,0x41400000,param_6,1,0);
    VCanvas+Sub_Fill(param_6,0);
    VCanvas+Sub_Save(param_6,0);
    fVar26 = fVar28 - fVar30 * 0.5;
    Board+Grid_RR(fVar31,fVar26,fVar32,fVar30,0x41000000,param_6,1,0);
    VCanvas+Sub_Clip(param_6,0);
    lVar18 = Gradient+<>c__DisplayClass14_0_Linear(fVar31,0,fVar31 + fVar32,0,0);
    if (((lVar18 != 0) && (lVar18 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar18,*(undefined8 *)puVar10,0), lVar18 != 0))
       && (lVar18 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar18,*(undefined8 *)PTR_DAT_07f28a78,0),
          puVar17 = PTR_DAT_07f288c8, puVar16 = PTR_DAT_07f21c28, puVar15 = PTR_DAT_07f20cd8,
          puVar14 = PTR_DAT_07f20c98, puVar13 = PTR_DAT_07f19d40, puVar9 = PTR_DAT_07e63c38,
          lVar18 != 0)) {
      uVar19 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar18,*(undefined8 *)puVar10,0);
      Paint_op_Implicit(&uStack_180,uVar19,0);
      uStack_198 = uStack_178;
      uStack_1a0 = uStack_180;
      uStack_188 = uStack_168;
      uStack_190 = uStack_170;
      VCanvas+Sub_32(param_6,&uStack_1a0,0);
      VCanvas+Sub_FillRect(fVar31,fVar26,fVar32,fVar30,param_6,0);
      VCanvas+Sub_8(param_6,0,0);
      fVar8 = _UNK_0159d834;
      fVar7 = _UNK_0159d824;
      fVar6 = _UNK_0159d78c;
      fVar5 = _UNK_0159d4e8;
      fVar4 = _UNK_0159d468;
      fVar3 = _UNK_0159cec4;
      fVar2 = _UNK_0159cd68;
      fVar1 = _UNK_0159cce8;
      iVar23 = 0;
      fVar30 = fVar28 + fVar30 * 0.5;
      do {
        fVar27 = ((float)iVar23 * fVar8 + (float)iVar23 * fVar8) * 0.015625 +
                 *(float *)(param_5 + 0x5c);
        fVar25 = (float)func_0x07a3c3d0(fVar27);
        if (fVar7 < fVar25) {
          fVar27 = (float)func_0x07a3c340(fVar27);
          if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar27 = fVar31 + fVar32 * 0.5 + fVar32 * 0.5 * fVar27;
          fVar29 = fVar25 * fVar1 + 1.0;
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar14,0);
          Paint_op_Implicit(&uStack_c0,0);
          uStack_1b8 = uStack_b8;
          uStack_1c0 = uStack_c0;
          uStack_1a8 = uStack_a8;
          uStack_1b0 = uStack_b0;
          VCanvas+Sub_32(param_6,&uStack_1c0,0);
          VCanvas+Sub_8(fVar29,param_6,0);
          VCanvas+Sub_BeginPath(param_6,0);
          VCanvas+Sub_MoveTo(fVar27,fVar26,param_6,0);
          VCanvas+Sub_LineTo(fVar27,fVar30,param_6,0);
          VCanvas+Sub_Stroke(param_6,0);
          Paint_op_Implicit(&uStack_100,0x3f800000,0x3f800000,0x3f800000,fVar25 * fVar6 + fVar5,0);
          uStack_1d8 = uStack_f8;
          uStack_1e0 = uStack_100;
          uStack_1c8 = uStack_e8;
          uStack_1d0 = uStack_f0;
          VCanvas+Sub_32(param_6,&uStack_1e0,0);
          fVar25 = fVar2;
          if (fVar2 <= fVar29 * fVar4) {
            fVar25 = fVar29 * fVar4;
          }
          VCanvas+Sub_8(fVar25,param_6,0);
          VCanvas+Sub_BeginPath(param_6,0);
          fVar27 = fVar27 + fVar29 * fVar3;
          VCanvas+Sub_MoveTo(fVar27,fVar26,param_6,0);
          VCanvas+Sub_LineTo(fVar27,fVar30,param_6,0);
          VCanvas+Sub_Stroke(param_6,0);
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 != 0x40);
      if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar16,0);
      Paint_op_Implicit(&uStack_c0,0);
      uStack_1f8 = uStack_b8;
      uStack_200 = uStack_c0;
      uStack_1e8 = uStack_a8;
      uStack_1f0 = uStack_b0;
      VCanvas+Sub_32(param_6,&uStack_200,0);
      VCanvas+Sub_FillRect(fVar31,fVar26 + 3.0,fVar32,0x40a00000,param_6,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar15,0);
      Paint_op_Implicit(&uStack_100,0);
      uStack_218 = uStack_f8;
      uStack_220 = uStack_100;
      uStack_208 = uStack_e8;
      uStack_210 = uStack_f0;
      VCanvas+Sub_32(param_6,&uStack_220,0);
      VCanvas+Sub_FillRect(fVar31,fVar30 + -7.0,fVar32,0x40e00000,param_6,0);
      VCanvas+Sub_Restore(param_6,0);
      if (*(char *)(param_5 + 0x54) != '\0') {
        if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar17,0);
        Paint_op_Implicit(&uStack_c0,0);
        uStack_238 = uStack_b8;
        uStack_240 = uStack_c0;
        uStack_228 = uStack_a8;
        uStack_230 = uStack_b0;
        VCanvas+Sub_32(param_6,&uStack_240,0);
        VCanvas+Sub_8(0x40000000,param_6,0);
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Board+Grid_RR(fVar24,param_2,param_3,param_4,0x41800000,param_6,1,0);
        VCanvas+Sub_Stroke(param_6,0);
      }
      lVar20 = *(long *)puVar9;
      lVar18 = *(long *)(lVar20 + 0x38);
      if (lVar18 == 0) {
        func_0x034d6de8(lVar20);
        lVar18 = *(long *)(lVar20 + 0x38);
      }
      lVar18 = *(long *)(lVar18 + 0x10);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x034d6d8c();
      }
      if (*(int *)(lVar18 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar18 = *(long *)(*(long *)(lVar20 + 0x38) + 0x10);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x034d6d8c();
      }
      uVar19 = **(undefined8 **)(lVar18 + 0xb8);
      if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar13);
      }
      uVar19 = L_T(*(undefined8 *)PTR_DAT_07f28a98,*(undefined8 *)PTR_DAT_07f28a88,uVar19,0
                           );
      uStack_250 = 0;
      uStack_248 = 0;
      FontSpec_FontSpec(0x41400000,&uStack_250,1,800,0,0);
      VCanvas+Sub_12(param_6,uStack_250,uStack_248,0);
      fVar30 = (float)VCanvas+Sub_MeasureText(param_6,uVar19,0);
      if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar24 = fVar24 + param_3 * 0.5;
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f28aa0,0);
      Paint_op_Implicit(&uStack_c0,0);
      uStack_268 = uStack_b8;
      uStack_270 = uStack_c0;
      uStack_258 = uStack_a8;
      uStack_260 = uStack_b0;
      VCanvas+Sub_32(param_6,&uStack_270,0);
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar31 = (fVar30 + 64.0) * 0.5;
      Board+Grid_RR(fVar24 - fVar31,fVar28 + -12.0,fVar30 + 64.0,0x41c00000,0x41400000,param_6,1,0);
      VCanvas+Sub_Fill(param_6,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f28a80,0);
      Paint_op_Implicit(&uStack_100,0);
      uStack_288 = uStack_f8;
      uStack_290 = uStack_100;
      uStack_278 = uStack_e8;
      uStack_280 = uStack_f0;
      VCanvas+Sub_32(param_6,&uStack_290,0);
      VCanvas+Sub_8(_UNK_0159ce08,param_6,0);
      VCanvas+Sub_Stroke(param_6,0);
      VCanvas+Sub_8(param_6,1,0);
      lVar18 = *(long *)(*(long *)puVar11 + 0xb8);
      Paint_op_Implicit(&uStack_140,*(undefined4 *)(lVar18 + 0xc0),*(undefined4 *)(lVar18 + 0xc4),
                   *(undefined4 *)(lVar18 + 200),*(undefined4 *)(lVar18 + 0xcc),0);
      uStack_2a8 = uStack_138;
      uStack_2b0 = uStack_140;
      uStack_298 = uStack_128;
      uStack_2a0 = uStack_130;
      VCanvas+Sub_32(param_6,&uStack_2b0,0);
      VCanvas+Sub_FillText(fVar24,fVar28 + _UNK_0159c904,0,0,param_6,uVar19,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a538,0);
      Paint_op_Implicit(&uStack_180,0);
      uStack_2c8 = uStack_178;
      uStack_2d0 = uStack_180;
      uStack_2b8 = uStack_168;
      uStack_2c0 = uStack_170;
      VCanvas+Sub_32(param_6,&uStack_2d0,0);
      iVar23 = -3;
      iVar21 = -6;
      iVar22 = -4;
      do {
        iVar23 = iVar23 + 2;
        fVar30 = fVar24 + (fVar31 + -14.0) * (float)iVar23;
        VCanvas+Sub_BeginPath(param_6,0);
        VCanvas+Sub_MoveTo(fVar30 + (float)iVar21,fVar28,param_6,0);
        fVar30 = fVar30 - (float)iVar22;
        VCanvas+Sub_LineTo(fVar30,fVar28 + -6.0,param_6,0);
        VCanvas+Sub_LineTo(fVar30,fVar28 + 6.0,param_6,0);
        VCanvas+Sub_ClosePath(param_6,0);
        VCanvas+Sub_Fill(param_6,0);
        iVar21 = iVar21 + 0xc;
        iVar22 = iVar22 + 8;
      } while (iVar23 < 0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawTraces :: private void DrawTraces(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawTraces(undefined4 param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
                 long param_5,long param_6)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bc9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f1a300);
    func_0x0349d694(PTR_DAT_07f1a308);
    func_0x0349d694(PTR_DAT_07f1a310);
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bc9 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e7b8e0;
  if (cRam0000000008323bd8 == '\0') {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    cRam0000000008323bd8 = '\x01';
  }
  puVar6 = PTR_DAT_07f1a310;
  puVar5 = PTR_DAT_07f1a308;
  lVar8 = *(long *)puVar3;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar3;
  }
  fVar14 = *(float *)(*(long *)(lVar8 + 0xb8) + 0xe0);
  fVar11 = (float)RadioGame+Source_348();
  fVar12 = 10.0;
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04d22128(lVar8,*(undefined8 *)puVar5);
  RadioGame+Source_348();
  RadioGame+Source_348();
  uStack_48 = 0;
  Pt_Pt(fVar11 + 10.0,fVar12 + param_4 + -2.0,&uStack_48,0);
  puVar4 = PTR_DAT_07f1a300;
  if (lVar8 != 0) {
    lVar9 = *(long *)(lVar8 + 0x10);
    lVar10 = *(long *)PTR_DAT_07f1a300;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (lVar9 != 0) {
      uVar1 = *(uint *)(lVar8 + 0x18);
      fVar12 = uStack_48._4_4_;
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        lVar9 = lVar9 + (long)(int)uVar1 * 8;
        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar9 + 0x20) = (undefined4)uStack_48;
        *(float *)(lVar9 + 0x24) = uStack_48._4_4_;
      }
      else {
        func_0x04d229c0(lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      RadioGame+Source_348();
      RadioGame+Source_348();
      uStack_88 = 0;
      Pt_Pt(fVar11 + 10.0,fVar12 + param_4 + 6.0,&uStack_88,0);
      lVar9 = *(long *)(lVar8 + 0x10);
      lVar10 = *(long *)puVar4;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar9 != 0) {
        uVar1 = *(uint *)(lVar8 + 0x18);
        fVar14 = fVar14 + 14.0;
        fVar11 = uStack_88._4_4_;
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          lVar9 = lVar9 + (long)(int)uVar1 * 8;
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar9 + 0x20) = (undefined4)uStack_88;
          *(float *)(lVar9 + 0x24) = uStack_88._4_4_;
        }
        else {
          func_0x04d229c0(lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        RadioGame+Source_348();
        RadioGame+Source_348();
        uStack_90 = 0;
        Pt_Pt(fVar14,fVar11 + param_4 + 18.0,&uStack_90,0);
        lVar9 = *(long *)(lVar8 + 0x10);
        lVar10 = *(long *)puVar4;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar1 = *(uint *)(lVar8 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            lVar9 = lVar9 + (long)(int)uVar1 * 8;
            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar9 + 0x20) = (undefined4)uStack_90;
            *(undefined4 *)(lVar9 + 0x24) = uStack_90._4_4_;
          }
          else {
            func_0x04d229c0(lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70)
                           );
          }
          RadioGame+Source_380();
          uStack_98 = 0;
          Pt_Pt(fVar14,&uStack_98,0);
          lVar9 = *(long *)(lVar8 + 0x10);
          lVar10 = *(long *)puVar4;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar9 + 0x18)) {
              lVar9 = lVar9 + (long)(int)uVar1 * 8;
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar9 + 0x20) = (undefined4)uStack_98;
              *(undefined4 *)(lVar9 + 0x24) = uStack_98._4_4_;
            }
            else {
              func_0x04d229c0(lVar8,*(undefined8 *)
                                     (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            fVar11 = (float)RadioGame+Source_380();
            RadioGame+Source_380();
            uStack_a0 = 0;
            Pt_Pt(fVar11 + -50.0 + -8.0,&uStack_a0,0);
            lVar9 = *(long *)(lVar8 + 0x10);
            lVar10 = *(long *)puVar4;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar1 = *(uint *)(lVar8 + 0x18);
              if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                lVar9 = lVar9 + (long)(int)uVar1 * 8;
                *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                *(undefined4 *)(lVar9 + 0x20) = (undefined4)uStack_a0;
                *(undefined4 *)(lVar9 + 0x24) = uStack_a0._4_4_;
              }
              else {
                func_0x04d229c0(lVar8,*(undefined8 *)
                                       (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              }
              lVar9 = *(long *)puVar3;
              if (*(int *)(lVar9 + 0xe4) == 0) {
                func_0x0349d814();
                lVar9 = *(long *)puVar3;
                bVar7 = *(int *)(lVar9 + 0xe4) == 0;
              }
              else {
                bVar7 = false;
              }
              lVar9 = *(long *)(lVar9 + 0xb8);
              fVar11 = *(float *)(lVar9 + 0x50);
              uVar15 = *(undefined4 *)(lVar9 + 0x54);
              uVar13 = 0;
              if (*(char *)(param_5 + 0x54) != '\0') {
                uVar13 = 0x3f800000;
              }
              fVar12 = *(float *)(lVar9 + 0x58);
              uVar16 = *(undefined4 *)(lVar9 + 0x5c);
              if (bVar7) {
                func_0x0349d814();
              }
              Board+Grid_Trace(0x40400000,fVar11,uVar15,fVar12,uVar16,uVar13,param_1,param_6,lVar8,0);
              lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
              func_0x04d22128(lVar8,*(undefined8 *)puVar5);
              uVar15 = RadioGame+Source_332(param_5);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              RadioGame+Source_356();
              RadioGame+Source_356();
              uStack_48 = 0;
              Pt_Pt(uVar15,fVar11 + fVar12,&uStack_48,0);
              if (lVar8 != 0) {
                lVar9 = *(long *)(lVar8 + 0x10);
                lVar10 = *(long *)puVar4;
                *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                if (lVar9 != 0) {
                  uVar1 = *(uint *)(lVar8 + 0x18);
                  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                    lVar9 = lVar9 + (long)(int)uVar1 * 8;
                    *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                    *(undefined4 *)(lVar9 + 0x20) = (undefined4)uStack_48;
                    *(float *)(lVar9 + 0x24) = uStack_48._4_4_;
                  }
                  else {
                    func_0x04d229c0(lVar8,*(undefined8 *)
                                           (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                  }
                  uVar15 = RadioGame+Source_332(param_5);
                  fVar11 = (float)RadioGame+Source_156();
                  uStack_88 = 0;
                  Pt_Pt(uVar15,fVar11 + -50.0 + -2.0,&uStack_88,0);
                  lVar9 = *(long *)(lVar8 + 0x10);
                  lVar10 = *(long *)puVar4;
                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                  if (lVar9 != 0) {
                    uVar1 = *(uint *)(lVar8 + 0x18);
                    if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                      lVar9 = lVar9 + (long)(int)uVar1 * 8;
                      *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                      *(undefined4 *)(lVar9 + 0x20) = (undefined4)uStack_88;
                      *(float *)(lVar9 + 0x24) = uStack_88._4_4_;
                    }
                    else {
                      func_0x04d229c0(lVar8,*(undefined8 *)
                                             (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar9 = *(long *)(*(long *)puVar3 + 0xb8);
                    fVar11 = 1.0;
                    if (*(char *)(param_5 + 0x10) == '\0') {
                      fVar11 = 0.0;
                      if ((-1 < *(int *)(param_5 + 0x70)) &&
                         (*(int *)(param_5 + 0x70) < *(int *)(param_5 + 0x30))) {
                        fVar14 = (*(float *)(param_5 + 0x68) + _UNK_0159cff4) / _UNK_0159ccd4;
                        fVar12 = 1.0;
                        if (fVar14 <= 1.0) {
                          fVar12 = fVar14;
                        }
                        fVar11 = 0.0;
                        if (0.0 <= fVar14) {
                          fVar11 = fVar12;
                        }
                      }
                    }
                    Board+Grid_Trace(0x40400000,*(undefined4 *)(lVar9 + 0x50),
                                 *(undefined4 *)(lVar9 + 0x54),*(undefined4 *)(lVar9 + 0x58),
                                 *(undefined4 *)(lVar9 + 0x5c),fVar11,param_1,param_6,lVar8,0);
                    if (param_6 != 0) {
                      VCanvas+Sub_8(0,param_6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.DrawTutor :: private void DrawTutor(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_DrawTutor(long param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_28;
  
  if ((bRam0000000008323bd3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bd3 = 1;
  }
  uStack_28 = 0;
  uStack_78 = 0;
  if (*(int *)(param_1 + 0x30) == 0) {
LAB_0792d25c:
    return;
  }
  fVar8 = (float)func_0x07a3c3c0(*(undefined4 *)(param_1 + 0x74),_UNK_0159cae0);
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar7 = func_0x04d02c1c(*(long *)(param_1 + 0x28),0,*(undefined8 *)PTR_DAT_07f28458);
    puVar6 = PTR_DAT_07e6bee8;
    if (lVar7 != 0) {
      fVar14 = -1.0;
      fVar16 = -1.0;
      if (*(float *)(param_1 + 0x48) <= *(float *)(lVar7 + 0x10)) {
        fVar16 = 1.0;
      }
      if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
        fVar14 = -1.0;
        func_0x0349d814();
      }
      fVar9 = (float)RadioGame+Source_380();
      fVar3 = _UNK_0159cccc;
      fVar2 = _UNK_0159cad0;
      fVar1 = _UNK_0159cad0;
      fVar15 = _UNK_0159cccc;
      if (fVar16 <= 0.0) {
        fVar1 = _UNK_0159cccc;
        fVar15 = _UNK_0159cad0;
      }
      if (0.5 <= fVar8) {
        if (_UNK_0159da40 <= fVar8) {
          if (_UNK_0159c868 <= fVar8) {
            if (_UNK_0159d900 <= fVar8) {
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              func_0x07a3c330(fVar1,&fStack_104,&fStack_108);
              uStack_98 = 0;
              Pt_Pt(fStack_108 * 38.0 + fVar9,fStack_104 * 38.0 + fVar14,&uStack_98,0);
              fVar11 = 0.0;
              fVar12 = (fVar8 + _UNK_0159cea4) / _UNK_0159d324 + 1.0;
              fVar15 = 0.0;
              if (0.0 <= fVar12) {
                fVar15 = fVar12;
              }
            }
            else {
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              func_0x07a3c330(fVar1,&fStack_10c,&fStack_110);
              uStack_98 = 0;
              Pt_Pt(fStack_110 * 38.0 + fVar9,fStack_10c * 38.0 + fVar14,&uStack_98,0);
              fVar11 = (fVar8 + _UNK_0159d3b8) / _UNK_0159cff4 + 1.0;
              fVar15 = 1.0;
            }
          }
          else {
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar11 = (fVar8 + _UNK_0159d324) / _UNK_0159ce08;
            fVar12 = 1.0;
            if (fVar11 <= 1.0) {
              fVar12 = fVar11;
            }
            fVar10 = 0.0;
            if (0.0 <= fVar11) {
              fVar10 = fVar12;
            }
            fVar11 = fVar10 * fVar10 * (3.0 - (fVar10 + fVar10));
            fVar12 = 1.0;
            if (fVar11 <= 1.0) {
              fVar12 = fVar11;
            }
            fVar10 = 0.0;
            if (0.0 <= fVar11) {
              fVar10 = fVar12;
            }
            func_0x07a3c330(fVar15 + fVar10 * *(float *)(&UNK_015a3958 + (ulong)(0.0 < fVar16) * 4),
                            &fStack_114,&fStack_118);
            uStack_98 = 0;
            Pt_Pt(fStack_118 * 38.0 + fVar9,fStack_114 * 38.0 + fVar14,&uStack_98,0);
            fVar11 = 1.0;
            fVar15 = 1.0;
          }
        }
        else {
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          func_0x07a3c330(fVar15,&fStack_11c,&fStack_120);
          uStack_98 = 0;
          Pt_Pt(fStack_120 * 38.0 + fVar9,fStack_11c * 38.0 + fVar14,&uStack_98,0);
          fVar11 = (fVar8 + -0.5) / _UNK_0159d148;
          fVar15 = 1.0;
        }
        uStack_28 = uStack_98;
      }
      else {
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        func_0x07a3c330(fVar15,&fStack_124,&fStack_128);
        uStack_98 = 0;
        Pt_Pt(fStack_128 * 38.0 + fVar9,fStack_124 * 38.0 + fVar14,&uStack_98,0);
        fVar15 = (float)uStack_98;
        fVar12 = uStack_98._4_4_;
        Pt_Pt((float)uStack_98 + 20.0,uStack_98._4_4_ + 46.0,&uStack_78,0);
        fVar10 = fVar8 + fVar8;
        fVar11 = 1.0;
        if (fVar10 <= 1.0) {
          fVar11 = fVar10;
        }
        fVar13 = 0.0;
        if (0.0 <= fVar10) {
          fVar13 = fVar11;
        }
        fVar11 = fVar13 * fVar13 * (3.0 - (fVar13 + fVar13));
        Pt_Pt((float)uStack_78 + fVar11 * (fVar15 - (float)uStack_78),
                     uStack_78._4_4_ + fVar11 * (fVar12 - uStack_78._4_4_),&uStack_28,0);
        fVar11 = 0.0;
        fVar10 = fVar8 / _UNK_0159d78c;
        fVar12 = 1.0;
        if (fVar10 <= 1.0) {
          fVar12 = fVar10;
        }
        fVar15 = 0.0;
        if (0.0 <= fVar10) {
          fVar15 = fVar12;
        }
      }
      uVar5 = _UNK_0159d788;
      uVar4 = _UNK_0159cd94;
      if ((_UNK_0159ccd4 <= fVar8) && (fVar8 < _UNK_0159d900)) {
        fVar13 = (fVar8 + _UNK_0159cec4) / _UNK_0159d148;
        fVar10 = 1.0;
        fVar12 = 1.0;
        if (fVar13 <= 1.0) {
          fVar12 = fVar13;
        }
        if (_UNK_0159c868 < fVar8) {
          fVar10 = (_UNK_0159d900 - fVar8) / _UNK_0159d148;
        }
        fVar8 = fVar12 * fVar10 * _UNK_0159ce04;
        Paint_op_Implicit(&uStack_98,0x3f800000,_UNK_0159cd94,_UNK_0159d788,0);
        if (param_2 == 0) goto LAB_0792d384;
        uStack_b8 = uStack_90;
        uStack_c0 = uStack_98;
        uStack_a8 = uStack_80;
        uStack_b0 = uStack_88;
        VCanvas+Sub_32(param_2,&uStack_c0,0);
        VCanvas+Sub_8(0x40600000,param_2,0);
        VCanvas+Sub_8(param_2,1,0);
        VCanvas+Sub_BeginPath(param_2,0);
        VCanvas+Sub_Arc(fVar9,fVar14,0x42920000,fVar3,fVar2,param_2,0,0);
        VCanvas+Sub_Stroke(param_2,0);
        func_0x07a3c330(fVar1,&fStack_12c,&fStack_130);
        fVar14 = fStack_12c * 73.0 + fVar14;
        fVar9 = fStack_130 * 73.0 + fVar9;
        Paint_op_Implicit(&uStack_e0,0x3f800000,uVar4,uVar5,fVar8,0);
        uStack_f8 = uStack_d8;
        uStack_100 = uStack_e0;
        uStack_e8 = uStack_c8;
        uStack_f0 = uStack_d0;
        VCanvas+Sub_32(param_2,&uStack_100,0);
        VCanvas+Sub_BeginPath(param_2,0);
        VCanvas+Sub_MoveTo(-(fStack_12c * fVar16) * 9.0 + fVar9,fVar16 * fStack_130 * 9.0 + fVar14,
                        param_2,0);
        fVar8 = -(fStack_12c * fVar16) * 3.0;
        fVar16 = fVar16 * fStack_130 * 3.0;
        VCanvas+Sub_LineTo((fStack_130 * 7.0 + fVar9) - fVar8,(fStack_12c * 7.0 + fVar14) - fVar16,
                        param_2,0);
        VCanvas+Sub_LineTo((fVar9 - fStack_130 * 7.0) - fVar8,(fVar14 - fStack_12c * 7.0) - fVar16,
                        param_2,0);
        VCanvas+Sub_ClosePath(param_2,0);
        VCanvas+Sub_Fill(param_2,0);
      }
      MiniGame+<>c_ShowTutHand(uStack_28 & 0xffffffff,uStack_28._4_4_,fVar11,fVar15,0);
      goto LAB_0792d25c;
    }
  }
LAB_0792d384:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.F1 :: private static string F1(float f) { }
void RadioGame+Source_F1(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 uStack_14;
  
  puVar2 = PTR_DAT_07e673d0;
  uStack_14 = param_1;
  if ((bRam0000000008323b9d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d0);
    func_0x0349d694(PTR_DAT_07e64c08);
    bRam0000000008323b9d = 1;
  }
  puVar1 = PTR_DAT_07e64c08;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
  Single+float_ToString(&uStack_14,*(undefined8 *)puVar1,uVar3,0);
  return;
}
//## RadioGame+Source.Fair :: private static void Fair(Plan g) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Fair(long param_1)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  
  if ((bRam0000000008323b9b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323b9b = 1;
  }
  puVar4 = PTR_DAT_07f28458;
  puVar3 = PTR_DAT_07e6bee8;
  fVar2 = _UNK_0159d814;
  fVar1 = _UNK_0159d278;
  if (param_1 == 0) {
LAB_0791fec4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar8 = 0;
    do {
      if ((*(long *)(param_1 + 0x18) == 0) ||
         (lVar5 = func_0x04d02c1c(*(long *)(param_1 + 0x18),iVar8,*(undefined8 *)puVar4), lVar5 == 0
         )) goto LAB_0791fec4;
      if (*(char *)(lVar5 + 0x1d) == '\0') {
        pfVar7 = (float *)(lVar5 + 0x18);
      }
      else {
        lVar6 = *(long *)puVar3;
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814();
          lVar6 = *(long *)puVar3;
        }
        lVar6 = **(long **)(lVar6 + 0xb8);
        if (lVar6 == 0) goto LAB_0791fec4;
        if (*(int *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        pfVar7 = (float *)(lVar6 + 0x20);
      }
      fVar9 = *pfVar7 / 0.75 + -1.0;
      fVar10 = fVar1;
      if (fVar1 <= fVar9) {
        fVar10 = fVar9;
      }
      if (*(float *)(lVar5 + 0x14) < fVar2 / SQRT(fVar10)) {
        *(float *)(lVar5 + 0x14) = fVar2 / SQRT(fVar10);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x20));
  }
  return;
}
//## RadioGame+Source.FinishAct :: private void FinishAct(Act a) { }
/* WARNING: Removing unreachable block (ram,0x07924c00) */
/* WARNING: Removing unreachable block (ram,0x07924cb4) */
/* WARNING: Removing unreachable block (ram,0x07924cbc) */
/* WARNING: Removing unreachable block (ram,0x07924c18) */
/* WARNING: Removing unreachable block (ram,0x07924c20) */
/* WARNING: Removing unreachable block (ram,0x07924c40) */
/* WARNING: Removing unreachable block (ram,0x07924c48) */
/* WARNING: Removing unreachable block (ram,0x07924c60) */
/* WARNING: Removing unreachable block (ram,0x07924c68) */
/* WARNING: Removing unreachable block (ram,0x07924c70) */
/* WARNING: Removing unreachable block (ram,0x07924c80) */
/* WARNING: Removing unreachable block (ram,0x07924c88) */
/* WARNING: Removing unreachable block (ram,0x07924c98) */
/* WARNING: Removing unreachable block (ram,0x07924ca8) */
/* WARNING: Removing unreachable block (ram,0x07924cc8) */
/* WARNING: Removing unreachable block (ram,0x07924e14) */
/* WARNING: Removing unreachable block (ram,0x07924e18) */
/* WARNING: Removing unreachable block (ram,0x07924e34) */
/* WARNING: Removing unreachable block (ram,0x07924e48) */
/* WARNING: Removing unreachable block (ram,0x07924e4c) */
/* WARNING: Removing unreachable block (ram,0x07924e58) */
/* WARNING: Removing unreachable block (ram,0x07924e60) */
/* WARNING: Removing unreachable block (ram,0x07924e74) */
/* WARNING: Removing unreachable block (ram,0x07924e7c) */
/* WARNING: Removing unreachable block (ram,0x07924eac) */
/* WARNING: Removing unreachable block (ram,0x07924ec0) */
/* WARNING: Removing unreachable block (ram,0x07924ecc) */
/* WARNING: Removing unreachable block (ram,0x07924ef0) */
/* WARNING: Removing unreachable block (ram,0x07924ef4) */
/* WARNING: Removing unreachable block (ram,0x07924cf0) */
/* WARNING: Removing unreachable block (ram,0x07924cf4) */
/* WARNING: Removing unreachable block (ram,0x07924d10) */
/* WARNING: Removing unreachable block (ram,0x07924d24) */
/* WARNING: Removing unreachable block (ram,0x07924d28) */
/* WARNING: Removing unreachable block (ram,0x07924d4c) */
/* WARNING: Removing unreachable block (ram,0x07924d54) */
/* WARNING: Removing unreachable block (ram,0x07924d68) */
/* WARNING: Removing unreachable block (ram,0x07924d70) */
/* WARNING: Removing unreachable block (ram,0x07924da0) */
/* WARNING: Removing unreachable block (ram,0x07924f5c) */
/* WARNING: Removing unreachable block (ram,0x07924db4) */
/* WARNING: Removing unreachable block (ram,0x07924dc0) */
/* WARNING: Removing unreachable block (ram,0x07924de4) */
/* WARNING: Removing unreachable block (ram,0x07924de8) */
/* WARNING: Removing unreachable block (ram,0x07924f1c) */
/* WARNING: Removing unreachable block (ram,0x07924e10) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_FinishAct(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_64 [28];
  double in_stack_ffffffffffffffe8;
  
  if (param_2 == 0) {
LAB_07926908:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined1 *)(param_2 + 0x29) = 1;
  if (*(int *)(param_2 + 0x10) != 1) {
    if (*(int *)(param_2 + 0x10) == 0) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x1c);
      return;
    }
    lVar7 = *(long *)(param_1 + 0x38);
    if (lVar7 != 0) {
      uVar2 = *(uint *)(param_2 + 0x14);
      if (*(uint *)(lVar7 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (*(char *)(lVar7 + (int)uVar2 + 0x20) != '\0') {
        return;
      }
      if ((bRam0000000008323bbe & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e69f70);
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e68638);
        func_0x0349d694(PTR_DAT_07f28458);
        func_0x0349d694(PTR_DAT_07e7b570);
        func_0x0349d694(PTR_DAT_07e78ec8);
        func_0x0349d694(PTR_DAT_07e63b48);
        func_0x0349d694(PTR_DAT_07e6bee8);
        func_0x0349d694(PTR_DAT_07e68620);
        func_0x0349d694(PTR_DAT_07f287b0);
        func_0x0349d694(PTR_DAT_07ecf2f0);
        func_0x0349d694(PTR_DAT_07e6ce60);
        func_0x0349d694(PTR_DAT_07f287b8);
        func_0x0349d694(PTR_DAT_07f287c0);
        func_0x0349d694(PTR_DAT_07f287c8);
        bRam0000000008323bbe = 1;
      }
      lVar7 = *(long *)(param_1 + 0x38);
      if (lVar7 != 0) {
        if (*(uint *)(lVar7 + 0x18) <= uVar2) {
LAB_07924f58:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(undefined1 *)(lVar7 + (int)uVar2 + 0x20) = 1;
        puVar3 = PTR_DAT_07e7b570;
        lVar7 = *(long *)(param_1 + 0x40);
        if (lVar7 != 0) {
          if (*(uint *)(lVar7 + 0x18) <= uVar2) goto LAB_07924f58;
          *(undefined4 *)(lVar7 + (long)(int)uVar2 * 4 + 0x20) = 0x3f800000;
          lVar7 = *(long *)puVar3;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0xffffffff;
          puVar4 = PTR_DAT_07ecf2f0;
          puVar3 = PTR_DAT_07e78ec8;
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          MiniAudio+LoopState_Play(*(undefined8 *)puVar4,0);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar5 = PTR_DAT_07e6bee8;
          puVar4 = PTR_DAT_07e68638;
          puVar3 = PTR_DAT_07e68620;
          MiniHaptics_Vibrate(0x16,0);
          fVar13 = _UNK_0159d598;
          uVar9 = 0;
          while( true ) {
            lVar7 = *(long *)puVar5;
            if (*(int *)(lVar7 + 0xe4) == 0) {
              func_0x0349d814();
              lVar7 = *(long *)puVar5;
            }
            lVar6 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
            if (lVar6 == 0) break;
            if ((long)*(int *)(lVar6 + 0x18) <= (long)uVar9) {
              return;
            }
            lVar8 = *(long *)(param_1 + 0xb0);
            fVar12 = *(float *)(param_1 + 0x78);
            if (*(int *)(lVar7 + 0xe4) == 0) {
              func_0x0349d814();
              lVar6 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
              if (lVar6 == 0) break;
            }
            if (*(uint *)(lVar6 + 0x18) <= uVar9) goto LAB_07924f58;
            uStack_68 = 0;
            uStack_70 = 0;
            func_0x057facb4((float)(int)uVar9 * fVar13 + fVar12,
                            *(undefined4 *)(lVar6 + uVar9 * 4 + 0x20),0x3f800000,&uStack_70,
                            *(undefined8 *)puVar3);
            if (lVar8 == 0) break;
            lVar7 = *(long *)(lVar8 + 0x10);
            lVar6 = *(long *)puVar4;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar7 == 0) break;
            uVar2 = *(uint *)(lVar8 + 0x18);
            if (uVar2 < *(uint *)(lVar7 + 0x18)) {
              lVar7 = lVar7 + (long)(int)uVar2 * 0xc;
              *(uint *)(lVar8 + 0x18) = uVar2 + 1;
              *(undefined4 *)(lVar7 + 0x20) = (undefined4)uStack_70;
              *(undefined4 *)(lVar7 + 0x24) = uStack_70._4_4_;
              *(undefined4 *)(lVar7 + 0x28) = uStack_68;
            }
            else {
              func_0x04bc4db4(lVar8,*(undefined8 *)
                                     (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
            }
            uVar9 = uVar9 + 1;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto LAB_07926908;
  }
  fVar13 = *(float *)(param_2 + 0x1c);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar11 = (double)fVar13;
  dVar10 = (double)func_0x07a3c350(dVar11,auStack_64 + 0x4c);
  if (0.0 <= fVar13) {
    if (dVar10 != 0.5) {
      in_stack_ffffffffffffffe8 = (double)(long)(dVar11 + 0.5);
      goto LAB_079268dc;
    }
    dVar10 = 1.0;
  }
  else {
    if (dVar10 != -0.5) {
      in_stack_ffffffffffffffe8 = (double)(long)(dVar11 + -0.5);
      goto LAB_079268dc;
    }
    dVar10 = -1.0;
  }
  if (((long)in_stack_ffffffffffffffe8 & 1U) != 0) {
    in_stack_ffffffffffffffe8 = in_stack_ffffffffffffffe8 + dVar10;
  }
LAB_079268dc:
  iVar1 = -0x80000000;
  if (in_stack_ffffffffffffffe8 != INFINITY) {
    iVar1 = (int)in_stack_ffffffffffffffe8;
  }
  *(int *)(param_1 + 0x4c) = iVar1;
  return;
}
//## RadioGame+Source.FX :: private static float FX(float f) { }
float RadioGame+Source_FX(float param_1,undefined1 param_2 [16],float param_3)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323baa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323baa = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)RadioGame+Source_348();
  RadioGame+Source_348();
  return fVar2 + 26.0 + ((param_1 + -88.0) / 20.0) * (param_3 + -52.0);
}
//## RadioGame+Source.Hash :: private static float Hash(int k) { }
float RadioGame+Source_Hash(int param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 * -0x61c8864f ^ (uint)(param_1 * -0x61c8864f) >> 0xf) * -0x7a143589;
  return (float)(uVar1 & 0xffffff ^ uVar1 >> 0xd) / 16777216.0;
}
//## RadioGame+Source.In :: private static bool In(Box b, Pt p, float pad = 0) { }
bool RadioGame+Source_In(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1 - param_7 <= param_5) {
    bVar1 = true;
    bVar2 = false;
    if (param_5 <= param_1 + param_3 + param_7) {
      bVar1 = false;
      bVar2 = true;
      if (!NAN(param_6) && !NAN(param_2 - param_7)) {
        bVar1 = param_6 < param_2 - param_7;
        bVar2 = false;
      }
    }
    if (bVar1 == bVar2) {
      return param_6 <= param_2 + param_4 + param_7;
    }
  }
  return false;
}
//## RadioGame+Source.IsStation :: private bool IsStation(int i) { }
bool RadioGame+Source_IsStation(long param_1,int param_2)

{
  if (param_2 < 0) {
    return false;
  }
  return param_2 < *(int *)(param_1 + 0x30);
}
//## RadioGame+Source.LessonsStart :: private void LessonsStart() { }
/* WARNING: Possible PIC construction at 0x07921d98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923428: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923874: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923934: Changing call to branch */
/* WARNING: Possible PIC construction at 0x079238e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07923938) */
/* WARNING: Removing unreachable block (ram,0x07923878) */
/* WARNING: Removing unreachable block (ram,0x0792388c) */
/* WARNING: Removing unreachable block (ram,0x07923890) */
/* WARNING: Removing unreachable block (ram,0x0792342c) */
/* WARNING: Removing unreachable block (ram,0x079234a0) */
/* WARNING: Removing unreachable block (ram,0x079235cc) */
/* WARNING: Removing unreachable block (ram,0x07923954) */
/* WARNING: Removing unreachable block (ram,0x07923958) */
/* WARNING: Removing unreachable block (ram,0x0792395c) */
/* WARNING: Removing unreachable block (ram,0x07923abc) */
/* WARNING: Removing unreachable block (ram,0x07923ac0) */
/* WARNING: Removing unreachable block (ram,0x07923acc) */
/* WARNING: Removing unreachable block (ram,0x07923adc) */
/* WARNING: Removing unreachable block (ram,0x07923ae0) */
/* WARNING: Removing unreachable block (ram,0x07923ae8) */
/* WARNING: Removing unreachable block (ram,0x07923aec) */
/* WARNING: Removing unreachable block (ram,0x07923b00) */
/* WARNING: Removing unreachable block (ram,0x07923b0c) */
/* WARNING: Removing unreachable block (ram,0x07923b38) */
/* WARNING: Removing unreachable block (ram,0x07923980) */
/* WARNING: Removing unreachable block (ram,0x07923984) */
/* WARNING: Removing unreachable block (ram,0x07923990) */
/* WARNING: Removing unreachable block (ram,0x079239a0) */
/* WARNING: Removing unreachable block (ram,0x079239a4) */
/* WARNING: Removing unreachable block (ram,0x079239ac) */
/* WARNING: Removing unreachable block (ram,0x079239b0) */
/* WARNING: Removing unreachable block (ram,0x079239c4) */
/* WARNING: Removing unreachable block (ram,0x079239d0) */
/* WARNING: Removing unreachable block (ram,0x079239fc) */
/* WARNING: Removing unreachable block (ram,0x07923a00) */
/* WARNING: Removing unreachable block (ram,0x079235fc) */
/* WARNING: Removing unreachable block (ram,0x07923600) */
/* WARNING: Removing unreachable block (ram,0x07923604) */
/* WARNING: Removing unreachable block (ram,0x0792362c) */
/* WARNING: Removing unreachable block (ram,0x07923630) */
/* WARNING: Removing unreachable block (ram,0x07923634) */
/* WARNING: Removing unreachable block (ram,0x07923664) */
/* WARNING: Removing unreachable block (ram,0x07923668) */
/* WARNING: Removing unreachable block (ram,0x0792366c) */
/* WARNING: Removing unreachable block (ram,0x07923a3c) */
/* WARNING: Removing unreachable block (ram,0x07923a40) */
/* WARNING: Removing unreachable block (ram,0x07923a4c) */
/* WARNING: Removing unreachable block (ram,0x07923a5c) */
/* WARNING: Removing unreachable block (ram,0x07923a60) */
/* WARNING: Removing unreachable block (ram,0x07923a68) */
/* WARNING: Removing unreachable block (ram,0x07923a6c) */
/* WARNING: Removing unreachable block (ram,0x07923a80) */
/* WARNING: Removing unreachable block (ram,0x07923a8c) */
/* WARNING: Removing unreachable block (ram,0x07923ab8) */
/* WARNING: Removing unreachable block (ram,0x079236b4) */
/* WARNING: Removing unreachable block (ram,0x079236b8) */
/* WARNING: Removing unreachable block (ram,0x079236c4) */
/* WARNING: Removing unreachable block (ram,0x079236d4) */
/* WARNING: Removing unreachable block (ram,0x079236d8) */
/* WARNING: Removing unreachable block (ram,0x079236e0) */
/* WARNING: Removing unreachable block (ram,0x079236e4) */
/* WARNING: Removing unreachable block (ram,0x079236f8) */
/* WARNING: Removing unreachable block (ram,0x07923704) */
/* WARNING: Removing unreachable block (ram,0x07923730) */
/* WARNING: Removing unreachable block (ram,0x07923734) */
/* WARNING: Removing unreachable block (ram,0x079234bc) */
/* WARNING: Removing unreachable block (ram,0x079234d0) */
/* WARNING: Removing unreachable block (ram,0x079234d4) */
/* WARNING: Removing unreachable block (ram,0x07923550) */
/* WARNING: Removing unreachable block (ram,0x0792355c) */
/* WARNING: Removing unreachable block (ram,0x0792356c) */
/* WARNING: Removing unreachable block (ram,0x07923570) */
/* WARNING: Removing unreachable block (ram,0x07923578) */
/* WARNING: Removing unreachable block (ram,0x0792357c) */
/* WARNING: Removing unreachable block (ram,0x07923590) */
/* WARNING: Removing unreachable block (ram,0x07923594) */
/* WARNING: Removing unreachable block (ram,0x079235b0) */
/* WARNING: Removing unreachable block (ram,0x079235b8) */
/* WARNING: Removing unreachable block (ram,0x07923448) */
/* WARNING: Removing unreachable block (ram,0x0792345c) */
/* WARNING: Removing unreachable block (ram,0x07923460) */
/* WARNING: Removing unreachable block (ram,0x0792346c) */
/* WARNING: Removing unreachable block (ram,0x07923480) */
/* WARNING: Removing unreachable block (ram,0x07923740) */
/* WARNING: Removing unreachable block (ram,0x07923758) */
/* WARNING: Removing unreachable block (ram,0x07923494) */
/* WARNING: Removing unreachable block (ram,0x0792376c) */
/* WARNING: Removing unreachable block (ram,0x07923774) */
/* WARNING: Removing unreachable block (ram,0x0792377c) */
/* WARNING: Removing unreachable block (ram,0x079238a4) */
/* WARNING: Removing unreachable block (ram,0x079238b8) */
/* WARNING: Removing unreachable block (ram,0x079238c0) */
/* WARNING: Removing unreachable block (ram,0x079238d4) */
/* WARNING: Removing unreachable block (ram,0x079238dc) */
/* WARNING: Removing unreachable block (ram,0x07923830) */
/* WARNING: Removing unreachable block (ram,0x07923844) */
/* WARNING: Removing unreachable block (ram,0x0792384c) */
/* WARNING: Removing unreachable block (ram,0x07923b44) */
/* WARNING: Removing unreachable block (ram,0x07923860) */
/* WARNING: Removing unreachable block (ram,0x07923b40) */
/* WARNING: Removing unreachable block (ram,0x07923868) */
/* WARNING: Removing unreachable block (ram,0x07921d9c) */
/* WARNING: Removing unreachable block (ram,0x07921db4) */
/* WARNING: Removing unreachable block (ram,0x07921dbc) */
/* WARNING: Removing unreachable block (ram,0x07921dc4) */
/* WARNING: Removing unreachable block (ram,0x07921dcc) */
/* WARNING: Removing unreachable block (ram,0x07921dfc) */
/* WARNING: Removing unreachable block (ram,0x07921e00) */
/* WARNING: Removing unreachable block (ram,0x07921e18) */
/* WARNING: Removing unreachable block (ram,0x07921e28) */
/* WARNING: Removing unreachable block (ram,0x07921e48) */
/* WARNING: Removing unreachable block (ram,0x07921ef8) */
/* WARNING: Removing unreachable block (ram,0x07921e50) */
/* WARNING: Removing unreachable block (ram,0x07921e5c) */
/* WARNING: Removing unreachable block (ram,0x07921e68) */
/* WARNING: Removing unreachable block (ram,0x07921e74) */
/* WARNING: Removing unreachable block (ram,0x07921e84) */
/* WARNING: Removing unreachable block (ram,0x07921e98) */
/* WARNING: Removing unreachable block (ram,0x07921e9c) */
/* WARNING: Removing unreachable block (ram,0x07921ea4) */
/* WARNING: Removing unreachable block (ram,0x07921eb4) */
/* WARNING: Removing unreachable block (ram,0x07921ebc) */
/* WARNING: Removing unreachable block (ram,0x07921ec8) */
/* WARNING: Removing unreachable block (ram,0x07921ed8) */
/* WARNING: Removing unreachable block (ram,0x079231d8) */
/* WARNING: Removing unreachable block (ram,0x079231f0) */
/* WARNING: Removing unreachable block (ram,0x0792321c) */
/* WARNING: Removing unreachable block (ram,0x07923230) */
/* WARNING: Removing unreachable block (ram,0x07923238) */
/* WARNING: Removing unreachable block (ram,0x07923258) */
/* WARNING: Removing unreachable block (ram,0x0792328c) */
/* WARNING: Removing unreachable block (ram,0x07923260) */
/* WARNING: Removing unreachable block (ram,0x07923278) */
/* WARNING: Removing unreachable block (ram,0x07923290) */
/* WARNING: Removing unreachable block (ram,0x079232bc) */
/* WARNING: Removing unreachable block (ram,0x079233d8) */
/* WARNING: Removing unreachable block (ram,0x079233e0) */
/* WARNING: Removing unreachable block (ram,0x07923b3c) */
/* WARNING: Removing unreachable block (ram,0x079233fc) */
/* WARNING: Removing unreachable block (ram,0x07923224) */
/* WARNING: Removing unreachable block (ram,0x07921de4) */
/* WARNING: Removing unreachable block (ram,0x079238ec) */
/* WARNING: Removing unreachable block (ram,0x07923900) */
/* WARNING: Removing unreachable block (ram,0x07923904) */
/* WARNING: Removing unreachable block (ram,0x07923914) */
/* WARNING: Removing unreachable block (ram,0x0792391c) */

void RadioGame+Source_LessonsStart(long param_1)

{
  undefined8 *puVar1;
  
  if ((bRam0000000008323bb7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e6b4e8);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f28700);
    bRam0000000008323bb7 = 1;
  }
  if (*(long *)(param_1 + 0xd0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x048c6104(*(long *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_07e6b4e8);
  puVar1 = (undefined8 *)(param_1 + 0xe0);
  *puVar1 = 0;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## RadioGame+Source.LessonTick :: private void LessonTick(float dt) { }
/* WARNING: Possible PIC construction at 0x07923c14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x079233f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923428: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923874: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923934: Changing call to branch */
/* WARNING: Possible PIC construction at 0x079238e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07923938) */
/* WARNING: Removing unreachable block (ram,0x07923878) */
/* WARNING: Removing unreachable block (ram,0x0792388c) */
/* WARNING: Removing unreachable block (ram,0x07923890) */
/* WARNING: Removing unreachable block (ram,0x0792342c) */
/* WARNING: Removing unreachable block (ram,0x079234a0) */
/* WARNING: Removing unreachable block (ram,0x079235cc) */
/* WARNING: Removing unreachable block (ram,0x07923954) */
/* WARNING: Removing unreachable block (ram,0x07923958) */
/* WARNING: Removing unreachable block (ram,0x0792395c) */
/* WARNING: Removing unreachable block (ram,0x07923abc) */
/* WARNING: Removing unreachable block (ram,0x07923ac0) */
/* WARNING: Removing unreachable block (ram,0x07923acc) */
/* WARNING: Removing unreachable block (ram,0x07923adc) */
/* WARNING: Removing unreachable block (ram,0x07923ae0) */
/* WARNING: Removing unreachable block (ram,0x07923ae8) */
/* WARNING: Removing unreachable block (ram,0x07923aec) */
/* WARNING: Removing unreachable block (ram,0x07923b00) */
/* WARNING: Removing unreachable block (ram,0x07923b0c) */
/* WARNING: Removing unreachable block (ram,0x07923b38) */
/* WARNING: Removing unreachable block (ram,0x07923980) */
/* WARNING: Removing unreachable block (ram,0x07923984) */
/* WARNING: Removing unreachable block (ram,0x07923990) */
/* WARNING: Removing unreachable block (ram,0x079239a0) */
/* WARNING: Removing unreachable block (ram,0x079239a4) */
/* WARNING: Removing unreachable block (ram,0x079239ac) */
/* WARNING: Removing unreachable block (ram,0x079239b0) */
/* WARNING: Removing unreachable block (ram,0x079239c4) */
/* WARNING: Removing unreachable block (ram,0x079239d0) */
/* WARNING: Removing unreachable block (ram,0x079239fc) */
/* WARNING: Removing unreachable block (ram,0x07923a00) */
/* WARNING: Removing unreachable block (ram,0x079235fc) */
/* WARNING: Removing unreachable block (ram,0x07923600) */
/* WARNING: Removing unreachable block (ram,0x07923604) */
/* WARNING: Removing unreachable block (ram,0x0792362c) */
/* WARNING: Removing unreachable block (ram,0x07923630) */
/* WARNING: Removing unreachable block (ram,0x07923634) */
/* WARNING: Removing unreachable block (ram,0x07923664) */
/* WARNING: Removing unreachable block (ram,0x07923668) */
/* WARNING: Removing unreachable block (ram,0x0792366c) */
/* WARNING: Removing unreachable block (ram,0x07923a3c) */
/* WARNING: Removing unreachable block (ram,0x07923a40) */
/* WARNING: Removing unreachable block (ram,0x07923a4c) */
/* WARNING: Removing unreachable block (ram,0x07923a5c) */
/* WARNING: Removing unreachable block (ram,0x07923a60) */
/* WARNING: Removing unreachable block (ram,0x07923a68) */
/* WARNING: Removing unreachable block (ram,0x07923a6c) */
/* WARNING: Removing unreachable block (ram,0x07923a80) */
/* WARNING: Removing unreachable block (ram,0x07923a8c) */
/* WARNING: Removing unreachable block (ram,0x07923ab8) */
/* WARNING: Removing unreachable block (ram,0x079236b4) */
/* WARNING: Removing unreachable block (ram,0x079236b8) */
/* WARNING: Removing unreachable block (ram,0x079236c4) */
/* WARNING: Removing unreachable block (ram,0x079236d4) */
/* WARNING: Removing unreachable block (ram,0x079236d8) */
/* WARNING: Removing unreachable block (ram,0x079236e0) */
/* WARNING: Removing unreachable block (ram,0x079236e4) */
/* WARNING: Removing unreachable block (ram,0x079236f8) */
/* WARNING: Removing unreachable block (ram,0x07923704) */
/* WARNING: Removing unreachable block (ram,0x07923730) */
/* WARNING: Removing unreachable block (ram,0x07923734) */
/* WARNING: Removing unreachable block (ram,0x079234bc) */
/* WARNING: Removing unreachable block (ram,0x079234d0) */
/* WARNING: Removing unreachable block (ram,0x079234d4) */
/* WARNING: Removing unreachable block (ram,0x07923550) */
/* WARNING: Removing unreachable block (ram,0x0792355c) */
/* WARNING: Removing unreachable block (ram,0x0792356c) */
/* WARNING: Removing unreachable block (ram,0x07923570) */
/* WARNING: Removing unreachable block (ram,0x07923578) */
/* WARNING: Removing unreachable block (ram,0x0792357c) */
/* WARNING: Removing unreachable block (ram,0x07923590) */
/* WARNING: Removing unreachable block (ram,0x07923594) */
/* WARNING: Removing unreachable block (ram,0x079235b0) */
/* WARNING: Removing unreachable block (ram,0x079235b8) */
/* WARNING: Removing unreachable block (ram,0x07923448) */
/* WARNING: Removing unreachable block (ram,0x0792345c) */
/* WARNING: Removing unreachable block (ram,0x07923460) */
/* WARNING: Removing unreachable block (ram,0x0792346c) */
/* WARNING: Removing unreachable block (ram,0x07923480) */
/* WARNING: Removing unreachable block (ram,0x07923740) */
/* WARNING: Removing unreachable block (ram,0x07923758) */
/* WARNING: Removing unreachable block (ram,0x07923494) */
/* WARNING: Removing unreachable block (ram,0x0792376c) */
/* WARNING: Removing unreachable block (ram,0x07923774) */
/* WARNING: Removing unreachable block (ram,0x0792377c) */
/* WARNING: Removing unreachable block (ram,0x079238a4) */
/* WARNING: Removing unreachable block (ram,0x079238b8) */
/* WARNING: Removing unreachable block (ram,0x079238c0) */
/* WARNING: Removing unreachable block (ram,0x079238d4) */
/* WARNING: Removing unreachable block (ram,0x079238dc) */
/* WARNING: Removing unreachable block (ram,0x07923830) */
/* WARNING: Removing unreachable block (ram,0x07923844) */
/* WARNING: Removing unreachable block (ram,0x0792384c) */
/* WARNING: Removing unreachable block (ram,0x07923b44) */
/* WARNING: Removing unreachable block (ram,0x07923860) */
/* WARNING: Removing unreachable block (ram,0x07923b40) */
/* WARNING: Removing unreachable block (ram,0x07923868) */
/* WARNING: Removing unreachable block (ram,0x079233f4) */
/* WARNING: Removing unreachable block (ram,0x079233fc) */
/* WARNING: Removing unreachable block (ram,0x07923c18) */
/* WARNING: Removing unreachable block (ram,0x079238ec) */
/* WARNING: Removing unreachable block (ram,0x07923900) */
/* WARNING: Removing unreachable block (ram,0x07923904) */
/* WARNING: Removing unreachable block (ram,0x07923914) */
/* WARNING: Removing unreachable block (ram,0x0792391c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * RadioGame+Source_LessonTick(float param_1,long *param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  long *unaff_x19;
  undefined8 unaff_x20;
  ulong uVar19;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  uint uVar20;
  ulong uVar21;
  undefined8 unaff_x25;
  int iVar22;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  float fVar23;
  undefined1 auStack_50 [16];
  
  if ((bRam0000000008323bba & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e94870);
    func_0x0349d694(PTR_DAT_07f28450);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07f28720);
    func_0x0349d694(PTR_DAT_07e6ce60);
    bRam0000000008323bba = 1;
  }
  plVar8 = param_2 + 0x1c;
  if (*plVar8 != 0) {
    param_1 = *(float *)((long)param_2 + 0x104) + param_1;
    *(float *)((long)param_2 + 0x104) = param_1;
    if (param_1 < 4.5) {
      return plVar8;
    }
    param_2[0x1c] = 0;
    if (iRam0000000008537d10 != 0) {
      plVar8 = (long *)func_0x035bfd70(1L << ((ulong)plVar8 >> 0xc & 0x3f),
                                       ((ulong)plVar8 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
    }
    return plVar8;
  }
  fVar23 = *(float *)(param_2 + 0x21);
  *(float *)(param_2 + 0x21) = fVar23 + param_1;
  puVar5 = PTR_DAT_07f28720;
  if (fVar23 + param_1 < 0.5) {
    return plVar8;
  }
  if (*(char *)((long)param_2 + 0x10c) == '\0') {
    if (param_2[0x1a] == 0) goto LAB_07923df4;
    uVar19 = func_0x048c6164(param_2[0x1a],*(undefined8 *)PTR_DAT_07f28720,
                             *(undefined8 *)PTR_DAT_07e69f70);
    if (((uVar19 & 1) != 0) && (iVar7 = (int)param_2[0xe], (int)param_2[6] <= iVar7)) {
      if (param_2[5] == 0) goto LAB_07923df4;
      if ((((iVar7 < *(int *)(param_2[5] + 0x18)) && (_UNK_0159d468 < *(float *)(param_2 + 0xd))) &&
          (*(int *)((long)param_2 + 0x8c) == iVar7)) && (_UNK_0159da3c < *(float *)(param_2 + 0x11))
         ) {
        uVar11 = *(undefined8 *)puVar5;
        *(undefined1 *)(param_2 + 0x12) = 1;
        goto RadioGame+Source_ShowCard;
      }
    }
    plVar8 = param_2;
    if ((bRam0000000008323bb8 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e69f70);
      func_0x0349d694(PTR_DAT_07f28700);
      plVar8 = (long *)func_0x0349d694(PTR_DAT_07f28728);
      bRam0000000008323bb8 = 1;
    }
    puVar9 = (undefined8 *)PTR_DAT_07f28728;
    puVar5 = PTR_DAT_07e69f70;
    if (param_2[0x1c] != 0) {
      return plVar8;
    }
    if (param_2[0x1a] == 0) {
LAB_0792328c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar19 = func_0x048c6164(param_2[0x1a],*(undefined8 *)PTR_DAT_07f28728,
                             *(undefined8 *)PTR_DAT_07e69f70);
    puVar6 = PTR_DAT_07f28700;
    if ((uVar19 & 1) == 0) {
      if (param_2[0x1a] == 0) goto LAB_0792328c;
      plVar8 = (long *)func_0x048c6164(param_2[0x1a],*(undefined8 *)PTR_DAT_07f28700,
                                       *(undefined8 *)puVar5);
      puVar9 = (undefined8 *)puVar6;
      if (((ulong)plVar8 & 1) == 0) {
        return plVar8;
      }
    }
    uVar11 = *puVar9;
RadioGame+Source_ShowCard:
    register0x00000008 = (BADSPACEBASE *)auStack_50;
    unaff_x21 = 0x8323000;
    if ((bRam0000000008323bb9 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e63c38);
      func_0x0349d694(PTR_DAT_07e67a08);
      func_0x0349d694(PTR_DAT_07e94870);
      func_0x0349d694(PTR_DAT_07f19d40);
      func_0x0349d694(PTR_DAT_07e63b48);
      func_0x0349d694(PTR_DAT_07e6bee8);
      func_0x0349d694(PTR_DAT_07f28740);
      func_0x0349d694(PTR_DAT_07f28748);
      func_0x0349d694(PTR_DAT_07f28750);
      func_0x0349d694(PTR_DAT_07f28758);
      func_0x0349d694(PTR_DAT_07f28760);
      func_0x0349d694(PTR_DAT_07f28768);
      func_0x0349d694(PTR_DAT_07f28770);
      func_0x0349d694(PTR_DAT_07f28778);
      func_0x0349d694(PTR_DAT_07f28780);
      func_0x0349d694(PTR_DAT_07e6ce60);
      func_0x0349d694(PTR_DAT_07f28700);
      func_0x0349d694(PTR_DAT_07f28728);
      func_0x0349d694(PTR_DAT_07f28788);
      func_0x0349d694(PTR_DAT_07f28790);
      func_0x0349d694(PTR_DAT_07f28798);
      func_0x0349d694(PTR_DAT_07f287a0);
      func_0x0349d694(PTR_DAT_07f287a8);
      bRam0000000008323bb9 = 1;
    }
    lVar10 = param_2[0x1a];
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar12 = *(long *)PTR_DAT_07e94870;
    unaff_x30 = 0x79233f4;
    unaff_x19 = param_2;
    unaff_x20 = uVar11;
  }
  else {
    *(undefined1 *)((long)param_2 + 0x10c) = 0;
    puVar5 = PTR_DAT_07f28458;
    if (0 < (int)param_2[6]) {
      uVar19 = 0;
      bVar4 = false;
      do {
        if ((param_2[5] == 0) ||
           (lVar10 = func_0x04d02c1c(param_2[5],uVar19 & 0xffffffff,*(undefined8 *)puVar5),
           lVar10 == 0)) goto LAB_07923df4;
        if (*(char *)(lVar10 + 0x1e) == '\0') {
          if ((param_2[5] == 0) ||
             (lVar10 = func_0x04d02c1c(param_2[5],uVar19 & 0xffffffff,*(undefined8 *)puVar5),
             lVar10 == 0)) goto LAB_07923df4;
          if (*(char *)(lVar10 + 0x1f) != '\0') goto LAB_07923cb4;
        }
        else {
LAB_07923cb4:
          lVar10 = param_2[7];
          if (lVar10 == 0) goto LAB_07923df4;
          if (*(uint *)(lVar10 + 0x18) <= uVar19) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          bVar4 = (bool)(*(char *)(lVar10 + uVar19 + 0x20) == '\0' | bVar4);
        }
        uVar19 = uVar19 + 1;
      } while ((long)uVar19 < (long)(int)param_2[6]);
      if (bVar4) {
        uVar11 = *(undefined8 *)PTR_DAT_07e6ce60;
        goto RadioGame+Source_ShowCard;
      }
    }
    lVar10 = param_2[0x1a];
    if (lVar10 == 0) {
LAB_07923df4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar11 = *(undefined8 *)PTR_DAT_07e6ce60;
    lVar12 = *(long *)PTR_DAT_07e94870;
  }
  *(undefined8 *)((long)register0x00000008 + -0x60) = unaff_x29;
  *(undefined8 *)((long)register0x00000008 + -0x58) = unaff_x30;
  *(undefined8 *)((long)register0x00000008 + -0x50) = unaff_x28;
  *(undefined8 *)((long)register0x00000008 + -0x48) = unaff_x27;
  *(undefined8 *)((long)register0x00000008 + -0x40) = unaff_x26;
  *(undefined8 *)((long)register0x00000008 + -0x38) = unaff_x25;
  *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x24;
  *(undefined8 *)((long)register0x00000008 + -0x28) = unaff_x23;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x22;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long **)((long)register0x00000008 + -8) = unaff_x19;
  if (*(long *)(lVar10 + 0x10) != 0) {
    iVar7 = func_0x048c95c4(lVar10,uVar11,
                            *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0xb0));
    lVar14 = *(long *)(lVar10 + 0x10);
    if (lVar14 == 0) {
code_r0x048c65c4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar20 = *(uint *)(lVar14 + 0x18);
    iVar22 = 0;
    if (uVar20 != 0) {
      iVar22 = iVar7 / (int)uVar20;
    }
    uVar13 = iVar7 - iVar22 * uVar20;
    if (uVar20 <= uVar13) {
code_r0x048c6584:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar20 = *(int *)(lVar14 + (ulong)uVar13 * 4 + 0x20) - 1;
    if (-1 < (int)uVar20) {
      lVar14 = *(long *)(lVar10 + 0x18);
      *(ulong *)((long)register0x00000008 + -0x78) = (ulong)uVar13;
      if (lVar14 == 0) goto code_r0x048c65c4;
      uVar15 = *(undefined8 *)(lVar14 + 0x18);
      iVar22 = 0;
      lVar1 = lVar14 + 0x20;
      *(int *)((long)register0x00000008 + -0x6c) = iVar7;
      *(long *)((long)register0x00000008 + -0x68) = lVar14;
      uVar19 = 0xffffffff;
      do {
        uVar21 = (ulong)uVar20;
        if ((uint)uVar15 <= uVar20) goto code_r0x048c6584;
        puVar2 = (undefined4 *)(lVar1 + uVar21 * 0x10);
        if (*(int *)(lVar1 + uVar21 * 0x10) == iVar7) {
          plVar8 = *(long **)(lVar10 + 0x30);
          if (plVar8 == (long *)0x0) goto code_r0x048c65c4;
          uVar15 = *(undefined8 *)(puVar2 + 2);
          lVar14 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x20);
          if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = func_0x034d6d8c(lVar14);
          }
          lVar16 = *plVar8;
          uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == lVar14) {
                puVar9 = (undefined8 *)(lVar16 + (long)*piVar18 * 0x10 + 0x138);
                goto code_r0x048c6468;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar9 = (undefined8 *)func_0x034d70c8(plVar8,lVar14,0);
code_r0x048c6468:
          uVar17 = (*(code *)*puVar9)(plVar8,uVar15,uVar11,puVar9[1]);
          if ((uVar17 & 1) != 0) {
            if ((int)(uint)uVar19 < 0) {
              uVar13 = *(uint *)(*(long *)((long)register0x00000008 + -0x68) + 0x18);
              if (uVar13 <= uVar20) goto code_r0x048c6584;
              lVar12 = *(long *)(lVar10 + 0x10);
              if (lVar12 == 0) goto code_r0x048c65c4;
              if (*(uint *)(lVar12 + 0x18) <= (uint)*(long *)((long)register0x00000008 + -0x78))
              goto code_r0x048c6584;
              *(int *)(lVar12 + *(long *)((long)register0x00000008 + -0x78) * 4 + 0x20) =
                   puVar2[1] + 1;
            }
            else {
              uVar13 = *(uint *)(*(long *)((long)register0x00000008 + -0x68) + 0x18);
              if ((uVar13 <= uVar20) || (uVar13 <= (uint)uVar19)) goto code_r0x048c6584;
              *(undefined4 *)(lVar1 + uVar19 * 0x10 + 4) = puVar2[1];
            }
            if (uVar20 < uVar13) {
              *(undefined8 *)(puVar2 + 2) = 0;
              uVar3 = *(undefined4 *)(lVar10 + 0x28);
              iVar7 = *(int *)(lVar10 + 0x20);
              iVar22 = *(int *)(lVar10 + 0x38);
              *puVar2 = 0xffffffff;
              puVar2[1] = uVar3;
              iVar7 = iVar7 + -1;
              *(int *)(lVar10 + 0x20) = iVar7;
              *(int *)(lVar10 + 0x38) = iVar22 + 1;
              if (iVar7 == 0) {
                uVar20 = 0xffffffff;
                *(undefined4 *)(lVar10 + 0x24) = 0;
              }
              *(uint *)(lVar10 + 0x28) = uVar20;
              return (long *)0x1;
            }
            goto code_r0x048c6584;
          }
          iVar7 = *(int *)((long)register0x00000008 + -0x6c);
          uVar15 = *(undefined8 *)(*(long *)((long)register0x00000008 + -0x68) + 0x18);
        }
        if ((int)(uint)uVar15 <= iVar22) {
          func_0x0349d6a8(PTR_DAT_07e669d8);
          uVar11 = func_0x0349d930();
          uVar15 = func_0x0349d6a8(PTR_DAT_07ea4760);
          InvalidOperationException_InvalidOperationException(uVar11,uVar15,0);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar11,lVar12);
        }
        if ((uint)uVar15 <= uVar20) goto code_r0x048c6584;
        uVar20 = puVar2[1];
        iVar22 = iVar22 + 1;
        uVar19 = uVar21;
      } while (-1 < (int)uVar20);
    }
  }
  return (long *)0x0;
}
//## RadioGame+Source.LevelOf :: public static float LevelOf(Plan g, float f, int ant, out int dom) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RadioGame+Source_LevelOf(float param_1,long param_2,undefined4 param_3,int *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((bRam0000000008323b98 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28450);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323b98 = 1;
  }
  *param_4 = -1;
  puVar2 = PTR_DAT_07f28458;
  puVar1 = PTR_DAT_07e6bee8;
  if ((param_2 != 0) && (lVar3 = *(long *)(param_2 + 0x18), lVar3 != 0)) {
    iVar4 = 0;
    fVar5 = _UNK_0159d270;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar4) {
        return fVar5;
      }
      lVar3 = func_0x04d02c1c(lVar3,iVar4,*(undefined8 *)puVar2);
      if (lVar3 == 0) break;
      fVar6 = *(float *)(lVar3 + 0x10);
      fVar7 = *(float *)(lVar3 + 0x14);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar7 = (param_1 - fVar6) / fVar7;
      fVar6 = (float)RadioGame+Source_Amp(param_2,lVar3,param_3);
      fVar6 = fVar6 / (fVar7 * fVar7 + 1.0);
      if (fVar5 < fVar6) {
        *param_4 = iVar4;
        fVar5 = fVar6;
      }
      lVar3 = *(long *)(param_2 + 0x18);
      iVar4 = iVar4 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.Linger :: private void Linger(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Linger(float param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  if ((bRam0000000008323bbd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07f287d0);
    func_0x0349d694(PTR_DAT_07f287d8);
    func_0x0349d694(PTR_DAT_07f287e0);
    func_0x0349d694(PTR_DAT_07f287e8);
    func_0x0349d694(PTR_DAT_07f287f0);
    func_0x0349d694(PTR_DAT_07f287f8);
    func_0x0349d694(PTR_DAT_07f28800);
    func_0x0349d694(PTR_DAT_07f28808);
    func_0x0349d694(PTR_DAT_07f28810);
    func_0x0349d694(PTR_DAT_07f28818);
    func_0x0349d694(PTR_DAT_07f28820);
    bRam0000000008323bbd = 1;
  }
  uVar9 = *(uint *)(param_2 + 0x70);
  if ((uVar9 != *(uint *)(param_2 + 0x8c)) || (*(float *)(param_2 + 0x68) <= _UNK_0159d78c)) {
    *(undefined4 *)(param_2 + 0x88) = 0;
    *(uint *)(param_2 + 0x8c) = uVar9;
  }
  else {
    *(float *)(param_2 + 0x88) = *(float *)(param_2 + 0x88) + param_1;
  }
  if ((int)uVar9 < 0) {
    return;
  }
  if (*(float *)(param_2 + 0x68) <= _UNK_0159d78c) {
    return;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = CONCAT44(0,uVar9);
  auVar13 = auVar4 << 0x40;
  if (*(long *)(param_2 + 0x28) == 0) goto LAB_07925350;
  auVar13 = func_0x04d02c1c(*(long *)(param_2 + 0x28),CONCAT44(0,uVar9),
                            *(undefined8 *)PTR_DAT_07f28458);
  puVar5 = PTR_DAT_07e63c38;
  lVar12 = auVar13._0_8_;
  if (lVar12 == 0) goto LAB_07925350;
  if (((*(char *)(lVar12 + 0x1c) == '\0') || (*(float *)(param_2 + 0x88) <= 2.0)) ||
     (*(char *)(param_2 + 0x90) != '\0')) {
    if (*(char *)(lVar12 + 0x1d) == '\0') {
      uVar10 = (ulong)*(uint *)(param_2 + 0x70);
    }
    else {
      lVar12 = *(long *)(param_2 + 0x38);
      if (lVar12 == 0) goto LAB_07925350;
      uVar9 = *(uint *)(param_2 + 0x70);
      uVar10 = (ulong)uVar9;
      if (*(uint *)(lVar12 + 0x18) <= uVar9) goto LAB_07925354;
      if (((*(char *)(lVar12 + (int)uVar9 + 0x20) == '\0') && (*(float *)(param_2 + 0x68) < 0.75))
         && ((1.5 < *(float *)(param_2 + 0x88) &&
             (6.0 <= *(float *)(param_2 + 0x78) - *(float *)(param_2 + 0x94))))) {
        lVar12 = *(long *)(param_2 + 0x18);
        cVar2 = *(char *)(param_2 + 0xb8);
        *(float *)(param_2 + 0x94) = *(float *)(param_2 + 0x78);
        uVar6 = func_0x0304653c(*(undefined8 *)puVar5);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        puVar1 = (undefined8 *)PTR_DAT_07f287e8;
        if (cVar2 != '\0') {
          puVar1 = (undefined8 *)PTR_DAT_07f28810;
        }
        uVar7 = *puVar1;
        uVar8 = *(undefined8 *)PTR_DAT_07f28820;
        goto LAB_07925278;
      }
    }
    uVar9 = (uint)uVar10;
    if (((int)uVar9 < 0) || (*(int *)(param_2 + 0x30) <= (int)uVar9)) {
      return;
    }
    lVar12 = *(long *)(param_2 + 0x38);
    if (lVar12 != 0) {
      if (*(uint *)(lVar12 + 0x18) <= uVar9) {
LAB_07925354:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (*(char *)(lVar12 + uVar10 + 0x20) == '\0') {
        return;
      }
      if (*(float *)(param_2 + 0x68) < 0.75) {
        return;
      }
      if (*(float *)(param_2 + 0x88) <= _UNK_0159ce08) {
        return;
      }
      if (*(char *)(param_2 + 0x91) != '\0') {
        return;
      }
      lVar12 = *(long *)(param_2 + 0x18);
      cVar2 = *(char *)(param_2 + 0xb8);
      *(undefined1 *)(param_2 + 0x91) = 1;
      uVar6 = func_0x0304653c(*(undefined8 *)puVar5);
      lVar11 = *(long *)PTR_DAT_07f19d40;
      if (cVar2 == '\0') {
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814(lVar11);
        }
        uVar6 = L_T(*(undefined8 *)PTR_DAT_07f287e0,*(undefined8 *)PTR_DAT_07f28818,uVar6,0
                            );
      }
      else {
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814(lVar11);
        }
        uVar6 = L_Tr(*(undefined8 *)PTR_DAT_07f287f0,*(undefined8 *)PTR_DAT_07f28808,uVar6,0
                            );
      }
      auVar13._8_8_ = uVar6;
      auVar13._0_8_ = uVar6;
      if (lVar12 != 0) goto LAB_0792528c;
    }
  }
  else {
    lVar12 = *(long *)(param_2 + 0x18);
    cVar2 = *(char *)(param_2 + 0xb8);
    *(undefined1 *)(param_2 + 0x90) = 1;
    uVar6 = func_0x0304653c(*(undefined8 *)puVar5);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    puVar1 = (undefined8 *)PTR_DAT_07f287d8;
    puVar3 = (undefined8 *)PTR_DAT_07f287d0;
    if (cVar2 != '\0') {
      puVar1 = (undefined8 *)PTR_DAT_07f28800;
      puVar3 = (undefined8 *)PTR_DAT_07f287f8;
    }
    uVar7 = *puVar3;
    uVar8 = *puVar1;
LAB_07925278:
    auVar13 = L_T(uVar7,uVar8,uVar6,0);
    uVar6 = auVar13._0_8_;
    if (lVar12 != 0) {
LAB_0792528c:
                    /* WARNING: Could not recover jumptable at 0x079252a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar12 + 0x18))
                (*(undefined8 *)(lVar12 + 0x40),uVar6,1,*(undefined8 *)(lVar12 + 0x28));
      return;
    }
  }
LAB_07925350:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940(auVar13._0_8_,auVar13._8_8_);
}
//## RadioGame+Source.MakePlan :: public static Plan MakePlan(int jj, bool antenna = true) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long RadioGame+Source_MakePlan(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  undefined8 uVar16;
  long *plVar17;
  int iVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  long lVar26;
  long *plVar27;
  uint uVar28;
  ulong uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  
  puVar4 = PTR_DAT_07f1a0a8;
  if ((bRam0000000008323b99 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07e6a1a0);
    bRam0000000008323b99 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar6 = PTR_DAT_07e6bee8;
  iVar10 = Tiers_TierOf(param_1,0);
  puVar5 = PTR_DAT_07e6a1a0;
  if (param_1 == 3) {
    uVar29 = 0xffffffff;
    lVar26 = 0x5db9;
    iVar18 = iVar10;
  }
  else {
    iVar18 = 3;
    if (iVar10 + 1 < 3) {
      iVar18 = iVar10 + 1;
    }
    lVar26 = (long)param_1 * 0x1eef + 0xec;
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar29 = Tiers_Variant(*(undefined8 *)puVar5,param_1,0);
    uVar29 = uVar29 & 0xffffffff;
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar5 = PTR_DAT_07f28460;
  puVar4 = PTR_DAT_07f1a908;
  if ((bRam0000000008323b9c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28468);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07f28470);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e6d790);
    func_0x0349d694(PTR_DAT_07f28478);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f28480);
    func_0x0349d694(PTR_DAT_07f28488);
    func_0x0349d694(PTR_DAT_07f28450);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07f28490);
    func_0x0349d694(PTR_DAT_07f28498);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f1a908);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f284a0);
    func_0x0349d694(PTR_DAT_07f284a8);
    func_0x0349d694(PTR_DAT_07f284b0);
    func_0x0349d694(PTR_DAT_07f284b8);
    func_0x0349d694(PTR_DAT_07f284c0);
    func_0x0349d694(PTR_DAT_07f284c8);
    func_0x0349d694(PTR_DAT_07f284d0);
    func_0x0349d694(PTR_DAT_07f284d8);
    func_0x0349d694(PTR_DAT_07f284e0);
    func_0x0349d694(PTR_DAT_07f284e8);
    func_0x0349d694(PTR_DAT_07f284f0);
    func_0x0349d694(PTR_DAT_07f284f8);
    func_0x0349d694(PTR_DAT_07f28500);
    func_0x0349d694(PTR_DAT_07f28460);
    func_0x0349d694(PTR_DAT_07f28508);
    func_0x0349d694(PTR_DAT_07f28510);
    func_0x0349d694(PTR_DAT_07f28518);
    func_0x0349d694(PTR_DAT_07f28520);
    func_0x0349d694(PTR_DAT_07f28528);
    func_0x0349d694(PTR_DAT_07f28530);
    func_0x0349d694(PTR_DAT_07f28538);
    func_0x0349d694(PTR_DAT_07f28540);
    func_0x0349d694(PTR_DAT_07f28548);
    func_0x0349d694(PTR_DAT_07f28550);
    bRam0000000008323b9c = 1;
  }
  lVar11 = func_0x0349d930(*(undefined8 *)puVar5);
  RadioGame+<>c__DisplayClass23_0_<>c__DisplayClass23_0(lVar11,0);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar4);
  Seeded_Seeded(uVar12,lVar26,0);
  puVar4 = PTR_DAT_07f28498;
  if (lVar11 == 0) goto LAB_0791fcc8;
  *(undefined8 *)(lVar11 + 0x10) = uVar12;
  func_0x0349d638((undefined8 *)(lVar11 + 0x10),uVar12);
  lVar26 = func_0x0349d930(*(undefined8 *)puVar4);
  RadioGame+Plan_Plan(lVar26,0);
  puVar5 = PTR_DAT_07f28490;
  puVar4 = PTR_DAT_07f28488;
  if (lVar26 == 0) goto LAB_0791fcc8;
  *(int *)(lVar26 + 0x10) = iVar18;
  *(bool *)(lVar26 + 0x14) = param_1 == 3;
  plVar24 = (long *)(lVar11 + 0x20);
  *plVar24 = lVar26;
  func_0x0349d638(plVar24,lVar26);
  lVar26 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04d02684(lVar26,*(undefined8 *)puVar4);
  plVar27 = (long *)(lVar11 + 0x18);
  *plVar27 = lVar26;
  func_0x0349d638(plVar27,lVar26);
  plVar13 = (long *)(lVar11 + 0x28);
  *plVar13 = 0;
  func_0x0349d638(plVar13,0);
  puVar5 = PTR_DAT_07f284a8;
  puVar4 = PTR_DAT_07e65220;
  uVar28 = (uint)uVar29;
  if ((int)uVar28 < 0) {
    fVar39 = 105.5;
    fVar40 = 90.5;
  }
  else {
    lVar26 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,3);
    RuntimeHelpers_InitializeArray(lVar26,*(undefined8 *)puVar5,0);
    puVar5 = PTR_DAT_07f284b0;
    if (lVar26 == 0) goto LAB_0791fcc8;
    uVar3 = uVar28 + (int)(uVar29 / 3) * -3;
    if (*(uint *)(lVar26 + 0x18) <= uVar3) goto LAB_0791fccc;
    fVar40 = *(float *)(lVar26 + (ulong)uVar3 * 4 + 0x20);
    lVar26 = func_0x0349d784(*(undefined8 *)puVar4,3);
    RuntimeHelpers_InitializeArray(lVar26,*(undefined8 *)puVar5,0);
    if (lVar26 == 0) goto LAB_0791fcc8;
    if (*(uint *)(lVar26 + 0x18) <= uVar3) goto LAB_0791fccc;
    fVar39 = *(float *)(lVar26 + (ulong)uVar3 * 4 + 0x20);
  }
  plVar14 = (long *)PTR_DAT_07f28550;
  puVar4 = PTR_DAT_07f284a0;
  plVar19 = (long *)PTR_DAT_07f28480;
  lVar26 = *plVar24;
  if (lVar26 == 0) goto LAB_0791fcc8;
  if (*(int *)(lVar26 + 0x10) == 1) {
    lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar26,0);
    lVar25 = *plVar14;
    fVar34 = 89.5;
    if (90.0 <= fVar40) {
      fVar34 = fVar40;
    }
    if (*(int *)(lVar25 + 0xe4) == 0) {
      func_0x0349d814();
      lVar25 = *plVar14;
    }
    puVar21 = *(undefined8 **)(lVar25 + 0xb8);
    lVar20 = puVar21[1];
    if (lVar20 == 0) {
      if (*(int *)(lVar25 + 0xe4) == 0) {
        func_0x0349d814();
        puVar21 = *(undefined8 **)(*plVar14 + 0xb8);
      }
      uVar12 = *puVar21;
      lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(lVar20,uVar12,*(undefined8 *)PTR_DAT_07f284c8,0);
      plVar15 = (long *)(*(long *)(*plVar14 + 0xb8) + 8);
      *plVar15 = lVar20;
      func_0x0349d638(plVar15,lVar20);
    }
    uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(fVar34,fVar39,lVar11,lVar20,0);
    if (lVar26 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar26 + 0x10) = uVar38;
    uVar38 = _UNK_0159d1dc;
    uVar36 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d1dc,0x3f000000,lVar11,0);
    lVar25 = *(long *)(lVar11 + 0x18);
    *(undefined4 *)(lVar26 + 0x14) = uVar36;
    *(undefined4 *)(lVar26 + 0x18) = 0x3f800000;
    if (lVar25 == 0) goto LAB_0791fcc8;
    lVar20 = *(long *)(lVar25 + 0x10);
    lVar22 = *plVar19;
    *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
    if (lVar20 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar25 + 0x18);
    if (uVar3 < *(uint *)(lVar20 + 0x18)) {
      *(uint *)(lVar25 + 0x18) = uVar3 + 1;
      plVar15 = (long *)(lVar20 + (long)(int)uVar3 * 8 + 0x20);
      *plVar15 = lVar26;
      func_0x0349d638(plVar15,lVar26);
    }
    else {
      func_0x04d02eec(lVar25,lVar26,
                      *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
    }
    lVar25 = func_0x0349d930(*(undefined8 *)puVar4);
    RadioGame+Source_Source(lVar25,0);
    puVar4 = PTR_DAT_07e6d790;
    uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
    func_0x0483a6ac(uVar12,lVar11,*(undefined8 *)PTR_DAT_07f28500,0);
    uVar36 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar11,uVar12,0);
    if (lVar25 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar25 + 0x10) = uVar36;
    uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar38,0x3f000000,lVar11,0);
    lVar20 = *(long *)(lVar11 + 0x18);
    *(undefined4 *)(lVar25 + 0x14) = uVar38;
    *(undefined4 *)(lVar25 + 0x18) = 0x3f800000;
    if (lVar20 == 0) goto LAB_0791fcc8;
    lVar22 = *(long *)(lVar20 + 0x10);
    lVar23 = *plVar19;
    *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
    if (lVar22 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar20 + 0x18);
    if (uVar3 < *(uint *)(lVar22 + 0x18)) {
      *(uint *)(lVar20 + 0x18) = uVar3 + 1;
      plVar15 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
      *plVar15 = lVar25;
      func_0x0349d638(plVar15,lVar25);
    }
    else {
      func_0x04d02eec(lVar20,lVar25,
                      *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
    }
    fVar39 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(lVar11,0);
    if (0.5 <= fVar39) {
      lVar26 = lVar25;
    }
    uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159c990,_UNK_0159d14c,lVar11,0);
    uVar12 = *(undefined8 *)puVar4;
    lVar25 = *(long *)(lVar11 + 0x20);
    *(undefined4 *)(lVar26 + 0x18) = uVar38;
    uVar12 = func_0x0349d930(uVar12);
    func_0x0483a6ac(uVar12,lVar11,*(undefined8 *)PTR_DAT_07f284f8,0);
    uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(_UNK_0159d8c8,_UNK_0159db7c,lVar11,uVar12,0);
    if (lVar25 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar25 + 0x24) = uVar38;
  }
  else if (*(int *)(lVar26 + 0x10) == 0) {
    if (*(char *)(lVar26 + 0x14) == '\0') {
      fVar34 = 90.5;
      if (90.5 <= fVar40) {
        fVar34 = fVar40;
      }
      fVar40 = 105.5;
      if (fVar39 <= 105.5) {
        fVar40 = fVar39;
      }
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(fVar34,fVar40,lVar11,0);
      puVar4 = PTR_DAT_07e6bee8;
      if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar40 = (float)RadioGame+Source_Q(uVar38);
      fVar34 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(0x40900000,0x41000000,lVar11,0);
      fVar39 = fVar40 + fVar34;
      if (_UNK_0159d8c8 <= fVar40 - fVar34) {
        if (fVar39 <= _UNK_0159db7c) {
          fVar35 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(lVar11,0);
          if (0.5 <= fVar35) goto LAB_0791f014;
        }
        fVar39 = fVar40 - fVar34;
      }
LAB_0791f014:
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar38 = RadioGame+Source_Q(fVar39);
    }
    else {
      fVar40 = 100.5;
      uVar38 = 0x42b70000;
    }
    lVar25 = *plVar27;
    lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar26,0);
    if (lVar26 == 0) goto LAB_0791fcc8;
    lVar20 = *plVar24;
    *(float *)(lVar26 + 0x10) = fVar40;
    if (lVar20 == 0) goto LAB_0791fcc8;
    if (*(char *)(lVar20 + 0x14) == '\0') {
      uVar36 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8dc,_UNK_0159d274,lVar11,0);
    }
    else {
      uVar36 = _UNK_0159d4ec;
    }
    *(undefined4 *)(lVar26 + 0x14) = uVar36;
    *(undefined4 *)(lVar26 + 0x18) = 0x3f800000;
    if (lVar25 == 0) goto LAB_0791fcc8;
    lVar20 = *(long *)(lVar25 + 0x10);
    lVar22 = *plVar19;
    *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
    if (lVar20 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar25 + 0x18);
    if (uVar3 < *(uint *)(lVar20 + 0x18)) {
      *(uint *)(lVar25 + 0x18) = uVar3 + 1;
      plVar15 = (long *)(lVar20 + (long)(int)uVar3 * 8 + 0x20);
      *plVar15 = lVar26;
      func_0x0349d638(plVar15,lVar26);
    }
    else {
      func_0x04d02eec(lVar25,lVar26,
                      *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
    }
    lVar26 = *plVar24;
    if (lVar26 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar26 + 0x24) = uVar38;
    *(undefined4 *)(lVar26 + 0x28) = 0x3eb33333;
  }
  else {
    lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28510);
    RadioGame+<>c__DisplayClass23_2_<>c__DisplayClass23_2(lVar26,0);
    if (lVar26 == 0) goto LAB_0791fcc8;
    plVar15 = (long *)(lVar26 + 0x18);
    *plVar15 = lVar11;
    func_0x0349d638(plVar15,lVar11);
    lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar25,0);
    lVar20 = *plVar14;
    lVar22 = *plVar15;
    fVar34 = 90.5;
    if (90.5 <= fVar40) {
      fVar34 = fVar40;
    }
    fVar40 = 105.5;
    if (fVar39 <= 105.5) {
      fVar40 = fVar39;
    }
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x0349d814();
      lVar20 = *plVar14;
    }
    puVar21 = *(undefined8 **)(lVar20 + 0xb8);
    lVar23 = puVar21[2];
    if (lVar23 == 0) {
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x0349d814();
        puVar21 = *(undefined8 **)(*plVar14 + 0xb8);
      }
      uVar12 = *puVar21;
      lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(lVar23,uVar12,*(undefined8 *)PTR_DAT_07f284b8,0);
      plVar14 = (long *)(*(long *)(*(long *)PTR_DAT_07f28550 + 0xb8) + 0x10);
      *plVar14 = lVar23;
      func_0x0349d638(plVar14,lVar23);
    }
    if ((lVar22 == 0) || (uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(fVar34,fVar40,lVar22,lVar23,0), lVar25 == 0))
    goto LAB_0791fcc8;
    lVar20 = *plVar15;
    *(undefined4 *)(lVar25 + 0x10) = uVar38;
    uVar36 = _UNK_0159d1dc;
    uVar38 = _UNK_0159cd6c;
    if (lVar20 == 0) goto LAB_0791fcc8;
    uVar30 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159cd6c,_UNK_0159d1dc,lVar20,0);
    lVar20 = *plVar15;
    *(undefined4 *)(lVar25 + 0x14) = uVar30;
    *(undefined4 *)(lVar25 + 0x18) = 0x3f800000;
    *(undefined1 *)(lVar25 + 0x1e) = 1;
    if ((lVar20 == 0) || (lVar20 = *(long *)(lVar20 + 0x18), lVar20 == 0)) goto LAB_0791fcc8;
    lVar22 = *(long *)(lVar20 + 0x10);
    lVar23 = *plVar19;
    *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
    if (lVar22 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar20 + 0x18);
    if (uVar3 < *(uint *)(lVar22 + 0x18)) {
      *(uint *)(lVar20 + 0x18) = uVar3 + 1;
      plVar19 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
      *plVar19 = lVar25;
      func_0x0349d638(plVar19,lVar25);
    }
    else {
      func_0x04d02eec(lVar20,lVar25,
                      *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
    }
    puVar4 = PTR_DAT_07e6bee8;
    lVar20 = *(long *)PTR_DAT_07e6bee8;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x0349d814();
      lVar20 = *(long *)puVar4;
    }
    lVar20 = *(long *)(*(long *)(lVar20 + 0xb8) + 8);
    if ((lVar20 == 0) || (*plVar15 == 0)) goto LAB_0791fcc8;
    fVar39 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(*plVar15,0);
    lVar22 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    if (lVar22 == 0) goto LAB_0791fcc8;
    uVar2 = *(uint *)(lVar20 + 0x18) - 1;
    fVar39 = fVar39 * (float)*(int *)(lVar22 + 0x18);
    uVar3 = 0x80000000;
    if (fVar39 != INFINITY) {
      uVar3 = (int)fVar39;
    }
    if ((int)uVar3 <= (int)uVar2) {
      uVar2 = uVar3;
    }
    if (*(uint *)(lVar20 + 0x18) <= uVar2) {
LAB_0791fccc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (*plVar15 == 0) goto LAB_0791fcc8;
    fVar40 = *(float *)(lVar20 + (long)(int)uVar2 * 4 + 0x20);
    fVar39 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(*plVar15,0);
    iVar18 = -1;
    if (0.5 <= fVar39) {
      iVar18 = 1;
    }
    fVar39 = *(float *)(lVar25 + 0x10) + fVar40 * (float)iVar18;
    bVar7 = false;
    bVar8 = false;
    bVar9 = false;
    if (_UNK_0159d140 <= fVar39) {
      bVar7 = false;
      bVar8 = false;
      bVar9 = true;
      if (!NAN(fVar39) && !NAN(_UNK_0159da30)) {
        bVar7 = fVar39 < _UNK_0159da30;
        bVar8 = fVar39 == _UNK_0159da30;
        bVar9 = false;
      }
    }
    iVar1 = -iVar18;
    if (bVar8 || bVar7 != bVar9) {
      iVar1 = iVar18;
    }
    if (*plVar15 == 0) goto LAB_0791fcc8;
    lVar22 = *(long *)(*plVar15 + 0x18);
    lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar20,0);
    fVar39 = *(float *)(lVar25 + 0x10);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar20 == 0) goto LAB_0791fcc8;
    uVar30 = RadioGame+Source_Q(fVar40 * (float)iVar1 + fVar39);
    lVar25 = *plVar15;
    *(undefined4 *)(lVar20 + 0x10) = uVar30;
    uVar33 = _UNK_0159d78c;
    uVar30 = _UNK_0159cce4;
    if (lVar25 == 0) goto LAB_0791fcc8;
    uVar31 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d78c,_UNK_0159cce4,lVar25,0);
    *(undefined4 *)(lVar20 + 0x14) = uVar31;
    puVar4 = PTR_DAT_07f28480;
    uVar37 = _UNK_0159dad8;
    uVar31 = _UNK_0159c990;
    if (*plVar15 == 0) goto LAB_0791fcc8;
    uVar32 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159dad8,_UNK_0159c990,*plVar15,0);
    *(undefined4 *)(lVar20 + 0x18) = uVar32;
    *(undefined1 *)(lVar20 + 0x1f) = 1;
    if (lVar22 == 0) goto LAB_0791fcc8;
    lVar25 = *(long *)(lVar22 + 0x10);
    lVar23 = *(long *)puVar4;
    *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
    if (lVar25 == 0) goto LAB_0791fcc8;
    uVar3 = *(uint *)(lVar22 + 0x18);
    if (uVar3 < *(uint *)(lVar25 + 0x18)) {
      *(uint *)(lVar22 + 0x18) = uVar3 + 1;
      plVar19 = (long *)(lVar25 + (long)(int)uVar3 * 8 + 0x20);
      *plVar19 = lVar20;
      func_0x0349d638(plVar19,lVar20);
    }
    else {
      func_0x04d02eec(lVar22,lVar20,
                      *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
    }
    lVar25 = *plVar15;
    if ((lVar25 == 0) || (*(long *)(lVar25 + 0x20) == 0)) goto LAB_0791fcc8;
    lVar22 = *(long *)(lVar25 + 0x18);
    iVar18 = *(int *)(*(long *)(lVar25 + 0x20) + 0x10);
    lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar25,0);
    lVar20 = *plVar15;
    uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
    plVar19 = (long *)PTR_DAT_07f28480;
    if (iVar18 == 2) {
      func_0x0483a6ac(uVar12,lVar20,*(undefined8 *)PTR_DAT_07f284d0,0);
      plVar19 = (long *)PTR_DAT_07f28480;
      if ((lVar20 == 0) ||
         (uVar33 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar20,uVar12,0), lVar25 == 0))
      goto LAB_0791fcc8;
      lVar20 = *plVar15;
      *(undefined4 *)(lVar25 + 0x10) = uVar33;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar38,uVar36,lVar20,0);
      lVar20 = *plVar15;
      *(undefined4 *)(lVar25 + 0x14) = uVar38;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar31 = 0x3f800000;
      uVar37 = _UNK_0159d5a8;
LAB_0791f190:
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar37,uVar31,lVar20,0);
      *(undefined4 *)(lVar25 + 0x18) = uVar38;
      if (lVar22 == 0) goto LAB_0791fcc8;
      lVar20 = *(long *)(lVar22 + 0x10);
      lVar23 = *plVar19;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar22 + 0x18);
      if (uVar3 < *(uint *)(lVar20 + 0x18)) {
        *(uint *)(lVar22 + 0x18) = uVar3 + 1;
        plVar14 = (long *)(lVar20 + (long)(int)uVar3 * 8 + 0x20);
        *plVar14 = lVar25;
        func_0x0349d638(plVar14,lVar25);
      }
      else {
        func_0x04d02eec(lVar22,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    else {
      if ((param_2 & 1) == 0) {
        func_0x0483a6ac(uVar12,lVar20,*(undefined8 *)PTR_DAT_07f284d8,0);
        if ((lVar20 == 0) ||
           (uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar20,uVar12,0), lVar25 == 0))
        goto LAB_0791fcc8;
        lVar20 = *plVar15;
        *(undefined4 *)(lVar25 + 0x10) = uVar38;
        if (lVar20 == 0) goto LAB_0791fcc8;
        uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar33,uVar30,lVar20,0);
        lVar20 = *plVar15;
        *(undefined4 *)(lVar25 + 0x14) = uVar38;
        if (lVar20 == 0) goto LAB_0791fcc8;
        goto LAB_0791f190;
      }
      func_0x0483a6ac(uVar12,lVar20,*(undefined8 *)PTR_DAT_07f284e8,0);
      if ((lVar20 == 0) ||
         (uVar36 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar20,uVar12,0), lVar25 == 0))
      goto LAB_0791fcc8;
      lVar20 = *plVar15;
      *(undefined4 *)(lVar25 + 0x10) = uVar36;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(uVar30,uVar38,lVar20,0);
      *(undefined4 *)(lVar25 + 0x14) = uVar38;
      *(undefined1 *)(lVar25 + 0x1d) = 1;
      if (lVar22 == 0) goto LAB_0791fcc8;
      lVar20 = *(long *)(lVar22 + 0x10);
      lVar23 = *plVar19;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar20 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar22 + 0x18);
      if (uVar3 < *(uint *)(lVar20 + 0x18)) {
        *(uint *)(lVar22 + 0x18) = uVar3 + 1;
        plVar19 = (long *)(lVar20 + (long)(int)uVar3 * 8 + 0x20);
        *plVar19 = lVar25;
        func_0x0349d638(plVar19,lVar25);
      }
      else {
        func_0x04d02eec(lVar22,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
      lVar25 = *plVar15;
      if (lVar25 == 0) goto LAB_0791fcc8;
      lVar20 = *(long *)(lVar25 + 0x20);
      fVar39 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(lVar25,0);
      if (lVar20 == 0) goto LAB_0791fcc8;
      iVar18 = (int)(fVar39 * 9.0);
      if (7 < iVar18) {
        iVar18 = 8;
      }
      iVar1 = -0x80000000;
      if (fVar39 * 9.0 != INFINITY) {
        iVar1 = iVar18;
      }
      *(int *)(lVar20 + 0x2c) = iVar1;
      uVar12 = Enumerable+WhereSelectListIterator_Range(0,9,0);
      lVar25 = *plVar15;
      uVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
      func_0x0482db24(uVar16,lVar25,*(undefined8 *)PTR_DAT_07f284e0,0);
      uVar12 = func_0x04499790(uVar12,uVar16,*(undefined8 *)PTR_DAT_07e691a8);
      lVar25 = func_0x04494adc(uVar12,*(undefined8 *)PTR_DAT_07e691a0);
      lVar20 = *plVar15;
      if ((lVar20 == 0) || (lVar25 == 0)) goto LAB_0791fcc8;
      lVar22 = *(long *)(lVar20 + 0x20);
      iVar1 = *(int *)(lVar25 + 0x18);
      fVar39 = (float)RadioGame+<>c__DisplayClass23_0_<Build>g__R|0(lVar20,0);
      iVar1 = iVar1 + -1;
      fVar39 = fVar39 * (float)*(int *)(lVar25 + 0x18);
      iVar18 = -0x80000000;
      if (fVar39 != INFINITY) {
        iVar18 = (int)fVar39;
      }
      if (iVar18 <= iVar1) {
        iVar1 = iVar18;
      }
      uVar38 = func_0x04cbebcc(lVar25,iVar1,*(undefined8 *)PTR_DAT_07e65148);
      if (lVar22 == 0) goto LAB_0791fcc8;
      *(undefined4 *)(lVar22 + 0x30) = uVar38;
      plVar19 = (long *)PTR_DAT_07f28480;
    }
    lVar20 = *plVar15;
    lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
    RadioGame+Source_Source(lVar25,0);
    lVar22 = *plVar15;
    uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
    func_0x0483a6ac(uVar12,lVar22,*(undefined8 *)PTR_DAT_07f284f0,0);
    if ((lVar22 == 0) || (uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar22,uVar12,0), lVar25 == 0)
       ) goto LAB_0791fcc8;
    *(undefined4 *)(lVar25 + 0x10) = uVar38;
    plVar14 = (long *)PTR_DAT_07f28550;
    if (*plVar15 == 0) goto LAB_0791fcc8;
    uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8d4,uVar30,*plVar15,0);
    lVar22 = *plVar15;
    *(undefined4 *)(lVar25 + 0x14) = uVar38;
    if (lVar22 == 0) goto LAB_0791fcc8;
    uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8dc,_UNK_0159d4ec,lVar22,0);
    *(undefined4 *)(lVar25 + 0x18) = uVar38;
    *(undefined1 *)(lVar25 + 0x1c) = 1;
    if (lVar20 == 0) goto LAB_0791fcc8;
    plVar17 = (long *)(lVar20 + 0x28);
    *plVar17 = lVar25;
    func_0x0349d638(plVar17,lVar25);
    puVar4 = PTR_DAT_07e6d790;
    lVar25 = *plVar15;
    if ((lVar25 == 0) || (*(long *)(lVar25 + 0x28) == 0)) goto LAB_0791fcc8;
    lVar20 = *(long *)(lVar25 + 0x20);
    *(undefined4 *)(lVar26 + 0x10) = *(undefined4 *)(*(long *)(lVar25 + 0x28) + 0x10);
    uVar12 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x0483a6ac(uVar12,lVar26,*(undefined8 *)PTR_DAT_07f28508,0);
    uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(_UNK_0159d8c8,_UNK_0159db7c,lVar25,uVar12,0);
    if (lVar20 == 0) goto LAB_0791fcc8;
    *(undefined4 *)(lVar20 + 0x24) = uVar38;
  }
  if (-1 < (int)uVar28) {
    lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28538);
    RadioGame+<>c__DisplayClass23_3_<>c__DisplayClass23_3(lVar26,0);
    if (lVar26 == 0) goto LAB_0791fcc8;
    plVar15 = (long *)(lVar26 + 0x18);
    *plVar15 = lVar11;
    func_0x0349d638(plVar15,lVar11);
    lVar25 = *plVar15;
    if ((lVar25 == 0) || (lVar20 = *(long *)(lVar25 + 0x20), lVar20 == 0)) goto LAB_0791fcc8;
    *(undefined4 *)(lVar26 + 0x10) = *(undefined4 *)(lVar20 + 0x24);
    if ((uVar28 != 0) && (*(int *)(lVar20 + 0x10) == 0 && uVar28 + (int)(uVar29 / 3) * -3 == 0)) {
      lVar20 = *(long *)(lVar25 + 0x18);
      lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar25,0);
      lVar22 = *(long *)(lVar26 + 0x18);
      uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(uVar12,lVar26,*(undefined8 *)PTR_DAT_07f28518,0);
      if ((lVar22 == 0) ||
         (uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar22,uVar12,0), lVar25 == 0))
      goto LAB_0791fcc8;
      *(undefined4 *)(lVar25 + 0x10) = uVar38;
      plVar14 = (long *)PTR_DAT_07f28550;
      if (*plVar15 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159cd68,_UNK_0159d14c,*plVar15,0);
      *(undefined4 *)(lVar25 + 0x14) = uVar38;
      *(undefined4 *)(lVar25 + 0x18) = 0x3f800000;
      if (lVar20 == 0) goto LAB_0791fcc8;
      lVar22 = *(long *)(lVar20 + 0x10);
      lVar23 = *plVar19;
      *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar20 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar20 + 0x18) = uVar3 + 1;
        plVar17 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
        *plVar17 = lVar25;
        func_0x0349d638(plVar17,lVar25);
      }
      else {
        func_0x04d02eec(lVar20,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar25 = *plVar15;
    if ((lVar25 == 0) || (*(long *)(lVar25 + 0x20) == 0)) goto LAB_0791fcc8;
    if ((*(int *)(*(long *)(lVar25 + 0x20) + 0x10) == 1) && ((uVar28 == 8 || (uVar28 == 4)))) {
      lVar20 = *(long *)(lVar25 + 0x18);
      lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar25,0);
      lVar22 = *(long *)(lVar26 + 0x18);
      uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(uVar12,lVar26,*(undefined8 *)PTR_DAT_07f28520,0);
      if ((lVar22 == 0) ||
         (uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar22,uVar12,0), lVar25 == 0))
      goto LAB_0791fcc8;
      *(undefined4 *)(lVar25 + 0x10) = uVar38;
      plVar14 = (long *)PTR_DAT_07f28550;
      if (*plVar15 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d1dc,0x3f000000,*plVar15,0);
      *(undefined4 *)(lVar25 + 0x14) = uVar38;
      *(undefined4 *)(lVar25 + 0x18) = 0x3f800000;
      if (lVar20 == 0) goto LAB_0791fcc8;
      lVar22 = *(long *)(lVar20 + 0x10);
      lVar23 = *plVar19;
      *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_0791fcc8;
      uVar3 = *(uint *)(lVar20 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar20 + 0x18) = uVar3 + 1;
        plVar17 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
        *plVar17 = lVar25;
        func_0x0349d638(plVar17,lVar25);
      }
      else {
        func_0x04d02eec(lVar20,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar25 = *plVar15;
    if ((lVar25 == 0) || (*(long *)(lVar25 + 0x20) == 0)) goto LAB_0791fcc8;
    if ((*(int *)(*(long *)(lVar25 + 0x20) + 0x10) == 1) &&
       ((uVar28 < 10 && ((1 << (ulong)(uVar28 & 0x1f) & 0x244U) != 0)))) {
      lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar20,0);
      lVar22 = *(long *)(lVar26 + 0x18);
      uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(uVar12,lVar26,*(undefined8 *)PTR_DAT_07f28528,0);
      if ((lVar22 == 0) ||
         (uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar22,uVar12,0), lVar20 == 0))
      goto LAB_0791fcc8;
      *(undefined4 *)(lVar20 + 0x10) = uVar38;
      plVar14 = (long *)PTR_DAT_07f28550;
      if (*plVar15 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8d4,_UNK_0159cce4,*plVar15,0);
      lVar22 = *plVar15;
      *(undefined4 *)(lVar20 + 0x14) = uVar38;
      if (lVar22 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d8dc,_UNK_0159d4ec,lVar22,0);
      *(long *)(lVar25 + 0x28) = lVar20;
      *(undefined4 *)(lVar20 + 0x18) = uVar38;
      *(undefined1 *)(lVar20 + 0x1c) = 1;
      func_0x0349d638((long *)(lVar25 + 0x28),lVar20);
      lVar25 = *plVar15;
      if (lVar25 == 0) goto LAB_0791fcc8;
    }
    if (*(long *)(lVar25 + 0x20) == 0) goto LAB_0791fcc8;
    if ((1 < *(int *)(*(long *)(lVar25 + 0x20) + 0x10)) && ((uVar28 | 4) == 7)) {
      lVar22 = *(long *)(lVar25 + 0x18);
      lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar25,0);
      lVar20 = *(long *)(lVar26 + 0x18);
      uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d790);
      func_0x0483a6ac(uVar12,lVar26,*(undefined8 *)PTR_DAT_07f28530,0);
      if ((lVar20 == 0) ||
         (uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar20,uVar12,0), lVar25 == 0))
      goto LAB_0791fcc8;
      lVar26 = *plVar15;
      *(undefined4 *)(lVar25 + 0x10) = uVar38;
      if (lVar26 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d098,_UNK_0159da3c,lVar26,0);
      lVar26 = *plVar15;
      *(undefined4 *)(lVar25 + 0x14) = uVar38;
      if (lVar26 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d828,0x3f800000,lVar26,0);
      *(undefined4 *)(lVar25 + 0x18) = uVar38;
      if (lVar22 == 0) goto LAB_0791fcc8;
      lVar26 = *(long *)(lVar22 + 0x10);
      lVar20 = *plVar19;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar26 == 0) goto LAB_0791fcc8;
      uVar28 = *(uint *)(lVar22 + 0x18);
      if (uVar28 < *(uint *)(lVar26 + 0x18)) {
        *(uint *)(lVar22 + 0x18) = uVar28 + 1;
        plVar15 = (long *)(lVar26 + (long)(int)uVar28 * 8 + 0x20);
        *plVar15 = lVar25;
        func_0x0349d638(plVar15,lVar25);
      }
      else {
        func_0x04d02eec(lVar22,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  if (iVar10 == 3 && param_1 != 3) {
    lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28548);
    RadioGame+<>c__DisplayClass23_4_<>c__DisplayClass23_4(lVar26,0);
    if (lVar26 == 0) goto LAB_0791fcc8;
    plVar15 = (long *)(lVar26 + 0x18);
    *plVar15 = lVar11;
    func_0x0349d638(plVar15,lVar11);
    lVar11 = *plVar15;
    if ((lVar11 == 0) || (*(long *)(lVar11 + 0x20) == 0)) goto LAB_0791fcc8;
    lVar25 = *(long *)(lVar11 + 0x18);
    *(undefined4 *)(lVar26 + 0x14) = *(undefined4 *)(*(long *)(lVar11 + 0x20) + 0x24);
    if (lVar25 == 0) goto LAB_0791fcc8;
    uVar12 = *(undefined8 *)PTR_DAT_07e6d790;
    *(undefined4 *)(lVar26 + 0x10) =
         *(undefined4 *)(&UNK_015a4870 + (ulong)(3 < *(int *)(lVar25 + 0x18)) * 4);
    uVar12 = func_0x0349d930(uVar12);
    func_0x0483a6ac(uVar12,lVar26,*(undefined8 *)PTR_DAT_07f28540,0);
    uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__Place|2(0x42b30000,0x42d50000,lVar11,uVar12,0);
    uVar29 = RadioGame+<>c__DisplayClass23_4_<Build>g__Free|21(lVar26,0);
    if ((uVar29 & 1) != 0) {
      if (*plVar15 == 0) goto LAB_0791fcc8;
      lVar11 = *(long *)(*plVar15 + 0x18);
      lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f284a0);
      RadioGame+Source_Source(lVar26,0);
      if (lVar26 == 0) goto LAB_0791fcc8;
      lVar25 = *plVar15;
      *(undefined4 *)(lVar26 + 0x10) = uVar38;
      if (lVar25 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d098,_UNK_0159da3c,lVar25,0);
      lVar25 = *plVar15;
      *(undefined4 *)(lVar26 + 0x14) = uVar38;
      if (lVar25 == 0) goto LAB_0791fcc8;
      uVar38 = RadioGame+<>c__DisplayClass23_0_<Build>g__U|1(_UNK_0159d828,0x3f800000,lVar25,0);
      *(undefined4 *)(lVar26 + 0x18) = uVar38;
      if (lVar11 == 0) goto LAB_0791fcc8;
      lVar25 = *(long *)(lVar11 + 0x10);
      lVar20 = *plVar19;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar25 == 0) goto LAB_0791fcc8;
      uVar28 = *(uint *)(lVar11 + 0x18);
      if (uVar28 < *(uint *)(lVar25 + 0x18)) {
        *(uint *)(lVar11 + 0x18) = uVar28 + 1;
        plVar15 = (long *)(lVar25 + (long)(int)uVar28 * 8 + 0x20);
        *plVar15 = lVar26;
        func_0x0349d638(plVar15,lVar26);
      }
      else {
        func_0x04d02eec(lVar11,lVar26,
                        *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  lVar26 = *plVar14;
  lVar11 = *plVar24;
  lVar25 = *plVar27;
  if (*(int *)(lVar26 + 0xe4) == 0) {
    func_0x0349d814();
    lVar26 = *plVar14;
  }
  puVar5 = PTR_DAT_07f28470;
  puVar4 = PTR_DAT_07f28468;
  puVar21 = *(undefined8 **)(lVar26 + 0xb8);
  lVar20 = puVar21[3];
  if (lVar20 == 0) {
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x0349d814();
      puVar21 = *(undefined8 **)(*plVar14 + 0xb8);
    }
    uVar12 = *puVar21;
    lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28478);
    func_0x04835e94(lVar20,uVar12,*(undefined8 *)PTR_DAT_07f284c0,0);
    plVar27 = (long *)(*(long *)(*plVar14 + 0xb8) + 0x18);
    *plVar27 = lVar20;
    func_0x0349d638(plVar27,lVar20);
  }
  uVar12 = func_0x0446cc34(lVar25,lVar20,*(undefined8 *)puVar4);
  uVar12 = func_0x04494e5c(uVar12,*(undefined8 *)puVar5);
  if (lVar11 != 0) {
    puVar21 = (undefined8 *)(lVar11 + 0x18);
    *puVar21 = uVar12;
    func_0x0349d638(puVar21,uVar12);
    lVar26 = *plVar24;
    if ((lVar26 != 0) && (lVar11 = *(long *)(lVar26 + 0x18), lVar11 != 0)) {
      uVar28 = *(uint *)(lVar11 + 0x18);
      lVar25 = *plVar13;
      *(uint *)(lVar26 + 0x20) = uVar28;
      if (lVar25 != 0) {
        lVar26 = *(long *)(lVar11 + 0x10);
        lVar20 = *plVar19;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar26 == 0) goto LAB_0791fcc8;
        if (uVar28 < *(uint *)(lVar26 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar28 + 1;
          plVar13 = (long *)(lVar26 + (long)(int)uVar28 * 8 + 0x20);
          *plVar13 = lVar25;
          func_0x0349d638(plVar13);
        }
        else {
          func_0x04d02eec(lVar11,lVar25,
                          *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
        }
      }
      return *plVar24;
    }
  }
LAB_0791fcc8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.Move :: public virtual void Move(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Move(float param_1,float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_d0 [128];
  
  fVar13 = param_2;
  if ((bRam0000000008323bc1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bc1 = 1;
  }
  if (*(char *)(param_4 + 0x54) == '\0') {
    return;
  }
  if (*(char *)(param_4 + 0x10) != '\0') {
    return;
  }
  if (*(char *)(param_4 + 0x56) != '\0') {
    return;
  }
  if (*(char *)(param_4 + 0xcc) == '\0') {
    fVar13 = *(float *)(param_4 + 0x58);
    *(float *)(param_4 + 0x58) = param_1;
    param_1 = param_1 - fVar13;
    if (param_1 == 0.0) {
      return;
    }
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar11 = (float)RadioGame+Source_380();
    cVar2 = cRam00000000083073fd;
    fVar14 = *(float *)(param_4 + 0xc4);
    fVar15 = *(float *)(param_4 + 200);
    *(float *)(param_4 + 0xc4) = param_1;
    *(float *)(param_4 + 200) = param_2;
    if (cVar2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073fd = '\x01';
    }
    fVar11 = param_1 - fVar11;
    fVar13 = param_2 - fVar13;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar12 = SQRT(fVar11 * fVar11 + fVar13 * fVar13);
    if (fVar12 < 1.0) {
      return;
    }
    fVar13 = (fVar11 * (param_2 - fVar15) - fVar13 * (param_1 - fVar14)) / fVar12;
    if (fVar12 <= 70.0) {
      fVar12 = 70.0;
    }
    if (*(char *)(param_4 + 0x10) == '\0') {
      fVar11 = 0.0;
      if ((-1 < *(int *)(param_4 + 0x70)) && (*(int *)(param_4 + 0x70) < *(int *)(param_4 + 0x30)))
      {
        fVar15 = (*(float *)(param_4 + 0x68) + _UNK_0159cff4) / _UNK_0159ccd4;
        fVar14 = 1.0;
        if (fVar15 <= 1.0) {
          fVar14 = fVar15;
        }
        fVar11 = 0.0;
        if (0.0 <= fVar15) {
          fVar11 = fVar14 * _UNK_0159d148;
        }
      }
    }
    else {
      fVar11 = _UNK_0159d148;
    }
    param_3 = 1.0;
    fVar13 = (fVar13 / fVar12) * (1.0 - fVar11);
    *(float *)(param_4 + 0xbc) = *(float *)(param_4 + 0xbc) + fVar13;
    if (fVar13 == 0.0) {
      return;
    }
    param_1 = (fVar13 * _UNK_0159da34) / _UNK_0159d144;
  }
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bc2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bc2 = 1;
  }
  fVar11 = _UNK_0159d644;
  fVar13 = _UNK_0159cf48;
  fVar14 = *(float *)(param_4 + 0x48);
  fVar12 = *(float *)(param_4 + 0x5c);
  iVar4 = *(int *)(*(long *)puVar1 + 0xe4);
  fVar15 = param_1 * _UNK_0159d144 + fVar14;
  *(undefined1 *)(param_4 + 0xcd) = 1;
  if (fVar15 <= fVar13) {
    fVar13 = fVar15;
  }
  if (fVar11 <= fVar15) {
    fVar11 = fVar13;
  }
  *(float *)(param_4 + 0x48) = fVar11;
  if (iVar4 == 0) {
    func_0x0349d814();
  }
  RadioGame+Source_428();
  fVar13 = *(float *)(param_4 + 0x48);
  *(float *)(param_4 + 0x5c) = fVar12 + param_1 / (param_3 * 0.5);
  puVar1 = PTR_DAT_07e78ec8;
  if ((fVar13 != fVar15) && (*(char *)(param_4 + 0x57) == '\0')) {
    *(undefined1 *)(param_4 + 0x57) = 1;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniHaptics_Vibrate(0xf,0);
    fVar13 = *(float *)(param_4 + 0x48);
  }
  if ((bRam0000000008323bc3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam0000000008323bc3 = 1;
  }
  fVar13 = *(float *)(param_4 + 0x7c) + ABS(fVar13 - fVar14);
  bVar3 = _UNK_0159d148 <= fVar13;
  *(float *)(param_4 + 0x7c) = fVar13;
  if (bVar3) {
    *(undefined4 *)(param_4 + 0x7c) = 0;
    puVar1 = PTR_DAT_07e7b570;
    if (*(float *)(param_4 + 0x80) <= 0.0) {
      *(undefined4 *)(param_4 + 0x80) = 0x3d23d70a;
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = *(undefined8 *)PTR_DAT_07e6b100;
      if ((bRam0000000008323573 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64210,0);
        func_0x0349d694(PTR_DAT_07e7b570);
        func_0x0349d694(PTR_DAT_07e64458);
        func_0x0349d694(PTR_DAT_07e6ae50);
        bRam0000000008323573 = 1;
      }
      uVar5 = String+ProbabilisticMap_IsNullOrEmpty(uVar8,0);
      puVar1 = PTR_DAT_07e64458;
      if ((uVar5 & 1) == 0) {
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
          uVar5 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar5 & 1) != 0) {
            uVar5 = String+ProbabilisticMap_op_Equality(uVar8,*(undefined8 *)PTR_DAT_07e6ae50,0);
            if ((uVar5 & 1) == 0) {
              lVar6 = *(long *)PTR_DAT_07e7b570;
            }
            else {
              fVar13 = (float)Time_40(0);
              puVar1 = PTR_DAT_07e7b570;
              lVar6 = *(long *)PTR_DAT_07e7b570;
              if (*(int *)(lVar6 + 0xe4) == 0) {
                func_0x0349d814();
                lVar6 = *(long *)puVar1;
              }
              lVar10 = *(long *)(lVar6 + 0xb8);
              if (fVar13 - *(float *)(lVar10 + 8) < _UNK_0159db9c) {
                return;
              }
              if (*(int *)(lVar6 + 0xe4) == 0) {
                func_0x0349d814();
                lVar6 = *(long *)puVar1;
                lVar10 = *(long *)(lVar6 + 0xb8);
              }
              *(float *)(lVar10 + 8) = fVar13;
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
            uVar5 = String+ProbabilisticMap_IsNullOrEmpty(uVar8,0);
            puVar1 = PTR_DAT_07e64458;
            if ((uVar5 & 1) == 0) {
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
                uVar5 = Application+MemoryUsageChangedCallback_40(0);
                puVar1 = PTR_DAT_07e7b570;
                if ((uVar5 & 1) != 0) {
                  if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  MiniAudio+LoopState_Init();
                  uVar7 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar8,0);
                  lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
                  if (lVar6 != 0) {
                    fVar13 = (float)(**(code **)(lVar6 + 0x18))
                                              (*(undefined8 *)(lVar6 + 0x40),uVar7,
                                               *(undefined8 *)(lVar6 + 0x28));
                    lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
                    if (lVar6 != 0) {
                      fVar11 = (float)(**(code **)(lVar6 + 0x18))
                                                (*(undefined8 *)(lVar6 + 0x40),
                                                 *(undefined8 *)(lVar6 + 0x28));
                      lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
                      if (lVar6 != 0) {
                        fVar11 = fVar13 * fVar11;
                        uVar5 = func_0x05f7f744(lVar6,uVar8,auStack_d0 + 0xa8,
                                                *(undefined8 *)PTR_DAT_07e6a868);
                        lVar6 = *(long *)puVar1;
                        if ((uVar5 & 1) != 0) {
                          if (*(int *)(lVar6 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar6 = *(long *)puVar1;
                          }
                          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x30);
                          if (lVar6 != 0) {
                            (**(code **)(lVar6 + 0x18))
                                      (0x3f800000,fVar13,*(undefined8 *)(lVar6 + 0x40),uVar7,
                                       *(undefined8 *)PTR_DAT_07f183f0,*(undefined8 *)(lVar6 + 0x28)
                                      );
                          }
                          if (fVar11 <= 1.0) {
                            lVar6 = 0;
                          }
                          else {
                            lVar6 = *(long *)puVar1;
                            if (*(int *)(lVar6 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar6 = *(long *)puVar1;
                            }
                            lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x28);
                            if (lVar6 == 0) goto LAB_07794bc4;
                            lVar6 = (**(code **)(lVar6 + 0x18))
                                              (fVar11,*(undefined8 *)(lVar6 + 0x40),0,
                                               *(undefined8 *)(lVar6 + 0x28));
                          }
                          lVar10 = 0;
                          if (lVar6 != 0) {
                            lVar10 = lVar6;
                          }
                          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          uVar5 = Object+MarshalledUnityObject_op_Inequality(lVar6,0,0);
                          fVar11 = (float)NEON_fminnm(fVar11,0x3f800000);
                          fVar13 = 1.0;
                          if ((uVar5 & 1) == 0) {
                            fVar13 = fVar11;
                          }
                          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          MiniAudio+LoopState_PlayMade(fVar13 * 1.0,0x3f800000,lVar10,uVar7,
                                       *(undefined8 *)PTR_DAT_07f183f0);
                          return;
                        }
                        if (*(int *)(lVar6 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        lVar6 = MiniAudio+LoopState_Takes(uVar8);
                        if (lVar6 != 0) {
                          if (*(long *)(lVar6 + 0x18) == 0) {
                            return;
                          }
                          lVar10 = *(long *)puVar1;
                          if (*(int *)(lVar10 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar10 = *(long *)puVar1;
                          }
                          lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x30);
                          if (lVar10 != 0) {
                            (**(code **)(lVar10 + 0x18))
                                      (0x3f800000,fVar13,*(undefined8 *)(lVar10 + 0x40),uVar7,
                                       *(undefined8 *)PTR_DAT_07e7e3f8,
                                       *(undefined8 *)(lVar10 + 0x28));
                          }
                          if (*(int *)(lVar6 + 0x18) == 1) {
                            lVar10 = 0;
                            uVar9 = 1;
                          }
                          else {
                            iVar4 = Random+State_Range(0,*(int *)(lVar6 + 0x18),0);
                            uVar9 = (uint)*(undefined8 *)(lVar6 + 0x18);
                            lVar10 = (long)iVar4;
                          }
                          if (uVar9 <= (uint)lVar10) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          uVar8 = *(undefined8 *)(lVar6 + lVar10 * 8 + 0x20);
                          if (1.0 < fVar11) {
                            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            uVar5 = MiniAudio+LoopState_PlayLouder(0x3f800000,fVar11,0x3f800000,uVar8,uVar7);
                            if ((uVar5 & 1) != 0) {
                              return;
                            }
                          }
                          if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          lVar6 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                          if (lVar6 != 0) {
                            AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar11 * 1.0,0x3f800000,lVar6,uVar8,0,0);
                            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            MiniAudio+LoopState_Sounding(0x3f800000,fVar13,0x3f800000,uVar7,uVar8);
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
//## RadioGame+Source.NextCard :: private void NextCard() { }
/* WARNING: Possible PIC construction at 0x07923428: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923874: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923934: Changing call to branch */
/* WARNING: Possible PIC construction at 0x079238e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07923938) */
/* WARNING: Removing unreachable block (ram,0x07923878) */
/* WARNING: Removing unreachable block (ram,0x0792388c) */
/* WARNING: Removing unreachable block (ram,0x07923890) */
/* WARNING: Removing unreachable block (ram,0x0792342c) */
/* WARNING: Removing unreachable block (ram,0x079234a0) */
/* WARNING: Removing unreachable block (ram,0x079235cc) */
/* WARNING: Removing unreachable block (ram,0x07923954) */
/* WARNING: Removing unreachable block (ram,0x07923958) */
/* WARNING: Removing unreachable block (ram,0x0792395c) */
/* WARNING: Removing unreachable block (ram,0x07923abc) */
/* WARNING: Removing unreachable block (ram,0x07923ac0) */
/* WARNING: Removing unreachable block (ram,0x07923acc) */
/* WARNING: Removing unreachable block (ram,0x07923adc) */
/* WARNING: Removing unreachable block (ram,0x07923ae0) */
/* WARNING: Removing unreachable block (ram,0x07923ae8) */
/* WARNING: Removing unreachable block (ram,0x07923aec) */
/* WARNING: Removing unreachable block (ram,0x07923b00) */
/* WARNING: Removing unreachable block (ram,0x07923b0c) */
/* WARNING: Removing unreachable block (ram,0x07923b38) */
/* WARNING: Removing unreachable block (ram,0x07923980) */
/* WARNING: Removing unreachable block (ram,0x07923984) */
/* WARNING: Removing unreachable block (ram,0x07923990) */
/* WARNING: Removing unreachable block (ram,0x079239a0) */
/* WARNING: Removing unreachable block (ram,0x079239a4) */
/* WARNING: Removing unreachable block (ram,0x079239ac) */
/* WARNING: Removing unreachable block (ram,0x079239b0) */
/* WARNING: Removing unreachable block (ram,0x079239c4) */
/* WARNING: Removing unreachable block (ram,0x079239d0) */
/* WARNING: Removing unreachable block (ram,0x079239fc) */
/* WARNING: Removing unreachable block (ram,0x07923a00) */
/* WARNING: Removing unreachable block (ram,0x079235fc) */
/* WARNING: Removing unreachable block (ram,0x07923600) */
/* WARNING: Removing unreachable block (ram,0x07923604) */
/* WARNING: Removing unreachable block (ram,0x0792362c) */
/* WARNING: Removing unreachable block (ram,0x07923630) */
/* WARNING: Removing unreachable block (ram,0x07923634) */
/* WARNING: Removing unreachable block (ram,0x07923664) */
/* WARNING: Removing unreachable block (ram,0x07923668) */
/* WARNING: Removing unreachable block (ram,0x0792366c) */
/* WARNING: Removing unreachable block (ram,0x07923a3c) */
/* WARNING: Removing unreachable block (ram,0x07923a40) */
/* WARNING: Removing unreachable block (ram,0x07923a4c) */
/* WARNING: Removing unreachable block (ram,0x07923a5c) */
/* WARNING: Removing unreachable block (ram,0x07923a60) */
/* WARNING: Removing unreachable block (ram,0x07923a68) */
/* WARNING: Removing unreachable block (ram,0x07923a6c) */
/* WARNING: Removing unreachable block (ram,0x07923a80) */
/* WARNING: Removing unreachable block (ram,0x07923a8c) */
/* WARNING: Removing unreachable block (ram,0x07923ab8) */
/* WARNING: Removing unreachable block (ram,0x079236b4) */
/* WARNING: Removing unreachable block (ram,0x079236b8) */
/* WARNING: Removing unreachable block (ram,0x079236c4) */
/* WARNING: Removing unreachable block (ram,0x079236d4) */
/* WARNING: Removing unreachable block (ram,0x079236d8) */
/* WARNING: Removing unreachable block (ram,0x079236e0) */
/* WARNING: Removing unreachable block (ram,0x079236e4) */
/* WARNING: Removing unreachable block (ram,0x079236f8) */
/* WARNING: Removing unreachable block (ram,0x07923704) */
/* WARNING: Removing unreachable block (ram,0x07923730) */
/* WARNING: Removing unreachable block (ram,0x07923734) */
/* WARNING: Removing unreachable block (ram,0x079234bc) */
/* WARNING: Removing unreachable block (ram,0x079234d0) */
/* WARNING: Removing unreachable block (ram,0x079234d4) */
/* WARNING: Removing unreachable block (ram,0x07923550) */
/* WARNING: Removing unreachable block (ram,0x0792355c) */
/* WARNING: Removing unreachable block (ram,0x0792356c) */
/* WARNING: Removing unreachable block (ram,0x07923570) */
/* WARNING: Removing unreachable block (ram,0x07923578) */
/* WARNING: Removing unreachable block (ram,0x0792357c) */
/* WARNING: Removing unreachable block (ram,0x07923590) */
/* WARNING: Removing unreachable block (ram,0x07923594) */
/* WARNING: Removing unreachable block (ram,0x079235b0) */
/* WARNING: Removing unreachable block (ram,0x079235b8) */
/* WARNING: Removing unreachable block (ram,0x07923448) */
/* WARNING: Removing unreachable block (ram,0x0792345c) */
/* WARNING: Removing unreachable block (ram,0x07923460) */
/* WARNING: Removing unreachable block (ram,0x0792346c) */
/* WARNING: Removing unreachable block (ram,0x07923480) */
/* WARNING: Removing unreachable block (ram,0x07923740) */
/* WARNING: Removing unreachable block (ram,0x07923758) */
/* WARNING: Removing unreachable block (ram,0x07923494) */
/* WARNING: Removing unreachable block (ram,0x0792376c) */
/* WARNING: Removing unreachable block (ram,0x07923774) */
/* WARNING: Removing unreachable block (ram,0x0792377c) */
/* WARNING: Removing unreachable block (ram,0x079238a4) */
/* WARNING: Removing unreachable block (ram,0x079238b8) */
/* WARNING: Removing unreachable block (ram,0x079238c0) */
/* WARNING: Removing unreachable block (ram,0x079238d4) */
/* WARNING: Removing unreachable block (ram,0x079238dc) */
/* WARNING: Removing unreachable block (ram,0x07923830) */
/* WARNING: Removing unreachable block (ram,0x07923844) */
/* WARNING: Removing unreachable block (ram,0x0792384c) */
/* WARNING: Removing unreachable block (ram,0x07923b44) */
/* WARNING: Removing unreachable block (ram,0x07923860) */
/* WARNING: Removing unreachable block (ram,0x07923b40) */
/* WARNING: Removing unreachable block (ram,0x07923868) */
/* WARNING: Removing unreachable block (ram,0x079238ec) */
/* WARNING: Removing unreachable block (ram,0x07923900) */
/* WARNING: Removing unreachable block (ram,0x07923904) */
/* WARNING: Removing unreachable block (ram,0x07923914) */
/* WARNING: Removing unreachable block (ram,0x0792391c) */

void RadioGame+Source_NextCard(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  if ((bRam0000000008323bb8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07f28700);
    func_0x0349d694(PTR_DAT_07f28728);
    bRam0000000008323bb8 = 1;
  }
  puVar5 = (undefined8 *)PTR_DAT_07f28728;
  puVar1 = PTR_DAT_07e69f70;
  if (*(long *)(param_1 + 0xe0) != 0) {
    return;
  }
  if (*(long *)(param_1 + 0xd0) == 0) {
LAB_0792328c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = func_0x048c6164(*(long *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_07f28728,
                          *(undefined8 *)PTR_DAT_07e69f70);
  puVar2 = PTR_DAT_07f28700;
  if ((uVar3 & 1) == 0) {
    if (*(long *)(param_1 + 0xd0) == 0) goto LAB_0792328c;
    uVar3 = func_0x048c6164(*(long *)(param_1 + 0xd0),*(undefined8 *)PTR_DAT_07f28700,
                            *(undefined8 *)puVar1);
    puVar5 = (undefined8 *)puVar2;
    if ((uVar3 & 1) == 0) {
      return;
    }
  }
  uVar4 = *puVar5;
  if ((bRam0000000008323bb9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e94870);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28740);
    func_0x0349d694(PTR_DAT_07f28748);
    func_0x0349d694(PTR_DAT_07f28750);
    func_0x0349d694(PTR_DAT_07f28758);
    func_0x0349d694(PTR_DAT_07f28760);
    func_0x0349d694(PTR_DAT_07f28768);
    func_0x0349d694(PTR_DAT_07f28770);
    func_0x0349d694(PTR_DAT_07f28778);
    func_0x0349d694(PTR_DAT_07f28780);
    func_0x0349d694(PTR_DAT_07e6ce60);
    func_0x0349d694(PTR_DAT_07f28700);
    func_0x0349d694(PTR_DAT_07f28728);
    func_0x0349d694(PTR_DAT_07f28788);
    func_0x0349d694(PTR_DAT_07f28790);
    func_0x0349d694(PTR_DAT_07f28798);
    func_0x0349d694(PTR_DAT_07f287a0);
    func_0x0349d694(PTR_DAT_07f287a8);
    bRam0000000008323bb9 = 1;
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    func_0x048c6334(*(long *)(param_1 + 0xd0),uVar4,*(undefined8 *)PTR_DAT_07e94870);
    if (*(long *)(param_1 + 0xd8) != 0) {
      func_0x048c6c54(*(long *)(param_1 + 0xd8),uVar4,*(undefined8 *)PTR_DAT_07e67a08);
      puVar5 = (undefined8 *)(param_1 + 0xe0);
      *puVar5 = uVar4;
      if (iRam0000000008537d10 != 0) {
        func_0x035bfd70(1L << ((ulong)puVar5 >> 0xc & 0x3f),
                        ((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.PlanRules :: public static HashSet<String> PlanRules(int tier, int board) { }
long RadioGame+Source_PlanRules(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  
  if ((bRam0000000008323bb5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f286f0);
    func_0x0349d694(PTR_DAT_07f28578);
    func_0x0349d694(PTR_DAT_07f28580);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28708);
    func_0x0349d694(PTR_DAT_07f28710);
    func_0x0349d694(PTR_DAT_07f28718);
    func_0x0349d694(PTR_DAT_07f28550);
    func_0x0349d694(PTR_DAT_07f28720);
    func_0x0349d694(PTR_DAT_07e6ce60);
    func_0x0349d694(PTR_DAT_07f28700);
    func_0x0349d694(PTR_DAT_07f28728);
    bRam0000000008323bb5 = 1;
  }
  puVar5 = PTR_DAT_07f28728;
  puVar4 = PTR_DAT_07e6bee8;
  puVar3 = PTR_DAT_07e67a08;
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if (0 < param_2) {
    lVar6 = *(long *)PTR_DAT_07e6bee8;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar4;
    }
    lVar11 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar11 == 0) goto LAB_07922f1c;
    if (param_2 <= *(int *)(lVar11 + 0x18)) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar11 = RadioGame+Source_BoardPlan(param_2);
      lVar6 = func_0x0349d930(*(undefined8 *)puVar1);
      func_0x048c5a58(lVar6,*(undefined8 *)puVar2);
      if (lVar11 == 0) goto LAB_07922f1c;
      iVar10 = *(int *)(lVar11 + 0x20);
      if (1 < iVar10) {
        if (lVar6 == 0) goto LAB_07922f1c;
        func_0x048c6c54(lVar6,*(undefined8 *)puVar5,*(undefined8 *)puVar3);
        iVar10 = *(int *)(lVar11 + 0x20);
      }
      uVar7 = func_0x0448e978(*(undefined8 *)(lVar11 + 0x18),iVar10,*(undefined8 *)PTR_DAT_07f28580)
      ;
      puVar1 = PTR_DAT_07f28550;
      lVar12 = *(long *)PTR_DAT_07f28550;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814(lVar12);
        lVar12 = *(long *)puVar1;
      }
      puVar13 = *(undefined8 **)(lVar12 + 0xb8);
      lVar14 = puVar13[0xb];
      if (lVar14 == 0) {
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814(lVar12);
          puVar13 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar15 = *puVar13;
        lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28588);
        func_0x04834748(lVar14,uVar15,*(undefined8 *)PTR_DAT_07f28708,0);
        plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x58);
        *plVar8 = lVar14;
        func_0x0349d638(plVar8,lVar14);
      }
      puVar2 = PTR_DAT_07f286f0;
      uVar9 = func_0x0441e228(uVar7,lVar14,*(undefined8 *)PTR_DAT_07f286f0);
      if ((uVar9 & 1) != 0) {
        if (lVar6 == 0) goto LAB_07922f1c;
        func_0x048c6c54(lVar6,*(undefined8 *)PTR_DAT_07e6ce60,*(undefined8 *)puVar3);
      }
      uVar7 = func_0x0448da0c(*(undefined8 *)(lVar11 + 0x18),*(undefined4 *)(lVar11 + 0x20),
                              *(undefined8 *)PTR_DAT_07f28578);
      lVar12 = *(long *)puVar1;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814(lVar12);
        lVar12 = *(long *)puVar1;
      }
      puVar13 = *(undefined8 **)(lVar12 + 0xb8);
      lVar14 = puVar13[0xc];
      if (lVar14 == 0) {
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814(lVar12);
          puVar13 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar15 = *puVar13;
        lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28588);
        func_0x04834748(lVar14,uVar15,*(undefined8 *)PTR_DAT_07f28710,0);
        plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x60);
        *plVar8 = lVar14;
        func_0x0349d638(plVar8,lVar14);
      }
      uVar9 = func_0x0441e228(uVar7,lVar14,*(undefined8 *)puVar2);
      if ((uVar9 & 1) != 0) {
        if (lVar6 == 0) goto LAB_07922f1c;
        func_0x048c6c54(lVar6,*(undefined8 *)PTR_DAT_07f28720,*(undefined8 *)puVar3);
      }
      lVar12 = *(long *)puVar1;
      uVar7 = *(undefined8 *)(lVar11 + 0x18);
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar1;
      }
      puVar13 = *(undefined8 **)(lVar12 + 0xb8);
      lVar11 = puVar13[0xd];
      if (lVar11 == 0) {
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814();
          puVar13 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar15 = *puVar13;
        lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28588);
        func_0x04834748(lVar11,uVar15,*(undefined8 *)PTR_DAT_07f28718,0);
        plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x68);
        *plVar8 = lVar11;
        func_0x0349d638(plVar8,lVar11);
      }
      uVar9 = func_0x0441e228(uVar7,lVar11,*(undefined8 *)puVar2);
      if ((uVar9 & 1) == 0) {
        return lVar6;
      }
      if (lVar6 == 0) goto LAB_07922f1c;
      goto LAB_07922ee8;
    }
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048c5a58(lVar6,*(undefined8 *)puVar2);
  if (lVar6 == 0) {
LAB_07922f1c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x048c6c54(lVar6,*(undefined8 *)puVar5,*(undefined8 *)puVar3);
  if (param_1 < 1) {
    return lVar6;
  }
  func_0x048c6c54(lVar6,*(undefined8 *)PTR_DAT_07e6ce60,*(undefined8 *)puVar3);
  func_0x048c6c54(lVar6,*(undefined8 *)PTR_DAT_07f28720,*(undefined8 *)puVar3);
  if (param_1 == 1) {
    return lVar6;
  }
LAB_07922ee8:
  func_0x048c6c54(lVar6,*(undefined8 *)PTR_DAT_07f28700,*(undefined8 *)puVar3);
  return lVar6;
}
//## RadioGame+Source.Progress :: public virtual float Progress() { }
float RadioGame+Source_Progress(long param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return 0.0;
  }
  iVar1 = RadioGame+Source_252();
  return (float)iVar1 / (float)*(int *)(param_1 + 0x30);
}
//## RadioGame+Source.Q :: private static float Q(float f) { }
float RadioGame+Source_Q(float param_1)

{
  float fVar1;
  double dVar2;
  float fVar3;
  double dStack_18;
  
  param_1 = param_1 * 10.0;
  dVar2 = (double)func_0x07a3c350((double)param_1,&dStack_18);
  if (0.0 <= param_1) {
    if (dVar2 != 0.5) {
      fVar1 = (float)(int)(param_1 + 0.5);
      goto LAB_0791e1e4;
    }
    fVar3 = 1.0;
  }
  else {
    if (dVar2 != -0.5) {
      fVar1 = (float)(int)(param_1 + -0.5);
      goto LAB_0791e1e4;
    }
    fVar3 = -1.0;
  }
  fVar1 = (float)dStack_18;
  if (((long)dStack_18 & 1U) != 0) {
    fVar1 = (float)dStack_18 + fVar3;
  }
LAB_0791e1e4:
  return fVar1 / 10.0;
}
//## RadioGame+Source.ShowCard :: private void ShowCard(string rule) { }
/* WARNING: Possible PIC construction at 0x07923428: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923874: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923934: Changing call to branch */
/* WARNING: Possible PIC construction at 0x079238e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07923938) */
/* WARNING: Removing unreachable block (ram,0x07923878) */
/* WARNING: Removing unreachable block (ram,0x0792388c) */
/* WARNING: Removing unreachable block (ram,0x07923890) */
/* WARNING: Removing unreachable block (ram,0x0792342c) */
/* WARNING: Removing unreachable block (ram,0x079234a0) */
/* WARNING: Removing unreachable block (ram,0x079235cc) */
/* WARNING: Removing unreachable block (ram,0x07923954) */
/* WARNING: Removing unreachable block (ram,0x07923958) */
/* WARNING: Removing unreachable block (ram,0x0792395c) */
/* WARNING: Removing unreachable block (ram,0x07923abc) */
/* WARNING: Removing unreachable block (ram,0x07923ac0) */
/* WARNING: Removing unreachable block (ram,0x07923acc) */
/* WARNING: Removing unreachable block (ram,0x07923adc) */
/* WARNING: Removing unreachable block (ram,0x07923ae0) */
/* WARNING: Removing unreachable block (ram,0x07923ae8) */
/* WARNING: Removing unreachable block (ram,0x07923aec) */
/* WARNING: Removing unreachable block (ram,0x07923b00) */
/* WARNING: Removing unreachable block (ram,0x07923b0c) */
/* WARNING: Removing unreachable block (ram,0x07923b38) */
/* WARNING: Removing unreachable block (ram,0x07923980) */
/* WARNING: Removing unreachable block (ram,0x07923984) */
/* WARNING: Removing unreachable block (ram,0x07923990) */
/* WARNING: Removing unreachable block (ram,0x079239a0) */
/* WARNING: Removing unreachable block (ram,0x079239a4) */
/* WARNING: Removing unreachable block (ram,0x079239ac) */
/* WARNING: Removing unreachable block (ram,0x079239b0) */
/* WARNING: Removing unreachable block (ram,0x079239c4) */
/* WARNING: Removing unreachable block (ram,0x079239d0) */
/* WARNING: Removing unreachable block (ram,0x079239fc) */
/* WARNING: Removing unreachable block (ram,0x07923a00) */
/* WARNING: Removing unreachable block (ram,0x079235fc) */
/* WARNING: Removing unreachable block (ram,0x07923600) */
/* WARNING: Removing unreachable block (ram,0x07923604) */
/* WARNING: Removing unreachable block (ram,0x0792362c) */
/* WARNING: Removing unreachable block (ram,0x07923630) */
/* WARNING: Removing unreachable block (ram,0x07923634) */
/* WARNING: Removing unreachable block (ram,0x07923664) */
/* WARNING: Removing unreachable block (ram,0x07923668) */
/* WARNING: Removing unreachable block (ram,0x0792366c) */
/* WARNING: Removing unreachable block (ram,0x07923a3c) */
/* WARNING: Removing unreachable block (ram,0x07923a40) */
/* WARNING: Removing unreachable block (ram,0x07923a4c) */
/* WARNING: Removing unreachable block (ram,0x07923a5c) */
/* WARNING: Removing unreachable block (ram,0x07923a60) */
/* WARNING: Removing unreachable block (ram,0x07923a68) */
/* WARNING: Removing unreachable block (ram,0x07923a6c) */
/* WARNING: Removing unreachable block (ram,0x07923a80) */
/* WARNING: Removing unreachable block (ram,0x07923a8c) */
/* WARNING: Removing unreachable block (ram,0x07923ab8) */
/* WARNING: Removing unreachable block (ram,0x079236b4) */
/* WARNING: Removing unreachable block (ram,0x079236b8) */
/* WARNING: Removing unreachable block (ram,0x079236c4) */
/* WARNING: Removing unreachable block (ram,0x079236d4) */
/* WARNING: Removing unreachable block (ram,0x079236d8) */
/* WARNING: Removing unreachable block (ram,0x079236e0) */
/* WARNING: Removing unreachable block (ram,0x079236e4) */
/* WARNING: Removing unreachable block (ram,0x079236f8) */
/* WARNING: Removing unreachable block (ram,0x07923704) */
/* WARNING: Removing unreachable block (ram,0x07923730) */
/* WARNING: Removing unreachable block (ram,0x07923734) */
/* WARNING: Removing unreachable block (ram,0x079234bc) */
/* WARNING: Removing unreachable block (ram,0x079234d0) */
/* WARNING: Removing unreachable block (ram,0x079234d4) */
/* WARNING: Removing unreachable block (ram,0x07923550) */
/* WARNING: Removing unreachable block (ram,0x0792355c) */
/* WARNING: Removing unreachable block (ram,0x0792356c) */
/* WARNING: Removing unreachable block (ram,0x07923570) */
/* WARNING: Removing unreachable block (ram,0x07923578) */
/* WARNING: Removing unreachable block (ram,0x0792357c) */
/* WARNING: Removing unreachable block (ram,0x07923590) */
/* WARNING: Removing unreachable block (ram,0x07923594) */
/* WARNING: Removing unreachable block (ram,0x079235b0) */
/* WARNING: Removing unreachable block (ram,0x079235b8) */
/* WARNING: Removing unreachable block (ram,0x07923448) */
/* WARNING: Removing unreachable block (ram,0x0792345c) */
/* WARNING: Removing unreachable block (ram,0x07923460) */
/* WARNING: Removing unreachable block (ram,0x0792346c) */
/* WARNING: Removing unreachable block (ram,0x07923480) */
/* WARNING: Removing unreachable block (ram,0x07923740) */
/* WARNING: Removing unreachable block (ram,0x07923758) */
/* WARNING: Removing unreachable block (ram,0x07923494) */
/* WARNING: Removing unreachable block (ram,0x0792376c) */
/* WARNING: Removing unreachable block (ram,0x07923774) */
/* WARNING: Removing unreachable block (ram,0x0792377c) */
/* WARNING: Removing unreachable block (ram,0x079238a4) */
/* WARNING: Removing unreachable block (ram,0x079238b8) */
/* WARNING: Removing unreachable block (ram,0x079238c0) */
/* WARNING: Removing unreachable block (ram,0x079238d4) */
/* WARNING: Removing unreachable block (ram,0x079238dc) */
/* WARNING: Removing unreachable block (ram,0x07923830) */
/* WARNING: Removing unreachable block (ram,0x07923844) */
/* WARNING: Removing unreachable block (ram,0x0792384c) */
/* WARNING: Removing unreachable block (ram,0x07923b44) */
/* WARNING: Removing unreachable block (ram,0x07923860) */
/* WARNING: Removing unreachable block (ram,0x07923b40) */
/* WARNING: Removing unreachable block (ram,0x07923868) */
/* WARNING: Removing unreachable block (ram,0x079238ec) */
/* WARNING: Removing unreachable block (ram,0x07923900) */
/* WARNING: Removing unreachable block (ram,0x07923904) */
/* WARNING: Removing unreachable block (ram,0x07923914) */
/* WARNING: Removing unreachable block (ram,0x0792391c) */

void RadioGame+Source_ShowCard(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  if ((bRam0000000008323bb9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e94870);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07f28740);
    func_0x0349d694(PTR_DAT_07f28748);
    func_0x0349d694(PTR_DAT_07f28750);
    func_0x0349d694(PTR_DAT_07f28758);
    func_0x0349d694(PTR_DAT_07f28760);
    func_0x0349d694(PTR_DAT_07f28768);
    func_0x0349d694(PTR_DAT_07f28770);
    func_0x0349d694(PTR_DAT_07f28778);
    func_0x0349d694(PTR_DAT_07f28780);
    func_0x0349d694(PTR_DAT_07e6ce60);
    func_0x0349d694(PTR_DAT_07f28700);
    func_0x0349d694(PTR_DAT_07f28728);
    func_0x0349d694(PTR_DAT_07f28788);
    func_0x0349d694(PTR_DAT_07f28790);
    func_0x0349d694(PTR_DAT_07f28798);
    func_0x0349d694(PTR_DAT_07f287a0);
    func_0x0349d694(PTR_DAT_07f287a8);
    bRam0000000008323bb9 = 1;
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    func_0x048c6334(*(long *)(param_1 + 0xd0),param_2,*(undefined8 *)PTR_DAT_07e94870);
    if (*(long *)(param_1 + 0xd8) != 0) {
      func_0x048c6c54(*(long *)(param_1 + 0xd8),param_2,*(undefined8 *)PTR_DAT_07e67a08);
      puVar1 = (undefined8 *)(param_1 + 0xe0);
      *puVar1 = param_2;
      if (iRam0000000008537d10 != 0) {
        func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                        ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RadioGame+Source.Smooth :: private static float Smooth(float x) { }
float RadioGame+Source_Smooth(float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = 1.0;
  if (param_1 <= 1.0) {
    fVar2 = param_1;
  }
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = fVar2;
  }
  return fVar1 * fVar1 * (3.0 - (fVar1 + fVar1));
}
//## RadioGame+Source.Sound :: private void Sound(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Sound(float param_1,undefined1 param_2 [16],undefined8 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_e0 [128];
  
  if ((bRam0000000008323bbf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6da28);
    func_0x0349d694(PTR_DAT_07e6cb98);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e6cba0);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07e7aa50);
    func_0x0349d694(PTR_DAT_07f184e8);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    bRam0000000008323bbf = 1;
  }
  puVar7 = PTR_DAT_07e7b570;
  puVar6 = PTR_DAT_07e6da28;
  puVar5 = PTR_DAT_07e6cba0;
  puVar4 = PTR_DAT_07e6b0a0;
  if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
  iVar8 = *(int *)(*(long *)(param_4 + 0xb0) + 0x18);
  if (-1 < iVar8 + -1) {
    do {
      if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
      iVar8 = iVar8 + -1;
      fVar16 = (float)func_0x04bc4a84(*(long *)(param_4 + 0xb0),iVar8,*(undefined8 *)puVar5);
      fVar18 = *(float *)(param_4 + 0x78);
      if (fVar16 <= fVar18) {
        if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
        func_0x04bc4a84(*(long *)(param_4 + 0xb0),iVar8,*(undefined8 *)puVar5);
        if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
        uVar3 = (undefined4)param_3;
        func_0x04bc4a84(*(long *)(param_4 + 0xb0),iVar8,*(undefined8 *)puVar5);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_Play(uVar3,fVar18,*(undefined8 *)puVar4,0);
        if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
        func_0x04bc673c(*(long *)(param_4 + 0xb0),iVar8,*(undefined8 *)puVar6);
      }
    } while (0 < iVar8);
  }
  fVar16 = 1.0;
  if (*(char *)(param_4 + 0x10) == '\0') {
    fVar16 = 0.0;
    if ((-1 < *(int *)(param_4 + 0x70)) && (*(int *)(param_4 + 0x70) < *(int *)(param_4 + 0x30))) {
      fVar17 = (*(float *)(param_4 + 0x68) + _UNK_0159cff4) / _UNK_0159ccd4;
      fVar18 = 1.0;
      if (fVar17 <= 1.0) {
        fVar18 = fVar17;
      }
      fVar16 = 0.0;
      if (0.0 <= fVar17) {
        fVar16 = fVar18;
      }
    }
  }
  fVar17 = (float)RadioGame+Source_WhistleK(param_4);
  fVar18 = _UNK_0159d4f0;
  if (*(char *)(param_4 + 0x10) == '\0') {
    fVar18 = _UNK_0159c8e8;
    if (*(char *)(param_4 + 0x54) != '\0') {
      fVar18 = 1.0;
    }
    uVar12 = *(undefined8 *)PTR_DAT_07e7aa50;
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Loop((fVar17 * -0.5 + 1.0) * (fVar16 * _UNK_0159dc90 + 1.0) * fVar18,0x3f800000,uVar12,0
                );
    if (fVar17 <= 0.0) {
      if (0.0 < fVar16) {
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar18 = 1.0;
        fVar17 = fVar16 * _UNK_0159da3c;
        uVar12 = *(undefined8 *)PTR_DAT_07f184e8;
        goto LAB_079247d0;
      }
    }
    else {
      if ((*(long *)(param_4 + 0x28) == 0) ||
         (lVar11 = func_0x04d02c1c(*(long *)(param_4 + 0x28),*(undefined4 *)(param_4 + 0x70),
                                   *(undefined8 *)PTR_DAT_07f28458), lVar11 == 0))
      goto LAB_07924950;
      fVar19 = ABS(*(float *)(param_4 + 0x48) - *(float *)(lVar11 + 0x10)) /
               (*(float *)(lVar11 + 0x14) + *(float *)(lVar11 + 0x14));
      fVar20 = 1.0;
      if (fVar19 <= 1.0) {
        fVar20 = fVar19;
      }
      fVar20 = fVar20 * _UNK_0159da40;
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar12 = *(undefined8 *)PTR_DAT_07f184e8;
      fVar18 = _UNK_0159d088;
      if (0.0 <= fVar19) {
        fVar18 = fVar20 + _UNK_0159d088;
      }
LAB_079247d0:
      MiniAudio+LoopState_Loop(fVar17,fVar18,uVar12,0);
    }
    iVar8 = *(int *)(param_4 + 0x70);
    if ((-1 < iVar8) && (iVar8 < *(int *)(param_4 + 0x30))) {
      *(int *)(param_4 + 0xa8) = iVar8;
    }
    if (fVar16 <= _UNK_0159ceb8) goto LAB_07924810;
  }
  else {
    fVar16 = 1.0;
    fVar17 = *(float *)(param_4 + 0x84) + param_1;
    *(float *)(param_4 + 0x84) = fVar17;
    if (fVar18 < fVar17) {
      return;
    }
  }
  if ((*(int *)(param_4 + 0xa8) < 0) || (*(char *)(param_4 + 0xb8) != '\0')) {
LAB_07924810:
    *(undefined4 *)(param_4 + 0xa0) = 0;
    return;
  }
  param_1 = *(float *)(param_4 + 0xa0) - param_1;
  *(float *)(param_4 + 0xa0) = param_1;
  puVar5 = PTR_DAT_07e6bee8;
  fVar18 = _UNK_0159d148;
  if (0.0 < param_1) {
    return;
  }
  lVar11 = *(long *)PTR_DAT_07e6bee8;
  iVar8 = *(int *)(lVar11 + 0xe4);
  *(float *)(param_4 + 0xa0) = param_1 + _UNK_0159d148;
  if (iVar8 == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar5;
  }
  lVar14 = *(long *)(lVar11 + 0xb8);
  lVar15 = *(long *)(lVar14 + 0x30);
  if (lVar15 == 0) {
LAB_07924950:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar13 = *(uint *)(lVar15 + 0x18);
  iVar8 = 0;
  if (uVar13 != 0) {
    iVar8 = *(int *)(param_4 + 0xa8) / (int)uVar13;
  }
  uVar1 = *(int *)(param_4 + 0xa8) - iVar8 * uVar13;
  if (uVar1 < uVar13) {
    lVar15 = *(long *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
    if (lVar15 == 0) goto LAB_07924950;
    iVar8 = *(int *)(param_4 + 0xa4);
    uVar13 = *(uint *)(lVar15 + 0x18);
    iVar2 = 0;
    if (uVar13 != 0) {
      iVar2 = iVar8 / (int)uVar13;
    }
    uVar1 = iVar8 - iVar2 * uVar13;
    if (uVar1 < uVar13) {
      uVar13 = *(uint *)(lVar15 + (long)(int)uVar1 * 4 + 0x20);
      *(int *)(param_4 + 0xa4) = iVar8 + 1;
      if ((int)uVar13 < 0) {
        return;
      }
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar14 = *(long *)(*(long *)puVar5 + 0xb8);
      }
      lVar11 = *(long *)(lVar14 + 0x28);
      if (lVar11 == 0) goto LAB_07924950;
      if (uVar13 < *(uint *)(lVar11 + 0x18)) {
        fVar17 = *(float *)(lVar11 + (ulong)uVar13 * 4 + 0x20);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar12 = *(undefined8 *)puVar4;
        fVar18 = fVar16 * fVar16 * _UNK_0159cd68 + fVar18;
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
        uVar9 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
        puVar4 = PTR_DAT_07e64458;
        if ((uVar9 & 1) == 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (cRam00000000083235de == '\0') {
            func_0x0349d694(PTR_DAT_07e64458);
            cRam00000000083235de = '\x01';
          }
          lVar11 = *(long *)puVar4;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *(long *)puVar4;
          }
          if (*(char *)(*(long *)(lVar11 + 0xb8) + 0x48) == '\0') {
            if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar9 = Application+MemoryUsageChangedCallback_40(0);
            puVar4 = PTR_DAT_07e7b570;
            if ((uVar9 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniAudio+LoopState_Init();
              fVar16 = 1.0;
              if (fVar18 <= 1.0) {
                fVar16 = fVar18;
              }
              fVar20 = 0.0;
              if (0.0 <= fVar18) {
                fVar20 = fVar16;
              }
              fVar16 = 3.0;
              if (fVar17 <= 3.0) {
                fVar16 = fVar17;
              }
              fVar18 = 0.25;
              if (0.25 <= fVar17) {
                fVar18 = fVar16;
              }
              uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar12,0);
              lVar11 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
              if (lVar11 != 0) {
                fVar16 = (float)(**(code **)(lVar11 + 0x18))
                                          (*(undefined8 *)(lVar11 + 0x40),uVar10,
                                           *(undefined8 *)(lVar11 + 0x28));
                lVar11 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
                if (lVar11 != 0) {
                  fVar17 = (float)(**(code **)(lVar11 + 0x18))
                                            (*(undefined8 *)(lVar11 + 0x40),
                                             *(undefined8 *)(lVar11 + 0x28));
                  lVar11 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x50);
                  if (lVar11 != 0) {
                    fVar17 = fVar16 * fVar17;
                    uVar9 = func_0x05f7f744(lVar11,uVar12,auStack_e0 + 0xb8,
                                            *(undefined8 *)PTR_DAT_07e6a868);
                    lVar11 = *(long *)puVar4;
                    if ((uVar9 & 1) != 0) {
                      if (*(int *)(lVar11 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar11 = *(long *)puVar4;
                      }
                      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x30);
                      if (lVar11 != 0) {
                        (**(code **)(lVar11 + 0x18))
                                  (fVar20,fVar16,*(undefined8 *)(lVar11 + 0x40),uVar10,
                                   *(undefined8 *)PTR_DAT_07f183f0,*(undefined8 *)(lVar11 + 0x28));
                      }
                      if (fVar17 <= 1.0) {
                        lVar11 = 0;
                      }
                      else {
                        lVar11 = *(long *)puVar4;
                        if (*(int *)(lVar11 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar11 = *(long *)puVar4;
                        }
                        lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x28);
                        if (lVar11 == 0) goto LAB_07794bc4;
                        lVar11 = (**(code **)(lVar11 + 0x18))
                                           (fVar17,*(undefined8 *)(lVar11 + 0x40),0,
                                            *(undefined8 *)(lVar11 + 0x28));
                      }
                      lVar14 = 0;
                      if (lVar11 != 0) {
                        lVar14 = lVar11;
                      }
                      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar9 = Object+MarshalledUnityObject_op_Inequality(lVar11,0,0);
                      fVar17 = (float)NEON_fminnm(fVar17,0x3f800000);
                      fVar16 = 1.0;
                      if ((uVar9 & 1) == 0) {
                        fVar16 = fVar17;
                      }
                      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      MiniAudio+LoopState_PlayMade(fVar20 * fVar16,fVar18,lVar14,uVar10,
                                   *(undefined8 *)PTR_DAT_07f183f0);
                      return;
                    }
                    if (*(int *)(lVar11 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar11 = MiniAudio+LoopState_Takes(uVar12);
                    if (lVar11 != 0) {
                      if (*(long *)(lVar11 + 0x18) == 0) {
                        return;
                      }
                      lVar14 = *(long *)puVar4;
                      if (*(int *)(lVar14 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar14 = *(long *)puVar4;
                      }
                      lVar14 = *(long *)(*(long *)(lVar14 + 0xb8) + 0x30);
                      if (lVar14 != 0) {
                        (**(code **)(lVar14 + 0x18))
                                  (fVar20,fVar16,*(undefined8 *)(lVar14 + 0x40),uVar10,
                                   *(undefined8 *)PTR_DAT_07e7e3f8,*(undefined8 *)(lVar14 + 0x28));
                      }
                      if (*(int *)(lVar11 + 0x18) == 1) {
                        lVar14 = 0;
                        uVar13 = 1;
                      }
                      else {
                        iVar8 = Random+State_Range(0,*(int *)(lVar11 + 0x18),0);
                        uVar13 = (uint)*(undefined8 *)(lVar11 + 0x18);
                        lVar14 = (long)iVar8;
                      }
                      if (uVar13 <= (uint)lVar14) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      uVar12 = *(undefined8 *)(lVar11 + lVar14 * 8 + 0x20);
                      if (1.0 < fVar17) {
                        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        uVar9 = MiniAudio+LoopState_PlayLouder(fVar20,fVar17,fVar18,uVar12,uVar10);
                        if ((uVar9 & 1) != 0) {
                          return;
                        }
                      }
                      if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar11 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                      if (lVar11 != 0) {
                        AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar20 * fVar17,fVar18,lVar11,uVar12,0,0);
                        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        MiniAudio+LoopState_Sounding(fVar20,fVar16,fVar18,uVar10,uVar12);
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RadioGame+Source.Start :: public virtual void Start(int job, int variant = 0) { }
/* WARNING: Possible PIC construction at 0x07921ab8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07921b4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07921b8c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07921bcc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07921bfc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07921c3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07921d98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923428: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923874: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07923934: Changing call to branch */
/* WARNING: Possible PIC construction at 0x079238e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07923938) */
/* WARNING: Removing unreachable block (ram,0x07923878) */
/* WARNING: Removing unreachable block (ram,0x0792388c) */
/* WARNING: Removing unreachable block (ram,0x07923890) */
/* WARNING: Removing unreachable block (ram,0x0792342c) */
/* WARNING: Removing unreachable block (ram,0x079234a0) */
/* WARNING: Removing unreachable block (ram,0x079235cc) */
/* WARNING: Removing unreachable block (ram,0x07923954) */
/* WARNING: Removing unreachable block (ram,0x07923958) */
/* WARNING: Removing unreachable block (ram,0x0792395c) */
/* WARNING: Removing unreachable block (ram,0x07923abc) */
/* WARNING: Removing unreachable block (ram,0x07923ac0) */
/* WARNING: Removing unreachable block (ram,0x07923acc) */
/* WARNING: Removing unreachable block (ram,0x07923adc) */
/* WARNING: Removing unreachable block (ram,0x07923ae0) */
/* WARNING: Removing unreachable block (ram,0x07923ae8) */
/* WARNING: Removing unreachable block (ram,0x07923aec) */
/* WARNING: Removing unreachable block (ram,0x07923b00) */
/* WARNING: Removing unreachable block (ram,0x07923b0c) */
/* WARNING: Removing unreachable block (ram,0x07923b38) */
/* WARNING: Removing unreachable block (ram,0x07923980) */
/* WARNING: Removing unreachable block (ram,0x07923984) */
/* WARNING: Removing unreachable block (ram,0x07923990) */
/* WARNING: Removing unreachable block (ram,0x079239a0) */
/* WARNING: Removing unreachable block (ram,0x079239a4) */
/* WARNING: Removing unreachable block (ram,0x079239ac) */
/* WARNING: Removing unreachable block (ram,0x079239b0) */
/* WARNING: Removing unreachable block (ram,0x079239c4) */
/* WARNING: Removing unreachable block (ram,0x079239d0) */
/* WARNING: Removing unreachable block (ram,0x079239fc) */
/* WARNING: Removing unreachable block (ram,0x07923a00) */
/* WARNING: Removing unreachable block (ram,0x079235fc) */
/* WARNING: Removing unreachable block (ram,0x07923600) */
/* WARNING: Removing unreachable block (ram,0x07923604) */
/* WARNING: Removing unreachable block (ram,0x0792362c) */
/* WARNING: Removing unreachable block (ram,0x07923630) */
/* WARNING: Removing unreachable block (ram,0x07923634) */
/* WARNING: Removing unreachable block (ram,0x07923664) */
/* WARNING: Removing unreachable block (ram,0x07923668) */
/* WARNING: Removing unreachable block (ram,0x0792366c) */
/* WARNING: Removing unreachable block (ram,0x07923a3c) */
/* WARNING: Removing unreachable block (ram,0x07923a40) */
/* WARNING: Removing unreachable block (ram,0x07923a4c) */
/* WARNING: Removing unreachable block (ram,0x07923a5c) */
/* WARNING: Removing unreachable block (ram,0x07923a60) */
/* WARNING: Removing unreachable block (ram,0x07923a68) */
/* WARNING: Removing unreachable block (ram,0x07923a6c) */
/* WARNING: Removing unreachable block (ram,0x07923a80) */
/* WARNING: Removing unreachable block (ram,0x07923a8c) */
/* WARNING: Removing unreachable block (ram,0x07923ab8) */
/* WARNING: Removing unreachable block (ram,0x079236b4) */
/* WARNING: Removing unreachable block (ram,0x079236b8) */
/* WARNING: Removing unreachable block (ram,0x079236c4) */
/* WARNING: Removing unreachable block (ram,0x079236d4) */
/* WARNING: Removing unreachable block (ram,0x079236d8) */
/* WARNING: Removing unreachable block (ram,0x079236e0) */
/* WARNING: Removing unreachable block (ram,0x079236e4) */
/* WARNING: Removing unreachable block (ram,0x079236f8) */
/* WARNING: Removing unreachable block (ram,0x07923704) */
/* WARNING: Removing unreachable block (ram,0x07923730) */
/* WARNING: Removing unreachable block (ram,0x07923734) */
/* WARNING: Removing unreachable block (ram,0x079234bc) */
/* WARNING: Removing unreachable block (ram,0x079234d0) */
/* WARNING: Removing unreachable block (ram,0x079234d4) */
/* WARNING: Removing unreachable block (ram,0x07923550) */
/* WARNING: Removing unreachable block (ram,0x0792355c) */
/* WARNING: Removing unreachable block (ram,0x0792356c) */
/* WARNING: Removing unreachable block (ram,0x07923570) */
/* WARNING: Removing unreachable block (ram,0x07923578) */
/* WARNING: Removing unreachable block (ram,0x0792357c) */
/* WARNING: Removing unreachable block (ram,0x07923590) */
/* WARNING: Removing unreachable block (ram,0x07923594) */
/* WARNING: Removing unreachable block (ram,0x079235b0) */
/* WARNING: Removing unreachable block (ram,0x079235b8) */
/* WARNING: Removing unreachable block (ram,0x07923448) */
/* WARNING: Removing unreachable block (ram,0x0792345c) */
/* WARNING: Removing unreachable block (ram,0x07923460) */
/* WARNING: Removing unreachable block (ram,0x0792346c) */
/* WARNING: Removing unreachable block (ram,0x07923480) */
/* WARNING: Removing unreachable block (ram,0x07923740) */
/* WARNING: Removing unreachable block (ram,0x07923758) */
/* WARNING: Removing unreachable block (ram,0x07923494) */
/* WARNING: Removing unreachable block (ram,0x0792376c) */
/* WARNING: Removing unreachable block (ram,0x07923774) */
/* WARNING: Removing unreachable block (ram,0x0792377c) */
/* WARNING: Removing unreachable block (ram,0x079238a4) */
/* WARNING: Removing unreachable block (ram,0x079238b8) */
/* WARNING: Removing unreachable block (ram,0x079238c0) */
/* WARNING: Removing unreachable block (ram,0x079238d4) */
/* WARNING: Removing unreachable block (ram,0x079238dc) */
/* WARNING: Removing unreachable block (ram,0x07923830) */
/* WARNING: Removing unreachable block (ram,0x07923844) */
/* WARNING: Removing unreachable block (ram,0x0792384c) */
/* WARNING: Removing unreachable block (ram,0x07923b44) */
/* WARNING: Removing unreachable block (ram,0x07923860) */
/* WARNING: Removing unreachable block (ram,0x07923b40) */
/* WARNING: Removing unreachable block (ram,0x07923868) */
/* WARNING: Removing unreachable block (ram,0x07921d9c) */
/* WARNING: Removing unreachable block (ram,0x07921db4) */
/* WARNING: Removing unreachable block (ram,0x07921dbc) */
/* WARNING: Removing unreachable block (ram,0x07921dc4) */
/* WARNING: Removing unreachable block (ram,0x07921dcc) */
/* WARNING: Removing unreachable block (ram,0x07921dfc) */
/* WARNING: Removing unreachable block (ram,0x07921e00) */
/* WARNING: Removing unreachable block (ram,0x07921e18) */
/* WARNING: Removing unreachable block (ram,0x07921e28) */
/* WARNING: Removing unreachable block (ram,0x07921e48) */
/* WARNING: Removing unreachable block (ram,0x07921ef8) */
/* WARNING: Removing unreachable block (ram,0x07921e50) */
/* WARNING: Removing unreachable block (ram,0x07921e5c) */
/* WARNING: Removing unreachable block (ram,0x07921e68) */
/* WARNING: Removing unreachable block (ram,0x07921e74) */
/* WARNING: Removing unreachable block (ram,0x07921e84) */
/* WARNING: Removing unreachable block (ram,0x07921e98) */
/* WARNING: Removing unreachable block (ram,0x07921e9c) */
/* WARNING: Removing unreachable block (ram,0x07921ea4) */
/* WARNING: Removing unreachable block (ram,0x07921eb4) */
/* WARNING: Removing unreachable block (ram,0x07921ebc) */
/* WARNING: Removing unreachable block (ram,0x07921ec8) */
/* WARNING: Removing unreachable block (ram,0x07921ed8) */
/* WARNING: Removing unreachable block (ram,0x079231d8) */
/* WARNING: Removing unreachable block (ram,0x079231f0) */
/* WARNING: Removing unreachable block (ram,0x0792321c) */
/* WARNING: Removing unreachable block (ram,0x07923230) */
/* WARNING: Removing unreachable block (ram,0x07923238) */
/* WARNING: Removing unreachable block (ram,0x07923258) */
/* WARNING: Removing unreachable block (ram,0x0792328c) */
/* WARNING: Removing unreachable block (ram,0x07923260) */
/* WARNING: Removing unreachable block (ram,0x07923278) */
/* WARNING: Removing unreachable block (ram,0x07923290) */
/* WARNING: Removing unreachable block (ram,0x079232bc) */
/* WARNING: Removing unreachable block (ram,0x079233d8) */
/* WARNING: Removing unreachable block (ram,0x079233e0) */
/* WARNING: Removing unreachable block (ram,0x07923b3c) */
/* WARNING: Removing unreachable block (ram,0x079233fc) */
/* WARNING: Removing unreachable block (ram,0x07923224) */
/* WARNING: Removing unreachable block (ram,0x07921de4) */
/* WARNING: Removing unreachable block (ram,0x07921c40) */
/* WARNING: Removing unreachable block (ram,0x07921c88) */
/* WARNING: Removing unreachable block (ram,0x07921cbc) */
/* WARNING: Removing unreachable block (ram,0x07921cc0) */
/* WARNING: Removing unreachable block (ram,0x07921d00) */
/* WARNING: Removing unreachable block (ram,0x07921d24) */
/* WARNING: Removing unreachable block (ram,0x07921d68) */
/* WARNING: Removing unreachable block (ram,0x07921ef4) */
/* WARNING: Removing unreachable block (ram,0x07921d70) */
/* WARNING: Removing unreachable block (ram,0x07921c00) */
/* WARNING: Removing unreachable block (ram,0x07921c08) */
/* WARNING: Removing unreachable block (ram,0x07921bd0) */
/* WARNING: Removing unreachable block (ram,0x07921bd8) */
/* WARNING: Removing unreachable block (ram,0x07921b90) */
/* WARNING: Removing unreachable block (ram,0x07921b98) */
/* WARNING: Removing unreachable block (ram,0x07921ba8) */
/* WARNING: Removing unreachable block (ram,0x07921abc) */
/* WARNING: Removing unreachable block (ram,0x07921ac4) */
/* WARNING: Removing unreachable block (ram,0x07921adc) */
/* WARNING: Removing unreachable block (ram,0x07921ae4) */
/* WARNING: Removing unreachable block (ram,0x07921b50) */
/* WARNING: Removing unreachable block (ram,0x07921b74) */
/* WARNING: Removing unreachable block (ram,0x07921af8) */
/* WARNING: Removing unreachable block (ram,0x07921b00) */
/* WARNING: Removing unreachable block (ram,0x07921b0c) */
/* WARNING: Removing unreachable block (ram,0x079238ec) */
/* WARNING: Removing unreachable block (ram,0x07923900) */
/* WARNING: Removing unreachable block (ram,0x07923904) */
/* WARNING: Removing unreachable block (ram,0x07923914) */
/* WARNING: Removing unreachable block (ram,0x0792391c) */

void RadioGame+Source_Start(long param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  
  puVar3 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323ba6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07f286f0);
    func_0x0349d694(PTR_DAT_07f28588);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e68610);
    func_0x0349d694(PTR_DAT_07f28450);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f286f8);
    func_0x0349d694(PTR_DAT_07f28550);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323ba6 = 1;
  }
  puVar2 = PTR_DAT_07e64458;
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  if (lVar6 == 0) {
LAB_07921cfc:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar8 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
  lVar9 = *(long *)PTR_DAT_07e63b58;
  if (lVar8 != 0) {
    lVar9 = lVar8;
  }
  bVar4 = func_0x048c6164(lVar6,lVar9,*(undefined8 *)PTR_DAT_07e69f70);
  if (param_1 == 0) goto LAB_07921cfc;
  lVar6 = *(long *)puVar2;
  iVar11 = *(int *)(lVar6 + 0xe4);
  *(byte *)(param_1 + 0xb8) = (bVar4 ^ 0xff) & 1;
  if (iVar11 == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  iVar11 = *(int *)(*(long *)(lVar6 + 0xb8) + 0xc);
  if (0 < iVar11) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      iVar11 = *(int *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xc);
    }
    lVar6 = *(long *)puVar3;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar3;
    }
    lVar9 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar9 == 0) goto LAB_07921cfc;
    if (iVar11 <= *(int *)(lVar9 + 0x18)) {
      lVar9 = *(long *)puVar2;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814(lVar9);
        lVar9 = *(long *)puVar2;
        lVar6 = *(long *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(long *)(lVar9 + 0xb8) + 0xc);
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = RadioGame+Source_BoardPlan(uVar5);
      goto code_r0x0349d638;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Tiers_PuzzleJob(param_2,param_3,0);
  cVar1 = *(char *)(param_1 + 0xb8);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar3);
  }
  uVar7 = RadioGame+Source_MakePlan(uVar5,cVar1 == '\0');
code_r0x0349d638:
  puVar10 = (undefined8 *)(param_1 + 0x20);
  *puVar10 = uVar7;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar10 >> 0xc & 0x3f),
                    ((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## RadioGame+Source.StepAct :: private void StepAct(Act a, float u) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_StepAct(float param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  long alStack_90 [2];
  long *plStack_80;
  long lStack_78;
  long *plStack_70;
  long lStack_68;
  long *plStack_60;
  double dStack_58;
  
  if ((bRam0000000008323bc6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bc6 = 1;
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(param_3 + 0x10) != 1) {
    if (*(int *)(param_3 + 0x10) != 0) {
      uVar3 = *(undefined4 *)(param_3 + 0x14);
      *(float *)(param_2 + 0x60) = param_1;
      *(undefined4 *)(param_2 + 100) = uVar3;
      return;
    }
    fVar26 = *(float *)(param_3 + 0x1c);
    fVar23 = *(float *)(param_3 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_07e6bee8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar22 = 0.0;
    fVar20 = 1.0;
    if (param_1 <= 1.0) {
      fVar20 = param_1;
    }
    fVar21 = 0.0;
    if (0.0 <= param_1) {
      fVar21 = fVar20;
    }
    fVar21 = fVar21 * fVar21 * (3.0 - (fVar21 + fVar21));
    fVar20 = 1.0;
    if (fVar21 <= 1.0) {
      fVar20 = fVar21;
    }
    fVar27 = *(float *)(param_2 + 0x48);
    fVar18 = 0.0;
    if (0.0 <= fVar21) {
      fVar18 = fVar20;
    }
    fVar23 = fVar23 + fVar18 * (fVar26 - fVar23);
    fVar26 = *(float *)(param_2 + 0x5c);
    RadioGame+Source_428();
    *(float *)(param_2 + 0x5c) = fVar26 + ((fVar23 - fVar27) / _UNK_0159d144) / (fVar22 * 0.5);
    RadioGame+Source_Clicks(ABS(fVar23 - *(float *)(param_2 + 0x48)),param_2);
    *(float *)(param_2 + 0x48) = fVar23;
    return;
  }
  fVar23 = *(float *)(param_3 + 0x1c);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  puVar5 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar24 = (double)fVar23;
  dVar19 = (double)func_0x07a3c350(dVar24,&dStack_58);
  if (0.0 <= fVar23) {
    if (dVar19 == 0.5) {
      dVar19 = 1.0;
      goto LAB_0792660c;
    }
    dVar24 = (double)(long)(dVar24 + 0.5);
  }
  else if (dVar19 == -0.5) {
    dVar19 = -1.0;
LAB_0792660c:
    dVar24 = dStack_58;
    if (((long)dStack_58 & 1U) != 0) {
      dVar24 = dStack_58 + dVar19;
    }
  }
  else {
    dVar24 = (double)(long)(dVar24 + -0.5);
  }
  fVar23 = *(float *)(param_3 + 0x20);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar25 = (double)fVar23;
  dVar19 = (double)func_0x07a3c350(dVar25,&dStack_58);
  if (0.0 <= fVar23) {
    if (dVar19 == 0.5) {
      dVar19 = 1.0;
      goto LAB_079266a8;
    }
    dStack_58 = (double)(long)(dVar25 + 0.5);
  }
  else if (dVar19 == -0.5) {
    dVar19 = -1.0;
LAB_079266a8:
    if (((long)dStack_58 & 1U) != 0) {
      dStack_58 = dStack_58 + dVar19;
    }
  }
  else {
    dStack_58 = (double)(long)(dVar25 + -0.5);
  }
  iVar4 = *(int *)(param_3 + 0x18);
  iVar17 = -0x80000000;
  if (dStack_58 != INFINITY) {
    iVar17 = (int)dStack_58;
  }
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  param_1 = ((float)iVar4 + 0.5) * param_1;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar1 = -0x80000000;
  if ((float)(int)param_1 != INFINITY) {
    iVar1 = (int)param_1;
  }
  if (iVar1 <= iVar4) {
    iVar4 = iVar1;
  }
  bVar7 = true;
  if ((iVar17 < (int)dVar24) && (bVar7 = false, !NAN(dVar24))) {
    bVar7 = dVar24 == INFINITY;
  }
  iVar1 = -iVar4;
  if (!bVar7) {
    iVar1 = iVar4;
  }
  if (iVar1 + iVar17 == *(int *)(param_2 + 0x4c)) {
    return;
  }
  uVar12 = 0xffffffff;
  if (*(int *)(param_2 + 0x4c) < iVar1 + iVar17) {
    uVar12 = 1;
  }
  if ((bRam0000000008323bc4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e65728);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam0000000008323bc4 = 1;
  }
  lVar14 = *(long *)(param_2 + 0x98);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar14 + 0x18) <= (uint)-((int)~uVar12 >> 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  uVar2 = *(uint *)(param_2 + 0x4c);
  uVar16 = uVar2 + uVar12;
  if (7 < (int)uVar16) {
    uVar16 = 8;
  }
  uVar16 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
  *(undefined4 *)(lVar14 + (ulong)(~uVar12 >> 0x1f) * 4 + 0x20) = 0x3f800000;
  if (uVar16 == uVar2) {
    if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e65728,0);
    iVar17 = 0xf;
  }
  else {
    lVar14 = *(long *)PTR_DAT_07e7b570;
    *(uint *)(param_2 + 0x4c) = uVar16;
    *(undefined4 *)(param_2 + 0x88) = 0;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6b100,0);
    iVar17 = 8;
  }
  if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar5 = PTR_DAT_07e78ec8;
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
  lVar14 = *(long *)puVar5;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x0349d814();
    lVar14 = *(long *)puVar5;
    uVar11 = extraout_x1_00;
  }
  puVar6 = PTR_DAT_07e64458;
  if (**(char **)(lVar14 + 0xb8) != '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
      uVar11 = extraout_x1_01;
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458,uVar11);
      cRam00000000083235de = '\x01';
    }
    lVar14 = *(long *)puVar6;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x0349d814();
      lVar14 = *(long *)puVar6;
    }
    if (*(char *)(*(long *)(lVar14 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar8 & 1) != 0) {
        lVar14 = *(long *)puVar5;
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
          lVar14 = *(long *)puVar5;
        }
        lVar13 = *(long *)(*(long *)(lVar14 + 0xb8) + 8);
        if (lVar13 != 0) {
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            lVar13 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
            if (lVar13 == 0) goto LAB_0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar13 + 0x18))
                    (*(undefined8 *)(lVar13 + 0x40),iVar17,*(undefined8 *)(lVar13 + 0x28));
          return;
        }
        lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
        AndroidJavaClass_AndroidJavaClass(lVar14,*(undefined8 *)PTR_DAT_07e646d8,0);
        plStack_60 = alStack_90 + 0xb;
        lStack_68 = 0;
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar14 = func_0x0478db3c(lVar14,*(undefined8 *)PTR_DAT_07e64708,
                                 *(undefined8 *)PTR_DAT_07e63d18);
        puVar5 = PTR_DAT_07e63b48;
        plStack_70 = alStack_90 + 10;
        lStack_78 = 0;
        plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar6 = PTR_DAT_07f18788;
        if (plVar9 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar13 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar9 + 0x40)),
             lVar13 == 0)) {
            uVar11 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar11,0);
          }
          if ((int)plVar9[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar9[4] = *(long *)puVar6;
          func_0x0349d638();
          if (lVar14 != 0) {
            plVar9 = (long *)func_0x0478b970(lVar14,*(undefined8 *)PTR_DAT_07e671b8,plVar9,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            plStack_80 = alStack_90 + 9;
            alStack_90[1] = 0;
            if (plVar9 != (long *)0x0) {
              lVar14 = func_0x0349d784(*(undefined8 *)puVar5,1);
              alStack_90[0] = (long)iVar17;
              uVar11 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),alStack_90);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar14,uVar11);
              func_0x030447d0(lVar14,0,uVar11);
              AndroidJavaObject_Call(plVar9,*(undefined8 *)PTR_DAT_07e7b4f8,lVar14,0);
            }
            if (plVar9 != (long *)0x0) {
              lVar14 = *plVar9;
              uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar8 != 0) {
                piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar10 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                    goto LAB_0779c6f0;
                  }
                  uVar8 = uVar8 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar8 != 0);
              }
              puVar10 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
              (*(code *)*puVar10)(plVar9,puVar10[1]);
            }
            plVar9 = (long *)*plStack_70;
            if (plVar9 != (long *)0x0) {
              lVar14 = *plVar9;
              uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar8 != 0) {
                piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar10 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                    goto LAB_0779c760;
                  }
                  uVar8 = uVar8 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar8 != 0);
              }
              puVar10 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
              (*(code *)*puVar10)(plVar9,puVar10[1]);
            }
            if (lStack_78 == 0) {
              plVar9 = (long *)*plStack_60;
              if (plVar9 != (long *)0x0) {
                lVar14 = *plVar9;
                uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
                if (uVar8 != 0) {
                  piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar10 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                      goto LAB_0779c7d4;
                    }
                    uVar8 = uVar8 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar8 != 0);
                }
                puVar10 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c7d4:
                (*(code *)*puVar10)(plVar9,puVar10[1]);
              }
              if (lStack_68 == 0) {
                return;
              }
              func_0x0349d938();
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
//## RadioGame+Source.StepAnt :: private void StepAnt(int dir) { }
void RadioGame+Source_StepAnt(long param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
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
  
  if ((bRam0000000008323bc4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e65728);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam0000000008323bc4 = 1;
  }
  lVar9 = *(long *)(param_1 + 0x98);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar9 + 0x18) <= (uint)-((int)~param_2 >> 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  uVar1 = *(uint *)(param_1 + 0x4c);
  uVar11 = uVar1 + param_2;
  if (7 < (int)uVar11) {
    uVar11 = 8;
  }
  uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
  *(undefined4 *)(lVar9 + (ulong)(~param_2 >> 0x1f) * 4 + 0x20) = 0x3f800000;
  if (uVar11 == uVar1) {
    if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e65728,0);
    iVar12 = 0xf;
  }
  else {
    lVar9 = *(long *)PTR_DAT_07e7b570;
    *(uint *)(param_1 + 0x4c) = uVar11;
    *(undefined4 *)(param_1 + 0x88) = 0;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6b100,0);
    iVar12 = 8;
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
  lVar9 = *(long *)puVar2;
  lStack_40 = 0;
  alStack_38[0] = 0;
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar2;
    uVar7 = extraout_x1_00;
  }
  puVar3 = PTR_DAT_07e64458;
  if (**(char **)(lVar9 + 0xb8) != '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
      uVar7 = extraout_x1_01;
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458,uVar7);
      cRam00000000083235de = '\x01';
    }
    lVar9 = *(long *)puVar3;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar3;
    }
    if (*(char *)(*(long *)(lVar9 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar4 & 1) != 0) {
        lVar9 = *(long *)puVar2;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar2;
        }
        lVar8 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
        if (lVar8 != 0) {
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            if (lVar8 == 0) goto LAB_0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar8 + 0x18))
                    (*(undefined8 *)(lVar8 + 0x40),iVar12,*(undefined8 *)(lVar8 + 0x28));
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
        puVar2 = PTR_DAT_07e63b48;
        plStack_70 = &lStack_40;
        lStack_78 = 0;
        lStack_40 = lVar9;
        plVar5 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar3 = PTR_DAT_07f18788;
        if (plVar5 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar8 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar5 + 0x40)),
             lVar8 == 0)) {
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
          if (lVar9 != 0) {
            plVar5 = (long *)func_0x0478b970(lVar9,*(undefined8 *)PTR_DAT_07e671b8,plVar5,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            pplStack_80 = &plStack_48;
            alStack_90[1] = 0;
            plStack_48 = plVar5;
            if (plVar5 != (long *)0x0) {
              lVar9 = func_0x0349d784(*(undefined8 *)puVar2,1);
              alStack_90[0] = (long)iVar12;
              uVar7 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),alStack_90);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar9,uVar7);
              func_0x030447d0(lVar9,0,uVar7);
              AndroidJavaObject_Call(plVar5,*(undefined8 *)PTR_DAT_07e7b4f8,lVar9,0);
            }
            plVar5 = plStack_48;
            if (plStack_48 != (long *)0x0) {
              lVar9 = *plStack_48;
              uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar4 != 0) {
                piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
                    goto LAB_0779c6f0;
                  }
                  uVar4 = uVar4 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar4 != 0);
              }
              puVar6 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
              (*(code *)*puVar6)(plVar5,puVar6[1]);
            }
            plVar5 = (long *)*plStack_70;
            if (plVar5 != (long *)0x0) {
              lVar9 = *plVar5;
              uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar4 != 0) {
                piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
                    goto LAB_0779c760;
                  }
                  uVar4 = uVar4 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar4 != 0);
              }
              puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
              (*(code *)*puVar6)(plVar5,puVar6[1]);
            }
            if (lStack_78 == 0) {
              plVar5 = (long *)*plStack_60;
              if (plVar5 != (long *)0x0) {
                lVar9 = *plVar5;
                uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar4 != 0) {
                  piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
                      goto LAB_0779c7d4;
                    }
                    uVar4 = uVar4 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar4 != 0);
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
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
  return;
}
//## RadioGame+Source.Tick :: public virtual void Tick(float dt, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Tick(float param_1,undefined1 param_2 [16],undefined8 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_40 [16];
  
  RadioGame+Source_Advance();
  if ((bRam0000000008323bbf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6da28);
    func_0x0349d694(PTR_DAT_07e6cb98);
    func_0x0349d694(PTR_DAT_07f28458);
    func_0x0349d694(PTR_DAT_07e6cba0);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6bee8);
    func_0x0349d694(PTR_DAT_07e7aa50);
    func_0x0349d694(PTR_DAT_07f184e8);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    bRam0000000008323bbf = 1;
  }
  puVar7 = PTR_DAT_07e7b570;
  puVar6 = PTR_DAT_07e6da28;
  puVar5 = PTR_DAT_07e6cba0;
  puVar4 = PTR_DAT_07e6b0a0;
  if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
  iVar8 = *(int *)(*(long *)(param_4 + 0xb0) + 0x18);
  if (-1 < iVar8 + -1) {
    do {
      if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
      iVar8 = iVar8 + -1;
      fVar16 = (float)func_0x04bc4a84(*(long *)(param_4 + 0xb0),iVar8,*(undefined8 *)puVar5);
      fVar18 = *(float *)(param_4 + 0x78);
      if (fVar16 <= fVar18) {
        if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
        func_0x04bc4a84(*(long *)(param_4 + 0xb0),iVar8,*(undefined8 *)puVar5);
        if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
        uVar3 = (undefined4)param_3;
        func_0x04bc4a84(*(long *)(param_4 + 0xb0),iVar8,*(undefined8 *)puVar5);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_Play(uVar3,fVar18,*(undefined8 *)puVar4,0);
        if (*(long *)(param_4 + 0xb0) == 0) goto LAB_07924950;
        func_0x04bc673c(*(long *)(param_4 + 0xb0),iVar8,*(undefined8 *)puVar6);
      }
    } while (0 < iVar8);
  }
  fVar16 = 1.0;
  if (*(char *)(param_4 + 0x10) == '\0') {
    fVar16 = 0.0;
    if ((-1 < *(int *)(param_4 + 0x70)) && (*(int *)(param_4 + 0x70) < *(int *)(param_4 + 0x30))) {
      fVar17 = (*(float *)(param_4 + 0x68) + _UNK_0159cff4) / _UNK_0159ccd4;
      fVar18 = 1.0;
      if (fVar17 <= 1.0) {
        fVar18 = fVar17;
      }
      fVar16 = 0.0;
      if (0.0 <= fVar17) {
        fVar16 = fVar18;
      }
    }
  }
  fVar17 = (float)RadioGame+Source_WhistleK(param_4);
  fVar18 = _UNK_0159d4f0;
  if (*(char *)(param_4 + 0x10) == '\0') {
    fVar18 = _UNK_0159c8e8;
    if (*(char *)(param_4 + 0x54) != '\0') {
      fVar18 = 1.0;
    }
    uVar12 = *(undefined8 *)PTR_DAT_07e7aa50;
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Loop((fVar17 * -0.5 + 1.0) * (fVar16 * _UNK_0159dc90 + 1.0) * fVar18,0x3f800000,uVar12,0
                );
    if (fVar17 <= 0.0) {
      if (0.0 < fVar16) {
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar18 = 1.0;
        fVar17 = fVar16 * _UNK_0159da3c;
        uVar12 = *(undefined8 *)PTR_DAT_07f184e8;
        goto LAB_079247d0;
      }
    }
    else {
      if ((*(long *)(param_4 + 0x28) == 0) ||
         (lVar11 = func_0x04d02c1c(*(long *)(param_4 + 0x28),*(undefined4 *)(param_4 + 0x70),
                                   *(undefined8 *)PTR_DAT_07f28458), lVar11 == 0))
      goto LAB_07924950;
      fVar19 = ABS(*(float *)(param_4 + 0x48) - *(float *)(lVar11 + 0x10)) /
               (*(float *)(lVar11 + 0x14) + *(float *)(lVar11 + 0x14));
      fVar20 = 1.0;
      if (fVar19 <= 1.0) {
        fVar20 = fVar19;
      }
      fVar20 = fVar20 * _UNK_0159da40;
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar12 = *(undefined8 *)PTR_DAT_07f184e8;
      fVar18 = _UNK_0159d088;
      if (0.0 <= fVar19) {
        fVar18 = fVar20 + _UNK_0159d088;
      }
LAB_079247d0:
      MiniAudio+LoopState_Loop(fVar17,fVar18,uVar12,0);
    }
    iVar8 = *(int *)(param_4 + 0x70);
    if ((-1 < iVar8) && (iVar8 < *(int *)(param_4 + 0x30))) {
      *(int *)(param_4 + 0xa8) = iVar8;
    }
    if (fVar16 <= _UNK_0159ceb8) goto LAB_07924810;
  }
  else {
    fVar16 = 1.0;
    fVar17 = *(float *)(param_4 + 0x84) + param_1;
    *(float *)(param_4 + 0x84) = fVar17;
    if (fVar18 < fVar17) {
      return;
    }
  }
  if ((*(int *)(param_4 + 0xa8) < 0) || (*(char *)(param_4 + 0xb8) != '\0')) {
LAB_07924810:
    *(undefined4 *)(param_4 + 0xa0) = 0;
    return;
  }
  param_1 = *(float *)(param_4 + 0xa0) - param_1;
  *(float *)(param_4 + 0xa0) = param_1;
  puVar5 = PTR_DAT_07e6bee8;
  fVar18 = _UNK_0159d148;
  if (0.0 < param_1) {
    return;
  }
  lVar11 = *(long *)PTR_DAT_07e6bee8;
  iVar8 = *(int *)(lVar11 + 0xe4);
  *(float *)(param_4 + 0xa0) = param_1 + _UNK_0159d148;
  if (iVar8 == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar5;
  }
  lVar14 = *(long *)(lVar11 + 0xb8);
  lVar15 = *(long *)(lVar14 + 0x30);
  if (lVar15 == 0) {
LAB_07924950:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar13 = *(uint *)(lVar15 + 0x18);
  iVar8 = 0;
  if (uVar13 != 0) {
    iVar8 = *(int *)(param_4 + 0xa8) / (int)uVar13;
  }
  uVar1 = *(int *)(param_4 + 0xa8) - iVar8 * uVar13;
  if (uVar1 < uVar13) {
    lVar15 = *(long *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
    if (lVar15 == 0) goto LAB_07924950;
    iVar8 = *(int *)(param_4 + 0xa4);
    uVar13 = *(uint *)(lVar15 + 0x18);
    iVar2 = 0;
    if (uVar13 != 0) {
      iVar2 = iVar8 / (int)uVar13;
    }
    uVar1 = iVar8 - iVar2 * uVar13;
    if (uVar1 < uVar13) {
      uVar13 = *(uint *)(lVar15 + (long)(int)uVar1 * 4 + 0x20);
      *(int *)(param_4 + 0xa4) = iVar8 + 1;
      if ((int)uVar13 < 0) {
        return;
      }
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar14 = *(long *)(*(long *)puVar5 + 0xb8);
      }
      lVar11 = *(long *)(lVar14 + 0x28);
      if (lVar11 == 0) goto LAB_07924950;
      if (uVar13 < *(uint *)(lVar11 + 0x18)) {
        fVar17 = *(float *)(lVar11 + (ulong)uVar13 * 4 + 0x20);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar12 = *(undefined8 *)puVar4;
        fVar18 = fVar16 * fVar16 * _UNK_0159cd68 + fVar18;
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
        uVar9 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
        puVar4 = PTR_DAT_07e64458;
        if ((uVar9 & 1) == 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (cRam00000000083235de == '\0') {
            func_0x0349d694(PTR_DAT_07e64458);
            cRam00000000083235de = '\x01';
          }
          lVar11 = *(long *)puVar4;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *(long *)puVar4;
          }
          if (*(char *)(*(long *)(lVar11 + 0xb8) + 0x48) == '\0') {
            if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar9 = Application+MemoryUsageChangedCallback_40(0);
            puVar4 = PTR_DAT_07e7b570;
            if ((uVar9 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniAudio+LoopState_Init();
              fVar16 = 1.0;
              if (fVar18 <= 1.0) {
                fVar16 = fVar18;
              }
              fVar20 = 0.0;
              if (0.0 <= fVar18) {
                fVar20 = fVar16;
              }
              fVar16 = 3.0;
              if (fVar17 <= 3.0) {
                fVar16 = fVar17;
              }
              fVar18 = 0.25;
              if (0.25 <= fVar17) {
                fVar18 = fVar16;
              }
              uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar12,0);
              lVar11 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
              if (lVar11 != 0) {
                fVar16 = (float)(**(code **)(lVar11 + 0x18))
                                          (*(undefined8 *)(lVar11 + 0x40),uVar10,
                                           *(undefined8 *)(lVar11 + 0x28));
                lVar11 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
                if (lVar11 != 0) {
                  fVar17 = (float)(**(code **)(lVar11 + 0x18))
                                            (*(undefined8 *)(lVar11 + 0x40),
                                             *(undefined8 *)(lVar11 + 0x28));
                  lVar11 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x50);
                  if (lVar11 != 0) {
                    fVar17 = fVar16 * fVar17;
                    uVar9 = func_0x05f7f744(lVar11,uVar12,auStack_40 + 0x18,
                                            *(undefined8 *)PTR_DAT_07e6a868);
                    lVar11 = *(long *)puVar4;
                    if ((uVar9 & 1) != 0) {
                      if (*(int *)(lVar11 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar11 = *(long *)puVar4;
                      }
                      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x30);
                      if (lVar11 != 0) {
                        (**(code **)(lVar11 + 0x18))
                                  (fVar20,fVar16,*(undefined8 *)(lVar11 + 0x40),uVar10,
                                   *(undefined8 *)PTR_DAT_07f183f0,*(undefined8 *)(lVar11 + 0x28));
                      }
                      if (fVar17 <= 1.0) {
                        lVar11 = 0;
                      }
                      else {
                        lVar11 = *(long *)puVar4;
                        if (*(int *)(lVar11 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar11 = *(long *)puVar4;
                        }
                        lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x28);
                        if (lVar11 == 0) goto LAB_07794bc4;
                        lVar11 = (**(code **)(lVar11 + 0x18))
                                           (fVar17,*(undefined8 *)(lVar11 + 0x40),0,
                                            *(undefined8 *)(lVar11 + 0x28));
                      }
                      lVar14 = 0;
                      if (lVar11 != 0) {
                        lVar14 = lVar11;
                      }
                      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar9 = Object+MarshalledUnityObject_op_Inequality(lVar11,0,0);
                      fVar17 = (float)NEON_fminnm(fVar17,0x3f800000);
                      fVar16 = 1.0;
                      if ((uVar9 & 1) == 0) {
                        fVar16 = fVar17;
                      }
                      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      MiniAudio+LoopState_PlayMade(fVar20 * fVar16,fVar18,lVar14,uVar10,
                                   *(undefined8 *)PTR_DAT_07f183f0);
                      return;
                    }
                    if (*(int *)(lVar11 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar11 = MiniAudio+LoopState_Takes(uVar12);
                    if (lVar11 != 0) {
                      if (*(long *)(lVar11 + 0x18) == 0) {
                        return;
                      }
                      lVar14 = *(long *)puVar4;
                      if (*(int *)(lVar14 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar14 = *(long *)puVar4;
                      }
                      lVar14 = *(long *)(*(long *)(lVar14 + 0xb8) + 0x30);
                      if (lVar14 != 0) {
                        (**(code **)(lVar14 + 0x18))
                                  (fVar20,fVar16,*(undefined8 *)(lVar14 + 0x40),uVar10,
                                   *(undefined8 *)PTR_DAT_07e7e3f8,*(undefined8 *)(lVar14 + 0x28));
                      }
                      if (*(int *)(lVar11 + 0x18) == 1) {
                        lVar14 = 0;
                        uVar13 = 1;
                      }
                      else {
                        iVar8 = Random+State_Range(0,*(int *)(lVar11 + 0x18),0);
                        uVar13 = (uint)*(undefined8 *)(lVar11 + 0x18);
                        lVar14 = (long)iVar8;
                      }
                      if (uVar13 <= (uint)lVar14) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      uVar12 = *(undefined8 *)(lVar11 + lVar14 * 8 + 0x20);
                      if (1.0 < fVar17) {
                        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        uVar9 = MiniAudio+LoopState_PlayLouder(fVar20,fVar17,fVar18,uVar12,uVar10);
                        if ((uVar9 & 1) != 0) {
                          return;
                        }
                      }
                      if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar11 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                      if (lVar11 != 0) {
                        AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar20 * fVar17,fVar18,lVar11,uVar12,0,0);
                        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        MiniAudio+LoopState_Sounding(fVar20,fVar16,fVar18,uVar10,uVar12);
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RadioGame+Source.Turn :: private void Turn(float dx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RadioGame+Source_Turn(float param_1,undefined1 param_2 [16],float param_3,long param_4)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_c0 [128];
  
  puVar1 = PTR_DAT_07e6bee8;
  if ((bRam0000000008323bc2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bee8);
    bRam0000000008323bc2 = 1;
  }
  fVar10 = _UNK_0159d644;
  fVar11 = _UNK_0159cf48;
  fVar12 = *(float *)(param_4 + 0x48);
  fVar14 = *(float *)(param_4 + 0x5c);
  iVar3 = *(int *)(*(long *)puVar1 + 0xe4);
  fVar13 = param_1 * _UNK_0159d144 + fVar12;
  *(undefined1 *)(param_4 + 0xcd) = 1;
  if (fVar13 <= fVar11) {
    fVar11 = fVar13;
  }
  if (fVar10 <= fVar13) {
    fVar10 = fVar11;
  }
  *(float *)(param_4 + 0x48) = fVar10;
  if (iVar3 == 0) {
    func_0x0349d814();
  }
  RadioGame+Source_428();
  fVar11 = *(float *)(param_4 + 0x48);
  *(float *)(param_4 + 0x5c) = fVar14 + param_1 / (param_3 * 0.5);
  puVar1 = PTR_DAT_07e78ec8;
  if ((fVar11 != fVar13) && (*(char *)(param_4 + 0x57) == '\0')) {
    *(undefined1 *)(param_4 + 0x57) = 1;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniHaptics_Vibrate(0xf,0);
    fVar11 = *(float *)(param_4 + 0x48);
  }
  if ((bRam0000000008323bc3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam0000000008323bc3 = 1;
  }
  fVar11 = *(float *)(param_4 + 0x7c) + ABS(fVar11 - fVar12);
  bVar2 = fVar11 < _UNK_0159d148;
  *(float *)(param_4 + 0x7c) = fVar11;
  if ((bVar2) ||
     (*(undefined4 *)(param_4 + 0x7c) = 0, puVar1 = PTR_DAT_07e7b570,
     0.0 < *(float *)(param_4 + 0x80))) {
    return;
  }
  *(undefined4 *)(param_4 + 0x80) = 0x3d23d70a;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = *(undefined8 *)PTR_DAT_07e6b100;
  if ((bRam0000000008323573 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210,0);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e6ae50);
    bRam0000000008323573 = 1;
  }
  uVar4 = String+ProbabilisticMap_IsNullOrEmpty(uVar7,0);
  puVar1 = PTR_DAT_07e64458;
  if ((uVar4 & 1) == 0) {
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
      uVar4 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar4 & 1) != 0) {
        uVar4 = String+ProbabilisticMap_op_Equality(uVar7,*(undefined8 *)PTR_DAT_07e6ae50,0);
        if ((uVar4 & 1) == 0) {
          lVar5 = *(long *)PTR_DAT_07e7b570;
        }
        else {
          fVar11 = (float)Time_40(0);
          puVar1 = PTR_DAT_07e7b570;
          lVar5 = *(long *)PTR_DAT_07e7b570;
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar1;
          }
          lVar9 = *(long *)(lVar5 + 0xb8);
          if (fVar11 - *(float *)(lVar9 + 8) < _UNK_0159db9c) {
            return;
          }
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar1;
            lVar9 = *(long *)(lVar5 + 0xb8);
          }
          *(float *)(lVar9 + 8) = fVar11;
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
        uVar4 = String+ProbabilisticMap_IsNullOrEmpty(uVar7,0);
        puVar1 = PTR_DAT_07e64458;
        if ((uVar4 & 1) == 0) {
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
            uVar4 = Application+MemoryUsageChangedCallback_40(0);
            puVar1 = PTR_DAT_07e7b570;
            if ((uVar4 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniAudio+LoopState_Init();
              uVar6 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar7,0);
              lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
              if (lVar5 != 0) {
                fVar11 = (float)(**(code **)(lVar5 + 0x18))
                                          (*(undefined8 *)(lVar5 + 0x40),uVar6,
                                           *(undefined8 *)(lVar5 + 0x28));
                lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
                if (lVar5 != 0) {
                  fVar10 = (float)(**(code **)(lVar5 + 0x18))
                                            (*(undefined8 *)(lVar5 + 0x40),
                                             *(undefined8 *)(lVar5 + 0x28));
                  lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
                  if (lVar5 != 0) {
                    fVar10 = fVar11 * fVar10;
                    uVar4 = func_0x05f7f744(lVar5,uVar7,auStack_c0 + 0x98,
                                            *(undefined8 *)PTR_DAT_07e6a868);
                    lVar5 = *(long *)puVar1;
                    if ((uVar4 & 1) != 0) {
                      if (*(int *)(lVar5 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar5 = *(long *)puVar1;
                      }
                      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x30);
                      if (lVar5 != 0) {
                        (**(code **)(lVar5 + 0x18))
                                  (0x3f800000,fVar11,*(undefined8 *)(lVar5 + 0x40),uVar6,
                                   *(undefined8 *)PTR_DAT_07f183f0,*(undefined8 *)(lVar5 + 0x28));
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
                      lVar9 = 0;
                      if (lVar5 != 0) {
                        lVar9 = lVar5;
                      }
                      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar4 = Object+MarshalledUnityObject_op_Inequality(lVar5,0,0);
                      fVar10 = (float)NEON_fminnm(fVar10,0x3f800000);
                      fVar11 = 1.0;
                      if ((uVar4 & 1) == 0) {
                        fVar11 = fVar10;
                      }
                      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      MiniAudio+LoopState_PlayMade(fVar11 * 1.0,0x3f800000,lVar9,uVar6,
                                   *(undefined8 *)PTR_DAT_07f183f0);
                      return;
                    }
                    if (*(int *)(lVar5 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar5 = MiniAudio+LoopState_Takes(uVar7);
                    if (lVar5 != 0) {
                      if (*(long *)(lVar5 + 0x18) == 0) {
                        return;
                      }
                      lVar9 = *(long *)puVar1;
                      if (*(int *)(lVar9 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar9 = *(long *)puVar1;
                      }
                      lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x30);
                      if (lVar9 != 0) {
                        (**(code **)(lVar9 + 0x18))
                                  (0x3f800000,fVar11,*(undefined8 *)(lVar9 + 0x40),uVar6,
                                   *(undefined8 *)PTR_DAT_07e7e3f8,*(undefined8 *)(lVar9 + 0x28));
                      }
                      if (*(int *)(lVar5 + 0x18) == 1) {
                        lVar9 = 0;
                        uVar8 = 1;
                      }
                      else {
                        iVar3 = Random+State_Range(0,*(int *)(lVar5 + 0x18),0);
                        uVar8 = (uint)*(undefined8 *)(lVar5 + 0x18);
                        lVar9 = (long)iVar3;
                      }
                      if (uVar8 <= (uint)lVar9) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      uVar7 = *(undefined8 *)(lVar5 + lVar9 * 8 + 0x20);
                      if (1.0 < fVar10) {
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        uVar4 = MiniAudio+LoopState_PlayLouder(0x3f800000,fVar10,0x3f800000,uVar7,uVar6);
                        if ((uVar4 & 1) != 0) {
                          return;
                        }
                      }
                      if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                      if (lVar5 != 0) {
                        AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar10 * 1.0,0x3f800000,lVar5,uVar7,0,0);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        MiniAudio+LoopState_Sounding(0x3f800000,fVar11,0x3f800000,uVar6,uVar7);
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
//## RadioGame+Source.Up :: public virtual void Up(Pt p) { }
void RadioGame+Source_Up(long param_1)

{
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}
//## RadioGame+Source.WhistleK :: private float WhistleK() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RadioGame+Source_WhistleK(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam0000000008323ba7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28450);
    bRam0000000008323ba7 = 1;
  }
  fVar2 = 0.0;
  if (*(int *)(param_1 + 0x30) <= *(int *)(param_1 + 0x70)) {
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940(0);
    }
    if (*(int *)(param_1 + 0x70) < *(int *)(*(long *)(param_1 + 0x28) + 0x18)) {
      fVar1 = (*(float *)(param_1 + 0x68) + _UNK_0159d7a8) / _UNK_0159d994;
      fVar3 = 1.0;
      if (fVar1 <= 1.0) {
        fVar3 = fVar1;
      }
      fVar2 = 0.0;
      if (0.0 <= fVar1) {
        fVar2 = fVar3;
      }
    }
  }
  return fVar2;
}
