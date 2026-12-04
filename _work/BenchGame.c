//## BenchGame+<>c.<>c :: private static <>c() { }
void BenchGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e682d0;
  if ((bRam0000000008307611 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682d0);
    bRam0000000008307611 = 1;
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
//## BenchGame+<>c.<>c :: public <>c() { }
void BenchGame+<>c_<>c(void)

{
  return;
}
//## BenchGame+<>c.<.cctor>b__146_0 :: internal bool <.cctor>b__146_0() { }
undefined8 BenchGame+<>c_<_cctor>b__146_0(void)

{
  return 1;
}
//## BenchGame+<>c.<.cctor>b__146_1 :: internal bool <.cctor>b__146_1() { }
undefined8 BenchGame+<>c_<_cctor>b__146_1(void)

{
  return 0;
}
//## BenchGame+<>c.<.cctor>b__146_2 :: internal bool <.cctor>b__146_2() { }
undefined8 BenchGame+<>c_<_cctor>b__146_2(void)

{
  return 0;
}
//## BenchGame+<>c.<.cctor>b__146_3 :: internal bool <.cctor>b__146_3() { }
undefined8 BenchGame+<>c_<_cctor>b__146_3(void)

{
  return 0;
}
//## BenchGame+<>c.<Boot>b__53_0 :: internal void <Boot>b__53_0() { }
void BenchGame+<>c_<Boot>b__53_0(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e644b0;
  if ((bRam0000000008307612 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    bRam0000000008307612 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 1) = 1;
  return;
}
//## BenchGame+<>c.<Boot>b__53_1 :: internal void <Boot>b__53_1() { }
void BenchGame+<>c_<Boot>b__53_1(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e644b0;
  if ((bRam0000000008307613 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    bRam0000000008307613 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 1) = 1;
  return;
}
//## BenchGame+<>c.<Boot>b__53_2 :: internal string <Boot>b__53_2(JToken t) { }
/* WARNING: Removing unreachable block (ram,0x066c2b34) */

long BenchGame+<>c_<Boot>b__53_2(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  int *piVar13;
  long *plVar14;
  undefined1 auStack_b0 [128];
  
  puVar2 = PTR_DAT_07e64170;
  if ((bRam0000000008307614 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    bRam0000000008307614 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008312f79 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea2ad8,0);
    func_0x0349d694(PTR_DAT_07e639d0);
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07e673d0);
    func_0x0349d694(PTR_DAT_07e64170);
    bRam0000000008312f79 = 1;
  }
  puVar2 = PTR_DAT_07e64170;
  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar9 = JToken+LineInfoAnnotation_EnsureValue(param_2);
  if (lVar9 != 0) {
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar2;
    }
    uVar11 = JToken+LineInfoAnnotation_ValidateToken(lVar9,*(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x20),1);
    if ((uVar11 & 1) != 0) {
      if (*(long *)(lVar9 + 0x38) == 0) {
        return 0;
      }
      lVar10 = func_0x0349d818(*(long *)(lVar9 + 0x38),*(undefined8 *)PTR_DAT_07e639d0);
      puVar2 = PTR_DAT_07ea2ad8;
      if (lVar10 != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if ((bRam0000000008311f69 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e63aa0,0);
          func_0x0349d694(PTR_DAT_07eb69d0);
          bRam0000000008311f69 = 1;
        }
        if (lVar10 == 0) {
          func_0x0349d6a8(PTR_DAT_07e82740);
          uVar8 = func_0x0349d930();
          uVar7 = func_0x0349d6a8(PTR_DAT_07ebb6c0);
          ArgumentNullException_ArgumentNullException(uVar8,uVar7);
          uVar7 = func_0x0349d6a8(PTR_DAT_07ebb6c8);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar8,uVar7);
        }
        iVar1 = *(int *)(lVar10 + 0x18);
        if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if ((bRam0000000008311f6c & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e63aa0);
          func_0x0349d694(PTR_DAT_07e87560);
          func_0x0349d694(PTR_DAT_07e86b68);
          bRam0000000008311f6c = 1;
        }
        puVar3 = PTR_DAT_07e87560;
        puVar2 = PTR_DAT_07e63aa0;
        if (iVar1 == 0) {
          lVar9 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
        }
        else {
          if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = Convert_ToBase64_CalculateAndValidateOutputLength(iVar1,0);
          lVar9 = String+ProbabilisticMap_FastAllocateString(uVar8,0);
          uVar8 = MemoryMarshal_GetReference(lVar10 + 0x20,iVar1,*(undefined8 *)puVar3);
          if (lVar9 == 0) {
            lVar10 = 0;
          }
          else {
            iVar4 = RuntimeHelpers_4(0);
            lVar10 = lVar9 + iVar4;
          }
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Convert_ConvertToBase64Array(lVar10,uVar8,0,iVar1,0);
        }
        return lVar9;
      }
      plVar14 = *(long **)(lVar9 + 0x38);
      if ((plVar14 != (long *)0x0) && (*plVar14 == *(long *)PTR_DAT_07ea2ad8)) {
        func_0x0349d820(plVar14);
        if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar2);
        }
        lVar9 = BigInteger_ToString(auStack_b0 + 0x80,uVar8,0);
        return lVar9;
      }
      if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
      if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e63aa0);
      }
      puVar2 = PTR_DAT_07eb7750;
      if ((bRam0000000008311f61 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07eb7750,uVar8,0);
        func_0x0349d694(PTR_DAT_07e9d7e0);
        bRam0000000008311f61 = 1;
      }
      plVar5 = (long *)func_0x0349d818(plVar14,*(undefined8 *)puVar2);
      puVar3 = PTR_DAT_07e9d7e0;
      if (plVar5 == (long *)0x0) {
        plVar5 = (long *)func_0x0349d818(plVar14,*(undefined8 *)PTR_DAT_07e9d7e0);
        if (plVar5 == (long *)0x0) {
          if (plVar14 == (long *)0x0) {
            return **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
          }
                    /* WARNING: Could not recover jumptable at 0x066c1d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          lVar9 = (**(code **)(*plVar14 + 0x168))(plVar14,*(undefined8 *)(*plVar14 + 0x170));
          return lVar9;
        }
        lVar9 = *plVar5;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
              puVar6 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x066c1d84;
            }
            uVar11 = uVar11 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar3,0);
code_r0x066c1d84:
                    /* WARNING: Could not recover jumptable at 0x066c1da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar9 = (*(code *)*puVar6)(plVar5,0,uVar8,puVar6[1]);
        return lVar9;
      }
      lVar10 = *plVar5;
      lVar9 = *(long *)puVar2;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar9) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xf) * 0x10 + 0x138);
            goto code_r0x066c1d3c;
          }
          uVar11 = uVar11 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plVar5,lVar9,0xf);
code_r0x066c1d3c:
                    /* WARNING: Could not recover jumptable at 0x066c1d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar9 = (*(code *)*puVar6)(plVar5,uVar8,puVar6[1]);
      return lVar9;
    }
  }
  func_0x0349d6a8(PTR_DAT_07e673d0);
  func_0x03044b1c();
  uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
  func_0x0349d6a8(PTR_DAT_07e64170);
  func_0x03044b1c();
  uVar7 = JToken+LineInfoAnnotation_GetType(param_2);
  uVar12 = func_0x0349d6a8(PTR_DAT_07ec5678);
  uVar8 = StringUtils+<>c__DisplayClass14_0_FormatWith(uVar12,uVar8,uVar7,0);
  func_0x0349d6a8(PTR_DAT_07e7b090);
  uVar7 = func_0x0349d930();
  ArgumentException_ArgumentException(uVar7,uVar8,0);
  uVar8 = func_0x0349d6a8(PTR_DAT_07ec5680);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar7,uVar8);
}
//## BenchGame+<>c.<Boot>b__53_4 :: internal Vector2Int <Boot>b__53_4() { }
ulong BenchGame+<>c_<Boot>b__53_4(void)

{
  undefined *puVar1;
  ulong uVar2;
  
  puVar1 = PTR_DAT_07e64c88;
  if ((bRam0000000008307615 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64c88);
    bRam0000000008307615 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e64c88;
  if ((bRam0000000008307f80 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64c88);
    bRam0000000008307f80 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Quality_196();
  return uVar2 & 0xffffffff | (ulong)*(uint *)(*(long *)(*(long *)puVar1 + 0xb8) + 100) << 0x20;
}
//## BenchGame+<>c__DisplayClass63_0.<>c__DisplayClass63_0 :: public <>c__DisplayClass63_0() { }
void BenchGame+<>c__DisplayClass63_0_<>c__DisplayClass63_0(void)

{
  return;
}
//## BenchGame+<>c__DisplayClass63_0.<BuildJob>b__0 :: internal void <BuildJob>b__0() { }
void BenchGame+<>c__DisplayClass63_0_<BuildJob>b__0(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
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
  long alStack_48 [3];
  
  puVar2 = PTR_DAT_07e683c8;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar5 = *(long *)(lVar3 + 0x98);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  if (lVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0365fd38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar5 + 0x18))
              (*(undefined8 *)(lVar5 + 0x40),uVar4,uVar1,*(undefined8 *)(lVar5 + 0x28));
    return;
  }
  if ((bRam00000000083075f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e683c8);
    bRam00000000083075f2 = 1;
  }
  alStack_48[1] = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  alStack_48[0] = 0;
  uStack_50 = 0;
  AsyncVoidMethodBuilder_Create(&uStack_a0,0);
  uStack_70 = uStack_98;
  uStack_78 = uStack_a0;
  uStack_60 = uStack_88;
  uStack_68 = uStack_90;
  func_0x0349d638((ulong)&uStack_80 | 8,0);
  alStack_48[0] = lVar3;
  func_0x0349d638(alStack_48,lVar3);
  uStack_50 = uVar4;
  func_0x0349d638(&uStack_50,uVar4);
  uStack_58 = CONCAT44(uStack_58._4_4_,uVar1);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  func_0x04369e44((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar2);
  return;
}
//## BenchGame+<Won>d__64.MoveNext :: private override void MoveNext() { }
void BenchGame+<Won>d__64_MoveNext(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  long *plStack_48;
  
  if ((bRam0000000008307616 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e685f8);
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e68608);
    func_0x0349d694(PTR_DAT_07e68318);
    bRam0000000008307616 = 1;
  }
  lVar9 = *(long *)(param_1 + 0xe);
  plStack_48 = (long *)0x0;
  if (*param_1 == 0) {
    plVar6 = (long *)(param_1 + 0x10);
    plVar7 = (long *)*plVar6;
    if ((plVar7 != (long *)0x0) && (*plVar7 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar7);
    }
    *plVar6 = 0;
    plStack_48 = plVar7;
    func_0x0349d638(plVar6,0);
    *param_1 = -1;
    if (plStack_48 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
LAB_0365ff30:
    TweenTask+<>c__DisplayClass10_0_GetResult(plStack_48,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar9 + 0x60) != *(long *)(param_1 + 0xc)) goto LAB_03660000;
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e68608,0);
    if (*(long *)(lVar9 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Hud+MoreSig_CountCash(*(long *)(lVar9 + 0x58),*(undefined4 *)(lVar9 + 0xec),0);
    if (*(long *)(lVar9 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = Tweens+Job_Wait(0x40200000,*(long *)(lVar9 + 0x70),0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plStack_48 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar8,0);
    if (plStack_48 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plStack_48[2] == '\0') {
      *param_1 = 1;
      *(long **)(param_1 + 0x10) = plStack_48;
      func_0x0349d638();
      AsyncVoidMethodBuilder_AwaitOnCompleted(param_1 + 2,&plStack_48,param_1,*(undefined8 *)PTR_DAT_07e685f8);
      return;
    }
  }
  else {
    if (*param_1 != 1) {
      lVar8 = *(long *)(param_1 + 0xc);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar2 = param_1[10];
      uVar10 = *(undefined4 *)(lVar8 + 0x103c);
      uVar11 = *(undefined4 *)(lVar8 + 0x1040);
      uVar3 = *(undefined4 *)(lVar8 + 0x1038);
      uVar1 = *(undefined4 *)(lVar8 + 0x1044);
      if (*(int *)(*(long *)PTR_DAT_07e644b0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar2 = BenchGame+<Won>d__64_Invoice(uVar10,uVar11,iVar2,uVar3,uVar1);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar2 = *(int *)(lVar9 + 0xec) + iVar2;
      uVar4 = *(undefined8 *)PTR_DAT_07e68318;
      *(int *)(lVar9 + 0xec) = iVar2;
      PlayerPrefs_SetInt(uVar4,iVar2,0);
      PlayerPrefs_Save(0);
      lVar8 = *(long *)(lVar9 + 0x88);
      if (lVar8 != 0) {
        (**(code **)(lVar8 + 0x18))
                  (*(undefined8 *)(lVar8 + 0x40),param_1[10],*(undefined8 *)(lVar8 + 0x28));
      }
      if (*(long *)(lVar9 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar8 = Tweens+Job_Wait(0x3f000000,*(long *)(lVar9 + 0x70),0);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plStack_48 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar8,0);
      if (plStack_48 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((char)plStack_48[2] == '\0') {
        *param_1 = 0;
        *(long **)(param_1 + 0x10) = plStack_48;
        func_0x0349d638();
        AsyncVoidMethodBuilder_AwaitOnCompleted(param_1 + 2,&plStack_48,param_1,*(undefined8 *)PTR_DAT_07e685f8);
        return;
      }
      goto LAB_0365ff30;
    }
    plVar6 = (long *)(param_1 + 0x10);
    plVar7 = (long *)*plVar6;
    if ((plVar7 != (long *)0x0) && (*plVar7 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar7);
    }
    *plVar6 = 0;
    plStack_48 = plVar7;
    func_0x0349d638(plVar6,0);
    *param_1 = -1;
    if (plStack_48 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_48,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(long *)(lVar9 + 0x60) == *(long *)(param_1 + 0xc)) && (*(char *)(lVar9 + 0x91) != '\0')) {
    BenchGame+<Won>d__64_StartJob(lVar9,param_1[10] + 1);
  }
LAB_03660000:
  plVar6 = (long *)(param_1 + 2);
  *param_1 = -2;
  uVar5 = AsyncCausalityTracer_8(0,0);
  if ((uVar5 & 1) != 0) {
    lVar9 = AsyncVoidMethodBuilder_112(plVar6);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = Task+WhenAllPromise_144(lVar9,0);
    AsyncCausalityTracer_TraceOperationCompletion(0,uVar3,1,0);
  }
  if (*plVar6 == 0) {
    return;
  }
  plVar6 = (long *)*plVar6;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  (**(code **)(*plVar6 + 0x1a8))(plVar6,*(undefined8 *)(*plVar6 + 0x1b0));
  return;
}
//## BenchGame+<Won>d__64.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void BenchGame+<Won>d__64_SetStateMachine(long param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  plVar1 = (long *)(param_1 + 0x10);
  if (param_2 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740,0,0);
    uVar2 = func_0x0349d930();
    uVar3 = func_0x0349d6a8(PTR_DAT_07ea2bc0);
    ArgumentNullException_ArgumentNullException(uVar2,uVar3,0);
    uVar3 = func_0x0349d6a8(PTR_DAT_07eb9240);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,uVar3);
  }
  if (*plVar1 != 0) {
    uVar2 = func_0x0349d6a8(PTR_DAT_07eb9248,param_2,0);
    uVar2 = Environment_GetResourceString(uVar2,0);
    func_0x0349d6a8(PTR_DAT_07e669d8);
    uVar3 = func_0x0349d930();
    InvalidOperationException_InvalidOperationException(uVar3,uVar2,0);
    uVar2 = func_0x0349d6a8(PTR_DAT_07eb9240);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar3,uVar2);
  }
  *plVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)plVar1 >> 0xc & 0x3f),
                    ((ulong)plVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.176 :: add { } //Length: 176
void BenchGame+<Won>d__64_176(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam00000000083075e8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65630);
    bRam00000000083075e8 = 1;
  }
  puVar1 = PTR_DAT_07e65630;
  lVar5 = *(long *)(param_1 + 0x80);
  do {
    lVar3 = Delegate_Combine(lVar5,param_2,0);
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar1;
      lVar4 = func_0x0349d818(lVar3,uVar6);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar3,uVar6);
      }
    }
    lVar3 = func_0x034d68ec((long *)(param_1 + 0x80),lVar4,lVar5);
    bVar2 = lVar3 != lVar5;
    lVar5 = lVar3;
  } while (bVar2);
  return;
}
//## BenchGame+<Won>d__64.176 :: remove { } //Length: 176
void BenchGame+<Won>d__64_176(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam00000000083075e9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65630);
    bRam00000000083075e9 = 1;
  }
  puVar1 = PTR_DAT_07e65630;
  lVar5 = *(long *)(param_1 + 0x80);
  do {
    lVar3 = Delegate_Remove(lVar5,param_2,0);
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar1;
      lVar4 = func_0x0349d818(lVar3,uVar6);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar3,uVar6);
      }
    }
    lVar3 = func_0x034d68ec((long *)(param_1 + 0x80),lVar4,lVar5);
    bVar2 = lVar3 != lVar5;
    lVar5 = lVar3;
  } while (bVar2);
  return;
}
//## BenchGame+<Won>d__64.176 :: add { } //Length: 176
void BenchGame+<Won>d__64_176(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam00000000083075ea & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65630);
    bRam00000000083075ea = 1;
  }
  puVar1 = PTR_DAT_07e65630;
  lVar5 = *(long *)(param_1 + 0x88);
  do {
    lVar3 = Delegate_Combine(lVar5,param_2,0);
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar1;
      lVar4 = func_0x0349d818(lVar3,uVar6);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar3,uVar6);
      }
    }
    lVar3 = func_0x034d68ec((long *)(param_1 + 0x88),lVar4,lVar5);
    bVar2 = lVar3 != lVar5;
    lVar5 = lVar3;
  } while (bVar2);
  return;
}
//## BenchGame+<Won>d__64.176 :: remove { } //Length: 176
void BenchGame+<Won>d__64_176(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam00000000083075eb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65630);
    bRam00000000083075eb = 1;
  }
  puVar1 = PTR_DAT_07e65630;
  lVar5 = *(long *)(param_1 + 0x88);
  do {
    lVar3 = Delegate_Remove(lVar5,param_2,0);
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar1;
      lVar4 = func_0x0349d818(lVar3,uVar6);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar3,uVar6);
      }
    }
    lVar3 = func_0x034d68ec((long *)(param_1 + 0x88),lVar4,lVar5);
    bVar2 = lVar3 != lVar5;
    lVar5 = lVar3;
  } while (bVar2);
  return;
}
//## BenchGame+<Won>d__64.8 :: get { } //Length: 8
undefined8 BenchGame+<Won>d__64_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x68);
}
//## BenchGame+<Won>d__64.8 :: private set { } //Length: 8
void BenchGame+<Won>d__64_8(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x68);
  *puVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.8 :: get { } //Length: 8
undefined1 BenchGame+<Won>d__64_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x120);
}
//## BenchGame+<Won>d__64.8 :: get { } //Length: 8
undefined8 BenchGame+<Won>d__64_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x58);
}
//## BenchGame+<Won>d__64.8 :: private set { } //Length: 8
void BenchGame+<Won>d__64_8(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x58);
  *puVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.8 :: get { } //Length: 8
undefined4 BenchGame+<Won>d__64_8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}
//## BenchGame+<Won>d__64.8 :: private set { } //Length: 8
void BenchGame+<Won>d__64_8(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}
//## BenchGame+<Won>d__64.24 :: get { } //Length: 24
undefined4 BenchGame+<Won>d__64_24(long param_1)

{
  if (*(long *)(param_1 + 0xd0) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(long *)(param_1 + 0xd0) + 0x18);
}
//## BenchGame+<Won>d__64.8 :: get { } //Length: 8
undefined8 BenchGame+<Won>d__64_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x60);
}
//## BenchGame+<Won>d__64.8 :: private set { } //Length: 8
void BenchGame+<Won>d__64_8(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x60);
  *puVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.88 :: get { } //Length: 88
undefined1 BenchGame+<Won>d__64_88(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e644b0;
  if ((bRam0000000008307600 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    bRam0000000008307600 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 0x2d);
}
//## BenchGame+<Won>d__64.96 :: private set { } //Length: 96
void BenchGame+<Won>d__64_96(byte param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e644b0;
  if ((bRam0000000008307601 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    bRam0000000008307601 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  *(byte *)(*(long *)(lVar2 + 0xb8) + 0x2d) = param_1 & 1;
  return;
}
//## BenchGame+<Won>d__64.100 :: set { } //Length: 100
void BenchGame+<Won>d__64_100(ulong param_1)

{
  undefined *puVar1;
  long lVar2;
  
  if ((bRam00000000083075f8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    bRam00000000083075f8 = 1;
  }
  puVar1 = PTR_DAT_07e644b0;
  if ((param_1 & 1) != 0) {
    lVar2 = *(long *)PTR_DAT_07e644b0;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 1) = 1;
  }
  return;
}
//## BenchGame+<Won>d__64.8 :: get { } //Length: 8
undefined8 BenchGame+<Won>d__64_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x50);
}
//## BenchGame+<Won>d__64.8 :: private set { } //Length: 8
void BenchGame+<Won>d__64_8(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x50);
  *puVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.BenchGame :: private static BenchGame() { }
void BenchGame+<Won>d__64_BenchGame(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  puVar3 = PTR_DAT_07e682d0;
  if ((bRam000000000830760f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e64910);
    func_0x0349d694(PTR_DAT_07e685d8);
    func_0x0349d694(PTR_DAT_07e685e0);
    func_0x0349d694(PTR_DAT_07e685e8);
    func_0x0349d694(PTR_DAT_07e685f0);
    func_0x0349d694(PTR_DAT_07e682d0);
    bRam000000000830760f = 1;
  }
  puVar7 = PTR_DAT_07e685f0;
  puVar6 = PTR_DAT_07e685e8;
  puVar5 = PTR_DAT_07e685e0;
  puVar4 = PTR_DAT_07e685d8;
  puVar2 = PTR_DAT_07e64910;
  puVar1 = PTR_DAT_07e644b0;
  lVar8 = *(long *)puVar3;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar3;
  }
  uVar11 = **(undefined8 **)(lVar8 + 0xb8);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x063b8b50(uVar9,uVar11,*(undefined8 *)puVar4,0);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
  *puVar10 = uVar9;
  func_0x0349d638(puVar10,uVar9);
  uVar11 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x063b8b50(uVar9,uVar11,*(undefined8 *)puVar5,0);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
  *puVar10 = uVar9;
  func_0x0349d638(puVar10,uVar9);
  uVar11 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x063b8b50(uVar9,uVar11,*(undefined8 *)puVar6,0);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
  *puVar10 = uVar9;
  func_0x0349d638(puVar10,uVar9);
  uVar11 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x063b8b50(uVar9,uVar11,*(undefined8 *)puVar7,0);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
  *puVar10 = uVar9;
  func_0x0349d638(puVar10,uVar9);
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28) = 0x3c;
  return;
}
//## BenchGame+<Won>d__64.BenchGame :: public BenchGame() { }
undefined1  [16] BenchGame+<Won>d__64_BenchGame(ulong param_1)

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
  undefined1 auVar11 [16];
  
  puVar9 = PTR_DAT_07e685c0;
  puVar8 = PTR_DAT_07e685b8;
  puVar7 = PTR_DAT_07e685b0;
  puVar6 = PTR_DAT_07e685a8;
  puVar5 = PTR_DAT_07e685a0;
  puVar4 = PTR_DAT_07e68598;
  puVar3 = PTR_DAT_07e68590;
  puVar2 = PTR_DAT_07e66850;
  puVar1 = PTR_DAT_07e66848;
  if ((bRam000000000830760e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67d40);
    func_0x0349d694(PTR_DAT_07e685b0);
    func_0x0349d694(PTR_DAT_07e685c8);
    func_0x0349d694(PTR_DAT_07e685d0);
    func_0x0349d694(PTR_DAT_07e67d80);
    func_0x0349d694(PTR_DAT_07e685a8);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e685a0);
    func_0x0349d694(PTR_DAT_07e68598);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e68590);
    bRam000000000830760e = 1;
  }
  uVar10 = *(undefined8 *)puVar3;
  *(undefined4 *)(param_1 + 0x48) = 1;
  uVar10 = func_0x0349d930(uVar10);
  Tweens+Job_Tweens(uVar10,0);
  *(undefined8 *)(param_1 + 0x70) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0x70),uVar10);
  uVar10 = *(undefined8 *)puVar4;
  *(undefined1 *)(param_1 + 0x91) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  uVar10 = func_0x0349d930(uVar10);
  func_0x048c5a58(uVar10,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0xd8) = uVar10;
  func_0x0349d638((undefined8 *)(param_1 + 0xd8),uVar10);
  uVar10 = *(undefined8 *)puVar6;
  *(undefined8 *)(param_1 + 0x158) = 0xffffffffffffffff;
  uVar10 = func_0x0349d930(uVar10);
  func_0x05f145e4(uVar10,*(undefined8 *)puVar7);
  *(undefined8 *)(param_1 + 0x170) = uVar10;
  func_0x0349d638(param_1 + 0x170,uVar10);
  puVar4 = PTR_DAT_07e685d0;
  *(undefined4 *)(param_1 + 0x1a0) = 0xbf800000;
  uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
  puVar3 = PTR_DAT_07e685c8;
  func_0x05e7c98c(uVar10,*(undefined8 *)PTR_DAT_07e685c8);
  *(undefined8 *)(param_1 + 0x1a8) = uVar10;
  func_0x0349d638(param_1 + 0x1a8,uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67d80);
  func_0x05e72314(uVar10,*(undefined8 *)PTR_DAT_07e67d40);
  *(undefined8 *)(param_1 + 0x1b0) = uVar10;
  func_0x0349d638(param_1 + 0x1b0,uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x048b67b8(uVar10,*(undefined8 *)puVar9);
  *(undefined8 *)(param_1 + 0x1c0) = uVar10;
  func_0x0349d638(param_1 + 0x1c0,uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04cbe634(uVar10,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x1c8) = uVar10;
  func_0x0349d638(param_1 + 0x1c8,uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04cbe634(uVar10,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x1d0) = uVar10;
  func_0x0349d638(param_1 + 0x1d0,uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04cbe634(uVar10,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x1d8) = uVar10;
  func_0x0349d638(param_1 + 0x1d8,uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x048b67b8(uVar10,*(undefined8 *)puVar9);
  *(undefined8 *)(param_1 + 0x1e0) = uVar10;
  func_0x0349d638(param_1 + 0x1e0,uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x048b67b8(uVar10,*(undefined8 *)puVar9);
  *(undefined8 *)(param_1 + 0x1e8) = uVar10;
  func_0x0349d638(param_1 + 0x1e8,uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x05e7c98c(uVar10,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x1f0) = uVar10;
  func_0x0349d638(param_1 + 0x1f0,uVar10);
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000831c158 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam000000000831c158 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  auVar11._8_8_ = 0;
  auVar11._0_8_ = param_1;
  return auVar11;
}
//## BenchGame+<Won>d__64.<Boot>b__53_3 :: private int <Boot>b__53_3() { }
undefined4 BenchGame+<Won>d__64_<Boot>b__53_3(long param_1)

{
  return *(undefined4 *)(param_1 + 0xec);
}
//## BenchGame+<Won>d__64.<Boot>b__53_5 :: private bool <Boot>b__53_5(int price) { }
bool BenchGame+<Won>d__64_<Boot>b__53_5(long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if ((bRam0000000008307610 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68318);
    bRam0000000008307610 = 1;
  }
  puVar2 = PTR_DAT_07e68318;
  iVar1 = *(int *)(param_1 + 0xec);
  if (param_2 <= iVar1) {
    *(int *)(param_1 + 0xec) = iVar1 - param_2;
    PlayerPrefs_SetInt(*(undefined8 *)puVar2,iVar1 - param_2,0);
  }
  return param_2 <= iVar1;
}
//## BenchGame+<Won>d__64.<Boot>b__53_6 :: private void <Boot>b__53_6(int n) { }
void BenchGame+<Won>d__64_<Boot>b__53_6(long param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long *plVar7;
  
  puVar2 = PTR_DAT_07e682a0;
  lVar3 = *(long *)(param_1 + 0x58);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam0000000008307852 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0,param_2,0);
    bRam0000000008307852 = 1;
  }
  iVar6 = (int)param_2;
  lVar4 = *(long *)puVar2;
  plVar7 = *(long **)(lVar3 + 0x90);
  *(int *)(lVar3 + 0xd8) = iVar6;
  iVar1 = *(int *)(lVar4 + 0xe4);
  *(undefined4 *)(lVar3 + 0xd0) = 0xbf800000;
  *(float *)(lVar3 + 200) = (float)iVar6;
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  uVar5 = Hud+MoreSig_CashWords(param_2 & 0xffffffff);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  (**(code **)(*plVar7 + 0x518))(plVar7,uVar5,*(undefined8 *)(*plVar7 + 0x520));
  *(int *)(lVar3 + 0x228) = iVar6;
  return;
}
//## BenchGame+<Won>d__64.AnyTouch :: private static bool AnyTouch() { }
uint BenchGame+<Won>d__64_AnyTouch(void)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e68450;
  if ((bRam0000000008307603 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68458);
    func_0x0349d694(PTR_DAT_07e68460);
    func_0x0349d694(PTR_DAT_07e68450);
    bRam0000000008307603 = 1;
  }
  uStack_30 = 0;
  uStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam000000000830764d == '\0') {
    func_0x0349d694(PTR_DAT_07e68450);
    cRam000000000830764d = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_07e68460;
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if (lVar3 != 0) {
    uStack_30 = *(undefined8 *)(lVar3 + 0x1c0);
    uStack_28 = *(undefined8 *)(lVar3 + 0x1c8);
    if (0 < (int)((ulong)uStack_28 >> 0x20)) {
      iVar4 = 0;
      do {
        lVar3 = func_0x0528223c(&uStack_30,iVar4,*(undefined8 *)puVar1);
        if ((lVar3 == 0) || (*(long *)(lVar3 + 0x170) == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar2 = ButtonControl_184(*(long *)(lVar3 + 0x170),0);
        if ((uVar2 & 1) != 0) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < uStack_28._4_4_);
      goto LAB_0365b988;
    }
  }
  uVar2 = 0;
LAB_0365b988:
  return uVar2 & 1;
}
//## BenchGame+<Won>d__64.AoPool :: public static bool AoPool(MeshFilter mf) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool BenchGame+<Won>d__64_AoPool(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  float fVar7;
  
  if ((bRam00000000083075ec & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66ee0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66ef0);
    func_0x0349d694(PTR_DAT_07e66ef8);
    bRam00000000083075ec = 1;
  }
  if ((param_5 == 0) || (lVar3 = MeshFilter_148(param_5,0), lVar3 == 0)) {
LAB_03657034:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar2 = Mesh+MeshDataArray_120(lVar3,0);
  if (iVar2 == 4) {
    lVar3 = Component_GetComponent(param_5,*(undefined8 *)PTR_DAT_07e66ee0);
    puVar1 = PTR_DAT_07e639f0;
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
    lVar5 = 0;
    if ((uVar4 & 1) != 0) {
      if (lVar3 == 0) goto LAB_03657034;
      lVar5 = Renderer_4(lVar3,0);
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
    puVar6 = (undefined8 *)PTR_DAT_07e66ef8;
    if ((uVar4 & 1) != 0) {
      if (lVar5 == 0) goto LAB_03657034;
      uVar4 = Material_HasProperty(lVar5,*(undefined8 *)PTR_DAT_07e66ef8,0);
      puVar1 = PTR_DAT_07e66ef0;
      if (((uVar4 & 1) == 0) &&
         (uVar4 = Material_HasProperty(lVar5,*(undefined8 *)PTR_DAT_07e66ef0,0),
         puVar6 = (undefined8 *)puVar1, (uVar4 & 1) == 0)) {
        fVar7 = (float)Material_116(lVar5,0);
      }
      else {
        fVar7 = (float)Material_GetColor(lVar5,*puVar6,0);
      }
      if (param_4 < _UNK_0159d14c) {
        if (fVar7 <= param_2) {
          fVar7 = param_2;
        }
        if (fVar7 <= param_3) {
          fVar7 = param_3;
        }
        return fVar7 < _UNK_0159d270;
      }
    }
  }
  return false;
}
//## BenchGame+<Won>d__64.Boot :: public void Boot(int w, int h) { }
/* WARNING: Possible PIC construction at 0x036574d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657570: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657700: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657784: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657804: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036579f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657a80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657b0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657b8c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657bb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657bf0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03657bb4) */
/* WARNING: Removing unreachable block (ram,0x03657b10) */
/* WARNING: Removing unreachable block (ram,0x03657b24) */
/* WARNING: Removing unreachable block (ram,0x03657b2c) */
/* WARNING: Removing unreachable block (ram,0x03657b90) */
/* WARNING: Removing unreachable block (ram,0x03657b9c) */
/* WARNING: Removing unreachable block (ram,0x03657ba4) */
/* WARNING: Removing unreachable block (ram,0x03657b38) */
/* WARNING: Removing unreachable block (ram,0x03657b40) */
/* WARNING: Removing unreachable block (ram,0x03657b4c) */
/* WARNING: Removing unreachable block (ram,0x03657a84) */
/* WARNING: Removing unreachable block (ram,0x03657a8c) */
/* WARNING: Removing unreachable block (ram,0x03657a9c) */
/* WARNING: Removing unreachable block (ram,0x03657af8) */
/* WARNING: Removing unreachable block (ram,0x03657b00) */
/* WARNING: Removing unreachable block (ram,0x036579fc) */
/* WARNING: Removing unreachable block (ram,0x03657a04) */
/* WARNING: Removing unreachable block (ram,0x03657a2c) */
/* WARNING: Removing unreachable block (ram,0x03657808) */
/* WARNING: Removing unreachable block (ram,0x03657814) */
/* WARNING: Removing unreachable block (ram,0x0365782c) */
/* WARNING: Removing unreachable block (ram,0x03657834) */
/* WARNING: Removing unreachable block (ram,0x03657848) */
/* WARNING: Removing unreachable block (ram,0x03657860) */
/* WARNING: Removing unreachable block (ram,0x03657880) */
/* WARNING: Removing unreachable block (ram,0x036578b8) */
/* WARNING: Removing unreachable block (ram,0x036578c0) */
/* WARNING: Removing unreachable block (ram,0x03657788) */
/* WARNING: Removing unreachable block (ram,0x036577b8) */
/* WARNING: Removing unreachable block (ram,0x036577c0) */
/* WARNING: Removing unreachable block (ram,0x03657bf4) */

void BenchGame+<Won>d__64_Boot(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  if ((bRam00000000083075ee & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65630);
    func_0x0349d694(PTR_DAT_07e64468);
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e68250);
    func_0x0349d694(PTR_DAT_07e68258);
    func_0x0349d694(PTR_DAT_07e68260);
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e65e40);
    func_0x0349d694(PTR_DAT_07e65118);
    func_0x0349d694(PTR_DAT_07e68268);
    func_0x0349d694(PTR_DAT_07e68270);
    func_0x0349d694(PTR_DAT_07e68278);
    func_0x0349d694(PTR_DAT_07e68280);
    func_0x0349d694(PTR_DAT_07e68288);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e68298);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e682a8);
    func_0x0349d694(PTR_DAT_07e64870);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66b90);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e682b0);
    func_0x0349d694(PTR_DAT_07e682b8);
    func_0x0349d694(PTR_DAT_07e682c0);
    func_0x0349d694(PTR_DAT_07e682c8);
    func_0x0349d694(PTR_DAT_07e682d0);
    func_0x0349d694(PTR_DAT_07e682d8);
    func_0x0349d694(PTR_DAT_07e682e0);
    func_0x0349d694(PTR_DAT_07e682e8);
    func_0x0349d694(PTR_DAT_07e682f0);
    func_0x0349d694(PTR_DAT_07e682f8);
    func_0x0349d694(PTR_DAT_07e68300);
    func_0x0349d694(PTR_DAT_07e68308);
    func_0x0349d694(PTR_DAT_07e68310);
    func_0x0349d694(PTR_DAT_07e68318);
    func_0x0349d694(PTR_DAT_07e68320);
    func_0x0349d694(PTR_DAT_07e68328);
    func_0x0349d694(PTR_DAT_07e68330);
    func_0x0349d694(PTR_DAT_07e68338);
    bRam00000000083075ee = 1;
  }
  puVar1 = PTR_DAT_07e644b0;
  if (*(char *)(param_1 + 0xf0) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0xf0) = 1;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar7 = *(long *)(lVar4 + 0xb8);
  if (*(char *)(lVar7 + 2) == '\0') {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)(*(long *)puVar1 + 0xb8);
    }
    puVar2 = PTR_DAT_07e682d0;
    *(undefined1 *)(lVar7 + 2) = 1;
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar2;
    }
    puVar8 = *(undefined8 **)(lVar4 + 0xb8);
    lVar7 = puVar8[1];
    if (lVar7 == 0) {
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        puVar8 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar9 = *puVar8;
      uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
      Action_Action(uVar5,uVar9,*(undefined8 *)PTR_DAT_07e682b0,0);
      puVar8 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *puVar8 = uVar5;
      goto code_r0x0349d638;
    }
    if (*(int *)(*(long *)PTR_DAT_07e65118 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Cosmetics+PropSkin_220(lVar7,0);
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar2;
    }
    puVar8 = *(undefined8 **)(lVar4 + 0xb8);
    lVar7 = puVar8[2];
    if (lVar7 == 0) {
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        puVar8 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar9 = *puVar8;
      uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
      Action_Action(uVar5,uVar9,*(undefined8 *)PTR_DAT_07e682b8,0);
      puVar8 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
      *puVar8 = uVar5;
      goto code_r0x0349d638;
    }
    if (*(int *)(*(long *)PTR_DAT_07e64870 + 0xe4) == 0) {
      func_0x0349d814();
    }
    LookPreset_220(lVar7,0);
  }
  if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Application+MemoryUsageChangedCallback_60(0x3c,0);
  if (*(int *)(*(long *)PTR_DAT_07e66b90 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Physics+ContactEventDelegate_60(1,0);
  Physics+ContactEventDelegate_60(2,0);
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  if ((**(char **)(lVar4 + 0xb8) == '\0') && (iVar3 = GameLevels+Level_60(0), 0 < iVar3)) {
    lVar4 = GameLevels+Level_296(0);
    if (lVar4 == 0) goto LAB_03657c4c;
    uVar5 = func_0x04d04b28(lVar4,*(undefined8 *)PTR_DAT_07e682a8);
  }
  else {
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_03657c4c;
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
    if ((uVar6 & 1) == 0) {
      uVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,0);
    }
    else {
      if ((*(long *)(param_1 + 0x20) == 0) ||
         (lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x18), lVar4 == 0)) {
LAB_03657c4c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar5 = TextAsset+EncodingUtility_60(lVar4,0);
      lVar4 = JObject+<>c_Parse(uVar5,0);
      if (lVar4 == 0) goto LAB_03657c4c;
      uVar5 = JObject+<>c_128(lVar4,*(undefined8 *)PTR_DAT_07e68308,0);
      puVar1 = PTR_DAT_07e682d0;
      lVar4 = *(long *)PTR_DAT_07e682d0;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814(lVar4);
        lVar4 = *(long *)puVar1;
      }
      puVar8 = *(undefined8 **)(lVar4 + 0xb8);
      if (puVar8[3] == 0) {
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814(lVar4);
          puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar9 = *puVar8;
        uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68298);
        func_0x048357ec(uVar5,uVar9,*(undefined8 *)PTR_DAT_07e682c0,0);
        puVar8 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
        *puVar8 = uVar5;
        goto code_r0x0349d638;
      }
      uVar5 = func_0x0447dfac(uVar5,puVar8[3],*(undefined8 *)PTR_DAT_07e68270);
      uVar5 = func_0x04490a5c(uVar5,*(undefined8 *)PTR_DAT_07e68278);
    }
  }
  puVar8 = (undefined8 *)(param_1 + 0xd0);
  *puVar8 = uVar5;
code_r0x0349d638:
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar8 >> 0xc & 0x3f),
                    ((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.BuildJob :: private void BuildJob(int index) { }
void BenchGame+<Won>d__64_BuildJob(long param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long *plVar20;
  long lVar21;
  undefined8 uVar22;
  undefined1 auVar23 [12];
  long lStack_90;
  long lStack_88;
  long lStack_80;
  int iStack_74;
  long alStack_70 [2];
  
  puVar4 = PTR_DAT_07e683b0;
  if ((bRam00000000083075f1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64468);
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e658c8);
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e66060);
    func_0x0349d694(PTR_DAT_07e683b8);
    func_0x0349d694(PTR_DAT_07e683b0);
    func_0x0349d694(PTR_DAT_07e683c0);
    bRam00000000083075f1 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar4);
  Object+object_Object(lVar5,0);
  puVar4 = PTR_DAT_07e66060;
  if (lVar5 == 0) goto LAB_03659310;
  *(long *)(lVar5 + 0x10) = param_1;
  func_0x0349d638((long *)(lVar5 + 0x10),param_1);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = Stopwatch_StartNew(0);
  if (*(long *)(param_1 + 0x70) == 0) goto LAB_03659310;
  Tweens+Job_Clear(*(long *)(param_1 + 0x70),0);
  plVar20 = (long *)(param_1 + 0x60);
  if (*plVar20 != 0) {
    Level+ToolRig_Dispose(*plVar20,0);
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  func_0x0349d638(plVar20,0);
  plVar15 = (long *)(param_1 + 200);
  if (*plVar15 != 0) {
    LoadedDevice_Unload(*plVar15,0);
  }
  *plVar15 = 0;
  func_0x0349d638(plVar15,0);
  Resources_UnloadUnusedAssets(0);
  if (lVar6 == 0) goto LAB_03659310;
  lVar7 = Stopwatch_324(lVar6,0);
  if (*(long *)(param_1 + 0xd0) == 0) goto LAB_03659310;
  iVar13 = *(int *)(*(long *)(param_1 + 0xd0) + 0x18);
  lVar14 = *(long *)(param_1 + 0x100);
  iVar11 = 0;
  if (iVar13 != 0) {
    iVar11 = param_2 / iVar13;
  }
  iVar11 = (param_2 - iVar11 * iVar13) + iVar13;
  iVar2 = 0;
  if (iVar13 != 0) {
    iVar2 = iVar11 / iVar13;
  }
  iVar11 = iVar11 - iVar2 * iVar13;
  *(int *)(param_1 + 0x78) = iVar11;
  if (lVar14 == 0) {
LAB_03658df0:
    uVar8 = BenchGame+<Won>d__64_KeyOf(param_1,iVar11);
    lVar14 = DeviceLoader+<>c__DisplayClass21_0_Load(uVar8,0);
    bVar3 = true;
  }
  else {
    uVar8 = BenchGame+<Won>d__64_KeyOf(param_1);
    lVar14 = (**(code **)(lVar14 + 0x18))
                       (*(undefined8 *)(lVar14 + 0x40),uVar8,*(undefined8 *)(lVar14 + 0x28));
    if (lVar14 == 0) {
      iVar11 = *(int *)(param_1 + 0x78);
      goto LAB_03658df0;
    }
    bVar3 = false;
  }
  *plVar15 = lVar14;
  func_0x0349d638(plVar15);
  if (*plVar15 == 0) {
    return;
  }
  lVar14 = Stopwatch_324(lVar6,0);
  if ((*(long *)(param_1 + 200) == 0) ||
     (lVar12 = *(long *)(*(long *)(param_1 + 200) + 0x20), lVar12 == 0)) goto LAB_03659310;
  lVar21 = *(long *)(param_1 + 0x58);
  uVar8 = *(undefined8 *)(lVar12 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e658c8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar12 = JobInfo+StoryCache_TicketWords(uVar8,0);
  if ((lVar12 == 0) || (lVar12 = Words_100(lVar12,0), lVar12 == 0)) {
    if ((*plVar15 == 0) || (lVar12 = *(long *)(*plVar15 + 0x20), lVar12 == 0)) goto LAB_03659310;
    uVar8 = DeviceData+<>c__DisplayClass35_0_48(lVar12,0);
    if ((*plVar15 == 0) || (lVar12 = *(long *)(*plVar15 + 0x20), lVar12 == 0)) goto LAB_03659310;
    uVar17 = *(undefined8 *)(lVar12 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_07e64678 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar12 = Lang+<>c__DisplayClass14_0_Data(uVar8,uVar17,uVar17,0);
  }
  if (lVar21 != 0) {
    Hud+MoreSig_SetJob(lVar21,lVar12,0);
    puVar4 = PTR_DAT_07e66308;
    uVar8 = 0;
    if (bVar3) {
      if (*plVar15 == 0) goto LAB_03659310;
      uVar8 = *(undefined8 *)(*plVar15 + 0x40);
    }
    lVar12 = *(long *)PTR_DAT_07e66308;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *(long *)puVar4;
    }
    puVar9 = (undefined8 *)(*(long *)(lVar12 + 0xb8) + 0x40);
    *puVar9 = uVar8;
    func_0x0349d638(puVar9,uVar8);
    uVar8 = *(undefined8 *)(param_1 + 0x50);
    uVar17 = *(undefined8 *)(param_1 + 0x58);
    uVar22 = *(undefined8 *)(param_1 + 0x70);
    uVar1 = *(undefined4 *)(param_1 + 0x78);
    uVar18 = *(undefined8 *)(param_1 + 200);
    alStack_70[0] = 0;
    uVar10 = Component_148(param_1,0);
    uVar19 = *(undefined8 *)(param_1 + 0x68);
    uVar16 = *(undefined8 *)(param_1 + 0xd8);
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65590);
    Level+ToolRig_Level(lVar12,uVar8,uVar17,uVar22,uVar1,uVar18,uVar10,uVar19,uVar16,0);
    *plVar20 = lVar12;
    func_0x0349d638(plVar20,lVar12);
    lVar12 = 0;
    iVar13 = 0xf;
    while( true ) {
      puVar4 = PTR_DAT_07e66308;
      lVar21 = *(long *)PTR_DAT_07e66308;
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814();
        lVar21 = *(long *)puVar4;
      }
      puVar9 = (undefined8 *)(*(long *)(lVar21 + 0xb8) + 0x40);
      *puVar9 = 0;
      func_0x0349d638(puVar9,0);
      if (lVar12 == 0) break;
      auVar23 = func_0x0349d938(lVar12);
      if (auVar23._8_4_ != 1) {
        func_0x030453a0(alStack_70);
        func_0x035bfffc(auVar23._0_8_);
                    /* WARNING: Subroutine does not return */
        FUN_03044590();
      }
      plVar20 = (long *)func_0x07a3c2e0(auVar23._0_8_);
      lVar12 = *plVar20;
      alStack_70[0] = lVar12;
      func_0x07a3c2f0();
      iVar13 = 0;
    }
    if ((iVar13 != 0xf) && (iVar13 != 0)) {
      return;
    }
    lVar6 = Stopwatch_324(lVar6,0);
    plVar20 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,6);
    puVar4 = PTR_DAT_07e63a58;
    iStack_74 = *(int *)(param_1 + 0x78) + 1;
    lVar12 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_74);
    if (plVar20 != (long *)0x0) {
      if ((lVar12 != 0) &&
         (lVar21 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0)) {
LAB_03659318:
        uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar8,0);
      }
      if ((int)plVar20[3] != 0) {
        plVar20[4] = lVar12;
        func_0x0349d638(plVar20 + 4,lVar12);
        lVar12 = BenchGame+<Won>d__64_KeyOf(param_1,*(undefined4 *)(param_1 + 0x78));
        if ((lVar12 != 0) &&
           (lVar21 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0))
        goto LAB_03659318;
        if ((*(uint *)(plVar20 + 3) & 0xfffffffe) != 0) {
          plVar20[5] = lVar12;
          func_0x0349d638(plVar20 + 5,lVar12);
          alStack_70[0] = lVar7;
          lVar12 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x68),alStack_70);
          if ((lVar12 != 0) &&
             (lVar21 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0))
          goto LAB_03659318;
          if (2 < *(uint *)(plVar20 + 3)) {
            plVar20[6] = lVar12;
            func_0x0349d638(plVar20 + 6,lVar12);
            lStack_80 = lVar14 - lVar7;
            lVar7 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x68),&lStack_80);
            if ((lVar7 != 0) &&
               (lVar12 = func_0x0349d818(lVar7,*(undefined8 *)(*plVar20 + 0x40)), lVar12 == 0))
            goto LAB_03659318;
            if ((*(uint *)(plVar20 + 3) & 0xfffffffc) != 0) {
              plVar20[7] = lVar7;
              func_0x0349d638(plVar20 + 7,lVar7);
              lStack_88 = lVar6 - lVar14;
              lVar7 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x68),&lStack_88);
              if ((lVar7 != 0) &&
                 (lVar14 = func_0x0349d818(lVar7,*(undefined8 *)(*plVar20 + 0x40)), lVar14 == 0))
              goto LAB_03659318;
              if (4 < *(uint *)(plVar20 + 3)) {
                plVar20[8] = lVar7;
                func_0x0349d638(plVar20 + 8,lVar7);
                lStack_90 = lVar6;
                lVar6 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x68),&lStack_90);
                if ((lVar6 != 0) &&
                   (lVar7 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar20 + 0x40)), lVar7 == 0))
                goto LAB_03659318;
                if (5 < *(uint *)(plVar20 + 3)) {
                  plVar20[9] = lVar6;
                  func_0x0349d638(plVar20 + 9,lVar6);
                  uVar8 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07e683c0,plVar20,0);
                  if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)PTR_DAT_07e63a00);
                  }
                  Debug_Log(uVar8,0);
                  if (*plVar15 != 0) {
                    LoadedDevice_ReleaseTemplate(*plVar15,0);
                    *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_1 + 0x60);
                    func_0x0349d638();
                    puVar4 = PTR_DAT_07e64468;
                    *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(param_1 + 0x78);
                    lVar6 = *(long *)(param_1 + 0x60);
                    uVar8 = func_0x0349d930(*(undefined8 *)puVar4);
                    Action_Action(uVar8,lVar5,*(undefined8 *)PTR_DAT_07e683b8,0);
                    if (lVar6 != 0) {
                      *(undefined8 *)(lVar6 + 0x1090) = uVar8;
                      func_0x0349d638(lVar6 + 0x1090,uVar8);
                      if (*(long *)(param_1 + 0x68) != 0) {
                        DriverTool_100(*(long *)(param_1 + 0x68),1,0);
                        if (*(long *)(param_1 + 0x68) != 0) {
                          DriverTool_Dock(*(long *)(param_1 + 0x68),0);
                          if (*(long *)(param_1 + 0x58) != 0) {
                            *(undefined1 *)(*(long *)(param_1 + 0x58) + 0xdc) = 1;
                            lVar5 = *(long *)(param_1 + 0x80);
                            if (lVar5 == 0) {
                              return;
                            }
                            (**(code **)(lVar5 + 0x18))
                                      (*(undefined8 *)(lVar5 + 0x40),*(undefined4 *)(param_1 + 0x78)
                                       ,*(undefined8 *)(lVar5 + 0x28));
                            return;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_03659310;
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
LAB_03659310:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.Caught :: private void Caught(string where, Exception e) { }
void BenchGame+<Won>d__64_Caught(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam00000000083075ff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e68410);
    func_0x0349d694(PTR_DAT_07e68418);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e68420);
    func_0x0349d694(PTR_DAT_07e68428);
    func_0x0349d694(PTR_DAT_07e68430);
    func_0x0349d694(PTR_DAT_07e68438);
    func_0x0349d694(PTR_DAT_07e68440);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam00000000083075ff = 1;
  }
  uStack_48 = 0;
  fVar8 = (float)Time_40(0);
  puVar3 = PTR_DAT_07e68420;
  puVar2 = PTR_DAT_07e68418;
  if (*(long *)(param_1 + 0x170) != 0) {
    uVar4 = func_0x05f16e8c(*(long *)(param_1 + 0x170),param_2,&uStack_48,
                            *(undefined8 *)PTR_DAT_07e68410);
    if (((uVar4 & 1) == 0) || (5.0 <= fVar8 - (float)uStack_48)) {
      lVar7 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,5);
      if (lVar7 == 0) goto LAB_0365adc4;
      if (*(int *)(lVar7 + 0x18) == 0) {
LAB_0365adc0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)PTR_DAT_07e68440;
      func_0x0349d638((undefined8 *)(lVar7 + 0x20));
      if ((*(uint *)(lVar7 + 0x18) & 0xfffffffe) == 0) goto LAB_0365adc0;
      *(undefined8 *)(lVar7 + 0x28) = param_2;
      func_0x0349d638((undefined8 *)(lVar7 + 0x28),param_2);
      if (*(uint *)(lVar7 + 0x18) < 3) goto LAB_0365adc0;
      *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)PTR_DAT_07e68428;
      func_0x0349d638();
      if (uStack_48._4_4_ < 1) {
        uVar6 = *(undefined8 *)PTR_DAT_07e63b58;
      }
      else {
        uStack_58 = CONCAT44(uStack_58._4_4_,uStack_48._4_4_);
        uVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_58);
        uVar6 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07e68438,uVar6,0);
      }
      if ((*(uint *)(lVar7 + 0x18) & 0xfffffffc) == 0) goto LAB_0365adc0;
      *(undefined8 *)(lVar7 + 0x38) = uVar6;
      func_0x0349d638((undefined8 *)(lVar7 + 0x38));
      puVar1 = PTR_DAT_07e63a00;
      if (*(uint *)(lVar7 + 0x18) < 5) goto LAB_0365adc0;
      *(undefined8 *)(lVar7 + 0x40) = *(undefined8 *)PTR_DAT_07e68430;
      func_0x0349d638();
      uVar6 = String+ProbabilisticMap_Concat(lVar7,0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      Debug_LogError(uVar6,0);
      Debug_LogException(param_3,0);
      lVar7 = *(long *)(param_1 + 0x170);
      uVar6 = *(undefined8 *)puVar3;
      iVar5 = 0;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x170);
      uVar6 = *(undefined8 *)puVar3;
      iVar5 = uStack_48._4_4_ + 1;
      fVar8 = (float)uStack_48;
    }
    uStack_58 = 0;
    func_0x057aa8e4(fVar8,&uStack_58,iVar5,uVar6);
    if (lVar7 != 0) {
      func_0x05f15368(lVar7,param_2,uStack_58,*(undefined8 *)puVar2);
      return;
    }
  }
LAB_0365adc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.Claimed :: public static bool Claimed(Vector2 screen) { }
uint BenchGame+<Won>d__64_Claimed(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_07e644b0;
  if ((bRam0000000008307607 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e644e0);
    bRam0000000008307607 = 1;
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  plVar6 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x30);
  if (plVar6 != (long *)0x0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      plVar6 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
      if (plVar6 == (long *)0x0) goto LAB_0365dd04;
    }
    lVar4 = (**(code **)(*plVar6 + 0x1c8))(plVar6,*(undefined8 *)(*plVar6 + 0x1d0));
    puVar2 = PTR_DAT_07e644e0;
    if (lVar4 == 0) {
LAB_0365dd04:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar1 = *(uint *)(lVar4 + 0x18);
    if (0 < (int)uVar1) {
      lVar9 = 0;
      do {
        if (uVar1 <= (uint)lVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar7 = *(long *)(lVar4 + 0x20 + lVar9 * 8);
        if (lVar7 == 0) goto LAB_0365dd04;
        uVar8 = *(undefined8 *)puVar2;
        lVar5 = func_0x0349d818(lVar7,uVar8);
        if (lVar5 == 0) {
LAB_0365dcf8:
                    /* WARNING: Subroutine does not return */
          FUN_0349dcc0(lVar7,uVar8);
        }
        uVar8 = *(undefined8 *)puVar2;
        lVar5 = func_0x0349d818(lVar7,uVar8);
        if (lVar5 == 0) goto LAB_0365dcf8;
        uVar3 = (**(code **)(lVar5 + 0x18))
                          (param_1,param_2,*(undefined8 *)(lVar5 + 0x40),
                           *(undefined8 *)(lVar5 + 0x28));
        if ((uVar3 & 1) != 0) break;
        uVar1 = *(uint *)(lVar4 + 0x18);
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < (int)uVar1);
      goto LAB_0365dcdc;
    }
  }
  uVar3 = 0;
LAB_0365dcdc:
  return uVar3 & 1;
}
//## BenchGame+<Won>d__64.DeskTap :: private bool DeskTap(Level lv, Vector2 s) { }
uint BenchGame+<Won>d__64_DeskTap(undefined4 param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  puVar2 = PTR_DAT_07e65328;
  if ((bRam0000000008307608 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e65328);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e667b8);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam0000000008307608 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008307401 == '\0') {
    func_0x0349d694(PTR_DAT_07e65328);
    cRam0000000008307401 = '\x01';
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = **(long **)(lVar4 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
  if ((uVar5 & 1) != 0) {
    if (param_4 == 0) {
LAB_0365de98:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar5 = Level+ToolRig_ClaimsTap(param_1,param_2,param_4,0);
    if ((uVar5 & 1) == 0) {
      if (lVar4 == 0) goto LAB_0365de98;
      lVar4 = LookScene+Daylight_TapDesk(param_1,param_2,lVar4,0);
      if (lVar4 != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
          func_0x0349d814();
        }
        GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e65728,0);
        uVar3 = String+ProbabilisticMap_Equals(lVar4,*(undefined8 *)PTR_DAT_07e667b8,0);
        return (uVar3 ^ 0xffffffff) & 1;
      }
    }
  }
  return 0;
}
//## BenchGame+<Won>d__64.DropStaleFingers :: private void DropStaleFingers(int except, Level lv, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchGame+<Won>d__64_DropStaleFingers(float param_1,long param_2,int param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  ulong uVar19;
  uint uVar20;
  undefined4 uStack_ec;
  long lStack_e8;
  long *plStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  long *plStack_b8;
  ulong uStack_b0;
  long lStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_78;
  float fStack_74;
  
  if ((bRam000000000830760c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e68560);
    func_0x0349d694(PTR_DAT_07e68490);
    func_0x0349d694(PTR_DAT_07e68498);
    func_0x0349d694(PTR_DAT_07e67d30);
    func_0x0349d694(PTR_DAT_07e684a0);
    func_0x0349d694(PTR_DAT_07e68548);
    func_0x0349d694(PTR_DAT_07e684a8);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e68568);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e68570);
    func_0x0349d694(PTR_DAT_07e68578);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68580);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e68588);
    bRam000000000830760c = 1;
  }
  fStack_74 = 0.0;
  lStack_c0 = 0;
  plStack_b8 = (long *)0x0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_98 = 0;
  lStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  if (*(long *)(param_2 + 0x1a8) == 0) {
LAB_0365f1fc:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar9 = func_0x05e7d3e8(*(long *)(param_2 + 0x1a8),*(undefined8 *)PTR_DAT_07e68548);
  if (iVar9 != 0) {
    fVar16 = (float)Time_40(0);
    puVar5 = PTR_DAT_07e68570;
    puVar4 = PTR_DAT_07e68568;
    puVar3 = PTR_DAT_07e67d30;
    puVar2 = PTR_DAT_07e66850;
    puVar1 = PTR_DAT_07e66708;
    if (*(long *)(param_2 + 0x1a8) == 0) goto LAB_0365f1fc;
    func_0x05e7db78(&lStack_e8,*(long *)(param_2 + 0x1a8),*(undefined8 *)PTR_DAT_07e68560);
    lStack_a0 = lStack_e8;
    lVar15 = 0;
    lStack_e8 = 0;
    uStack_98 = plStack_e0;
    uStack_88 = uStack_d0;
    uStack_90 = uStack_d8;
    uVar19 = uStack_d8;
    plStack_e0 = &lStack_a0;
    while (uVar10 = func_0x061a4f88(&lStack_a0,*(undefined8 *)puVar5), uVar8 = uStack_90,
          lVar13 = lStack_e8, (uVar10 & 1) != 0) {
      iVar9 = (int)uStack_90;
      if (((int)uStack_90 != param_3) && ((int)uStack_90 < 0x40000000)) {
        if (*(long *)(param_2 + 0x1b0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar10 = func_0x05e74a3c(*(long *)(param_2 + 0x1b0),uStack_90 & 0xffffffff,&fStack_74,
                                 *(undefined8 *)puVar3);
        fVar17 = fStack_74;
        if ((uVar10 & 1) == 0) {
          fVar17 = fVar16;
        }
        if (20.0 <= fVar16 - fVar17) {
          if (lVar15 == 0) {
            lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
            func_0x04cbe634(lVar15,*(undefined8 *)puVar2);
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
          lVar13 = *(long *)(lVar15 + 0x10);
          lVar14 = *(long *)puVar1;
          *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
          if (lVar13 == 0) goto LAB_0365f208;
          uVar20 = *(uint *)(lVar15 + 0x18);
          if (uVar20 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lVar15 + 0x18) = uVar20 + 1;
            *(int *)(lVar13 + (long)(int)uVar20 * 4 + 0x20) = iVar9;
          }
          else {
            func_0x04cbeec4(lVar15,uVar8 & 0xffffffff,
                            *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
    }
    func_0x061a50c0(plStack_e0,*(undefined8 *)puVar4);
    if (lVar13 != 0) {
      func_0x0349d938(lVar13);
LAB_0365f208:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (lVar15 != 0) {
      func_0x04cbfa90(&lStack_e8,lVar15,*(undefined8 *)PTR_DAT_07e65138);
      puVar6 = PTR_DAT_07e68588;
      puVar5 = PTR_DAT_07e68508;
      puVar4 = PTR_DAT_07e68498;
      puVar3 = PTR_DAT_07e68490;
      puVar2 = PTR_DAT_07e63a58;
      puVar1 = PTR_DAT_07e63a00;
      plStack_b8 = plStack_e0;
      lStack_c0 = lStack_e8;
      uStack_b0 = uStack_d8;
      param_1 = param_1 + _UNK_0159daf0;
      plStack_e0 = &lStack_c0;
      lStack_e8 = 0;
      while (uVar10 = func_0x06120ef4(&lStack_c0,*(undefined8 *)PTR_DAT_07e65128), uVar8 = uStack_b0
            , (uVar10 & 1) != 0) {
        if (*(long *)(param_2 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar7 = (undefined4)uStack_b0;
        uVar10 = func_0x05e7f1e8(*(long *)(param_2 + 0x1f0),uStack_b0 & 0xffffffff,&uStack_c8,
                                 *(undefined8 *)PTR_DAT_07e684a0);
        if ((uVar10 & 1) == 0) {
          if (*(long *)(param_2 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar18 = func_0x05e7d6b0(*(long *)(param_2 + 0x1a8),uVar8 & 0xffffffff,
                                   *(undefined8 *)PTR_DAT_07e684a8);
          uVar20 = (uint)uVar19;
        }
        else {
          uVar18 = (undefined4)uStack_c8;
          uVar20 = uStack_c8._4_4_;
        }
        uStack_78 = uVar7;
        uVar11 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_78);
        uStack_ec = 0x41a00000;
        uVar12 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x78),&uStack_ec);
        uVar11 = String+ProbabilisticMap_Format(*(undefined8 *)puVar6,uVar11,uVar12,0);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Debug_LogWarning(uVar11,0);
        if (*(long *)(param_2 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x05e7ebc4(*(long *)(param_2 + 0x1a8),uVar8 & 0xffffffff,*(undefined8 *)puVar4);
        if (*(long *)(param_2 + 0x1b0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x05e744a4(*(long *)(param_2 + 0x1b0),uVar8 & 0xffffffff,*(undefined8 *)puVar3);
        if (*(long *)(param_2 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x048b7a00(*(long *)(param_2 + 0x1e8),uVar8 & 0xffffffff,*(undefined8 *)puVar5);
        if (param_4 != 0) {
          uVar19 = (ulong)uVar20;
          Level+ToolRig_Up(uVar18,uVar19,param_1,param_4,uVar8 & 0xffffffff,0);
        }
      }
      func_0x06120ef0(&lStack_c0,*(undefined8 *)PTR_DAT_07e65120);
    }
  }
  return;
}
//## BenchGame+<Won>d__64.Fee :: public static int Fee(int index) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int BenchGame+<Won>d__64_Fee(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  double dVar4;
  
  puVar2 = PTR_DAT_07e644b0;
  if ((bRam00000000083075f5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083075f5 = 1;
  }
  puVar1 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = BenchGame+<Won>d__64_MagnifierPrice(param_1 + 1);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  dVar4 = (double)func_0x07a3c3a0((double)(param_1 + 1) * _UNK_015a43f8);
  puVar2 = PTR_DAT_07e64368;
  dVar4 = (dVar4 * _UNK_015a4038 - (double)(long)(dVar4 * _UNK_015a4038)) * _UNK_015a2ca8 +
          _UNK_015a3870;
  if ((bRam00000000083075f3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083075f3 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar4 = dVar4 * (double)iVar3 + 0.5;
  iVar3 = -0x80000000;
  if ((double)(long)dVar4 != INFINITY) {
    iVar3 = (int)dVar4;
  }
  return iVar3;
}
//## BenchGame+<Won>d__64.FirstFrame :: private static string FirstFrame(Exception e) { }
/* WARNING: Removing unreachable block (ram,0x065d126c) */
/* WARNING: Removing unreachable block (ram,0x065d11a0) */

long BenchGame+<Won>d__64_FirstFrame(long *param_1)

{
  undefined2 uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  
  if ((bRam00000000083075fe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64440);
    bRam00000000083075fe = 1;
  }
  if (param_1 != (long *)0x0) {
    lVar4 = (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
    uVar5 = String+ProbabilisticMap_IsNullOrEmpty(lVar4,0);
    if ((uVar5 & 1) != 0) {
      return *(long *)PTR_DAT_07e64440;
    }
    if ((lVar4 != 0) &&
       ((iVar3 = String+ProbabilisticMap_IndexOf(lVar4,10,0), iVar3 < 0 ||
        (lVar4 = String+ProbabilisticMap_Substring(lVar4,0,iVar3,0), lVar4 != 0)))) {
      puVar2 = PTR_DAT_07e63a58;
      if ((int)*(uint *)(lVar4 + 0x10) < 1) {
        iVar3 = 0;
      }
      else {
        lVar6 = 0;
        uVar5 = (ulong)*(uint *)(lVar4 + 0x10);
        do {
          if ((int)uVar5 <= lVar6) {
            ThrowHelper_ThrowIndexOutOfRangeException(0);
          }
          uVar1 = *(undefined2 *)(lVar4 + 0x14 + lVar6 * 2);
          if (*(int *)(*(long *)(puVar2 + 0x88) + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar5 = Char+char_IsWhiteSpace(uVar1,0);
          if ((uVar5 & 1) == 0) break;
          uVar5 = (ulong)*(int *)(lVar4 + 0x10);
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)uVar5);
        iVar3 = (int)lVar6;
      }
      uVar5 = (ulong)(*(int *)(lVar4 + 0x10) + -1);
      do {
        iVar8 = (int)uVar5;
        if (iVar8 < iVar3) break;
        if ((long)*(int *)(lVar4 + 0x10) <= (long)(uVar5 & 0xffffffff)) {
          ThrowHelper_ThrowIndexOutOfRangeException(0);
        }
        uVar1 = *(undefined2 *)(lVar4 + 0x14 + uVar5 * 2);
        if (*(int *)(*(long *)(puVar2 + 0x88) + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar7 = Char+char_IsWhiteSpace(uVar1,0);
        uVar5 = uVar5 - 1;
      } while ((uVar7 & 1) != 0);
      iVar8 = (iVar8 - iVar3) + 1;
      if (iVar8 != *(int *)(lVar4 + 0x10)) {
        if (iVar8 != 0) {
          lVar6 = func_0x034b4760(iVar8);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          Buffer_Memmove(lVar6 + 0x14,lVar4 + (long)iVar3 * 2 + 0x14,iVar8 * 2,0);
          return lVar6;
        }
        lVar4 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
      }
      return lVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.Freeze :: private void Freeze(bool on) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchGame+<Won>d__64_Freeze(long param_1,ulong param_2)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  
  if ((bRam00000000083075f9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083075f9 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  if ((param_2 & 1) != 0) {
    uVar10 = *(undefined8 *)(param_1 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar6 & 1) != 0) {
      fVar11 = (float)Time_40(0);
      uVar3 = BenchGame+<Won>d__64_StillChanged(param_1);
      if (*(char *)(param_1 + 0x120) == '\x01' && (uVar3 & 1) == 0) {
        if (((fVar11 - *(float *)(param_1 + 0x148) < 3.0) && (*(long *)(param_1 + 0x60) != 0)) &&
           (uVar6 = Level+ToolRig_304(*(long *)(param_1 + 0x60),0), (uVar6 & 1) != 0)) {
          fVar12 = *(float *)(param_1 + 0x144);
          if (*(float *)(param_1 + 0x144) <= fVar11 + _UNK_0159d78c) {
            fVar12 = fVar11 + _UNK_0159d78c;
          }
          goto LAB_036599a0;
        }
      }
      else {
        *(float *)(param_1 + 0x148) = fVar11;
        fVar12 = fVar11 + 1.0;
LAB_036599a0:
        *(float *)(param_1 + 0x144) = fVar12;
      }
      if ((*(char *)(param_1 + 0x120) != '\0') &&
         ((*(float *)(param_1 + 0x144) <= fVar11 || (fVar11 - *(float *)(param_1 + 0x140) <= 0.25)))
         ) {
        uVar10 = *(undefined8 *)(param_1 + 0x128);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
        if ((uVar6 & 1) != 0) {
          plVar8 = *(long **)(param_1 + 0x128);
          if (plVar8 == (long *)0x0) goto LAB_03659b58;
          iVar4 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
          iVar5 = Screen_40(0);
          if (iVar4 == iVar5) {
            plVar8 = *(long **)(param_1 + 0x128);
            if (plVar8 == (long *)0x0) goto LAB_03659b58;
            iVar4 = (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
            iVar5 = Screen_40(0);
            if (iVar4 == iVar5) goto LAB_03659b20;
          }
        }
      }
      BenchGame+<Won>d__64_Snap(param_1);
LAB_03659b20:
      uVar10 = *(undefined8 *)(param_1 + 0x128);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      bVar2 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
      *(byte *)(param_1 + 0x120) = bVar2 & 1;
      return;
    }
  }
  if (*(char *)(param_1 + 0x120) != '\0') {
    lVar7 = *(long *)puVar1;
    uVar10 = *(undefined8 *)(param_1 + 0x130);
    *(undefined1 *)(param_1 + 0x120) = 0;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar6 & 1) != 0) {
      if ((*(long *)(param_1 + 0x130) == 0) ||
         (lVar7 = Component_148(*(long *)(param_1 + 0x130),0), lVar7 == 0)) goto LAB_03659b58;
      GameObject_SetActive(lVar7,0,0);
    }
    uVar10 = *(undefined8 *)(param_1 + 0x128);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar6 & 1) != 0) {
      lVar7 = *(long *)(param_1 + 0x128);
      if (lVar7 != 0) {
        if ((bRam000000000831ba79 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f018d8,0);
          bRam000000000831ba79 = 1;
        }
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *(long *)(lVar7 + 0x10);
        if (lVar9 == 0) {
          ThrowHelper_ThrowNullReferenceException(lVar7,0);
        }
        if (pcRam000000000831bbd8 == (code *)0x0) {
          pcRam000000000831bbd8 = (code *)func_0x0349d650(&UNK_015467fd);
        }
                    /* WARNING: Could not recover jumptable at 0x073d4b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831bbd8)(lVar9);
        return;
      }
LAB_03659b58:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## BenchGame+<Won>d__64.Invoice :: public static int Invoice(int index, float seconds, float parSeconds, int mistakes, int replaced = 0) { }
/* WARNING: Possible PIC construction at 0x036597d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0365982c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036597d8) */
/* WARNING: Removing unreachable block (ram,0x03659830) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int BenchGame+<Won>d__64_Invoice(float param_1,float param_2,int param_3,int param_4,int param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = PTR_DAT_07e644b0;
  if ((bRam00000000083075f7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083075f7 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = BenchGame+<Won>d__64_Fee(param_3);
  if (param_5 < 1) {
    iVar4 = iVar3;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar4 = BenchGame+<Won>d__64_PartPrice(param_3);
    iVar4 = iVar3 - iVar4 * param_5;
  }
  puVar1 = PTR_DAT_07e64368;
  if (param_2 < param_1) {
    if (param_4 < 3) {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar4 = BenchGame+<Won>d__64_JsRound((double)iVar3 * _UNK_015a3228);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      iVar3 = 1;
    }
    else {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar3 = BenchGame+<Won>d__64_MagnifierPrice(param_3 + 1);
      iVar3 = BenchGame+<Won>d__64_JsRound((double)iVar3 * _UNK_015a4c88);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
    }
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar4 = BenchGame+<Won>d__64_JsRound((double)iVar3 * _UNK_015a4b28);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    iVar3 = 1;
  }
  if (iVar3 <= iVar4) {
    iVar3 = iVar4;
  }
  return iVar3;
}
//## BenchGame+<Won>d__64.JsRound :: private static int JsRound(double x) { }
int BenchGame+<Won>d__64_JsRound(double param_1)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_07e64368;
  if ((bRam00000000083075f3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083075f3 = 1;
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
//## BenchGame+<Won>d__64.KeyOf :: public string KeyOf(int index) { }
undefined8 BenchGame+<Won>d__64_KeyOf(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0xd0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar5 + 0x18);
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
  return *(undefined8 *)(lVar5 + (long)(int)uVar2 * 8 + 0x20);
}
//## BenchGame+<Won>d__64.LetGoOfFingers :: private void LetGoOfFingers() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchGame+<Won>d__64_LetGoOfFingers(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000830760b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e68478);
    func_0x0349d694(PTR_DAT_07e68480);
    func_0x0349d694(PTR_DAT_07e684b0);
    func_0x0349d694(PTR_DAT_07e684c0);
    func_0x0349d694(PTR_DAT_07e684e0);
    func_0x0349d694(PTR_DAT_07e684f0);
    func_0x0349d694(PTR_DAT_07e68510);
    func_0x0349d694(PTR_DAT_07e68538);
    func_0x0349d694(PTR_DAT_07e65590);
    bRam000000000830760b = 1;
  }
  puVar1 = PTR_DAT_07e644b0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(char *)(param_1 + 0x1b8) == '\0')) {
    lVar2 = *(long *)PTR_DAT_07e644b0;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    if (*(char *)(*(long *)(lVar2 + 0xb8) + 0x2c) == '\0') {
      BenchGame+<Won>d__64_SwallowHeld(param_1);
      if ((*(long *)(param_1 + 0x1a8) != 0) &&
         (lVar2 = func_0x05e7d3f8(*(long *)(param_1 + 0x1a8),*(undefined8 *)PTR_DAT_07e684b0),
         lVar2 != 0)) {
        func_0x04a505c8(&uStack_38,lVar2,*(undefined8 *)PTR_DAT_07e68538);
        puVar1 = PTR_DAT_07e684e0;
        do {
          uVar3 = func_0x061a5518(&uStack_38,*(undefined8 *)puVar1);
        } while ((uVar3 & 1) != 0);
        func_0x061a5514(&uStack_38,*(undefined8 *)PTR_DAT_07e684c0);
        puVar1 = PTR_DAT_07e65590;
        lVar2 = *(long *)(param_1 + 0x60);
        if (lVar2 != 0) {
          lVar4 = *(long *)PTR_DAT_07e65590;
          if (*(int *)(lVar4 + 0xe4) == 0) {
            func_0x0349d814();
            lVar4 = *(long *)puVar1;
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x218);
          if (lVar4 == 0) goto LAB_0365f4e8;
          fVar5 = (float)(**(code **)(lVar4 + 0x18))
                                   (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
          Level+ToolRig_ReleaseAll(fVar5 + _UNK_0159daf0,lVar2,0);
        }
        if (*(long *)(param_1 + 0x1a8) != 0) {
          func_0x05e7d8fc(*(long *)(param_1 + 0x1a8),*(undefined8 *)PTR_DAT_07e68478);
          if (*(long *)(param_1 + 0x1b0) != 0) {
            func_0x05e73250(*(long *)(param_1 + 0x1b0),*(undefined8 *)PTR_DAT_07e68480);
            if (*(long *)(param_1 + 0x1c0) != 0) {
              func_0x048b6e64(*(long *)(param_1 + 0x1c0),*(undefined8 *)PTR_DAT_07e68510);
              return;
            }
          }
        }
      }
LAB_0365f4e8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## BenchGame+<Won>d__64.MagnifierPrice :: public static int MagnifierPrice(int job) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int BenchGame+<Won>d__64_MagnifierPrice(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  double dVar4;
  
  puVar1 = PTR_DAT_07e64368;
  if ((bRam00000000083075f4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083075f4 = 1;
  }
  puVar2 = PTR_DAT_07e644b0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = Math_Max(0,param_1 + -1,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  puVar1 = PTR_DAT_07e64368;
  dVar4 = (double)iVar3 * _UNK_015a3850;
  if ((bRam00000000083075f3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083075f3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar4 = dVar4 + 15.0 + 0.5;
  iVar3 = -0x80000000;
  if ((double)(long)dVar4 != INFINITY) {
    iVar3 = (int)dVar4;
  }
  return iVar3;
}
//## BenchGame+<Won>d__64.OnApplicationFocus :: private void OnApplicationFocus(bool focus) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchGame+<Won>d__64_OnApplicationFocus(long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((param_2 & 1) != 0) {
    return;
  }
  if ((bRam000000000830760b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e68478);
    func_0x0349d694(PTR_DAT_07e68480);
    func_0x0349d694(PTR_DAT_07e684b0);
    func_0x0349d694(PTR_DAT_07e684c0);
    func_0x0349d694(PTR_DAT_07e684e0);
    func_0x0349d694(PTR_DAT_07e684f0);
    func_0x0349d694(PTR_DAT_07e68510);
    func_0x0349d694(PTR_DAT_07e68538);
    func_0x0349d694(PTR_DAT_07e65590);
    bRam000000000830760b = 1;
  }
  puVar1 = PTR_DAT_07e644b0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(char *)(param_1 + 0x1b8) == '\0')) {
    lVar2 = *(long *)PTR_DAT_07e644b0;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    if (*(char *)(*(long *)(lVar2 + 0xb8) + 0x2c) == '\0') {
      BenchGame+<Won>d__64_SwallowHeld(param_1);
      if ((*(long *)(param_1 + 0x1a8) != 0) &&
         (lVar2 = func_0x05e7d3f8(*(long *)(param_1 + 0x1a8),*(undefined8 *)PTR_DAT_07e684b0),
         lVar2 != 0)) {
        func_0x04a505c8(&uStack_38,lVar2,*(undefined8 *)PTR_DAT_07e68538);
        puVar1 = PTR_DAT_07e684e0;
        do {
          uVar3 = func_0x061a5518(&uStack_38,*(undefined8 *)puVar1);
        } while ((uVar3 & 1) != 0);
        func_0x061a5514(&uStack_38,*(undefined8 *)PTR_DAT_07e684c0);
        puVar1 = PTR_DAT_07e65590;
        lVar2 = *(long *)(param_1 + 0x60);
        if (lVar2 != 0) {
          lVar4 = *(long *)PTR_DAT_07e65590;
          if (*(int *)(lVar4 + 0xe4) == 0) {
            func_0x0349d814();
            lVar4 = *(long *)puVar1;
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x218);
          if (lVar4 == 0) goto LAB_0365f4e8;
          fVar5 = (float)(**(code **)(lVar4 + 0x18))
                                   (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
          Level+ToolRig_ReleaseAll(fVar5 + _UNK_0159daf0,lVar2,0);
        }
        if (*(long *)(param_1 + 0x1a8) != 0) {
          func_0x05e7d8fc(*(long *)(param_1 + 0x1a8),*(undefined8 *)PTR_DAT_07e68478);
          if (*(long *)(param_1 + 0x1b0) != 0) {
            func_0x05e73250(*(long *)(param_1 + 0x1b0),*(undefined8 *)PTR_DAT_07e68480);
            if (*(long *)(param_1 + 0x1c0) != 0) {
              func_0x048b6e64(*(long *)(param_1 + 0x1c0),*(undefined8 *)PTR_DAT_07e68510);
              return;
            }
          }
        }
      }
LAB_0365f4e8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## BenchGame+<Won>d__64.OnApplicationPause :: private void OnApplicationPause(bool paused) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchGame+<Won>d__64_OnApplicationPause(long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((param_2 & 1) == 0) {
    return;
  }
  if ((bRam000000000830760b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e68478);
    func_0x0349d694(PTR_DAT_07e68480);
    func_0x0349d694(PTR_DAT_07e684b0);
    func_0x0349d694(PTR_DAT_07e684c0);
    func_0x0349d694(PTR_DAT_07e684e0);
    func_0x0349d694(PTR_DAT_07e684f0);
    func_0x0349d694(PTR_DAT_07e68510);
    func_0x0349d694(PTR_DAT_07e68538);
    func_0x0349d694(PTR_DAT_07e65590);
    bRam000000000830760b = 1;
  }
  puVar1 = PTR_DAT_07e644b0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(char *)(param_1 + 0x1b8) == '\0')) {
    lVar2 = *(long *)PTR_DAT_07e644b0;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    if (*(char *)(*(long *)(lVar2 + 0xb8) + 0x2c) == '\0') {
      BenchGame+<Won>d__64_SwallowHeld(param_1);
      if ((*(long *)(param_1 + 0x1a8) != 0) &&
         (lVar2 = func_0x05e7d3f8(*(long *)(param_1 + 0x1a8),*(undefined8 *)PTR_DAT_07e684b0),
         lVar2 != 0)) {
        func_0x04a505c8(&uStack_38,lVar2,*(undefined8 *)PTR_DAT_07e68538);
        puVar1 = PTR_DAT_07e684e0;
        do {
          uVar3 = func_0x061a5518(&uStack_38,*(undefined8 *)puVar1);
        } while ((uVar3 & 1) != 0);
        func_0x061a5514(&uStack_38,*(undefined8 *)PTR_DAT_07e684c0);
        puVar1 = PTR_DAT_07e65590;
        lVar2 = *(long *)(param_1 + 0x60);
        if (lVar2 != 0) {
          lVar4 = *(long *)PTR_DAT_07e65590;
          if (*(int *)(lVar4 + 0xe4) == 0) {
            func_0x0349d814();
            lVar4 = *(long *)puVar1;
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x218);
          if (lVar4 == 0) goto LAB_0365f4e8;
          fVar5 = (float)(**(code **)(lVar4 + 0x18))
                                   (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
          Level+ToolRig_ReleaseAll(fVar5 + _UNK_0159daf0,lVar2,0);
        }
        if (*(long *)(param_1 + 0x1a8) != 0) {
          func_0x05e7d8fc(*(long *)(param_1 + 0x1a8),*(undefined8 *)PTR_DAT_07e68478);
          if (*(long *)(param_1 + 0x1b0) != 0) {
            func_0x05e73250(*(long *)(param_1 + 0x1b0),*(undefined8 *)PTR_DAT_07e68480);
            if (*(long *)(param_1 + 0x1c0) != 0) {
              func_0x048b6e64(*(long *)(param_1 + 0x1c0),*(undefined8 *)PTR_DAT_07e68510);
              return;
            }
          }
        }
      }
LAB_0365f4e8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## BenchGame+<Won>d__64.OnDestroy :: private void OnDestroy() { }
/* WARNING: Possible PIC construction at 0x036cfa18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036cfa78: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036cfa1c) */
/* WARNING: Removing unreachable block (ram,0x036cfa20) */
/* WARNING: Removing unreachable block (ram,0x036cfa30) */
/* WARNING: Removing unreachable block (ram,0x036cfa44) */
/* WARNING: Removing unreachable block (ram,0x036cfa48) */
/* WARNING: Removing unreachable block (ram,0x036cfa58) */
/* WARNING: Removing unreachable block (ram,0x036cfa94) */
/* WARNING: Removing unreachable block (ram,0x036cfa60) */
/* WARNING: Removing unreachable block (ram,0x036cfa6c) */
/* WARNING: Removing unreachable block (ram,0x036cfa7c) */

void BenchGame+<Won>d__64_OnDestroy(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  
  if (*(long *)(param_1 + 0x60) != 0) {
    Level+ToolRig_Dispose(*(long *)(param_1 + 0x60),0);
  }
  lVar1 = *(long *)(param_1 + 200);
  if (lVar1 == 0) {
    return;
  }
  if ((bRam000000000830778a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam000000000830778a = 1;
  }
  LoadedDevice_ReleaseTemplate(lVar1);
  puVar2 = (undefined8 *)(lVar1 + 0x38);
  *puVar2 = 0;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar2 >> 0xc & 0x3f),
                    ((ulong)puVar2 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.Pace :: private void Pace() { }
void BenchGame+<Won>d__64_Pace(undefined1 param_1 [16],float param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  bool bVar17;
  long *plVar18;
  bool bVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  uint uStack_78;
  uint uStack_74;
  
  puVar2 = PTR_DAT_07e644b0;
  if ((bRam0000000008307602 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e64380);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e64c88);
    func_0x0349d694(PTR_DAT_07e65730);
    func_0x0349d694(PTR_DAT_07e67180);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307602 = 1;
  }
  lVar11 = *(long *)puVar2;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar2;
  }
  if (*(char *)(*(long *)(lVar11 + 0xb8) + 0x2c) == '\0') {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar12 = BenchGame+<Won>d__64_AnyTouch();
    if ((uVar12 & 1) != 0) goto LAB_0365b054;
    if (cRam000000000830764a == '\0') {
      func_0x0349d694(PTR_DAT_07e68448);
      cRam000000000830764a = '\x01';
    }
    puVar1 = PTR_DAT_07e68448;
    if (**(long **)(*(long *)PTR_DAT_07e68448 + 0xb8) != 0) {
      lVar11 = *(long *)(**(long **)(*(long *)PTR_DAT_07e68448 + 0xb8) + 0x1c0);
      if (lVar11 == 0) goto LAB_0365b884;
      uVar12 = ButtonControl_184(lVar11,0);
      if ((uVar12 & 1) != 0) goto LAB_0365b054;
      if (cRam000000000830764a == '\0') {
        func_0x0349d694(PTR_DAT_07e68448);
        cRam000000000830764a = '\x01';
      }
    }
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      lVar11 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 400);
      if (lVar11 == 0) goto LAB_0365b884;
      fVar22 = (float)func_0x049419b8(lVar11,*(undefined8 *)PTR_DAT_07e64380);
      fVar20 = (float)Time_40(0);
      if (fVar22 * fVar22 + param_2 * param_2 <= 0.0) goto LAB_0365b508;
      goto LAB_0365b060;
    }
    fVar20 = (float)Time_40(0);
LAB_0365b508:
    uVar21 = Time_40(0);
    uVar7 = 0;
    bVar17 = true;
  }
  else {
LAB_0365b054:
    fVar20 = (float)Time_40(0);
LAB_0365b060:
    puVar1 = PTR_DAT_07e65730;
    *(float *)(param_3 + 0x178) = fVar20;
    uVar21 = Time_40(0);
    lVar11 = *(long *)puVar1;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar1;
    }
    if (((**(int **)(lVar11 + 0xb8) == 1) && (*(long *)(param_3 + 0x60) != 0)) &&
       (*(char *)(param_3 + 0x120) == '\0')) {
      lVar11 = *(long *)(param_3 + 400);
      uVar7 = 0;
      if (lVar11 != 0) {
        uVar7 = (**(code **)(lVar11 + 0x18))
                          (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28));
        uVar7 = uVar7 & 1;
      }
      bVar17 = false;
      uVar7 = uVar7 ^ 1;
    }
    else {
      bVar17 = false;
      uVar7 = 0;
    }
  }
  puVar1 = PTR_DAT_07e64c88;
  if (*(int *)(*(long *)PTR_DAT_07e64c88 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Quality_Frame(uVar21,uVar7,0);
  lVar11 = *(long *)puVar2;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar2;
  }
  lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
  if (lVar11 == 0) goto LAB_0365b884;
  uVar12 = (**(code **)(lVar11 + 0x18))
                     (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28));
  lVar11 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
  if (lVar11 == 0) goto LAB_0365b884;
  uVar13 = (**(code **)(lVar11 + 0x18))
                     (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28));
  if (cRam000000000830764b == '\0') {
    func_0x0349d694(PTR_DAT_07e64c88);
    cRam000000000830764b = '\x01';
  }
  lVar11 = *(long *)puVar1;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar1;
  }
  if (*(int *)(*(long *)(lVar11 + 0xb8) + 8) < 1) {
LAB_0365b220:
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar2;
    }
    iVar10 = *(int *)(*(long *)(lVar11 + 0xb8) + 0x28);
  }
  else {
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar2;
    }
    lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
    if (lVar11 == 0) goto LAB_0365b884;
    uVar14 = (**(code **)(lVar11 + 0x18))
                       (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28));
    if ((uVar14 & 1) == 0) goto LAB_0365b220;
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar2;
    }
    iVar10 = *(int *)(*(long *)(lVar11 + 0xb8) + 0x28);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    if (cRam000000000830764b == '\0') {
      func_0x0349d694(PTR_DAT_07e64c88);
      cRam000000000830764b = '\x01';
    }
    lVar11 = *(long *)puVar1;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar1;
    }
    iVar9 = *(int *)(*(long *)(lVar11 + 0xb8) + 8);
    if (iVar9 <= iVar10) {
      iVar10 = iVar9;
    }
  }
  puVar1 = PTR_DAT_07e64210;
  if ((uVar12 & 1) == 0) {
    lVar11 = *(long *)puVar2;
    if ((uVar13 & 1) != 0) {
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *(long *)puVar2;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
      if (lVar11 == 0) goto LAB_0365b884;
      uVar13 = (**(code **)(lVar11 + 0x18))
                         (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28));
      if ((uVar13 & 1) != 0) {
        lVar11 = *(long *)(param_3 + 0x60);
        goto LAB_0365b294;
      }
      lVar11 = *(long *)puVar2;
    }
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam000000000830764c == '\0') {
      func_0x0349d694(PTR_DAT_07e644b0);
      cRam000000000830764c = '\x01';
    }
    lVar11 = *(long *)puVar2;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar2;
    }
    lVar16 = *(long *)puVar1;
    iVar9 = *(int *)(lVar16 + 0xe4);
    *(undefined1 *)(*(long *)(lVar11 + 0xb8) + 0x2d) = 0;
    if (iVar9 == 0) {
      func_0x0349d814(lVar16);
    }
    iVar9 = Application+MemoryUsageChangedCallback_40(0);
    if (iVar9 == iVar10) {
      return;
    }
    lVar11 = *(long *)puVar1;
    goto LAB_0365b84c;
  }
  lVar11 = *(long *)(param_3 + 0x60);
  if ((uVar13 & 1) == 0) {
    bVar19 = false;
  }
  else {
LAB_0365b294:
    bVar19 = 10.0 < fVar20 - *(float *)(param_3 + 0x178);
  }
  lVar16 = *(long *)(param_3 + 400);
  if (lVar16 == 0) {
    bVar3 = 0;
    if (lVar11 == 0) goto LAB_0365b34c;
LAB_0365b2c8:
    bVar4 = Level+ToolRig_36(lVar11,0);
    bVar5 = Level+ToolRig_32(lVar11,0);
    bVar6 = bVar4;
    if (bVar19 != false) goto LAB_0365b2ec;
LAB_0365b358:
    uStack_78 = 1;
    uStack_74 = 1;
    uVar7 = 0;
LAB_0365b5b4:
    uVar8 = 0;
    plVar18 = (long *)PTR_DAT_07e64c88;
  }
  else {
    bVar3 = (**(code **)(lVar16 + 0x18))
                      (*(undefined8 *)(lVar16 + 0x40),*(undefined8 *)(lVar16 + 0x28));
    if (lVar11 != 0) goto LAB_0365b2c8;
LAB_0365b34c:
    bVar4 = 0;
    bVar5 = 0;
    bVar6 = 0;
    if (bVar19 == false) goto LAB_0365b358;
LAB_0365b2ec:
    bVar4 = bVar6;
    if (*(long *)(param_3 + 0x70) == 0) goto LAB_0365b884;
    bVar6 = Tweens+Job_80(*(long *)(param_3 + 0x70),0);
    if (((bVar3 | bVar5 | bVar6 & (bVar4 ^ 0xff)) & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar13 = MiniGames+SkipOffer_292(0);
      if ((uVar13 & 1) != 0) goto LAB_0365b330;
      if ((lVar11 == 0) || (uVar13 = Level+ToolRig_444(lVar11,0), (uVar13 & 1) == 0)) {
        if (*(int *)(*(long *)PTR_DAT_07e669e0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uStack_74 = WorldFx+Spark_120(0);
        if (lVar11 != 0) goto LAB_0365b4bc;
LAB_0365b524:
        uStack_78 = 1;
      }
      else {
        uStack_74 = 1;
LAB_0365b4bc:
        uVar13 = Level+ToolRig_440(lVar11,0);
        if ((uVar13 & 1) == 0) goto LAB_0365b524;
        if (*(int *)(*(long *)PTR_DAT_07e669e0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uStack_78 = WorldFx+Spark_120(0);
      }
      bVar19 = true;
    }
    else {
LAB_0365b330:
      bVar19 = false;
      uStack_78 = 1;
      uStack_74 = 1;
    }
    if (*(int *)(*(long *)PTR_DAT_07e64c88 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = Quality_140(0);
    uVar7 = 0;
    if ((lVar11 != 0) && ((uVar13 & 1) != 0)) {
      uVar7 = Level+ToolRig_64(lVar11,0);
    }
    if ((bVar3 & 1) == 0) goto LAB_0365b5b4;
    if (*(long *)(param_3 + 0x70) == 0) {
LAB_0365b884:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar13 = Tweens+Job_80(*(long *)(param_3 + 0x70),0);
    plVar18 = (long *)PTR_DAT_07e64c88;
    if (((uVar13 & 1) == 0) && (lVar11 = *(long *)(param_3 + 0x198), lVar11 != 0)) {
      uVar8 = (**(code **)(lVar11 + 0x18))
                        (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28));
    }
    else {
      uVar8 = 0;
    }
  }
  if (*(int *)(*plVar18 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Quality_140(0);
  if ((uVar13 & 1) == 0) {
LAB_0365b60c:
    if (bVar17) {
      if ((bVar4 & bVar19) == 0) {
        iVar9 = 0x14;
        if ((uStack_74 & 1) == 0) {
          iVar9 = 0xc;
        }
        if ((uStack_74 & 1 & uStack_78) != 1) {
          bVar19 = false;
          goto LAB_0365b694;
        }
        if (bVar19 == false && ((uVar7 | uVar8) & 1) == 0) {
          lVar11 = *(long *)puVar2;
          bVar19 = false;
          goto LAB_0365b62c;
        }
      }
      bVar19 = false;
      goto LAB_0365b61c;
    }
    bVar19 = false;
LAB_0365b628:
    lVar11 = *(long *)puVar2;
LAB_0365b62c:
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar9 = *(int *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x28);
    if (iVar9 < 0x1e) {
LAB_0365b694:
      lVar11 = *(long *)(param_3 + 0x118);
      if (lVar11 != 0) {
        uVar13 = (**(code **)(lVar11 + 0x18))
                           (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28));
        iVar15 = 0x1e;
        if ((uVar13 & 1) == 0) {
          iVar15 = iVar9;
        }
        iVar9 = iVar15;
      }
    }
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = MiniGames+SkipOffer_292(0);
    if ((uVar13 & 1) == 0) goto LAB_0365b60c;
    bVar19 = true;
    if (!bVar17 && (uVar12 & 1) == 0) goto LAB_0365b628;
LAB_0365b61c:
    iVar9 = 0x1e;
  }
  lVar11 = *(long *)puVar2;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar2;
  }
  iVar15 = *(int *)(*(long *)(lVar11 + 0xb8) + 0x28);
  if (iVar15 < 1) {
LAB_0365b708:
    if (bVar19) goto LAB_0365b70c;
LAB_0365b728:
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar2;
    }
    bVar17 = iVar9 < *(int *)(*(long *)(lVar11 + 0xb8) + 0x28);
  }
  else {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar2;
      iVar15 = *(int *)(*(long *)(lVar11 + 0xb8) + 0x28);
    }
    if (iVar9 <= iVar15) goto LAB_0365b708;
    if (*(int *)(lVar11 + 0xe4) != 0) {
      iVar9 = iVar15;
      goto LAB_0365b708;
    }
    func_0x0349d814();
    lVar11 = *(long *)puVar2;
    iVar9 = *(int *)(*(long *)(lVar11 + 0xb8) + 0x28);
    if (!bVar19) goto LAB_0365b728;
LAB_0365b70c:
    bVar17 = false;
  }
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam000000000830764c == '\0') {
    func_0x0349d694(PTR_DAT_07e644b0);
    cRam000000000830764c = '\x01';
  }
  lVar11 = *(long *)puVar2;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar2;
  }
  *(bool *)(*(long *)(lVar11 + 0xb8) + 0x2d) = bVar17;
  if ((uVar12 & 1) != 0) {
    if (*(int *)(*plVar18 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar12 = Quality_140(0);
    if ((uVar12 & 1) != 0) {
      lVar11 = *(long *)puVar2;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *(long *)puVar2;
      }
      if (*(int *)(*(long *)(lVar11 + 0xb8) + 0x28) < 1000) {
        if (*(int *)(*(long *)PTR_DAT_07e67180 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar9 = ThermalCap_Cap(iVar9,0);
      }
    }
  }
  if (iVar10 <= iVar9) {
    iVar9 = iVar10;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar10 = Application+MemoryUsageChangedCallback_40(0);
  if (iVar10 == iVar9) {
    return;
  }
  lVar11 = *(long *)puVar1;
  iVar10 = iVar9;
LAB_0365b84c:
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (pcRam0000000008319ee0 == (code *)0x0) {
    pcRam0000000008319ee0 = (code *)func_0x0349d650(&UNK_01549791);
  }
                    /* WARNING: Could not recover jumptable at 0x07396efc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000008319ee0)(iVar10);
  return;
}
//## BenchGame+<Won>d__64.PartPrice :: public static int PartPrice(int index) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int BenchGame+<Won>d__64_PartPrice(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  
  puVar3 = PTR_DAT_07e644b0;
  if ((bRam00000000083075f6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083075f6 = 1;
  }
  puVar2 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar4 = BenchGame+<Won>d__64_Fee(param_1);
  iVar4 = BenchGame+<Won>d__64_JsRound((double)iVar4 * _UNK_015a2ca8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  iVar1 = 2;
  if (1 < iVar4) {
    iVar1 = iVar4;
  }
  return iVar1;
}
//## BenchGame+<Won>d__64.PlaceDesk :: private void PlaceDesk() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchGame+<Won>d__64_PlaceDesk(long param_1)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uStack_118;
  undefined8 *puStack_110;
  undefined8 uStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  ulong uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  
  puVar3 = PTR_DAT_07e639f0;
  if ((bRam00000000083075ef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e68368);
    func_0x0349d694(PTR_DAT_07e68370);
    func_0x0349d694(PTR_DAT_07e68378);
    func_0x0349d694(PTR_DAT_07e68380);
    func_0x0349d694(PTR_DAT_07e68388);
    func_0x0349d694(PTR_DAT_07e68390);
    func_0x0349d694(PTR_DAT_07e68398);
    func_0x0349d694(PTR_DAT_07e683a0);
    func_0x0349d694(PTR_DAT_07e683a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083075ef = 1;
  }
  lVar21 = *(long *)(param_1 + 0x50);
  uVar20 = *(undefined8 *)(param_1 + 0x40);
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  puStack_d8 = (undefined8 *)0x0;
  uStack_e0 = 0;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
  if ((uVar13 & 1) != 0) {
    if ((lVar21 == 0) || (*(long *)(param_1 + 0x40) == 0)) goto LAB_03658984;
    Transform+Enumerator_140(-*(float *)(lVar21 + 0xf4),_UNK_0159d9a4,*(undefined4 *)(lVar21 + 0xfc),
                    *(long *)(param_1 + 0x40),0);
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_03658984;
    Transform+Enumerator_140(*(undefined4 *)(lVar21 + 0x100),*(undefined4 *)(lVar21 + 0x104),0x3f800000,
                    *(long *)(param_1 + 0x40),0);
  }
  uVar20 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
  if ((uVar13 & 1) != 0) {
    if ((lVar21 == 0) || (*(long *)(lVar21 + 0x108) == 0)) goto LAB_03658984;
    func_0x04befc20(&uStack_118,*(long *)(lVar21 + 0x108),*(undefined8 *)PTR_DAT_07e683a8);
    puVar7 = PTR_DAT_07e683a0;
    puVar6 = PTR_DAT_07e68398;
    puVar5 = PTR_DAT_07e68388;
    puVar4 = PTR_DAT_07e644b0;
    puStack_d8 = puStack_110;
    uStack_e0 = uStack_118;
    uStack_c8 = uStack_100;
    uStack_d0 = uStack_108;
    uStack_b8 = uStack_f0;
    uStack_c0 = uStack_f8;
    uStack_b0 = uStack_e8;
    puStack_110 = &uStack_e0;
    uStack_118 = 0;
    while (uVar13 = func_0x06109cc4(&uStack_e0,*(undefined8 *)puVar5), (uVar13 & 1) != 0) {
      if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar18 = uStack_c8 & 0xffffffff;
      uVar8 = uStack_c8._4_4_;
      uVar9 = (undefined4)uStack_c0;
      uVar10 = uStack_c0._4_4_;
      uVar13 = uStack_b8 & 0xffffffff;
      uVar11 = uStack_b8._4_4_;
      uVar12 = (undefined4)uStack_b0;
      fVar24 = uStack_b0._4_4_;
      lVar14 = Transform+Enumerator_Find(*(long *)(param_1 + 0x30),uStack_d0,0);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar15 = Object+MarshalledUnityObject_op_Implicit(lVar14,0);
      if ((uVar15 & 1) != 0) {
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        Transform+Enumerator_140(uVar18,uVar8,uVar9,lVar14,0);
        Transform+Enumerator_140(uVar10,uVar13,uVar11,uVar12,lVar14,0);
        if (cRam00000000083073e9 == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073e9 = '\x01';
        }
        lVar17 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
        Transform+Enumerator_140(fVar24 * *(float *)(lVar17 + 0xc),fVar24 * *(float *)(lVar17 + 0x10),
                        fVar24 * *(float *)(lVar17 + 0x14),lVar14,0);
        uVar20 = Component_GetComponentInChildren(lVar14,*(undefined8 *)PTR_DAT_07e68368);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
        if ((uVar13 & 1) == 0) {
          lVar17 = Component_GetComponentsInChildren(lVar14,*(undefined8 *)PTR_DAT_07e68378);
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar1 = *(uint *)(lVar17 + 0x18);
          if (0 < (int)uVar1) {
            uVar19 = 0;
            do {
              if (uVar1 <= uVar19) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              lVar22 = *(long *)(lVar17 + (long)(int)uVar19 * 8 + 0x20);
              if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar20 = MeshFilter_148(lVar22,0);
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
              if ((uVar13 & 1) != 0) {
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar13 = BenchGame+<Won>d__64_AoPool(lVar22);
                if ((uVar13 & 1) == 0) {
                  lVar16 = Component_148(lVar22,0);
                  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  lVar16 = GameObject_AddComponent(lVar16,*(undefined8 *)puVar6);
                  uVar20 = MeshFilter_148(lVar22,0);
                  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940(uVar20,uVar20);
                  }
                  MeshCollider_180(lVar16,uVar20,0);
                }
              }
              uVar1 = *(uint *)(lVar17 + 0x18);
              uVar19 = uVar19 + 1;
            } while ((int)uVar19 < (int)uVar1);
          }
        }
        lVar14 = Component_GetComponentsInChildren(lVar14,*(undefined8 *)PTR_DAT_07e68370);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (0 < (int)*(ulong *)(lVar14 + 0x18)) {
          uVar13 = 0;
          uVar18 = *(ulong *)(lVar14 + 0x18) & 0xffffffff;
          do {
            if (uVar18 <= uVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            if (*(long *)(param_1 + 0xd8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            func_0x048c6c54(*(long *)(param_1 + 0xd8),*(undefined8 *)(lVar14 + 0x20 + uVar13 * 8),
                            *(undefined8 *)puVar7);
            uVar18 = (ulong)*(uint *)(lVar14 + 0x18);
            uVar13 = uVar13 + 1;
          } while ((long)uVar13 < (long)(int)*(uint *)(lVar14 + 0x18));
        }
      }
    }
    func_0x06109cc0(&uStack_e0,*(undefined8 *)PTR_DAT_07e68380);
  }
  uVar20 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
  if ((uVar13 & 1) == 0) {
    return;
  }
  if (lVar21 != 0) {
    fVar24 = *(float *)(lVar21 + 0xb8);
    fVar25 = *(float *)(lVar21 + 0xbc);
    fVar26 = *(float *)(lVar21 + 0xc0);
    fVar27 = *(float *)(lVar21 + 0xc4);
    lVar21 = *(long *)(param_1 + 0x38);
    if (cRam00000000083073e9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073e9 = '\x01';
    }
    fVar2 = _UNK_0159c990;
    if (lVar21 != 0) {
      uVar20 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0xc);
      fVar23 = (float)((ulong)uVar20 >> 0x20) * 0.9;
      Transform+Enumerator_140(CONCAT44(fVar23,(float)uVar20 * 0.9),fVar23,
                      *(float *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x14) * _UNK_0159c990
                      ,lVar21,0);
      if (*(long *)(param_1 + 0x38) != 0) {
        Transform+Enumerator_140((fVar24 + fVar25) * 0.5 - *(float *)(param_1 + 0xe0) * fVar2,_UNK_0159ca48,
                        (fVar26 + fVar27) * 0.5 - *(float *)(param_1 + 0xe8) * fVar2,
                        *(long *)(param_1 + 0x38),0);
        return;
      }
    }
  }
LAB_03658984:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.ReadInput :: private void ReadInput() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchGame+<Won>d__64_ReadInput(undefined1 param_1 [16],float param_2,long param_3)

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
  byte bVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  bool bVar19;
  bool bVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  ulong uStack_150;
  ulong *puStack_148;
  ulong uStack_140;
  undefined8 uStack_138;
  ulong uStack_130;
  ulong *puStack_128;
  ulong uStack_120;
  undefined8 uStack_110;
  undefined8 uStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  ulong uStack_f0;
  ulong *puStack_e8;
  ulong uStack_e0;
  ulong uStack_d0;
  ulong *puStack_c8;
  ulong uStack_c0;
  ulong uStack_b0;
  ulong *puStack_a8;
  ulong uStack_a0;
  ulong *puStack_98;
  
  if ((bRam000000000830760a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e68478);
    func_0x0349d694(PTR_DAT_07e68480);
    func_0x0349d694(PTR_DAT_07e68488);
    func_0x0349d694(PTR_DAT_07e68490);
    func_0x0349d694(PTR_DAT_07e68498);
    func_0x0349d694(PTR_DAT_07e684a0);
    func_0x0349d694(PTR_DAT_07e684a8);
    func_0x0349d694(PTR_DAT_07e684b0);
    func_0x0349d694(PTR_DAT_07e67d70);
    func_0x0349d694(PTR_DAT_07e684b8);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e684c0);
    func_0x0349d694(PTR_DAT_07e684c8);
    func_0x0349d694(PTR_DAT_07e684d0);
    func_0x0349d694(PTR_DAT_07e684d8);
    func_0x0349d694(PTR_DAT_07e684e0);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e684e8);
    func_0x0349d694(PTR_DAT_07e684f0);
    func_0x0349d694(PTR_DAT_07e684f8);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68500);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68510);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e68520);
    func_0x0349d694(PTR_DAT_07e68528);
    func_0x0349d694(PTR_DAT_07e64380);
    func_0x0349d694(PTR_DAT_07e68530);
    func_0x0349d694(PTR_DAT_07e68538);
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e68540);
    func_0x0349d694(PTR_DAT_07e68450);
    bRam000000000830760a = 1;
  }
  uStack_b0 = 0;
  puStack_a8 = (ulong *)0x0;
  uStack_a0 = 0;
  uStack_d0 = 0;
  puStack_c8 = (ulong *)0x0;
  uStack_c0 = 0;
  uStack_f0 = 0;
  puStack_e8 = (ulong *)0x0;
  uStack_e0 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_110 = 0;
  uStack_108 = (ulong *)0x0;
  uStack_130 = 0;
  puStack_128 = (ulong *)0x0;
  uStack_120 = 0;
  uStack_138 = 0;
  if (*(char *)(param_3 + 0x1b8) != '\0') {
    return;
  }
  lVar18 = *(long *)(param_3 + 0x60);
  if (*(char *)(param_3 + 0x1b9) != '\0') {
    if (cRam000000000830764a == '\0') {
      func_0x0349d694(PTR_DAT_07e68448);
      cRam000000000830764a = '\x01';
    }
    if (**(long **)(*(long *)PTR_DAT_07e68448 + 0xb8) != 0) {
      lVar12 = *(long *)(**(long **)(*(long *)PTR_DAT_07e68448 + 0xb8) + 0x1c0);
      if (lVar12 == 0) goto LAB_0365d788;
      uVar13 = ButtonControl_184(lVar12,0);
      if ((uVar13 & 1) != 0) goto LAB_0365c218;
    }
    *(undefined1 *)(param_3 + 0x1b9) = 0;
  }
LAB_0365c218:
  puVar6 = PTR_DAT_07e68450;
  puVar2 = PTR_DAT_07e65590;
  if (lVar18 == 0) {
    if ((bRam000000000830760d & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e644b0);
      func_0x0349d694(PTR_DAT_07e684a0);
      func_0x0349d694(PTR_DAT_07e684b8);
      func_0x0349d694(PTR_DAT_07e65120);
      func_0x0349d694(PTR_DAT_07e684c8);
      func_0x0349d694(PTR_DAT_07e684d0);
      func_0x0349d694(PTR_DAT_07e684d8);
      func_0x0349d694(PTR_DAT_07e65128);
      func_0x0349d694(PTR_DAT_07e684e8);
      func_0x0349d694(PTR_DAT_07e684f8);
      func_0x0349d694(PTR_DAT_07e65130);
      func_0x0349d694(PTR_DAT_07e68500);
      func_0x0349d694(PTR_DAT_07e68508);
      func_0x0349d694(PTR_DAT_07e68510);
      func_0x0349d694(PTR_DAT_07e68518);
      func_0x0349d694(PTR_DAT_07e68520);
      func_0x0349d694(PTR_DAT_07e68528);
      func_0x0349d694(PTR_DAT_07e64380);
      func_0x0349d694(PTR_DAT_07e68530);
      func_0x0349d694(PTR_DAT_07e66708);
      func_0x0349d694(PTR_DAT_07e66720);
      func_0x0349d694(PTR_DAT_07e65138);
      func_0x0349d694(PTR_DAT_07e68540);
      func_0x0349d694(PTR_DAT_07e68450);
      bRam000000000830760d = 1;
    }
    uStack_a0 = 0;
    puStack_98 = (ulong *)0x0;
    uStack_b0 = 0;
    puStack_a8 = (ulong *)0x0;
    uStack_d0 = 0;
    puStack_c8 = (ulong *)0x0;
    uStack_c0 = 0;
    uStack_f0 = 0;
    puStack_e8 = (ulong *)0x0;
    uStack_e0 = 0;
    uStack_f8 = 0;
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam000000000830764d == '\0') {
      func_0x0349d694(PTR_DAT_07e68450);
      cRam000000000830764d = '\x01';
    }
    lVar18 = *(long *)puVar6;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x0349d814();
      lVar18 = *(long *)puVar6;
    }
    puVar9 = PTR_DAT_07e68540;
    puVar8 = PTR_DAT_07e68530;
    puVar7 = PTR_DAT_07e68528;
    puVar5 = PTR_DAT_07e68518;
    puVar4 = PTR_DAT_07e68500;
    puVar3 = PTR_DAT_07e684e8;
    puVar6 = PTR_DAT_07e684d8;
    puVar2 = PTR_DAT_07e65128;
    lVar18 = *(long *)(*(long *)(lVar18 + 0xb8) + 0x10);
    if (lVar18 != 0) {
      if (*(long *)(param_3 + 0x1e0) == 0) goto code_r0x0365ea5c;
      func_0x048b6e64(*(long *)(param_3 + 0x1e0),*(undefined8 *)PTR_DAT_07e68510);
      puStack_a8 = *(ulong **)(lVar18 + 0x1c8);
      uStack_b0 = *(ulong *)(lVar18 + 0x1c0);
      func_0x05282078(&uStack_110,&uStack_b0,*(undefined8 *)puVar9);
      bVar19 = false;
      puStack_98 = uStack_108;
      uStack_a0 = uStack_110;
      uStack_110 = 0;
      fVar24 = param_2;
      uStack_108 = &uStack_a0;
      while (param_2 = fVar24, uVar13 = func_0x0612c940(&uStack_a0,*(undefined8 *)puVar3),
            (uVar13 & 1) != 0) {
        lVar18 = func_0x0612c96c(&uStack_a0,*(undefined8 *)puVar4);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(long *)(lVar18 + 0x170) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar13 = ButtonControl_184(*(long *)(lVar18 + 0x170),0);
        fVar24 = param_2;
        if ((uVar13 & 1) != 0) {
          if (*(long *)(lVar18 + 0x180) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          iVar11 = func_0x04939470(*(long *)(lVar18 + 0x180),*(undefined8 *)puVar8);
          fVar24 = param_2;
          if (iVar11 != 0) {
            if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            func_0x048b7a00(*(long *)(param_3 + 0x1e0),iVar11,*(undefined8 *)PTR_DAT_07e68508);
            if (*(long *)(lVar18 + 0x188) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar12 = *(long *)(param_3 + 0x50);
            func_0x049419b8(*(long *)(lVar18 + 0x188),*(undefined8 *)PTR_DAT_07e64380);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar21 = BenchWorld+ByDistance_ToStage(lVar12);
            if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            fVar24 = param_2;
            func_0x05e7d740(*(long *)(param_3 + 0x1f0),iVar11,*(undefined8 *)PTR_DAT_07e684b8);
            if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar13 = func_0x048b6ec4(*(long *)(param_3 + 0x1c0),iVar11,*(undefined8 *)puVar5);
            bVar19 = true;
            if ((uVar13 & 1) == 0) {
              if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar13 = func_0x048b6ec4(*(long *)(param_3 + 0x1e8),iVar11,*(undefined8 *)puVar5);
              bVar19 = true;
              if ((uVar13 & 1) == 0) {
                if (*(long *)(lVar18 + 0x188) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar23 = func_0x049419b8(*(long *)(lVar18 + 0x188),*(undefined8 *)PTR_DAT_07e64380);
                if (*(int *)(*(long *)PTR_DAT_07e644b0 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar13 = BenchGame+<Won>d__64_Claimed(uVar23);
                if ((((uVar13 & 1) == 0) && (lVar18 = *(long *)(param_3 + 0xa8), lVar18 != 0)) &&
                   (uVar13 = (**(code **)(lVar18 + 0x18))
                                       (uVar21,*(undefined8 *)(lVar18 + 0x40),
                                        *(undefined8 *)(lVar18 + 0x28)), fVar24 = param_2,
                   (uVar13 & 1) != 0)) {
                  if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  bVar19 = true;
                  func_0x048b7a00(*(long *)(param_3 + 0x1c0),iVar11,*(undefined8 *)PTR_DAT_07e68508)
                  ;
                  fVar24 = param_2;
                }
                else {
                  if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  bVar19 = true;
                  func_0x048b7a00(*(long *)(param_3 + 0x1e8),iVar11,*(undefined8 *)PTR_DAT_07e68508)
                  ;
                }
              }
            }
          }
        }
      }
      func_0x0612c93c(&uStack_a0,*(undefined8 *)PTR_DAT_07e684d0);
      puVar3 = PTR_DAT_07e66708;
      lVar18 = *(long *)(param_3 + 0x1d0);
      if (lVar18 == 0) goto code_r0x0365ea5c;
      *(undefined4 *)(lVar18 + 0x18) = 0;
      *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
      if (*(long *)(param_3 + 0x1c0) == 0) goto code_r0x0365ea5c;
      func_0x048b7384(&uStack_110,*(long *)(param_3 + 0x1c0),*(undefined8 *)PTR_DAT_07e68520);
      uStack_c0 = uStack_100;
      puStack_c8 = uStack_108;
      uStack_d0 = uStack_110;
      uStack_110 = 0;
      uStack_108 = &uStack_d0;
code_r0x0365e5cc:
      uVar14 = func_0x06120b80(&uStack_d0,*(undefined8 *)puVar6);
      uVar13 = uStack_c0;
      if ((uVar14 & 1) != 0) {
        iVar11 = (int)uStack_c0;
        if ((int)uStack_c0 < 0x40000000) {
          if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar14 = func_0x048b6ec4(*(long *)(param_3 + 0x1e0),uStack_c0 & 0xffffffff,
                                   *(undefined8 *)puVar5);
          if ((uVar14 & 1) == 0) {
            lVar18 = *(long *)(param_3 + 0x1d0);
            if (lVar18 != 0) {
              lVar12 = *(long *)(lVar18 + 0x10);
              lVar15 = *(long *)puVar3;
              *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
              if (lVar12 != 0) {
                uVar1 = *(uint *)(lVar18 + 0x18);
                if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                  *(uint *)(lVar18 + 0x18) = uVar1 + 1;
                  *(int *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = iVar11;
                }
                else {
                  func_0x04cbeec4(lVar18,uVar13 & 0xffffffff,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                goto code_r0x0365e5cc;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
        goto code_r0x0365e5cc;
      }
      func_0x06120b7c(&uStack_d0,*(undefined8 *)PTR_DAT_07e684c8);
      if (*(long *)(param_3 + 0x1d0) == 0) goto code_r0x0365ea5c;
      func_0x04cbfa90(&uStack_110,*(long *)(param_3 + 0x1d0),*(undefined8 *)PTR_DAT_07e65138);
      puVar3 = PTR_DAT_07e643e8;
      puStack_e8 = uStack_108;
      uStack_f0 = uStack_110;
      uStack_e0 = uStack_100;
      uStack_110 = 0;
      uStack_108 = &uStack_f0;
      while (uVar14 = func_0x06120ef4(&uStack_f0,*(undefined8 *)puVar2), uVar13 = uStack_e0,
            puVar4 = PTR_DAT_07e65120, (uVar14 & 1) != 0) {
        if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x048b70b8(*(long *)(param_3 + 0x1c0),uStack_e0 & 0xffffffff,*(undefined8 *)puVar7);
        lVar18 = *(long *)(param_3 + 0xb0);
        if (lVar18 != 0) {
          if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar13 = func_0x05e7f1e8(*(long *)(param_3 + 0x1f0),uVar13 & 0xffffffff,&uStack_f8,
                                   *(undefined8 *)PTR_DAT_07e684a0);
          if ((uVar13 & 1) == 0) {
            if (cRam00000000083073f4 == '\0') {
              func_0x0349d694(puVar3);
              cRam00000000083073f4 = '\x01';
            }
            puVar16 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
          }
          else {
            puVar16 = &uStack_f8;
          }
          param_2 = *(float *)((long)puVar16 + 4);
          (**(code **)(lVar18 + 0x18))
                    (*(undefined4 *)puVar16,*(undefined8 *)(lVar18 + 0x40),
                     *(undefined8 *)(lVar18 + 0x28));
        }
      }
      func_0x06120ef0(&uStack_f0,*(undefined8 *)PTR_DAT_07e65120);
      puVar3 = PTR_DAT_07e66708;
      lVar18 = *(long *)(param_3 + 0x1d8);
      if (lVar18 == 0) goto code_r0x0365ea5c;
      *(undefined4 *)(lVar18 + 0x18) = 0;
      *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
      if (*(long *)(param_3 + 0x1e8) == 0) goto code_r0x0365ea5c;
      func_0x048b7384(&uStack_110,*(long *)(param_3 + 0x1e8),*(undefined8 *)PTR_DAT_07e68520);
      uStack_c0 = uStack_100;
      puStack_c8 = uStack_108;
      uStack_d0 = uStack_110;
      uStack_110 = 0;
      uStack_108 = &uStack_d0;
code_r0x0365e7a8:
      uVar14 = func_0x06120b80(&uStack_d0,*(undefined8 *)puVar6);
      uVar13 = uStack_c0;
      if ((uVar14 & 1) != 0) {
        if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar21 = (int)uStack_c0;
        uVar14 = func_0x048b6ec4(*(long *)(param_3 + 0x1e0),uStack_c0 & 0xffffffff,
                                 *(undefined8 *)puVar5);
        if ((uVar14 & 1) == 0) {
          lVar18 = *(long *)(param_3 + 0x1d8);
          if (lVar18 != 0) {
            lVar12 = *(long *)(lVar18 + 0x10);
            lVar15 = *(long *)puVar3;
            *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
            if (lVar12 != 0) {
              uVar1 = *(uint *)(lVar18 + 0x18);
              if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                *(uint *)(lVar18 + 0x18) = uVar1 + 1;
                *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = uVar21;
              }
              else {
                func_0x04cbeec4(lVar18,uVar13 & 0xffffffff,
                                *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
              }
              goto code_r0x0365e7a8;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        goto code_r0x0365e7a8;
      }
      func_0x06120b7c(&uStack_d0,*(undefined8 *)PTR_DAT_07e684c8);
      if (*(long *)(param_3 + 0x1d8) == 0) goto code_r0x0365ea5c;
      func_0x04cbfa90(&uStack_110,*(long *)(param_3 + 0x1d8),*(undefined8 *)PTR_DAT_07e65138);
      uStack_e0 = uStack_100;
      puStack_e8 = uStack_108;
      uStack_f0 = uStack_110;
      uStack_110 = 0;
      uStack_108 = &uStack_f0;
      while (uVar13 = func_0x06120ef4(&uStack_f0,*(undefined8 *)puVar2), (uVar13 & 1) != 0) {
        if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x048b70b8(*(long *)(param_3 + 0x1e8),uStack_e0 & 0xffffffff,*(undefined8 *)puVar7);
      }
      func_0x06120ef0(&uStack_f0,*(undefined8 *)puVar4);
      if (bVar19) {
        return;
      }
    }
    puVar2 = PTR_DAT_07e64380;
    if (cRam000000000830764a == '\0') {
      func_0x0349d694(PTR_DAT_07e68448);
      cRam000000000830764a = '\x01';
    }
    lVar18 = **(long **)(*(long *)PTR_DAT_07e68448 + 0xb8);
    if (lVar18 == 0) {
      return;
    }
    if (*(long *)(lVar18 + 0x188) != 0) {
      lVar12 = *(long *)(param_3 + 0x50);
      func_0x049419b8(*(long *)(lVar18 + 0x188),*(undefined8 *)puVar2);
      if (lVar12 != 0) {
        uVar21 = BenchWorld+ByDistance_ToStage(lVar12);
        if (*(long *)(lVar18 + 0x1c0) != 0) {
          fVar24 = param_2;
          uVar13 = ButtonControl_368(*(long *)(lVar18 + 0x1c0),0);
          if ((uVar13 & 1) != 0) {
            if (*(long *)(lVar18 + 0x188) == 0) goto code_r0x0365ea5c;
            uVar23 = func_0x049419b8(*(long *)(lVar18 + 0x188),*(undefined8 *)puVar2);
            if (*(int *)(*(long *)PTR_DAT_07e644b0 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar13 = BenchGame+<Won>d__64_Claimed(uVar23,fVar24);
            if ((((uVar13 & 1) == 0) && (lVar12 = *(long *)(param_3 + 0xa8), lVar12 != 0)) &&
               (uVar13 = (**(code **)(lVar12 + 0x18))
                                   (uVar21,param_2,*(undefined8 *)(lVar12 + 0x40),
                                    *(undefined8 *)(lVar12 + 0x28)), (uVar13 & 1) != 0)) {
              if (*(long *)(param_3 + 0x1c0) == 0) goto code_r0x0365ea5c;
              func_0x048b7a00(*(long *)(param_3 + 0x1c0),0x40000000,*(undefined8 *)PTR_DAT_07e68508)
              ;
            }
          }
          if (*(long *)(lVar18 + 0x1c0) != 0) {
            uVar13 = ButtonControl_368(*(long *)(lVar18 + 0x1c0),0);
            if ((uVar13 & 1) == 0) {
              if (*(long *)(lVar18 + 0x1c0) == 0) goto code_r0x0365ea5c;
              uVar13 = ButtonControl_184(*(long *)(lVar18 + 0x1c0),0);
              if ((uVar13 & 1) != 0) {
                return;
              }
            }
            if (*(long *)(param_3 + 0x1c0) != 0) {
              uVar13 = func_0x048b70b8(*(long *)(param_3 + 0x1c0),0x40000000,*(undefined8 *)puVar7);
              if ((uVar13 & 1) == 0) {
                return;
              }
              lVar18 = *(long *)(param_3 + 0xb0);
              if (lVar18 == 0) {
                return;
              }
              (**(code **)(lVar18 + 0x18))
                        (uVar21,param_2,*(undefined8 *)(lVar18 + 0x40),
                         *(undefined8 *)(lVar18 + 0x28));
              return;
            }
          }
        }
      }
    }
code_r0x0365ea5c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar12 = *(long *)PTR_DAT_07e65590;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar2;
  }
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x218);
  if (lVar12 == 0) goto LAB_0365d788;
  uVar21 = (**(code **)(lVar12 + 0x18))
                     (*(undefined8 *)(lVar12 + 0x40),*(undefined8 *)(lVar12 + 0x28));
  if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = MiniGames+SkipOffer_292(0);
  puVar2 = PTR_DAT_07e68450;
  if ((uVar13 & 1) != 0) {
    lVar12 = *(long *)(param_3 + 0x1c8);
    if (lVar12 != 0) {
      *(undefined4 *)(lVar12 + 0x18) = 0;
      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
      if ((*(long *)(param_3 + 0x1a8) != 0) &&
         (lVar12 = func_0x05e7d3f8(*(long *)(param_3 + 0x1a8),*(undefined8 *)PTR_DAT_07e684b0),
         lVar12 != 0)) {
        func_0x04a505c8(&uStack_150,lVar12,*(undefined8 *)PTR_DAT_07e68538);
        puVar6 = PTR_DAT_07e684e0;
        puVar2 = PTR_DAT_07e66708;
        puStack_a8 = puStack_148;
        uStack_b0 = uStack_150;
        uStack_a0 = uStack_140;
        uStack_150 = 0;
        puStack_148 = &uStack_b0;
        while (uVar13 = func_0x061a5518(&uStack_b0,*(undefined8 *)puVar6), (uVar13 & 1) != 0) {
          lVar12 = *(long *)(param_3 + 0x1c8);
          if (lVar12 == 0) {
LAB_0365cda0:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar15 = *(long *)(lVar12 + 0x10);
          lVar17 = *(long *)puVar2;
          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
          if (lVar15 == 0) goto LAB_0365cda0;
          uVar1 = *(uint *)(lVar12 + 0x18);
          if (uVar1 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar12 + 0x18) = uVar1 + 1;
            *(int *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = (int)uStack_a0;
          }
          else {
            func_0x04cbeec4(lVar12,uStack_a0 & 0xffffffff,
                            *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
          }
        }
        func_0x061a5514(&uStack_b0,*(undefined8 *)PTR_DAT_07e684c0);
        if (*(long *)(param_3 + 0x1c8) != 0) {
          func_0x04cbfa90(&uStack_150,*(long *)(param_3 + 0x1c8),*(undefined8 *)PTR_DAT_07e65138);
          puVar6 = PTR_DAT_07e684a8;
          puVar2 = PTR_DAT_07e65128;
          puStack_c8 = puStack_148;
          uStack_d0 = uStack_150;
          uStack_c0 = uStack_140;
          uStack_150 = 0;
          puStack_148 = &uStack_d0;
          while (uVar14 = func_0x06120ef4(&uStack_d0,*(undefined8 *)puVar2), uVar13 = uStack_c0,
                (uVar14 & 1) != 0) {
            if (*(long *)(param_3 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar21 = func_0x05e7d6b0(*(long *)(param_3 + 0x1a8),uStack_c0 & 0xffffffff,
                                     *(undefined8 *)puVar6);
            if (*(long *)(param_3 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            func_0x05e7d6b0(*(long *)(param_3 + 0x1a8),uVar13 & 0xffffffff,*(undefined8 *)puVar6);
            Level+ToolRig_Up(uVar21,lVar18,uVar13 & 0xffffffff,0);
          }
          func_0x06120ef0(&uStack_d0,*(undefined8 *)PTR_DAT_07e65120);
          if (*(long *)(param_3 + 0x1a8) != 0) {
            func_0x05e7d8fc(*(long *)(param_3 + 0x1a8),*(undefined8 *)PTR_DAT_07e68478);
            if (*(long *)(param_3 + 0x1b0) != 0) {
              func_0x05e73250(*(long *)(param_3 + 0x1b0),*(undefined8 *)PTR_DAT_07e68480);
              return;
            }
          }
        }
      }
    }
    goto LAB_0365d788;
  }
  if (*(int *)(*(long *)PTR_DAT_07e68450 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam000000000830764d == '\0') {
    func_0x0349d694(PTR_DAT_07e68450);
    cRam000000000830764d = '\x01';
  }
  lVar12 = *(long *)puVar2;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar2;
  }
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
  if (lVar12 != 0) {
    if (*(long *)(param_3 + 0x1e0) == 0) goto LAB_0365d788;
    func_0x048b6e64(*(long *)(param_3 + 0x1e0),*(undefined8 *)PTR_DAT_07e68510);
    uStack_f8 = *(undefined8 *)(lVar12 + 0x1c8);
    uStack_100 = *(ulong *)(lVar12 + 0x1c0);
    func_0x05282078(&uStack_150,&uStack_100,*(undefined8 *)PTR_DAT_07e68540);
    puVar7 = PTR_DAT_07e68530;
    puVar5 = PTR_DAT_07e68508;
    puVar4 = PTR_DAT_07e68500;
    puVar3 = PTR_DAT_07e684e8;
    puVar6 = PTR_DAT_07e684a0;
    puVar2 = PTR_DAT_07e68488;
    fVar24 = _UNK_0159d8d0;
    puStack_e8 = puStack_148;
    uStack_f0 = uStack_150;
    bVar19 = false;
    uStack_e0 = uStack_140;
    puStack_148 = &uStack_f0;
    uStack_150 = 0;
    fVar25 = param_2;
LAB_0365c468:
    param_2 = fVar25;
    uVar13 = func_0x0612c940(&uStack_f0,*(undefined8 *)puVar3);
    if ((uVar13 & 1) != 0) {
      lVar12 = func_0x0612c96c(&uStack_f0,*(undefined8 *)puVar4);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar12 + 0x170) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar13 = ButtonControl_184(*(long *)(lVar12 + 0x170),0);
      fVar25 = param_2;
      if ((uVar13 & 1) != 0) {
        if (*(long *)(lVar12 + 0x180) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar11 = func_0x04939470(*(long *)(lVar12 + 0x180),*(undefined8 *)puVar7);
        fVar25 = param_2;
        if (iVar11 != 0) {
          if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x048b7a00(*(long *)(param_3 + 0x1e0),iVar11,*(undefined8 *)puVar5);
          if (*(long *)(lVar12 + 0x188) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar15 = *(long *)(param_3 + 0x50);
          func_0x049419b8(*(long *)(lVar12 + 0x188),*(undefined8 *)PTR_DAT_07e64380);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          fVar22 = (float)BenchWorld+ByDistance_ToStage(lVar15);
          if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar13 = func_0x05e7f1e8(*(long *)(param_3 + 0x1f0),iVar11,&uStack_108,
                                   *(undefined8 *)puVar6);
          if ((uVar13 & 1) == 0) {
            bVar20 = true;
          }
          else {
            bVar20 = fVar24 < ((float)uStack_108 - fVar22) * ((float)uStack_108 - fVar22) +
                              (uStack_108._4_4_ - param_2) * (uStack_108._4_4_ - param_2);
          }
          if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          fVar25 = param_2;
          func_0x05e7d740(fVar22,*(long *)(param_3 + 0x1f0),iVar11,*(undefined8 *)PTR_DAT_07e684b8);
          if (*(long *)(param_3 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar13 = func_0x05e7d968(*(long *)(param_3 + 0x1a8),iVar11,*(undefined8 *)puVar2);
          if ((uVar13 & 1) == 0) {
            if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar13 = func_0x048b6ec4(*(long *)(param_3 + 0x1c0),iVar11,
                                     *(undefined8 *)PTR_DAT_07e68518);
            if ((uVar13 & 1) == 0) {
              if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar13 = func_0x048b6ec4(*(long *)(param_3 + 0x1e8),iVar11,
                                       *(undefined8 *)PTR_DAT_07e68518);
              if ((uVar13 & 1) == 0) {
                if (*(long *)(lVar12 + 0x188) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar23 = func_0x049419b8(*(long *)(lVar12 + 0x188),*(undefined8 *)PTR_DAT_07e64380);
                if (*(int *)(*(long *)PTR_DAT_07e644b0 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar13 = BenchGame+<Won>d__64_Claimed(uVar23);
                if ((uVar13 & 1) == 0) {
                  Level+ToolRig_NoteInput(lVar18,0);
                  uVar13 = BenchGame+<Won>d__64_DropStaleFingers(uVar21,param_3,iVar11,lVar18);
                  lVar12 = *(long *)(param_3 + 0xa8);
                  if ((lVar12 == 0) ||
                     (fVar25 = param_2,
                     uVar13 = (**(code **)(lVar12 + 0x18))
                                        (fVar22,*(undefined8 *)(lVar12 + 0x40),
                                         *(undefined8 *)(lVar12 + 0x28)), (uVar13 & 1) == 0)) {
                    lVar12 = *(long *)(param_3 + 0xb8);
                    if (((lVar12 == 0) ||
                        (uVar13 = (**(code **)(lVar12 + 0x18))
                                            (*(undefined8 *)(lVar12 + 0x40),
                                             *(undefined8 *)(lVar12 + 0x28)), (uVar13 & 1) == 0)) &&
                       (fVar25 = param_2, uVar13 = BenchGame+<Won>d__64_DeskTap(fVar22,uVar13,lVar18),
                       (uVar13 & 1) == 0)) {
                      if (*(long *)(param_3 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      func_0x05e7d740(fVar22,param_2,*(long *)(param_3 + 0x1a8),iVar11,
                                      *(undefined8 *)PTR_DAT_07e684b8);
                      lVar12 = *(long *)(param_3 + 0x1b0);
                      Time_40(0);
                      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      func_0x05e730b0(lVar12,iVar11,*(undefined8 *)PTR_DAT_07e67d70);
                      bVar19 = true;
                      Level+ToolRig_Down(fVar22,param_2,uVar21,lVar18,iVar11,0);
                      fVar25 = param_2;
                    }
                    else {
                      if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      bVar19 = true;
                      func_0x048b7a00(*(long *)(param_3 + 0x1e8),iVar11,*(undefined8 *)puVar5);
                    }
                  }
                  else {
                    if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    bVar19 = true;
                    func_0x048b7a00(*(long *)(param_3 + 0x1c0),iVar11,*(undefined8 *)puVar5);
                  }
                }
                else {
                  if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  bVar19 = true;
                  func_0x048b7a00(*(long *)(param_3 + 0x1e8),iVar11,*(undefined8 *)puVar5);
                }
                goto LAB_0365c468;
              }
            }
          }
          if (*(long *)(param_3 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          bVar10 = func_0x05e7d968(*(long *)(param_3 + 0x1a8),iVar11,*(undefined8 *)puVar2);
          bVar19 = true;
          if ((bVar20 & bVar10) != 0) {
            lVar12 = *(long *)(param_3 + 0x1b0);
            Time_40(0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            func_0x05e730b0(lVar12,iVar11,*(undefined8 *)PTR_DAT_07e67d70);
            bVar19 = true;
            Level+ToolRig_Move(fVar22,lVar18,iVar11,0);
            fVar25 = param_2;
          }
        }
      }
      goto LAB_0365c468;
    }
    func_0x0612c93c(&uStack_f0,*(undefined8 *)PTR_DAT_07e684d0);
    puVar2 = PTR_DAT_07e68518;
    lVar12 = *(long *)(param_3 + 0x1c8);
    if (lVar12 == 0) goto LAB_0365d788;
    *(undefined4 *)(lVar12 + 0x18) = 0;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    if ((*(long *)(param_3 + 0x1a8) == 0) ||
       (lVar12 = func_0x05e7d3f8(*(long *)(param_3 + 0x1a8),*(undefined8 *)PTR_DAT_07e684b0),
       lVar12 == 0)) goto LAB_0365d788;
    func_0x04a505c8(&uStack_150,lVar12,*(undefined8 *)PTR_DAT_07e68538);
    puVar4 = PTR_DAT_07e684e0;
    puVar3 = PTR_DAT_07e66708;
    puStack_a8 = puStack_148;
    uStack_b0 = uStack_150;
    uStack_a0 = uStack_140;
    uStack_150 = 0;
    puStack_148 = &uStack_b0;
LAB_0365c930:
    uVar14 = func_0x061a5518(&uStack_b0,*(undefined8 *)puVar4);
    uVar13 = uStack_a0;
    if ((uVar14 & 1) != 0) {
      iVar11 = (int)uStack_a0;
      if ((int)uStack_a0 < 0x40000000) {
        if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar14 = func_0x048b6ec4(*(long *)(param_3 + 0x1e0),uStack_a0 & 0xffffffff,
                                 *(undefined8 *)puVar2);
        if ((uVar14 & 1) == 0) {
          lVar12 = *(long *)(param_3 + 0x1c8);
          if (lVar12 != 0) {
            lVar15 = *(long *)(lVar12 + 0x10);
            lVar17 = *(long *)puVar3;
            *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
            if (lVar15 != 0) {
              uVar1 = *(uint *)(lVar12 + 0x18);
              if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                *(uint *)(lVar12 + 0x18) = uVar1 + 1;
                *(int *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = iVar11;
              }
              else {
                func_0x04cbeec4(lVar12,uVar13 & 0xffffffff,
                                *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_0365c930;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      }
      goto LAB_0365c930;
    }
    func_0x061a5514(&uStack_b0,*(undefined8 *)PTR_DAT_07e684c0);
    if (*(long *)(param_3 + 0x1c8) == 0) goto LAB_0365d788;
    func_0x04cbfa90(&uStack_150,*(long *)(param_3 + 0x1c8),*(undefined8 *)PTR_DAT_07e65138);
    puVar9 = PTR_DAT_07e684a8;
    puVar8 = PTR_DAT_07e68498;
    puVar7 = PTR_DAT_07e68490;
    puVar5 = PTR_DAT_07e65128;
    puStack_c8 = puStack_148;
    uStack_d0 = uStack_150;
    uStack_c0 = uStack_140;
    puStack_148 = &uStack_d0;
    uStack_150 = 0;
    while (uVar14 = func_0x06120ef4(&uStack_d0,*(undefined8 *)puVar5), uVar13 = uStack_c0,
          (uVar14 & 1) != 0) {
      if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar14 = func_0x05e7f1e8(*(long *)(param_3 + 0x1f0),uStack_c0 & 0xffffffff,&uStack_110,
                               *(undefined8 *)puVar6);
      if ((uVar14 & 1) == 0) {
        if (*(long *)(param_3 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar23 = func_0x05e7d6b0(*(long *)(param_3 + 0x1a8),uVar13 & 0xffffffff,
                                 *(undefined8 *)puVar9);
      }
      else {
        uVar23 = (undefined4)uStack_110;
        param_2 = uStack_110._4_4_;
      }
      if (*(long *)(param_3 + 0x1a8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x05e7ebc4(*(long *)(param_3 + 0x1a8),uVar13 & 0xffffffff,*(undefined8 *)puVar8);
      if (*(long *)(param_3 + 0x1b0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x05e744a4(*(long *)(param_3 + 0x1b0),uVar13 & 0xffffffff,*(undefined8 *)puVar7);
      Level+ToolRig_Up(uVar23,param_2,uVar21,lVar18,uVar13 & 0xffffffff,0);
    }
    func_0x06120ef0(&uStack_d0,*(undefined8 *)PTR_DAT_07e65120);
    lVar12 = *(long *)(param_3 + 0x1d0);
    if (lVar12 == 0) goto LAB_0365d788;
    *(undefined4 *)(lVar12 + 0x18) = 0;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    if (*(long *)(param_3 + 0x1c0) == 0) goto LAB_0365d788;
    func_0x048b7384(&uStack_150,*(long *)(param_3 + 0x1c0),*(undefined8 *)PTR_DAT_07e68520);
    puVar6 = PTR_DAT_07e684d8;
    puStack_128 = puStack_148;
    uStack_130 = uStack_150;
    uStack_120 = uStack_140;
    uStack_150 = 0;
    puStack_148 = &uStack_130;
LAB_0365cb2c:
    uVar14 = func_0x06120b80(&uStack_130,*(undefined8 *)puVar6);
    uVar13 = uStack_120;
    if ((uVar14 & 1) != 0) {
      iVar11 = (int)uStack_120;
      if ((int)uStack_120 < 0x40000000) {
        if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar14 = func_0x048b6ec4(*(long *)(param_3 + 0x1e0),uStack_120 & 0xffffffff,
                                 *(undefined8 *)puVar2);
        if ((uVar14 & 1) == 0) {
          lVar12 = *(long *)(param_3 + 0x1d0);
          if (lVar12 != 0) {
            lVar15 = *(long *)(lVar12 + 0x10);
            lVar17 = *(long *)puVar3;
            *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
            if (lVar15 != 0) {
              uVar1 = *(uint *)(lVar12 + 0x18);
              if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                *(uint *)(lVar12 + 0x18) = uVar1 + 1;
                *(int *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = iVar11;
              }
              else {
                func_0x04cbeec4(lVar12,uVar13 & 0xffffffff,
                                *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_0365cb2c;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      }
      goto LAB_0365cb2c;
    }
    func_0x06120b7c(&uStack_130,*(undefined8 *)PTR_DAT_07e684c8);
    if (*(long *)(param_3 + 0x1d0) == 0) goto LAB_0365d788;
    func_0x04cbfa90(&uStack_150,*(long *)(param_3 + 0x1d0),*(undefined8 *)PTR_DAT_07e65138);
    puVar3 = PTR_DAT_07e68528;
    puVar2 = PTR_DAT_07e643e8;
    puStack_c8 = puStack_148;
    uStack_d0 = uStack_150;
    uStack_c0 = uStack_140;
    uStack_150 = 0;
    puStack_148 = &uStack_d0;
    while (uVar14 = func_0x06120ef4(&uStack_d0,*(undefined8 *)puVar5), uVar13 = uStack_c0,
          (uVar14 & 1) != 0) {
      if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x048b70b8(*(long *)(param_3 + 0x1c0),uStack_c0 & 0xffffffff,*(undefined8 *)puVar3);
      lVar12 = *(long *)(param_3 + 0xb0);
      if (lVar12 != 0) {
        if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar13 = func_0x05e7f1e8(*(long *)(param_3 + 0x1f0),uVar13 & 0xffffffff,&uStack_138,
                                 *(undefined8 *)PTR_DAT_07e684a0);
        if ((uVar13 & 1) == 0) {
          if (cRam00000000083073f4 == '\0') {
            func_0x0349d694(puVar2);
            cRam00000000083073f4 = '\x01';
          }
          puVar16 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
        }
        else {
          puVar16 = &uStack_138;
        }
        param_2 = *(float *)((long)puVar16 + 4);
        (**(code **)(lVar12 + 0x18))
                  (*(undefined4 *)puVar16,*(undefined8 *)(lVar12 + 0x40),
                   *(undefined8 *)(lVar12 + 0x28));
      }
    }
    func_0x06120ef0(&uStack_d0,*(undefined8 *)PTR_DAT_07e65120);
    puVar7 = PTR_DAT_07e68518;
    puVar2 = PTR_DAT_07e66708;
    lVar12 = *(long *)(param_3 + 0x1d8);
    if (lVar12 == 0) goto LAB_0365d788;
    *(undefined4 *)(lVar12 + 0x18) = 0;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    if (*(long *)(param_3 + 0x1e8) == 0) goto LAB_0365d788;
    func_0x048b7384(&uStack_150,*(long *)(param_3 + 0x1e8),*(undefined8 *)PTR_DAT_07e68520);
    uStack_120 = uStack_140;
    puStack_128 = puStack_148;
    uStack_130 = uStack_150;
    uStack_150 = 0;
    puStack_148 = &uStack_130;
LAB_0365cd18:
    uVar14 = func_0x06120b80(&uStack_130,*(undefined8 *)puVar6);
    uVar13 = uStack_120;
    if ((uVar14 & 1) != 0) {
      if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar23 = (int)uStack_120;
      uVar14 = func_0x048b6ec4(*(long *)(param_3 + 0x1e0),uStack_120 & 0xffffffff,
                               *(undefined8 *)puVar7);
      if ((uVar14 & 1) == 0) {
        lVar12 = *(long *)(param_3 + 0x1d8);
        if (lVar12 != 0) {
          lVar15 = *(long *)(lVar12 + 0x10);
          lVar17 = *(long *)puVar2;
          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
          if (lVar15 != 0) {
            uVar1 = *(uint *)(lVar12 + 0x18);
            if (uVar1 < *(uint *)(lVar15 + 0x18)) {
              *(uint *)(lVar12 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = uVar23;
            }
            else {
              func_0x04cbeec4(lVar12,uVar13 & 0xffffffff,
                              *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_0365cd18;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_0365cd18;
    }
    func_0x03045454(&uStack_150);
    if (*(long *)(param_3 + 0x1d8) == 0) goto LAB_0365d788;
    func_0x04cbfa90(&uStack_150,*(long *)(param_3 + 0x1d8),*(undefined8 *)PTR_DAT_07e65138);
    uStack_c0 = uStack_140;
    puStack_c8 = puStack_148;
    uStack_d0 = uStack_150;
    uStack_150 = 0;
    puStack_148 = &uStack_d0;
    while (uVar13 = func_0x06120ef4(&uStack_d0,*(undefined8 *)puVar5), (uVar13 & 1) != 0) {
      if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x048b70b8(*(long *)(param_3 + 0x1e8),uStack_c0 & 0xffffffff,*(undefined8 *)puVar3);
    }
    func_0x030448e8(&uStack_150);
    lVar12 = *(long *)(param_3 + 0x1d8);
    if (lVar12 == 0) goto LAB_0365d788;
    *(undefined4 *)(lVar12 + 0x18) = 0;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    puVar3 = PTR_DAT_07e68538;
    puVar6 = PTR_DAT_07e684b0;
    if ((*(long *)(param_3 + 0x1f0) == 0) ||
       (lVar12 = func_0x05e7d3f8(*(long *)(param_3 + 0x1f0),*(undefined8 *)PTR_DAT_07e684b0),
       lVar12 == 0)) goto LAB_0365d788;
    func_0x04a505c8(&uStack_150,lVar12,*(undefined8 *)puVar3);
    uStack_a0 = uStack_140;
    puStack_a8 = puStack_148;
    uStack_b0 = uStack_150;
    uStack_150 = 0;
    puStack_148 = &uStack_b0;
LAB_0365d1b8:
    uVar14 = func_0x061a5518(&uStack_b0,*(undefined8 *)puVar4);
    uVar13 = uStack_a0;
    if ((uVar14 & 1) != 0) {
      if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar23 = (int)uStack_a0;
      uVar14 = func_0x048b6ec4(*(long *)(param_3 + 0x1e0),uStack_a0 & 0xffffffff,
                               *(undefined8 *)puVar7);
      if ((uVar14 & 1) == 0) {
        lVar12 = *(long *)(param_3 + 0x1d8);
        if (lVar12 != 0) {
          lVar15 = *(long *)(lVar12 + 0x10);
          lVar17 = *(long *)puVar2;
          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
          if (lVar15 != 0) {
            uVar1 = *(uint *)(lVar12 + 0x18);
            if (uVar1 < *(uint *)(lVar15 + 0x18)) {
              *(uint *)(lVar12 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = uVar23;
            }
            else {
              func_0x04cbeec4(lVar12,uVar13 & 0xffffffff,
                              *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_0365d1b8;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_0365d1b8;
    }
    func_0x03045424(&uStack_150);
    if (*(long *)(param_3 + 0x1d8) == 0) goto LAB_0365d788;
    func_0x04cbfa90(&uStack_150,*(long *)(param_3 + 0x1d8),*(undefined8 *)PTR_DAT_07e65138);
    uStack_c0 = uStack_140;
    puStack_c8 = puStack_148;
    uStack_d0 = uStack_150;
    uStack_150 = 0;
    puStack_148 = &uStack_d0;
    while (uVar13 = func_0x06120ef4(&uStack_d0,*(undefined8 *)puVar5), (uVar13 & 1) != 0) {
      if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x05e7ebc4(*(long *)(param_3 + 0x1f0),uStack_c0 & 0xffffffff,*(undefined8 *)puVar8);
    }
    func_0x030448e8(&uStack_150);
    if ((*(long *)(param_3 + 0x1a8) == 0) ||
       (lVar12 = func_0x05e7d3f8(*(long *)(param_3 + 0x1a8),*(undefined8 *)puVar6), lVar12 == 0))
    goto LAB_0365d788;
    func_0x04a505c8(&uStack_150,lVar12,*(undefined8 *)puVar3);
    uStack_a0 = uStack_140;
    puStack_a8 = puStack_148;
    uStack_b0 = uStack_150;
    uStack_150 = 0;
    puStack_148 = &uStack_b0;
    do {
      uVar13 = func_0x061a5518(&uStack_b0,*(undefined8 *)puVar4);
      if ((uVar13 & 1) == 0) {
        bVar20 = false;
        goto LAB_0365d3f0;
      }
    } while (0x3fffffff < (int)uStack_a0);
    bVar20 = true;
LAB_0365d3f0:
    func_0x03045424(&uStack_150);
    if ((bVar20 || bVar19) || bVar19) {
      return;
    }
  }
  if (*(char *)(param_3 + 0x1b9) != '\0') {
    return;
  }
  if (cRam000000000830764a == '\0') {
    func_0x0349d694(PTR_DAT_07e68448);
    cRam000000000830764a = '\x01';
  }
  puVar2 = PTR_DAT_07e64380;
  lVar12 = **(long **)(*(long *)PTR_DAT_07e68448 + 0xb8);
  if (lVar12 == 0) {
    return;
  }
  if (*(long *)(lVar12 + 0x188) == 0) goto LAB_0365d788;
  lVar15 = *(long *)(param_3 + 0x50);
  func_0x049419b8(*(long *)(lVar12 + 0x188),*(undefined8 *)PTR_DAT_07e64380);
  if (lVar15 == 0) goto LAB_0365d788;
  fVar24 = (float)BenchWorld+ByDistance_ToStage(lVar15);
  if (*(long *)(lVar12 + 0x1c0) == 0) goto LAB_0365d788;
  fVar25 = param_2;
  uVar13 = ButtonControl_368(*(long *)(lVar12 + 0x1c0),0);
  if ((uVar13 & 1) == 0) {
    if (*(long *)(lVar12 + 0x1c0) == 0) goto LAB_0365d788;
    uVar13 = ButtonControl_184(*(long *)(lVar12 + 0x1c0),0);
    if ((uVar13 & 1) != 0) {
      if (*(long *)(param_3 + 0x1a8) == 0) goto LAB_0365d788;
      uVar13 = func_0x05e7d968(*(long *)(param_3 + 0x1a8),0x40000000,*(undefined8 *)PTR_DAT_07e68488
                              );
      if (((uVar13 & 1) != 0) &&
         (fVar22 = *(float *)(param_3 + 0x1f8) - fVar24,
         fVar26 = *(float *)(param_3 + 0x1fc) - param_2, fVar25 = _UNK_0159d8d0,
         _UNK_0159d8d0 < fVar22 * fVar22 + fVar26 * fVar26)) {
        fVar25 = param_2;
        Level+ToolRig_Move(fVar24,lVar18,0x40000000,0);
      }
    }
  }
  else {
    if (*(long *)(lVar12 + 0x188) == 0) goto LAB_0365d788;
    uVar23 = func_0x049419b8(*(long *)(lVar12 + 0x188),*(undefined8 *)puVar2);
    if (*(int *)(*(long *)PTR_DAT_07e644b0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = BenchGame+<Won>d__64_Claimed(uVar23);
    if ((uVar13 & 1) != 0) {
      *(undefined1 *)(param_3 + 0x1b9) = 1;
      return;
    }
    uVar13 = Level+ToolRig_NoteInput(lVar18,0);
    lVar15 = *(long *)(param_3 + 0xa8);
    if ((lVar15 == 0) ||
       (fVar25 = param_2,
       uVar13 = (**(code **)(lVar15 + 0x18))
                          (fVar24,*(undefined8 *)(lVar15 + 0x40),*(undefined8 *)(lVar15 + 0x28)),
       (uVar13 & 1) == 0)) {
      lVar15 = *(long *)(param_3 + 0xb8);
      if (((lVar15 == 0) ||
          (uVar13 = (**(code **)(lVar15 + 0x18))
                              (*(undefined8 *)(lVar15 + 0x40),*(undefined8 *)(lVar15 + 0x28)),
          (uVar13 & 1) == 0)) &&
         (fVar25 = param_2, uVar13 = BenchGame+<Won>d__64_DeskTap(fVar24,uVar13,lVar18), (uVar13 & 1) == 0)) {
        if (*(long *)(param_3 + 0x1a8) == 0) goto LAB_0365d788;
        func_0x05e7d740(fVar24,param_2,*(long *)(param_3 + 0x1a8),0x40000000,
                        *(undefined8 *)PTR_DAT_07e684b8);
        fVar25 = param_2;
        Level+ToolRig_Down(fVar24,param_2,uVar21,lVar18,0x40000000,0);
      }
    }
    else {
      if (*(long *)(param_3 + 0x1c0) == 0) goto LAB_0365d788;
      func_0x048b7a00(*(long *)(param_3 + 0x1c0),0x40000000,*(undefined8 *)PTR_DAT_07e68508);
    }
  }
  *(float *)(param_3 + 0x1f8) = fVar24;
  *(float *)(param_3 + 0x1fc) = param_2;
  if (*(long *)(lVar12 + 0x1c0) == 0) goto LAB_0365d788;
  uVar13 = ButtonControl_368(*(long *)(lVar12 + 0x1c0),0);
  if ((uVar13 & 1) == 0) {
    if (*(long *)(lVar12 + 0x1c0) == 0) goto LAB_0365d788;
    uVar13 = ButtonControl_184(*(long *)(lVar12 + 0x1c0),0);
    if ((uVar13 & 1) == 0) goto LAB_0365d64c;
  }
  else {
LAB_0365d64c:
    if (*(long *)(param_3 + 0x1c0) == 0) goto LAB_0365d788;
    uVar13 = func_0x048b70b8(*(long *)(param_3 + 0x1c0),0x40000000,*(undefined8 *)PTR_DAT_07e68528);
    if (((uVar13 & 1) != 0) && (lVar15 = *(long *)(param_3 + 0xb0), lVar15 != 0)) {
      fVar25 = param_2;
      (**(code **)(lVar15 + 0x18))
                (fVar24,*(undefined8 *)(lVar15 + 0x40),*(undefined8 *)(lVar15 + 0x28));
    }
  }
  if (*(long *)(lVar12 + 0x1c0) == 0) goto LAB_0365d788;
  uVar13 = ButtonControl_368(*(long *)(lVar12 + 0x1c0),0);
  if ((uVar13 & 1) == 0) {
    if (*(long *)(lVar12 + 0x1c0) == 0) goto LAB_0365d788;
    uVar13 = ButtonControl_184(*(long *)(lVar12 + 0x1c0),0);
    if ((uVar13 & 1) == 0) goto LAB_0365d6b4;
  }
  else {
LAB_0365d6b4:
    if (*(long *)(param_3 + 0x1a8) == 0) goto LAB_0365d788;
    uVar13 = func_0x05e7ebc4(*(long *)(param_3 + 0x1a8),0x40000000,*(undefined8 *)PTR_DAT_07e68498);
    if ((uVar13 & 1) != 0) {
      Level+ToolRig_Up(fVar24,param_2,uVar21,lVar18,0x40000000,0);
      fVar25 = param_2;
    }
  }
  if (*(long *)(lVar12 + 0x1b8) == 0) {
LAB_0365d788:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x049419b8(*(long *)(lVar12 + 0x1b8),*(undefined8 *)puVar2);
  if ((_UNK_0159d278 < ABS(fVar25)) &&
     ((lVar15 = *(long *)(param_3 + 0xb8), fVar24 = _UNK_0159d278, lVar15 == 0 ||
      (uVar13 = (**(code **)(lVar15 + 0x18))
                          (*(undefined8 *)(lVar15 + 0x40),*(undefined8 *)(lVar15 + 0x28)),
      (uVar13 & 1) == 0)))) {
    if (*(long *)(lVar12 + 0x188) == 0) goto LAB_0365d788;
    uVar21 = func_0x049419b8(*(long *)(lVar12 + 0x188),*(undefined8 *)puVar2);
    if (*(int *)(*(long *)PTR_DAT_07e644b0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = BenchGame+<Won>d__64_Claimed(uVar21,fVar24);
    if ((uVar13 & 1) == 0) {
      MetaKit_Wheel(0);
      Level+ToolRig_Wheel(lVar18,0);
    }
  }
  return;
}
//## BenchGame+<Won>d__64.ReadUiOnly :: private void ReadUiOnly() { }
void BenchGame+<Won>d__64_ReadUiOnly(undefined1 param_1 [16],undefined4 param_2,long param_3)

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
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  bool bVar16;
  long lVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uStack_110;
  undefined8 *puStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ulong uStack_90;
  
  puVar2 = PTR_DAT_07e68450;
  if ((bRam000000000830760d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e684a0);
    func_0x0349d694(PTR_DAT_07e684b8);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e684c8);
    func_0x0349d694(PTR_DAT_07e684d0);
    func_0x0349d694(PTR_DAT_07e684d8);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e684e8);
    func_0x0349d694(PTR_DAT_07e684f8);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68500);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68510);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e68520);
    func_0x0349d694(PTR_DAT_07e68528);
    func_0x0349d694(PTR_DAT_07e64380);
    func_0x0349d694(PTR_DAT_07e68530);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e68540);
    func_0x0349d694(PTR_DAT_07e68450);
    bRam000000000830760d = 1;
  }
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_d0 = 0;
  puStack_c8 = (undefined8 *)0x0;
  uStack_c0 = 0;
  uStack_f0 = 0;
  puStack_e8 = (undefined8 *)0x0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam000000000830764d == '\0') {
    func_0x0349d694(PTR_DAT_07e68450);
    cRam000000000830764d = '\x01';
  }
  lVar11 = *(long *)puVar2;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar2;
  }
  puVar9 = PTR_DAT_07e68540;
  puVar8 = PTR_DAT_07e68530;
  puVar7 = PTR_DAT_07e68528;
  puVar6 = PTR_DAT_07e68518;
  puVar4 = PTR_DAT_07e68500;
  puVar3 = PTR_DAT_07e684e8;
  puVar5 = PTR_DAT_07e684d8;
  puVar2 = PTR_DAT_07e65128;
  lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
  if (lVar11 != 0) {
    if (*(long *)(param_3 + 0x1e0) == 0) goto LAB_0365ea5c;
    func_0x048b6e64(*(long *)(param_3 + 0x1e0),*(undefined8 *)PTR_DAT_07e68510);
    uStack_a8 = *(undefined8 *)(lVar11 + 0x1c8);
    uStack_b0 = *(undefined8 *)(lVar11 + 0x1c0);
    func_0x05282078(&uStack_110,&uStack_b0,*(undefined8 *)puVar9);
    bVar16 = false;
    uStack_90 = uStack_100;
    puStack_98 = puStack_108;
    uStack_a0 = uStack_110;
    uStack_110 = 0;
    uVar20 = param_2;
    puStack_108 = &uStack_a0;
    while (param_2 = uVar20, uVar12 = func_0x0612c940(&uStack_a0,*(undefined8 *)puVar3),
          (uVar12 & 1) != 0) {
      lVar11 = func_0x0612c96c(&uStack_a0,*(undefined8 *)puVar4);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar11 + 0x170) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar12 = ButtonControl_184(*(long *)(lVar11 + 0x170),0);
      uVar20 = param_2;
      if ((uVar12 & 1) != 0) {
        if (*(long *)(lVar11 + 0x180) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar10 = func_0x04939470(*(long *)(lVar11 + 0x180),*(undefined8 *)puVar8);
        uVar20 = param_2;
        if (iVar10 != 0) {
          if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x048b7a00(*(long *)(param_3 + 0x1e0),iVar10,*(undefined8 *)PTR_DAT_07e68508);
          if (*(long *)(lVar11 + 0x188) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar17 = *(long *)(param_3 + 0x50);
          func_0x049419b8(*(long *)(lVar11 + 0x188),*(undefined8 *)PTR_DAT_07e64380);
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar18 = BenchWorld+ByDistance_ToStage(lVar17);
          if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar20 = param_2;
          func_0x05e7d740(*(long *)(param_3 + 0x1f0),iVar10,*(undefined8 *)PTR_DAT_07e684b8);
          if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar12 = func_0x048b6ec4(*(long *)(param_3 + 0x1c0),iVar10,*(undefined8 *)puVar6);
          bVar16 = true;
          if ((uVar12 & 1) == 0) {
            if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar12 = func_0x048b6ec4(*(long *)(param_3 + 0x1e8),iVar10,*(undefined8 *)puVar6);
            bVar16 = true;
            if ((uVar12 & 1) == 0) {
              if (*(long *)(lVar11 + 0x188) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar19 = func_0x049419b8(*(long *)(lVar11 + 0x188),*(undefined8 *)PTR_DAT_07e64380);
              if (*(int *)(*(long *)PTR_DAT_07e644b0 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar12 = BenchGame+<Won>d__64_Claimed(uVar19);
              if ((((uVar12 & 1) == 0) && (lVar11 = *(long *)(param_3 + 0xa8), lVar11 != 0)) &&
                 (uVar12 = (**(code **)(lVar11 + 0x18))
                                     (uVar18,*(undefined8 *)(lVar11 + 0x40),
                                      *(undefined8 *)(lVar11 + 0x28)), uVar20 = param_2,
                 (uVar12 & 1) != 0)) {
                if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                bVar16 = true;
                func_0x048b7a00(*(long *)(param_3 + 0x1c0),iVar10,*(undefined8 *)PTR_DAT_07e68508);
                uVar20 = param_2;
              }
              else {
                if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                bVar16 = true;
                func_0x048b7a00(*(long *)(param_3 + 0x1e8),iVar10,*(undefined8 *)PTR_DAT_07e68508);
              }
            }
          }
        }
      }
    }
    func_0x0612c93c(&uStack_a0,*(undefined8 *)PTR_DAT_07e684d0);
    puVar3 = PTR_DAT_07e66708;
    lVar11 = *(long *)(param_3 + 0x1d0);
    if (lVar11 == 0) goto LAB_0365ea5c;
    *(undefined4 *)(lVar11 + 0x18) = 0;
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    if (*(long *)(param_3 + 0x1c0) == 0) goto LAB_0365ea5c;
    func_0x048b7384(&uStack_110,*(long *)(param_3 + 0x1c0),*(undefined8 *)PTR_DAT_07e68520);
    uStack_c0 = uStack_100;
    puStack_c8 = puStack_108;
    uStack_d0 = uStack_110;
    uStack_110 = 0;
    puStack_108 = &uStack_d0;
LAB_0365e5cc:
    uVar13 = func_0x06120b80(&uStack_d0,*(undefined8 *)puVar5);
    uVar12 = uStack_c0;
    if ((uVar13 & 1) != 0) {
      iVar10 = (int)uStack_c0;
      if ((int)uStack_c0 < 0x40000000) {
        if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar13 = func_0x048b6ec4(*(long *)(param_3 + 0x1e0),uStack_c0 & 0xffffffff,
                                 *(undefined8 *)puVar6);
        if ((uVar13 & 1) == 0) {
          lVar11 = *(long *)(param_3 + 0x1d0);
          if (lVar11 != 0) {
            lVar17 = *(long *)(lVar11 + 0x10);
            lVar15 = *(long *)puVar3;
            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
            if (lVar17 != 0) {
              uVar1 = *(uint *)(lVar11 + 0x18);
              if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                *(int *)(lVar17 + (long)(int)uVar1 * 4 + 0x20) = iVar10;
              }
              else {
                func_0x04cbeec4(lVar11,uVar12 & 0xffffffff,
                                *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_0365e5cc;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      }
      goto LAB_0365e5cc;
    }
    func_0x06120b7c(&uStack_d0,*(undefined8 *)PTR_DAT_07e684c8);
    if (*(long *)(param_3 + 0x1d0) == 0) goto LAB_0365ea5c;
    func_0x04cbfa90(&uStack_110,*(long *)(param_3 + 0x1d0),*(undefined8 *)PTR_DAT_07e65138);
    puVar3 = PTR_DAT_07e643e8;
    puStack_e8 = puStack_108;
    uStack_f0 = uStack_110;
    uStack_e0 = uStack_100;
    uStack_110 = 0;
    puStack_108 = &uStack_f0;
    while (uVar13 = func_0x06120ef4(&uStack_f0,*(undefined8 *)puVar2), uVar12 = uStack_e0,
          puVar4 = PTR_DAT_07e65120, (uVar13 & 1) != 0) {
      if (*(long *)(param_3 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x048b70b8(*(long *)(param_3 + 0x1c0),uStack_e0 & 0xffffffff,*(undefined8 *)puVar7);
      lVar11 = *(long *)(param_3 + 0xb0);
      if (lVar11 != 0) {
        if (*(long *)(param_3 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar12 = func_0x05e7f1e8(*(long *)(param_3 + 0x1f0),uVar12 & 0xffffffff,&uStack_f8,
                                 *(undefined8 *)PTR_DAT_07e684a0);
        if ((uVar12 & 1) == 0) {
          if (cRam00000000083073f4 == '\0') {
            func_0x0349d694(puVar3);
            cRam00000000083073f4 = '\x01';
          }
          puVar14 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        }
        else {
          puVar14 = &uStack_f8;
        }
        param_2 = *(undefined4 *)((long)puVar14 + 4);
        (**(code **)(lVar11 + 0x18))
                  (*(undefined4 *)puVar14,*(undefined8 *)(lVar11 + 0x40),
                   *(undefined8 *)(lVar11 + 0x28));
      }
    }
    func_0x06120ef0(&uStack_f0,*(undefined8 *)PTR_DAT_07e65120);
    puVar3 = PTR_DAT_07e66708;
    lVar11 = *(long *)(param_3 + 0x1d8);
    if (lVar11 == 0) goto LAB_0365ea5c;
    *(undefined4 *)(lVar11 + 0x18) = 0;
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    if (*(long *)(param_3 + 0x1e8) == 0) goto LAB_0365ea5c;
    func_0x048b7384(&uStack_110,*(long *)(param_3 + 0x1e8),*(undefined8 *)PTR_DAT_07e68520);
    uStack_c0 = uStack_100;
    puStack_c8 = puStack_108;
    uStack_d0 = uStack_110;
    uStack_110 = 0;
    puStack_108 = &uStack_d0;
LAB_0365e7a8:
    uVar13 = func_0x06120b80(&uStack_d0,*(undefined8 *)puVar5);
    uVar12 = uStack_c0;
    if ((uVar13 & 1) != 0) {
      if (*(long *)(param_3 + 0x1e0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar20 = (int)uStack_c0;
      uVar13 = func_0x048b6ec4(*(long *)(param_3 + 0x1e0),uStack_c0 & 0xffffffff,
                               *(undefined8 *)puVar6);
      if ((uVar13 & 1) == 0) {
        lVar11 = *(long *)(param_3 + 0x1d8);
        if (lVar11 != 0) {
          lVar17 = *(long *)(lVar11 + 0x10);
          lVar15 = *(long *)puVar3;
          *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
          if (lVar17 != 0) {
            uVar1 = *(uint *)(lVar11 + 0x18);
            if (uVar1 < *(uint *)(lVar17 + 0x18)) {
              *(uint *)(lVar11 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar17 + (long)(int)uVar1 * 4 + 0x20) = uVar20;
            }
            else {
              func_0x04cbeec4(lVar11,uVar12 & 0xffffffff,
                              *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_0365e7a8;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_0365e7a8;
    }
    func_0x06120b7c(&uStack_d0,*(undefined8 *)PTR_DAT_07e684c8);
    if (*(long *)(param_3 + 0x1d8) == 0) goto LAB_0365ea5c;
    func_0x04cbfa90(&uStack_110,*(long *)(param_3 + 0x1d8),*(undefined8 *)PTR_DAT_07e65138);
    uStack_e0 = uStack_100;
    puStack_e8 = puStack_108;
    uStack_f0 = uStack_110;
    uStack_110 = 0;
    puStack_108 = &uStack_f0;
    while (uVar12 = func_0x06120ef4(&uStack_f0,*(undefined8 *)puVar2), (uVar12 & 1) != 0) {
      if (*(long *)(param_3 + 0x1e8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x048b70b8(*(long *)(param_3 + 0x1e8),uStack_e0 & 0xffffffff,*(undefined8 *)puVar7);
    }
    func_0x06120ef0(&uStack_f0,*(undefined8 *)puVar4);
    if (bVar16) {
      return;
    }
  }
  puVar2 = PTR_DAT_07e64380;
  if (cRam000000000830764a == '\0') {
    func_0x0349d694(PTR_DAT_07e68448);
    cRam000000000830764a = '\x01';
  }
  lVar11 = **(long **)(*(long *)PTR_DAT_07e68448 + 0xb8);
  if (lVar11 == 0) {
    return;
  }
  if (*(long *)(lVar11 + 0x188) != 0) {
    lVar17 = *(long *)(param_3 + 0x50);
    func_0x049419b8(*(long *)(lVar11 + 0x188),*(undefined8 *)puVar2);
    if (lVar17 != 0) {
      uVar20 = BenchWorld+ByDistance_ToStage(lVar17);
      if (*(long *)(lVar11 + 0x1c0) != 0) {
        uVar18 = param_2;
        uVar12 = ButtonControl_368(*(long *)(lVar11 + 0x1c0),0);
        if ((uVar12 & 1) != 0) {
          if (*(long *)(lVar11 + 0x188) == 0) goto LAB_0365ea5c;
          uVar19 = func_0x049419b8(*(long *)(lVar11 + 0x188),*(undefined8 *)puVar2);
          if (*(int *)(*(long *)PTR_DAT_07e644b0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar12 = BenchGame+<Won>d__64_Claimed(uVar19,uVar18);
          if ((((uVar12 & 1) == 0) && (lVar17 = *(long *)(param_3 + 0xa8), lVar17 != 0)) &&
             (uVar12 = (**(code **)(lVar17 + 0x18))
                                 (uVar20,param_2,*(undefined8 *)(lVar17 + 0x40),
                                  *(undefined8 *)(lVar17 + 0x28)), (uVar12 & 1) != 0)) {
            if (*(long *)(param_3 + 0x1c0) == 0) goto LAB_0365ea5c;
            func_0x048b7a00(*(long *)(param_3 + 0x1c0),0x40000000,*(undefined8 *)PTR_DAT_07e68508);
          }
        }
        if (*(long *)(lVar11 + 0x1c0) != 0) {
          uVar12 = ButtonControl_368(*(long *)(lVar11 + 0x1c0),0);
          if ((uVar12 & 1) == 0) {
            if (*(long *)(lVar11 + 0x1c0) == 0) goto LAB_0365ea5c;
            uVar12 = ButtonControl_184(*(long *)(lVar11 + 0x1c0),0);
            if ((uVar12 & 1) != 0) {
              return;
            }
          }
          if (*(long *)(param_3 + 0x1c0) != 0) {
            uVar12 = func_0x048b70b8(*(long *)(param_3 + 0x1c0),0x40000000,*(undefined8 *)puVar7);
            if ((uVar12 & 1) == 0) {
              return;
            }
            lVar11 = *(long *)(param_3 + 0xb0);
            if (lVar11 == 0) {
              return;
            }
            (**(code **)(lVar11 + 0x18))
                      (uVar20,param_2,*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28))
            ;
            return;
          }
        }
      }
    }
  }
LAB_0365ea5c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.RefreshOrder :: public void RefreshOrder() { }
void BenchGame+<Won>d__64_RefreshOrder(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar1 = PTR_DAT_07e644b0;
  if ((bRam00000000083075f0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e682a8);
    bRam00000000083075f0 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  if ((**(char **)(lVar3 + 0xb8) != '\0') || (iVar2 = GameLevels+Level_60(0), iVar2 < 1)) {
    return;
  }
  lVar3 = GameLevels+Level_296(0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = func_0x04d04b28(lVar3,*(undefined8 *)PTR_DAT_07e682a8);
  puVar5 = (undefined8 *)(param_1 + 0xd0);
  *puVar5 = uVar4;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar5 >> 0xc & 0x3f),
                    ((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.ReleaseJob :: public void ReleaseJob() { }
/* WARNING: Possible PIC construction at 0x03658bd0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03658bd4) */
/* WARNING: Removing unreachable block (ram,0x03658bdc) */
/* WARNING: Removing unreachable block (ram,0x03658be4) */

void BenchGame+<Won>d__64_ReleaseJob(long param_1)

{
  long *plVar1;
  
  if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Tweens+Job_Clear(*(long *)(param_1 + 0x70),0);
  plVar1 = (long *)(param_1 + 0x60);
  if (*plVar1 != 0) {
    Level+ToolRig_Dispose(*plVar1,0);
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)plVar1 >> 0xc & 0x3f),
                    ((ulong)plVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchGame+<Won>d__64.Resize :: public void Resize(int w, int h) { }
void BenchGame+<Won>d__64_Resize(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  long lVar2;
  
  if ((bRam0000000008307606 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    bRam0000000008307606 = 1;
  }
  *(undefined4 *)(param_1 + 0xf4) = param_2;
  *(undefined4 *)(param_1 + 0xf8) = param_3;
  if (*(long *)(param_1 + 0x50) != 0) {
    BenchWorld+ByDistance_Fit(*(long *)(param_1 + 0x50),param_2,param_3,*(undefined1 *)(param_1 + 0x4c));
    BenchGame+<Won>d__64_PlaceDesk(param_1);
    if (*(long *)(param_1 + 0x60) != 0) {
      Level+ToolRig_Layout(*(long *)(param_1 + 0x60),0);
    }
    puVar1 = PTR_DAT_07e644b0;
    if (*(long *)(param_1 + 0x68) != 0) {
      DriverTool_Dock(*(long *)(param_1 + 0x68),0);
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe4) == 0) {
        func_0x0349d814();
        lVar2 = *(long *)puVar1;
      }
      *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 1) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.Snap :: private void Snap() { }
void BenchGame+<Won>d__64_Snap(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083075fc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64220);
    func_0x0349d694(PTR_DAT_07e64250);
    func_0x0349d694(PTR_DAT_07e683d0);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e683d8);
    func_0x0349d694(PTR_DAT_07e64398);
    func_0x0349d694(PTR_DAT_07e65740);
    func_0x0349d694(PTR_DAT_07e669f8);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e683e0);
    func_0x0349d694(PTR_DAT_07e65ec8);
    bRam00000000083075fc = 1;
  }
  uVar14 = *(undefined8 *)(param_1 + 0x128);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e683e0;
  uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar14,0);
  if ((uVar8 & 1) == 0) {
LAB_03659edc:
    uVar14 = *(undefined8 *)(param_1 + 0x128);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar14,0);
    if ((uVar8 & 1) != 0) {
      if (*(long *)(param_1 + 0x128) == 0) goto LAB_0365a40c;
      RenderTexture_Release(*(long *)(param_1 + 0x128),0);
      uVar14 = *(undefined8 *)(param_1 + 0x128);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Object+MarshalledUnityObject_Destroy(uVar14,0);
    }
    puVar2 = PTR_DAT_07e669f8;
    uVar6 = Screen_40(0);
    uVar7 = Screen_40(0);
    lVar10 = func_0x0349d930(*(undefined8 *)puVar2);
    RenderTexture_RenderTexture(lVar10,uVar6,uVar7,0x18,0,2,0);
    if (lVar10 == 0) goto LAB_0365a40c;
    Object+MarshalledUnityObject_4(lVar10,*(undefined8 *)puVar3,0);
    *(long *)(param_1 + 0x128) = lVar10;
    func_0x0349d638(param_1 + 0x128,lVar10);
  }
  else {
    plVar9 = *(long **)(param_1 + 0x128);
    if (plVar9 == (long *)0x0) goto LAB_0365a40c;
    iVar4 = (**(code **)(*plVar9 + 0x188))(plVar9,*(undefined8 *)(*plVar9 + 400));
    iVar5 = Screen_40(0);
    if (iVar4 != iVar5) goto LAB_03659edc;
    plVar9 = *(long **)(param_1 + 0x128);
    if (plVar9 == (long *)0x0) goto LAB_0365a40c;
    iVar4 = (**(code **)(*plVar9 + 0x1a8))(plVar9,*(undefined8 *)(*plVar9 + 0x1b0));
    iVar5 = Screen_40(0);
    if (iVar4 != iVar5) goto LAB_03659edc;
  }
  if (*(long *)(param_1 + 0x128) != 0) {
    uVar8 = RenderTexture_IsCreated(*(long *)(param_1 + 0x128),0);
    if ((uVar8 & 1) == 0) {
      if (*(long *)(param_1 + 0x128) == 0) goto LAB_0365a40c;
      RenderTexture_Create(*(long *)(param_1 + 0x128),0);
    }
    if (*(long *)(param_1 + 0x28) != 0) {
      uVar14 = Camera+CameraCallback_148(*(long *)(param_1 + 0x28),0);
      if (*(long *)(param_1 + 0x28) != 0) {
        Camera+CameraCallback_180(*(long *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x128),0);
        if (*(long *)(param_1 + 0x28) != 0) {
          Behaviour_128(*(long *)(param_1 + 0x28),1,0);
          if (*(long *)(param_1 + 0x28) != 0) {
            Camera+CameraCallback_Render(*(long *)(param_1 + 0x28),0);
            if (*(long *)(param_1 + 0x28) != 0) {
              Camera+CameraCallback_180(*(long *)(param_1 + 0x28),uVar14,0);
              uVar6 = Time_40(0);
              lVar10 = *(long *)puVar1;
              uVar14 = *(undefined8 *)(param_1 + 0x130);
              *(undefined4 *)(param_1 + 0x140) = uVar6;
              if (*(int *)(lVar10 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar14,0);
              puVar1 = PTR_DAT_07e64278;
              if ((uVar8 & 1) == 0) {
                plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e64278,1);
                uVar14 = *(undefined8 *)PTR_DAT_07e64220;
                if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
                  func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
                }
                lVar10 = Type_GetTypeFromHandle(uVar14,0);
                if (plVar9 == (long *)0x0) goto LAB_0365a40c;
                if ((lVar10 != 0) &&
                   (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0))
                goto LAB_0365a414;
                if ((int)plVar9[3] == 0) goto LAB_0365a410;
                plVar9[4] = lVar10;
                func_0x0349d638(plVar9 + 4,lVar10);
                puVar2 = PTR_DAT_07e64020;
                lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
                GameObject_GameObject(lVar10,*(undefined8 *)puVar3,plVar9,0);
                if (lVar10 == 0) goto LAB_0365a40c;
                lVar11 = GameObject_148(lVar10,0);
                uVar14 = Component_148(param_1,0);
                if (lVar11 == 0) goto LAB_0365a40c;
                Transform+Enumerator_SetParent(lVar11,uVar14,0,0);
                uVar14 = GameObject_GetComponent(lVar10,*(undefined8 *)PTR_DAT_07e64250);
                *(undefined8 *)(param_1 + 0x130) = uVar14;
                func_0x0349d638(param_1 + 0x130,uVar14);
                if (*(long *)(param_1 + 0x130) == 0) goto LAB_0365a40c;
                Canvas+WillRenderCanvases_128(*(long *)(param_1 + 0x130),0,0);
                if (*(long *)(param_1 + 0x130) == 0) goto LAB_0365a40c;
                Canvas+WillRenderCanvases_128(*(long *)(param_1 + 0x130),0xffff8ad0,0);
                plVar9 = (long *)func_0x0349d784(*(undefined8 *)puVar1,2);
                lVar11 = Type_GetTypeFromHandle(*(undefined8 *)PTR_DAT_07e64398,0);
                if (plVar9 == (long *)0x0) goto LAB_0365a40c;
                if ((lVar11 != 0) &&
                   (lVar12 = func_0x0349d818(lVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0))
                {
LAB_0365a414:
                  uVar14 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                  FUN_0349d804(uVar14,0);
                }
                if ((int)plVar9[3] == 0) {
LAB_0365a410:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                plVar9[4] = lVar11;
                func_0x0349d638(plVar9 + 4,lVar11);
                lVar11 = Type_GetTypeFromHandle(*(undefined8 *)PTR_DAT_07e683d8,0);
                if ((lVar11 != 0) &&
                   (lVar12 = func_0x0349d818(lVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0))
                goto LAB_0365a414;
                if ((*(uint *)(plVar9 + 3) & 0xfffffffe) == 0) goto LAB_0365a410;
                plVar9[5] = lVar11;
                func_0x0349d638(plVar9 + 5,lVar11);
                lVar11 = func_0x0349d930(*(undefined8 *)puVar2);
                GameObject_GameObject(lVar11,*(undefined8 *)PTR_DAT_07e65ec8,plVar9,0);
                if (lVar11 == 0) goto LAB_0365a40c;
                lVar12 = GameObject_148(lVar11,0);
                uVar14 = GameObject_148(lVar10,0);
                if (lVar12 == 0) goto LAB_0365a40c;
                Transform+Enumerator_SetParent(lVar12,uVar14,0,0);
                plVar9 = (long *)GameObject_148(lVar11,0);
                if (plVar9 != (long *)0x0) {
                  if (*plVar9 != *(long *)PTR_DAT_07e65740) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349dcc0(plVar9);
                  }
                }
                if (cRam00000000083073f4 == '\0') {
                  func_0x0349d694(PTR_DAT_07e643e8);
                  cRam00000000083073f4 = '\x01';
                }
                puVar1 = PTR_DAT_07e643e8;
                if (plVar9 == (long *)0x0) goto LAB_0365a40c;
                RectTransform+ReapplyDrivenProperties_128(**(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8),
                                (*(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1],plVar9,0);
                if (cRam00000000083073f5 == '\0') {
                  func_0x0349d694(PTR_DAT_07e643e8);
                  cRam00000000083073f5 = '\x01';
                }
                lVar10 = *(long *)(*(long *)puVar1 + 0xb8);
                RectTransform+ReapplyDrivenProperties_128(*(undefined4 *)(lVar10 + 8),*(undefined4 *)(lVar10 + 0xc),plVar9,0);
                if (cRam00000000083073f4 == '\0') {
                  func_0x0349d694(PTR_DAT_07e643e8);
                  cRam00000000083073f4 = '\x01';
                }
                puVar13 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
                uVar6 = *puVar13;
                uVar7 = puVar13[1];
                RectTransform+ReapplyDrivenProperties_252(uVar6,uVar7,plVar9,0);
                RectTransform+ReapplyDrivenProperties_244(uVar6,uVar7,plVar9,0);
                uVar14 = GameObject_GetComponent(lVar11,*(undefined8 *)PTR_DAT_07e683d0);
                *(undefined8 *)(param_1 + 0x138) = uVar14;
                func_0x0349d638(param_1 + 0x138,uVar14);
                plVar9 = *(long **)(param_1 + 0x138);
                if (plVar9 == (long *)0x0) goto LAB_0365a40c;
                (**(code **)(*plVar9 + 0x2c8))(plVar9,0,*(undefined8 *)(*plVar9 + 0x2d0));
              }
              if (*(long *)(param_1 + 0x138) != 0) {
                RawImage_188(*(long *)(param_1 + 0x138),*(undefined8 *)(param_1 + 0x128),0);
                if ((*(long *)(param_1 + 0x130) != 0) &&
                   (lVar10 = Component_148(*(long *)(param_1 + 0x130),0), lVar10 != 0)) {
                  if ((bRam000000000831c1d7 & 1) == 0) {
                    func_0x0349d694(PTR_DAT_07f02400,1,0);
                    bRam000000000831c1d7 = 1;
                  }
                  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  lVar11 = *(long *)(lVar10 + 0x10);
                  if (lVar11 == 0) {
                    ThrowHelper_ThrowNullReferenceException(lVar10,0);
                  }
                  if (pcRam000000000831c248 == (code *)0x0) {
                    pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
                  }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam000000000831c248)(lVar11,1);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0365a40c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.Start :: private void Start() { }
void BenchGame+<Won>d__64_Start(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 uStack_34;
  
  if ((bRam00000000083075ed & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67658);
    func_0x0349d694(PTR_DAT_07e68240);
    func_0x0349d694(PTR_DAT_07e68248);
    bRam00000000083075ed = 1;
  }
  uStack_34 = 0;
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(char *)(param_1 + 0xfc) == '\0')) {
    lVar5 = Environment_GetCommandLineArgs(0);
    puVar2 = PTR_DAT_07e68240;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar6 = *(ulong *)(lVar5 + 0x18);
    if (0 < (long)((uVar6 << 0x20) + -0x100000000)) {
      uVar7 = 0;
      do {
        if ((uVar6 & 0xffffffff) <= uVar7) {
LAB_036571a4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar1 = lVar5 + uVar7 * 8;
        uVar6 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(lVar1 + 0x20),*(undefined8 *)puVar2,0);
        if ((uVar6 & 1) != 0) {
          if (*(uint *)(lVar5 + 0x18) <= (int)uVar7 + 1U) goto LAB_036571a4;
          uVar6 = Int32+int_TryParse(*(undefined8 *)(lVar1 + 0x28),&uStack_34,0);
          if ((uVar6 & 1) != 0) {
            *(undefined4 *)(param_1 + 0x48) = uStack_34;
          }
        }
        uVar6 = *(ulong *)(lVar5 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)((int)uVar6 + -1));
    }
    uVar6 = func_0x044594f8(lVar5,*(undefined8 *)PTR_DAT_07e68248,*(undefined8 *)PTR_DAT_07e67658);
    if ((uVar6 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x4c) = 1;
    }
    uVar3 = Screen_40(0);
    uVar4 = Screen_40(0);
    BenchGame+<Won>d__64_Boot(param_1,uVar3,uVar4);
    BenchGame+<Won>d__64_StartJob(param_1,*(int *)(param_1 + 0x48) + -1);
  }
  return;
}
//## BenchGame+<Won>d__64.StartJob :: public void StartJob(int index) { }
void BenchGame+<Won>d__64_StartJob(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = GarbageCollector_40(0);
  GarbageCollector_188(0,0);
  BenchGame+<Won>d__64_BuildJob(param_1,param_2);
  GarbageCollector_188(uVar1,0);
  return;
}
//## BenchGame+<Won>d__64.Step :: public void Step(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchGame+<Won>d__64_Step(float param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  float fVar9;
  
  puVar1 = PTR_DAT_07e64458;
  if ((bRam00000000083075fd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083075fd = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = MiniGames+SkipOffer_292(0);
  if ((uVar4 & 1) == 0) {
    if ((*(long *)(param_2 + 0x60) == 0) || (lVar8 = *(long *)(param_2 + 0x108), lVar8 == 0))
    goto LAB_0365a780;
    uVar3 = (**(code **)(lVar8 + 0x18))(*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)(lVar8 + 0x28))
    ;
  }
  else {
    if (param_2 == 0) goto LAB_0365a938;
LAB_0365a780:
    uVar3 = 0;
  }
  puVar1 = PTR_DAT_07e639f0;
  BenchGame+<Won>d__64_Freeze(param_2,uVar3 & 1);
  uVar7 = *(undefined8 *)(param_2 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar5 & 1) != 0) {
    lVar8 = *(long *)(param_2 + 0x28);
    if (((uVar4 & 1) == 0) && (*(char *)(param_2 + 0x120) == '\0')) {
      lVar6 = *(long *)(param_2 + 0x110);
      uVar3 = 0;
      if (lVar6 != 0) {
        uVar3 = (**(code **)(lVar6 + 0x18))
                          (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar6 + 0x28));
        uVar3 = uVar3 & 1;
      }
      uVar3 = uVar3 ^ 1;
    }
    else {
      uVar3 = 0;
    }
    if (lVar8 == 0) goto LAB_0365a938;
    Behaviour_128(lVar8,uVar3,0);
  }
  BenchGame+<Won>d__64_SyncBackdrop(param_2);
  puVar1 = PTR_DAT_07e64210;
  if ((uVar4 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar2 = Application+MemoryUsageChangedCallback_40(0);
    if (iVar2 < 1) {
      fVar9 = _UNK_0159d270;
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar2 = Application+MemoryUsageChangedCallback_40(0);
      fVar9 = *(float *)(&UNK_015a3338 + (ulong)(iVar2 < 0xd) * 4);
    }
    if (param_1 <= fVar9) {
      fVar9 = param_1;
    }
    if (*(long *)(param_2 + 0x70) == 0) {
LAB_0365a938:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Tweens+Job_Tick(fVar9,*(long *)(param_2 + 0x70),0);
    lVar8 = *(long *)(param_2 + 0xc0);
    if (lVar8 != 0) {
      (**(code **)(lVar8 + 0x18))(fVar9,*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)(lVar8 + 0x28))
      ;
    }
    lVar8 = *(long *)(param_2 + 0xa0);
    if ((((lVar8 == 0) ||
         (uVar4 = (**(code **)(lVar8 + 0x18))
                            (*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)(lVar8 + 0x28)),
         (uVar4 & 1) == 0)) && (*(char *)(param_2 + 0x120) == '\0')) &&
       (*(long *)(param_2 + 0x60) != 0)) {
      Level+ToolRig_Tick(fVar9,*(long *)(param_2 + 0x60),0);
      if (*(long *)(param_2 + 0x60) != 0) {
        Level+ToolRig_Watch(fVar9,*(long *)(param_2 + 0x60),0);
      }
    }
    if ((*(long *)(param_2 + 0x60) == 0) && (*(long *)(param_2 + 0x68) != 0)) {
      DriverTool_Tick(fVar9,*(long *)(param_2 + 0x68),0);
    }
    if (*(long *)(param_2 + 0x58) != 0) {
      Hud+MoreSig_Tick(fVar9,*(long *)(param_2 + 0x58),0);
    }
  }
  return;
}
//## BenchGame+<Won>d__64.StillChanged :: private bool StillChanged() { }
undefined8 BenchGame+<Won>d__64_StillChanged(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  
  puVar3 = PTR_DAT_07e65328;
  if ((bRam00000000083075fb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e65328);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64c88);
    bRam00000000083075fb = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008307401 == '\0') {
    func_0x0349d694(PTR_DAT_07e65328);
    cRam0000000008307401 = '\x01';
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar5 = **(long **)(lVar5 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
  puVar3 = PTR_DAT_07e644b0;
  if ((uVar6 & 1) == 0) {
    iVar9 = -1;
  }
  else {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar9 = *(int *)(lVar5 + 0x88);
  }
  iVar4 = QualitySettings_40(0);
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814(lVar5);
    lVar5 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_07e64c88;
  if (*(char *)(*(long *)(lVar5 + 0xb8) + 1) == '\0') {
    uVar8 = *(undefined8 *)(param_1 + 0x150);
    if (*(int *)(*(long *)PTR_DAT_07e64c88 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam00000000083073ff == '\0') {
      func_0x0349d694(PTR_DAT_07e64c88);
      cRam00000000083073ff = '\x01';
    }
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    uVar6 = String+ProbabilisticMap_op_Equality(uVar8,**(undefined8 **)(lVar5 + 0xb8),0);
    if ((((uVar6 & 1) != 0) && (*(int *)(param_1 + 0x158) == iVar4)) &&
       (*(int *)(param_1 + 0x15c) == iVar9)) {
      return 0;
    }
  }
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar7 = *(long *)puVar2;
  iVar1 = *(int *)(lVar7 + 0xe4);
  *(undefined1 *)(*(long *)(lVar5 + 0xb8) + 1) = 0;
  if (iVar1 == 0) {
    func_0x0349d814(lVar7);
  }
  if (cRam00000000083073ff == '\0') {
    func_0x0349d694(PTR_DAT_07e64c88);
    cRam00000000083073ff = '\x01';
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  *(undefined8 *)(param_1 + 0x150) = **(undefined8 **)(lVar5 + 0xb8);
  func_0x0349d638(param_1 + 0x150);
  *(int *)(param_1 + 0x158) = iVar4;
  *(int *)(param_1 + 0x15c) = iVar9;
  return 1;
}
//## BenchGame+<Won>d__64.SwallowHeld :: public void SwallowHeld() { }
void BenchGame+<Won>d__64_SwallowHeld(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_07e68450;
  if ((bRam0000000008307609 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e684d0);
    func_0x0349d694(PTR_DAT_07e684e8);
    func_0x0349d694(PTR_DAT_07e68500);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68530);
    func_0x0349d694(PTR_DAT_07e68540);
    func_0x0349d694(PTR_DAT_07e68450);
    bRam0000000008307609 = 1;
  }
  uStack_60 = 0;
  puStack_58 = (undefined8 *)0x0;
  uStack_50 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam000000000830764d == '\0') {
    func_0x0349d694(PTR_DAT_07e68450);
    cRam000000000830764d = '\x01';
  }
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar1;
  }
  puVar5 = PTR_DAT_07e68530;
  puVar4 = PTR_DAT_07e68508;
  puVar3 = PTR_DAT_07e68500;
  puVar2 = PTR_DAT_07e684e8;
  puVar1 = PTR_DAT_07e684d0;
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
  if (lVar7 != 0) {
    uStack_68 = *(undefined8 *)(lVar7 + 0x1c8);
    uStack_70 = *(undefined8 *)(lVar7 + 0x1c0);
    func_0x05282078(&uStack_88,&uStack_70,*(undefined8 *)PTR_DAT_07e68540);
    uStack_50 = uStack_78;
    puStack_58 = puStack_80;
    uStack_60 = uStack_88;
    uStack_88 = 0;
    puStack_80 = &uStack_60;
    while (uVar8 = func_0x0612c940(&uStack_60,*(undefined8 *)puVar2), (uVar8 & 1) != 0) {
      lVar7 = func_0x0612c96c(&uStack_60,*(undefined8 *)puVar3);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar7 + 0x170) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar8 = ButtonControl_184(*(long *)(lVar7 + 0x170),0);
      if ((uVar8 & 1) != 0) {
        if (*(long *)(lVar7 + 0x180) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar6 = func_0x04939470(*(long *)(lVar7 + 0x180),*(undefined8 *)puVar5);
        if (iVar6 != 0) {
          if (*(long *)(lVar7 + 0x180) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar9 = *(long *)(param_1 + 0x1e8);
          uVar8 = func_0x04939470(*(long *)(lVar7 + 0x180),*(undefined8 *)puVar5);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940(uVar8,uVar8 & 0xffffffff);
          }
          func_0x048b7a00(lVar9,uVar8 & 0xffffffff,*(undefined8 *)puVar4);
        }
      }
    }
    func_0x0612c93c(&uStack_60,*(undefined8 *)puVar1);
  }
  if (cRam000000000830764a == '\0') {
    func_0x0349d694(PTR_DAT_07e68448);
    cRam000000000830764a = '\x01';
  }
  if (**(long **)(*(long *)PTR_DAT_07e68448 + 0xb8) != 0) {
    lVar7 = *(long *)(**(long **)(*(long *)PTR_DAT_07e68448 + 0xb8) + 0x1c0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar8 = ButtonControl_184(lVar7,0);
    if ((uVar8 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x1b9) = 1;
    }
  }
  return;
}
//## BenchGame+<Won>d__64.SyncBackdrop :: private void SyncBackdrop() { }
void BenchGame+<Won>d__64_SyncBackdrop(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  float fVar10;
  
  if ((bRam00000000083075fa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e683e8);
    func_0x0349d694(PTR_DAT_07e683f0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64768);
    bRam00000000083075fa = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  if (*(char *)(param_5 + 0x168) == '\0') {
    lVar6 = *(long *)PTR_DAT_07e639f0;
    *(undefined1 *)(param_5 + 0x168) = 1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar6 = Object+MarshalledUnityObject_FindAnyObjectByType(1,*(undefined8 *)PTR_DAT_07e683f0);
    uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
    uVar8 = 0;
    if ((uVar7 & 1) != 0) {
      if (lVar6 == 0) goto LAB_0365a6dc;
      uVar8 = Component_GetComponent(lVar6,*(undefined8 *)PTR_DAT_07e683e8);
    }
    *(undefined8 *)(param_5 + 0x160) = uVar8;
    func_0x0349d638(param_5 + 0x160);
  }
  uVar8 = *(undefined8 *)(param_5 + 0x160);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
  if ((uVar7 & 1) == 0) {
    return;
  }
  uVar8 = *(undefined8 *)(param_5 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
  if ((uVar7 & 1) == 0) goto LAB_0365a634;
  if (*(long *)(param_5 + 0x28) == 0) goto LAB_0365a6dc;
  fVar10 = (float)Camera+CameraCallback_148(*(long *)(param_5 + 0x28),0);
  puVar2 = PTR_DAT_07e64768;
  if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (0.0 < fVar10) {
LAB_0365a634:
    uVar4 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (0.0 < param_2) goto LAB_0365a634;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (param_3 + fVar10 < 1.0) goto LAB_0365a634;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (param_4 + param_2 < 1.0) goto LAB_0365a634;
    if (*(long *)(param_5 + 0x28) == 0) goto LAB_0365a6dc;
    iVar3 = Camera+CameraCallback_120(*(long *)(param_5 + 0x28),0);
    if (iVar3 != 2) goto LAB_0365a634;
    if (*(long *)(param_5 + 0x28) == 0) goto LAB_0365a6dc;
    uVar8 = Camera+CameraCallback_148(*(long *)(param_5 + 0x28),0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
    uVar4 = (uVar4 ^ 0xffffffff) & 1;
  }
  uVar8 = *(undefined8 *)(param_5 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
  if ((uVar7 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    if (*(long *)(param_5 + 0x28) == 0) goto LAB_0365a6dc;
    uVar5 = Behaviour_120(*(long *)(param_5 + 0x28),0);
    uVar5 = uVar5 & 1;
  }
  if (*(long *)(param_5 + 0x160) != 0) {
    uVar5 = uVar5 & uVar4;
    uVar4 = Behaviour_120(*(long *)(param_5 + 0x160),0);
    if (uVar5 != (uVar4 & 1)) {
      return;
    }
    lVar6 = *(long *)(param_5 + 0x160);
    if (lVar6 != 0) {
      if ((bRam000000000831c127 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f023c0,uVar5 == 0,0);
        bRam000000000831c127 = 1;
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(lVar6 + 0x10);
      if (lVar9 == 0) {
        ThrowHelper_ThrowNullReferenceException(lVar6,0);
      }
      if (pcRam000000000831c138 == (code *)0x0) {
        pcRam000000000831c138 = (code *)func_0x0349d650(&UNK_01577ed3);
      }
                    /* WARNING: Could not recover jumptable at 0x073ee5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000831c138)(lVar9,uVar5 == 0);
      return;
    }
  }
LAB_0365a6dc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.Update :: private void Update() { }
void BenchGame+<Won>d__64_Update(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if ((bRam0000000008307604 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e65730);
    bRam0000000008307604 = 1;
  }
  if (*(char *)(param_5 + 0x90) != '\0') {
    return;
  }
  if (*(char *)(param_5 + 0xf0) == '\0') {
    return;
  }
  iVar2 = Screen_40(0);
  if ((iVar2 == *(int *)(param_5 + 0xf4)) &&
     (iVar2 = Screen_40(0), iVar2 == *(int *)(param_5 + 0xf8))) {
    fVar9 = param_2;
    fVar10 = param_3;
    fVar11 = param_4;
    if (*(int *)(*(long *)PTR_DAT_07e64420 + 0xe4) == 0) {
      func_0x0349d814();
      fVar9 = param_2;
      fVar10 = param_3;
      fVar11 = param_4;
    }
    fVar7 = (float)BenchWorld+ByDistance_284();
    puVar1 = PTR_DAT_07e64768;
    fVar15 = *(float *)(param_5 + 0x17c);
    fVar14 = *(float *)(param_5 + 0x180);
    fVar13 = *(float *)(param_5 + 0x184);
    fVar12 = *(float *)(param_5 + 0x188);
    param_2 = fVar9;
    param_3 = fVar10;
    param_4 = fVar11;
    if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam000000000830764e == '\0') {
      func_0x0349d694(PTR_DAT_07e64768);
      cRam000000000830764e = '\x01';
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if ((((fVar7 == fVar15) && (fVar9 == fVar14)) && (fVar10 == fVar13)) && (fVar11 == fVar12))
    goto LAB_0365bb3c;
  }
  if (*(int *)(*(long *)PTR_DAT_07e64420 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = BenchWorld+ByDistance_284();
  *(undefined4 *)(param_5 + 0x17c) = uVar8;
  *(float *)(param_5 + 0x180) = param_2;
  *(float *)(param_5 + 0x184) = param_3;
  *(float *)(param_5 + 0x188) = param_4;
  uVar8 = Screen_40(0);
  uVar3 = Screen_40(0);
  BenchGame+<Won>d__64_Resize(param_5,uVar8,uVar3);
LAB_0365bb3c:
  BenchGame+<Won>d__64_ReadInput(param_5);
  BenchGame+<Won>d__64_WatchFingers(param_5);
  BenchGame+<Won>d__64_Pace(param_5);
  uVar8 = Time_40(0);
  puVar1 = PTR_DAT_07e65730;
  if (*(int *)(*(long *)PTR_DAT_07e65730 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Speed_Advance(uVar8,0);
  iVar2 = **(int **)(*(long *)puVar1 + 0xb8);
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  do {
    Time_40(0);
    BenchGame+<Won>d__64_Step(param_5);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (cRam00000000083073ef == '\0') {
    func_0x0349d694(PTR_DAT_07e64388);
    cRam00000000083073ef = '\x01';
  }
  lVar6 = **(long **)(*(long *)PTR_DAT_07e64388 + 0xb8);
  if ((lVar6 == 0) || (*(long *)(param_5 + 0x60) == 0)) {
    return;
  }
  lVar4 = Keyboard_8(lVar6,0);
  if (lVar4 != 0) {
    uVar5 = ButtonControl_368(lVar4,0);
    if ((uVar5 & 1) != 0) {
      BenchGame+<Won>d__64_StartJob(param_5,*(int *)(param_5 + 0x78) + 1);
    }
    lVar6 = Keyboard_8(lVar6,0);
    if (lVar6 != 0) {
      uVar5 = ButtonControl_368(lVar6,0);
      if ((uVar5 & 1) == 0) {
        return;
      }
      iVar2 = *(int *)(param_5 + 0x78);
      uVar8 = GarbageCollector_40(0);
      GarbageCollector_188(0,0);
      BenchGame+<Won>d__64_BuildJob(param_5,iVar2 + -1);
      GarbageCollector_188(uVar8,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchGame+<Won>d__64.WatchFingers :: private void WatchFingers() { }
void BenchGame+<Won>d__64_WatchFingers(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uVar8;
  float fVar9;
  int iStack_28;
  undefined4 uStack_24;
  
  if ((bRam0000000008307605 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e644b0);
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e68548);
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e68550);
    func_0x0349d694(PTR_DAT_07e68558);
    bRam0000000008307605 = 1;
  }
  puVar2 = PTR_DAT_07e65590;
  lVar7 = *(long *)(param_1 + 0x60);
  if (lVar7 != 0) {
    lVar4 = *(long *)PTR_DAT_07e65590;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar2;
    }
    puVar1 = PTR_DAT_07e644b0;
    if ((*(char *)(*(long *)(lVar4 + 0xb8) + 0x428) == '\0') && (*(char *)(param_1 + 0x1b8) == '\0')
       ) {
      lVar4 = *(long *)PTR_DAT_07e644b0;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      if ((*(char *)(*(long *)(lVar4 + 0xb8) + 0x2c) == '\0') &&
         (iVar3 = Level+ToolRig_80(lVar7,0), iVar3 != 0)) {
        if (*(long *)(param_1 + 0x1a8) == 0) {
LAB_0365dba8:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar3 = func_0x05e7d3e8(*(long *)(param_1 + 0x1a8),*(undefined8 *)PTR_DAT_07e68548);
        if (iVar3 < 1) {
          if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar5 = MiniGames+SkipOffer_292(0);
          if ((uVar5 & 1) == 0) {
            if (*(float *)(param_1 + 0x1a0) < 0.0) {
              uVar8 = Time_40(0);
              *(undefined4 *)(param_1 + 0x1a0) = uVar8;
            }
            fVar9 = (float)Time_40(0);
            if (fVar9 - *(float *)(param_1 + 0x1a0) < 1.0) {
              return;
            }
            lVar4 = *(long *)puVar2;
            *(undefined4 *)(param_1 + 0x1a0) = 0xbf800000;
            if (*(int *)(lVar4 + 0xe4) == 0) {
              func_0x0349d814();
              lVar4 = *(long *)puVar2;
            }
            *(int *)(*(long *)(lVar4 + 0xb8) + 0x418) =
                 *(int *)(*(long *)(lVar4 + 0xb8) + 0x418) + 1;
            uStack_24 = Level+ToolRig_80(lVar7,0);
            puVar1 = PTR_DAT_07e63a58;
            uVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_24);
            uVar6 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07e68550,uVar6,0);
            lVar4 = *(long *)(*(long *)puVar2 + 0xb8);
            *(undefined8 *)(lVar4 + 0x420) = uVar6;
            func_0x0349d638(lVar4 + 0x420,uVar6);
            iStack_28 = *(int *)(lVar7 + 0xf80) + 1;
            uVar6 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_28);
            uVar6 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07e68558,uVar6,
                                    *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x420),0);
            if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07e63a00);
            }
            Debug_LogWarning(uVar6,0);
            lVar4 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x218);
            if (lVar4 != 0) {
              (**(code **)(lVar4 + 0x18))
                        (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
              Level+ToolRig_ReleaseAll(lVar7,0);
              return;
            }
            goto LAB_0365dba8;
          }
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x1a0) = 0xbf800000;
  return;
}
//## BenchGame+<Won>d__64.Won :: private void Won(Level lv, int index) { }
void BenchGame+<Won>d__64_Won(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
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
  
  puVar1 = PTR_DAT_07e683c8;
  if ((bRam00000000083075f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e683c8);
    bRam00000000083075f2 = 1;
  }
  uStack_40 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  AsyncVoidMethodBuilder_Create(&uStack_a0,0);
  uStack_70 = uStack_98;
  uStack_78 = uStack_a0;
  uStack_60 = uStack_88;
  uStack_68 = uStack_90;
  func_0x0349d638((ulong)&uStack_80 | 8,0);
  uStack_48 = param_1;
  func_0x0349d638(&uStack_48,param_1);
  uStack_50 = param_2;
  func_0x0349d638(&uStack_50,param_2);
  uStack_58 = CONCAT44(uStack_58._4_4_,param_3);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  func_0x04369e44((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
  return;
}
