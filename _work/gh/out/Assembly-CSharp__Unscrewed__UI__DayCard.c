//## DayCard+<Lift>d__34.MoveNext :: private override void MoveNext() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DayCard+<Lift>d__34_MoveNext(int *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 *unaff_x21;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined1 auVar14 [12];
  long lStack_88;
  long *plStack_80;
  long lStack_78;
  undefined4 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  long lStack_50;
  undefined4 uStack_48;
  long *plStack_38;
  
  if ((bRam0000000008307be0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf48);
    func_0x0349d694(PTR_DAT_07e711d0);
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e711d8);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e711e0);
    bRam0000000008307be0 = 1;
  }
  lVar9 = *(long *)(param_1 + 6);
  plStack_38 = (long *)0x0;
  uStack_48 = 0;
  if (*param_1 == 0) {
    plVar8 = (long *)(param_1 + 10);
    plVar6 = (long *)*plVar8;
    if ((plVar6 != (long *)0x0) && (*plVar6 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar6);
    }
    *plVar8 = 0;
    plStack_38 = plVar6;
    func_0x0349d638(plVar8,0);
    *param_1 = -1;
    if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
LAB_037f1a78:
    TweenTask+<>c__DisplayClass10_0_GetResult(plStack_38,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
LAB_037f1b48:
    if (*(long *)(lVar9 + 0x18) != *(long *)(param_1 + 8)) goto LAB_037f1c24;
    lVar10 = *(long *)(lVar9 + 0x10);
    uVar2 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
    func_0x060d31c4(uVar2,lVar9,*(undefined8 *)PTR_DAT_07e711d0,0);
    uVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
    func_0x0483ad00(uVar3,0,*(undefined8 *)PTR_DAT_07e711e0,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar10 = Tweens+Job_Run(_UNK_0159d994,0,lVar10,uVar2,uVar3,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plStack_38 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar10,0);
    if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plStack_38[2] == '\0') {
      *param_1 = 1;
      *(long **)(param_1 + 10) = plStack_38;
      func_0x0349d638();
      func_0x046869ac(param_1 + 2,&plStack_38,param_1,*(undefined8 *)PTR_DAT_07e711d8);
      return;
    }
  }
  else {
    if (*param_1 != 1) {
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plVar8 = (long *)(param_1 + 8);
      *plVar8 = *(long *)(lVar9 + 0x18);
      func_0x0349d638(plVar8);
      if (*plVar8 == 0) goto LAB_037f1c24;
      lVar10 = 0x58;
      if (0.0 <= *(float *)(lVar9 + 0x5c)) {
        lVar10 = 0x5c;
      }
      fVar13 = *(float *)(lVar9 + lVar10);
      fVar11 = (float)Time_40(0);
      fVar11 = (fVar13 + _UNK_0159c868) - fVar11;
      if (0.0 < fVar11) {
        if (*(long *)(lVar9 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar12 = NEON_fminnm(fVar11,_UNK_0159c868);
        lVar10 = Tweens+Job_Wait(uVar12,*(long *)(lVar9 + 0x10),0);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        plStack_38 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar10,0);
        if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if ((char)plStack_38[2] == '\0') {
          *param_1 = 0;
          *(long **)(param_1 + 10) = plStack_38;
          func_0x0349d638();
          func_0x046869ac(param_1 + 2,&plStack_38,param_1,*(undefined8 *)PTR_DAT_07e711d8);
          return;
        }
        goto LAB_037f1a78;
      }
      goto LAB_037f1b48;
    }
    plVar8 = (long *)(param_1 + 10);
    plVar6 = (long *)*plVar8;
    if ((plVar6 != (long *)0x0) && (*plVar6 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar6);
    }
    *plVar8 = 0;
    plStack_38 = plVar6;
    func_0x0349d638(plVar8,0);
    *param_1 = -1;
    if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_38,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar9 + 0x18) == *(long *)(param_1 + 8)) {
    DayCard+<Lift>d__34_Drop(lVar9,0);
  }
LAB_037f1c24:
  piVar7 = param_1 + 8;
  piVar7[0] = 0;
  piVar7[1] = 0;
  *param_1 = -2;
  func_0x0349d638(piVar7,0);
  lVar9 = *(long *)(param_1 + 2);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,0);
  }
  if ((bRam0000000008307f01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647b8);
    func_0x0349d694(PTR_DAT_07e647c0);
    func_0x0349d694(PTR_DAT_07e647c8);
    func_0x0349d694(PTR_DAT_07e647d0);
    bRam0000000008307f01 = 1;
  }
  lStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uStack_68 = 0;
  if (*(char *)(lVar9 + 0x10) == '\0') {
    plVar8 = (long *)(lVar9 + 0x18);
    lVar10 = *plVar8;
    *(undefined1 *)(lVar9 + 0x10) = 1;
    if (lVar10 != 0) {
      *plVar8 = 0;
      func_0x0349d638(plVar8,0);
      func_0x04d03ae0(&lStack_88,lVar10,*(undefined8 *)PTR_DAT_07e647d0);
      puVar1 = PTR_DAT_07e647c0;
      uStack_58 = plStack_80;
      lStack_60 = lStack_88;
      plStack_80 = &lStack_60;
      lStack_50 = lStack_78;
      lStack_88 = 0;
      while (uVar4 = func_0x0612bba4(&lStack_60,*(undefined8 *)puVar1), (uVar4 & 1) != 0) {
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        (**(code **)(lStack_50 + 0x18))
                  (*(undefined8 *)(lStack_50 + 0x40),*(undefined8 *)(lStack_50 + 0x28));
      }
      lVar9 = lStack_88;
      while (func_0x0612bba0(plStack_80,*(undefined8 *)PTR_DAT_07e647b8), lVar9 != 0) {
        func_0x0349d938(lVar9);
        puVar5 = (undefined8 *)func_0x07a3c310(8);
        *puVar5 = *unaff_x21;
        auVar14 = func_0x07a3c320(puVar5,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__07a42888,0);
        unaff_x21 = auVar14._0_8_;
        func_0x07a3c2f0();
        if (auVar14._8_4_ != 1) {
          func_0x030448b8(&lStack_88);
          func_0x035bfffc(unaff_x21);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar8 = (long *)func_0x07a3c2e0(unaff_x21);
        lVar9 = *plVar8;
        lStack_88 = lVar9;
        func_0x07a3c2f0();
      }
    }
  }
  return;
}
//## DayCard+<Lift>d__34.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void DayCard+<Lift>d__34_SetStateMachine(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x10);
  *puVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## DayCard+<Lift>d__34.96 :: get { } //Length: 96
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float DayCard+<Lift>d__34_96(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    return 0.0;
  }
  fVar2 = _UNK_0159c990;
  if ((*(char *)(param_1 + 0x60) == '\0') && (fVar3 = *(float *)(param_1 + 0x5c), 0.0 <= fVar3)) {
    fVar1 = (float)Time_40(_UNK_0159c990,0);
    fVar1 = (fVar3 + _UNK_0159c990) - fVar1;
    fVar2 = 0.0;
    if (0.0 <= fVar1) {
      fVar2 = fVar1;
    }
  }
  return fVar2;
}
//## DayCard+<Lift>d__34.92 :: get { } //Length: 92
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool DayCard+<Lift>d__34_92(long param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    return false;
  }
  if ((*(char *)(param_1 + 0x60) != '\0') || (*(float *)(param_1 + 0x5c) < 0.0)) {
    bVar1 = true;
  }
  else {
    fVar2 = (float)Time_40(0);
    bVar1 = fVar2 - *(float *)(param_1 + 0x5c) < _UNK_0159c990;
  }
  return bVar1;
}
//## DayCard+<Lift>d__34.8 :: get { } //Length: 8
undefined4 DayCard+<Lift>d__34_8(long param_1)

{
  return *(undefined4 *)(param_1 + 100);
}
//## DayCard+<Lift>d__34.8 :: private set { } //Length: 8
void DayCard+<Lift>d__34_8(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  return;
}
//## DayCard+<Lift>d__34.8 :: get { } //Length: 8
undefined1 DayCard+<Lift>d__34_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x60);
}
//## DayCard+<Lift>d__34.8 :: private set { } //Length: 8
void DayCard+<Lift>d__34_8(long param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x60) = param_2;
  return;
}
//## DayCard+<Lift>d__34.156 :: get { } //Length: 156
long DayCard+<Lift>d__34_156(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000008307485 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307485 = 1;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x20);
  }
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x18) + 0x20), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c1d4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,0);
    func_0x0349d694(PTR_DAT_07f006b8);
    bRam000000000831c1d4 = 1;
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(lVar3 + 0x10);
  if (lVar6 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar3,0);
  }
  puVar1 = PTR_DAT_07f006b8;
  if (pcRam000000000831c230 == (code *)0x0) {
    pcRam000000000831c230 = (code *)func_0x0349d650(&UNK_01563711);
  }
  uVar2 = (*pcRam000000000831c230)(lVar6);
  lVar3 = *(long *)puVar1;
  if (*(long *)(lVar3 + 0x38) == 0) {
    func_0x034d6de8(lVar3);
  }
  if (uVar2 != 0) {
    if (cRam000000000830bc0f == '\0') {
      func_0x0349d694(&DAT_080923c0);
      cRam000000000830bc0f = '\x01';
    }
    if ((uVar2 & 1) == 0) {
      plVar4 = (long *)IntPtr_op_Explicit();
      lVar6 = *plVar4;
    }
    else {
      lVar6 = GCHandle_GetTarget(uVar2,0);
    }
    lVar3 = **(long **)(lVar3 + 0x38);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = func_0x034d6d8c(lVar3);
    }
    if (lVar6 != 0) {
      lVar5 = func_0x0349d818(lVar6,lVar3);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar6,lVar3);
      }
      return lVar5;
    }
  }
  return 0;
}
//## DayCard+<Lift>d__34.16 :: get { } //Length: 16
bool DayCard+<Lift>d__34_16(long param_1)

{
  return *(long *)(param_1 + 0x18) != 0;
}
//## DayCard+<Lift>d__34.DayCard :: private static DayCard() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DayCard+<Lift>d__34_DayCard(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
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
  
  puVar3 = PTR_DAT_07e65fd0;
  puVar2 = PTR_DAT_07e65fc8;
  if ((bRam000000000830748a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65e48);
    func_0x0349d694(PTR_DAT_07e65fc8);
    func_0x0349d694(PTR_DAT_07e65fd0);
    bRam000000000830748a = 1;
  }
  lVar4 = func_0x0349d784(*(undefined8 *)puVar2,5);
  uStack_30 = 0;
  uStack_28 = 0;
  func_0x05836f18(0,0xc3820000,0x3f800000,0x3f800000,&uStack_30,*(undefined8 *)puVar3);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar4 + 0x18) != 0) {
    *(undefined8 *)(lVar4 + 0x28) = uStack_28;
    *(undefined8 *)(lVar4 + 0x20) = uStack_30;
    uStack_40 = 0;
    uStack_38 = 0;
    func_0x05836f18(_UNK_0159d8dc,0,_UNK_0159da44,_UNK_0159d5a8,&uStack_40,*(undefined8 *)puVar3);
    uVar1 = _UNK_0159cebc;
    if ((*(uint *)(lVar4 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar4 + 0x38) = uStack_38;
      *(undefined8 *)(lVar4 + 0x30) = uStack_40;
      uStack_50 = 0;
      uStack_48 = 0;
      func_0x05836f18(_UNK_0159c854,0xc1600000,uVar1,_UNK_0159d99c,&uStack_50,*(undefined8 *)puVar3)
      ;
      if (2 < *(uint *)(lVar4 + 0x18)) {
        *(undefined8 *)(lVar4 + 0x48) = uStack_48;
        *(undefined8 *)(lVar4 + 0x40) = uStack_50;
        uStack_60 = 0;
        uStack_58 = 0;
        func_0x05836f18(_UNK_0159c98c,0,_UNK_0159d830,_UNK_0159da48,&uStack_60,*(undefined8 *)puVar3
                       );
        if ((*(uint *)(lVar4 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar4 + 0x58) = uStack_58;
          *(undefined8 *)(lVar4 + 0x50) = uStack_60;
          uStack_70 = 0;
          uStack_68 = 0;
          func_0x05836f18(0x3f800000,0,0x3f800000,0x3f800000,&uStack_70,*(undefined8 *)puVar3);
          puVar2 = PTR_DAT_07e65e48;
          if (4 < *(uint *)(lVar4 + 0x18)) {
            *(undefined8 *)(lVar4 + 0x68) = uStack_68;
            *(undefined8 *)(lVar4 + 0x60) = uStack_70;
            **(long **)(*(long *)puVar2 + 0xb8) = lVar4;
            func_0x0349d638(*(undefined8 *)(*(long *)puVar2 + 0xb8),lVar4);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## DayCard+<Lift>d__34.DayCard :: public DayCard(Tweens tw) { }
/* WARNING: Possible PIC construction at 0x03605574: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03605578) */

void DayCard+<Lift>d__34_DayCard(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_07e65e20;
  if ((bRam0000000008307484 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65e20);
    bRam0000000008307484 = 1;
  }
  uVar2 = func_0x0349d784(*(undefined8 *)puVar1,3);
  puVar3 = (undefined8 *)(param_1 + 0x30);
  *puVar3 = uVar2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## DayCard+<Lift>d__34.<Lift>b__34_0 :: private void <Lift>b__34_0(float k) { }
void DayCard+<Lift>d__34_<Lift>b__34_0(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_2 + 0x20);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam00000000083228b9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f15ea0,0);
    bRam00000000083228b9 = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = *(long *)(lVar1 + 0x10);
  if (lVar2 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar1,0);
  }
  if (pcRam00000000083228c8 == (code *)0x0) {
    pcRam00000000083228c8 = (code *)func_0x0349d650(&UNK_01596383);
  }
                    /* WARNING: Could not recover jumptable at 0x0771f038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000083228c8)(1.0 - param_1,lVar2);
  return;
}
//## DayCard+<Lift>d__34.Drop :: public void Drop() { }
void DayCard+<Lift>d__34_Drop(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x18);
  if (lVar1 != 0) {
    UiLayer_Destroy(lVar1,0);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  func_0x0349d638((long *)(param_1 + 0x18),0);
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  return;
}
//## DayCard+<Lift>d__34.Lift :: public TweenTask Lift() { }
undefined8 DayCard+<Lift>d__34_Lift(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e65fc0;
  if ((bRam0000000008307488 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65fc0);
    bRam0000000008307488 = 1;
  }
  uStack_38 = 0;
  auStack_48._8_8_ = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  auStack_48._0_8_ = 0;
  uStack_50 = 0;
  auStack_48 = TweenTaskBuilder_Create(0);
  func_0x0349d638((ulong)&uStack_50 | 8,0);
  uStack_38 = param_1;
  func_0x0349d638(&uStack_38,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  func_0x0468e220((ulong)&uStack_50 | 8,&uStack_50,*(undefined8 *)puVar1);
  return auStack_48._0_8_;
}
//## DayCard+<Lift>d__34.R :: private static Rect R(JToken t) { }
undefined4 DayCard+<Lift>d__34_R(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  if ((bRam0000000008307486 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64798);
    func_0x0349d694(PTR_DAT_07e65e28);
    func_0x0349d694(PTR_DAT_07e65e30);
    func_0x0349d694(PTR_DAT_07e65e38);
    bRam0000000008307486 = 1;
  }
  puVar4 = PTR_DAT_07e65e38;
  puVar3 = PTR_DAT_07e65e30;
  puVar2 = PTR_DAT_07e65e28;
  puVar1 = PTR_DAT_07e64170;
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = (**(code **)(*param_1 + 0x248))
                    (param_1,*(undefined8 *)PTR_DAT_07e64798,*(undefined8 *)(*param_1 + 0x250));
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar6 = JToken+LineInfoAnnotation_op_Explicit(uVar5,0);
  uVar5 = (**(code **)(*param_1 + 0x248))
                    (param_1,*(undefined8 *)puVar3,*(undefined8 *)(*param_1 + 0x250));
  JToken+LineInfoAnnotation_op_Explicit(uVar5,0);
  uVar5 = (**(code **)(*param_1 + 0x248))
                    (param_1,*(undefined8 *)puVar4,*(undefined8 *)(*param_1 + 0x250));
  JToken+LineInfoAnnotation_op_Explicit(uVar5,0);
  uVar5 = (**(code **)(*param_1 + 0x248))
                    (param_1,*(undefined8 *)puVar2,*(undefined8 *)(*param_1 + 0x250));
  JToken+LineInfoAnnotation_op_Explicit(uVar5,0);
  return uVar6;
}
//## DayCard+<Lift>d__34.Release :: public void Release() { }
void DayCard+<Lift>d__34_Release(long param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x60) != '\0') {
    *(undefined1 *)(param_1 + 0x60) = 0;
    uVar1 = Time_40(0);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
    *(undefined4 *)(param_1 + 0x5c) = 0xbf800000;
  }
  return;
}
//## DayCard+<Lift>d__34.Show :: public void Show(int day, bool rainy, bool afternoon, bool hold = false, int forJob = -1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DayCard+<Lift>d__34_Show(long param_1,int param_2,ulong param_3,ulong param_4,byte param_5,
                 undefined4 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long *plVar19;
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
  undefined4 uVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  
  if ((bRam0000000008307487 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e65e40);
    func_0x0349d694(PTR_DAT_07e65e48);
    func_0x0349d694(PTR_DAT_07e65e50);
    func_0x0349d694(PTR_DAT_07e65e58);
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e65e60);
    func_0x0349d694(PTR_DAT_07e655c8);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e64400);
    func_0x0349d694(PTR_DAT_07e65e68);
    func_0x0349d694(PTR_DAT_07e65e70);
    func_0x0349d694(PTR_DAT_07e65e78);
    func_0x0349d694(PTR_DAT_07e65e80);
    func_0x0349d694(PTR_DAT_07e65e88);
    func_0x0349d694(PTR_DAT_07e65e90);
    func_0x0349d694(PTR_DAT_07e65e98);
    func_0x0349d694(PTR_DAT_07e65ea0);
    func_0x0349d694(PTR_DAT_07e65ea8);
    func_0x0349d694(PTR_DAT_07e65eb0);
    func_0x0349d694(PTR_DAT_07e65eb8);
    func_0x0349d694(PTR_DAT_07e65ec0);
    func_0x0349d694(PTR_DAT_07e65ec8);
    func_0x0349d694(PTR_DAT_07e65ed0);
    func_0x0349d694(PTR_DAT_07e65ed8);
    func_0x0349d694(PTR_DAT_07e65ee0);
    func_0x0349d694(PTR_DAT_07e65ee8);
    func_0x0349d694(PTR_DAT_07e65ef0);
    func_0x0349d694(PTR_DAT_07e65ef8);
    func_0x0349d694(PTR_DAT_07e65f00);
    func_0x0349d694(PTR_DAT_07e65f08);
    func_0x0349d694(PTR_DAT_07e65f10);
    func_0x0349d694(PTR_DAT_07e65f18);
    func_0x0349d694(PTR_DAT_07e65f20);
    func_0x0349d694(PTR_DAT_07e65f28);
    func_0x0349d694(PTR_DAT_07e65f30);
    func_0x0349d694(PTR_DAT_07e65620);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e65f40);
    func_0x0349d694(PTR_DAT_07e65f48);
    func_0x0349d694(PTR_DAT_07e65f50);
    func_0x0349d694(PTR_DAT_07e65f58);
    func_0x0349d694(PTR_DAT_07e65f60);
    func_0x0349d694(PTR_DAT_07e65f68);
    func_0x0349d694(PTR_DAT_07e65f70);
    func_0x0349d694(PTR_DAT_07e65f78);
    func_0x0349d694(PTR_DAT_07e658a0);
    func_0x0349d694(PTR_DAT_07e65f80);
    func_0x0349d694(PTR_DAT_07e65f88);
    func_0x0349d694(PTR_DAT_07e65f90);
    func_0x0349d694(PTR_DAT_07e65f98);
    func_0x0349d694(PTR_DAT_07e65fa0);
    func_0x0349d694(PTR_DAT_07e65fa8);
    func_0x0349d694(PTR_DAT_07e65fb0);
    bRam0000000008307487 = 1;
  }
  puVar6 = PTR_DAT_07e65e40;
  puVar4 = PTR_DAT_07e64410;
  DayCard+<Lift>d__34_Drop(param_1);
  *(undefined4 *)(param_1 + 100) = param_6;
  *(byte *)(param_1 + 0x60) = param_5 & 1;
  uVar20 = Time_40(0);
  plVar16 = (long *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x58) = uVar20;
  *(undefined4 *)(param_1 + 0x5c) = 0xbf800000;
  if (*plVar16 == 0) {
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = UiKit+<>c_Json(*(undefined8 *)PTR_DAT_07e65f20,0);
    *plVar16 = lVar10;
    func_0x0349d638(plVar16,lVar10);
  }
  puVar7 = PTR_DAT_07e65f40;
  puVar5 = PTR_DAT_07e65f28;
  puVar3 = PTR_DAT_07e64400;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  BootMarks+SpanTimer_Mark(*(undefined8 *)puVar7,0);
  lVar10 = func_0x0349d930(*(undefined8 *)puVar3);
  UiLayer_UiLayer(lVar10,*(undefined8 *)puVar5,0x3c,0,0);
  plVar19 = (long *)(param_1 + 0x18);
  *plVar19 = lVar10;
  func_0x0349d638(plVar19,lVar10);
  if ((*plVar19 == 0) || (lVar10 = *(long *)(*plVar19 + 0x20), lVar10 == 0)) goto LAB_03606cdc;
  uVar11 = GameObject_AddComponent(lVar10,*(undefined8 *)PTR_DAT_07e65e50);
  *(undefined8 *)(param_1 + 0x20) = uVar11;
  func_0x0349d638((undefined8 *)(param_1 + 0x20),uVar11);
  puVar3 = PTR_DAT_07e64420;
  lVar10 = *(long *)(param_1 + 0x18);
  if (lVar10 == 0) goto LAB_03606cdc;
  uVar11 = *(undefined8 *)(lVar10 + 0x18);
  fVar21 = (float)UiLayer_140(lVar10,0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073f6 == '\0') {
    func_0x0349d694(PTR_DAT_07e64420);
    cRam00000000083073f6 = '\x01';
  }
  puVar5 = PTR_DAT_07e65fa8;
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar3;
  }
  puVar7 = PTR_DAT_07e65f68;
  puVar3 = PTR_DAT_07e65620;
  fVar34 = *(float *)(*(long *)(lVar10 + 0xb8) + 4);
  fVar22 = (float)BenchWorld+ByDistance_148(0);
  BootMarks+SpanTimer_Mark(*(undefined8 *)puVar5,0);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  UiKit+<>c_Hex(*(undefined8 *)puVar7,0);
  UiKit+<>c_Rect(*(undefined8 *)puVar3,uVar11,0,0);
  if ((((param_3 & 1) == 0) ||
      (plVar19 = (long *)Resources_Load(*(undefined8 *)PTR_DAT_07e65f78,
                                         *(undefined8 *)PTR_DAT_07e65e60), plVar19 == (long *)0x0))
     && (((param_4 & 1) == 0 ||
         (plVar19 = (long *)Resources_Load(*(undefined8 *)PTR_DAT_07e65e78,
                                            *(undefined8 *)PTR_DAT_07e65e60), plVar19 == (long *)0x0
         )))) {
    plVar19 = (long *)Resources_Load(*(undefined8 *)PTR_DAT_07e65f90,
                                      *(undefined8 *)PTR_DAT_07e65e60);
  }
  puVar5 = PTR_DAT_07e65f88;
  puVar3 = PTR_DAT_07e639f0;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  BootMarks+SpanTimer_Mark(*(undefined8 *)puVar5,0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(plVar19,0);
  if ((uVar12 & 1) != 0) {
    if (plVar19 == (long *)0x0) goto LAB_03606cdc;
    iVar8 = (**(code **)(*plVar19 + 0x188))(plVar19,*(undefined8 *)(*plVar19 + 400));
    iVar9 = (**(code **)(*plVar19 + 0x1a8))(plVar19,*(undefined8 *)(*plVar19 + 0x1b0));
    fVar28 = fVar21 / (float)iVar8;
    if (fVar21 / (float)iVar8 <= fVar34 / (float)iVar9) {
      fVar28 = fVar34 / (float)iVar9;
    }
    iVar8 = (**(code **)(*plVar19 + 0x188))(plVar19,*(undefined8 *)(*plVar19 + 400));
    iVar9 = (**(code **)(*plVar19 + 0x1a8))(plVar19,*(undefined8 *)(*plVar19 + 0x1b0));
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = UiKit+<>c_NewRect(*(undefined8 *)PTR_DAT_07e65ec8,uVar11,0);
    UiKit+<>c_Place((fVar21 - fVar28 * (float)iVar8) * 0.5,(fVar34 - fVar28 * (float)iVar9) * 0.5,
                    fVar28 * (float)iVar8,fVar28 * (float)iVar9,lVar10,0);
    if (((lVar10 == 0) || (lVar10 = Component_148(lVar10,0), lVar10 == 0)) ||
       (lVar10 = GameObject_AddComponent(lVar10,*(undefined8 *)PTR_DAT_07e65e58), lVar10 == 0))
    goto LAB_03606cdc;
    RawImage_188(lVar10,plVar19,0);
  }
  puVar7 = PTR_DAT_07e65ea0;
  puVar5 = PTR_DAT_07e65e70;
  puVar6 = PTR_DAT_07e65e68;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar10 = UiKit+<>c_Rect(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,fVar21,fVar34,
                           *(undefined8 *)puVar7,uVar11,0,0);
  lVar13 = func_0x0349d784(*(undefined8 *)puVar6,4);
  uVar32 = _UNK_0159dadc;
  uVar31 = _UNK_0159d65c;
  uVar20 = _UNK_0159ccd8;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  func_0x057a9608(0,_UNK_0159dadc,_UNK_0159ccd8,_UNK_0159d65c,0,&uStack_b8,*(undefined8 *)puVar5);
  if (lVar13 == 0) goto LAB_03606cdc;
  if (*(int *)(lVar13 + 0x18) == 0) {
LAB_03606ce0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  *(undefined4 *)(lVar13 + 0x30) = uStack_a8;
  *(undefined8 *)(lVar13 + 0x28) = uStack_b0;
  *(undefined8 *)(lVar13 + 0x20) = uStack_b8;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  func_0x057a9608(_UNK_0159d090,uVar32,uVar20,uVar31,0,&uStack_d0,*(undefined8 *)puVar5);
  if ((*(uint *)(lVar13 + 0x18) & 0xfffffffe) == 0) goto LAB_03606ce0;
  *(undefined4 *)(lVar13 + 0x44) = uStack_c0;
  *(undefined8 *)(lVar13 + 0x3c) = uStack_c8;
  *(undefined8 *)(lVar13 + 0x34) = uStack_d0;
  uVar23 = UiKit+<>c_DarkAlpha(_UNK_0159cec0,0);
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  func_0x057a9608(_UNK_0159c994,uVar32,uVar20,uVar31,uVar23,&uStack_e8,*(undefined8 *)puVar5);
  if (*(uint *)(lVar13 + 0x18) < 3) goto LAB_03606ce0;
  *(undefined8 *)(lVar13 + 0x50) = uStack_e0;
  *(undefined8 *)(lVar13 + 0x48) = uStack_e8;
  *(undefined4 *)(lVar13 + 0x58) = uStack_d8;
  UiKit+<>c_DarkAlpha(0x3f000000,0);
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  fVar28 = _UNK_0159d46c;
  fVar27 = _UNK_0159d150;
  fVar29 = _UNK_0159d700;
  func_0x057a9608(0x3f800000,&uStack_100,*(undefined8 *)puVar5);
  if ((*(uint *)(lVar13 + 0x18) & 0xfffffffc) == 0) goto LAB_03606ce0;
  *(undefined4 *)(lVar13 + 0x6c) = uStack_f0;
  *(undefined8 *)(lVar13 + 100) = uStack_f8;
  *(undefined8 *)(lVar13 + 0x5c) = uStack_100;
  uVar14 = UiKit+<>c_VGradient(lVar13,0);
  if (lVar10 == 0) goto LAB_03606cdc;
  Image_880(lVar10,uVar14,0);
  puVar6 = PTR_DAT_07e65e48;
  if (*plVar16 == 0) goto LAB_03606cdc;
  uVar14 = JObject+<>c_128(*plVar16,*(undefined8 *)PTR_DAT_07e65fa0,0);
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar6);
  }
  fVar24 = (float)DayCard+<Lift>d__34_R(uVar14);
  puVar7 = PTR_DAT_07e65fb0;
  puVar5 = PTR_DAT_07e65f70;
  puVar6 = PTR_DAT_07e64768;
  if (*plVar16 == 0) goto LAB_03606cdc;
  fVar30 = fVar28;
  fVar26 = fVar27;
  JObject+<>c_128(*plVar16,*(undefined8 *)PTR_DAT_07e65fb0,0);
  fVar25 = (float)DayCard+<Lift>d__34_R();
  fVar33 = 340.0;
  if (fVar21 * _UNK_0159c98c <= 340.0) {
    fVar33 = fVar21 * _UNK_0159c98c;
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar26 = fVar33 / fVar26;
  uVar14 = *(undefined8 *)puVar5;
  fVar28 = 30.0 - (fVar30 - fVar28) * fVar26;
  fVar30 = fVar27 * fVar26;
  *(float *)(param_1 + 0x38) = (fVar21 - fVar33) * 0.5 - (fVar25 - fVar24) * fVar26;
  *(float *)(param_1 + 0x3c) = fVar28;
  *(float *)(param_1 + 0x40) = fVar30;
  *(float *)(param_1 + 0x44) = fVar29 * fVar26;
  lVar10 = UiKit+<>c_Load(uVar14,0);
  lVar13 = *(long *)puVar3;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814(lVar13);
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar10,0);
  if ((uVar12 & 1) != 0) {
    if (lVar10 == 0) goto LAB_03606cdc;
    Sprite_148(lVar10,0);
    fVar24 = fVar28;
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Sprite_148(lVar10,0);
    fVar26 = 1.0;
    if (1.0 <= fVar29) {
      fVar26 = fVar29;
    }
    if (_UNK_0159d270 < ABS(fVar28 / fVar30 - fVar27 / fVar26)) {
      fVar28 = 400.0;
      if (fVar21 * _UNK_0159cebc <= 400.0) {
        fVar28 = fVar21 * _UNK_0159cebc;
      }
      Sprite_148(lVar10,0);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Sprite_148(lVar10,0);
      *(undefined4 *)(param_1 + 0x3c) = 0x41b00000;
      *(float *)(param_1 + 0x38) = (fVar21 - fVar28) * 0.5;
      *(float *)(param_1 + 0x40) = fVar28;
      *(float *)(param_1 + 0x44) = (fVar28 * fVar30) / fVar24;
    }
  }
  if (0.0 < fVar22) {
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar27 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x44) * 0.5;
    fVar28 = 1.0;
    if (1.0 <= fVar34 - fVar22) {
      fVar28 = fVar34 - fVar22;
    }
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + ((fVar34 * fVar27) / fVar28 - fVar27);
  }
  puVar3 = PTR_DAT_07e65e90;
  if (*(int *)(*(long *)PTR_DAT_07e65e40 + 0xe4) == 0) {
    func_0x0349d814();
  }
  BootMarks+SpanTimer_Mark(*(undefined8 *)puVar3,0);
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar31 = *(undefined4 *)(param_1 + 0x38);
  uVar32 = *(undefined4 *)(param_1 + 0x3c);
  uVar23 = *(undefined4 *)(param_1 + 0x40);
  uVar35 = *(undefined4 *)(param_1 + 0x44);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar10 = UiKit+<>c_Img(uVar31,uVar32,uVar23,uVar35,*(undefined8 *)puVar7,uVar11,lVar10,0,0);
  if (lVar10 == 0) goto LAB_03606cdc;
  lVar10 = Graphic_108(lVar10,0);
  plVar19 = (long *)(param_1 + 0x28);
  *plVar19 = lVar10;
  func_0x0349d638(plVar19,lVar10);
  if (*plVar19 == 0) goto LAB_03606cdc;
  RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,*plVar19,0);
  puVar3 = PTR_DAT_07e65e80;
  if (*plVar19 == 0) goto LAB_03606cdc;
  fVar34 = -(*(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x44) * 0.5);
  RectTransform+ReapplyDrivenProperties_128(*(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x40) * 0.5,fVar34,*plVar19,0);
  BootMarks+SpanTimer_Mark(*(undefined8 *)puVar3,0);
  puVar3 = PTR_DAT_07e63c38;
  if (param_2 == 1) {
    lVar13 = *(long *)PTR_DAT_07e63c38;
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
    puVar5 = PTR_DAT_07e64678;
    uVar14 = **(undefined8 **)(lVar10 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07e64678 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64678);
    }
    uVar14 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e65f48,*(undefined8 *)PTR_DAT_07e65f98,uVar14,
                             0);
    if ((param_4 & 1) == 0) {
      lVar13 = *(long *)puVar3;
      lVar10 = *(long *)(lVar13 + 0x38);
      uVar17 = *(undefined8 *)PTR_DAT_07e65ef8;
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
        lVar10 = func_0x034d6d8c(lVar10);
      }
      iVar8 = *(int *)(*(long *)puVar5 + 0xe4);
      uVar18 = **(undefined8 **)(lVar10 + 0xb8);
      puVar1 = (undefined8 *)PTR_DAT_07e65f30;
      puVar2 = (undefined8 *)PTR_DAT_07e65f58;
    }
    else {
LAB_036066e8:
      lVar13 = *(long *)PTR_DAT_07e63c38;
      lVar10 = *(long *)(lVar13 + 0x38);
      uVar17 = *(undefined8 *)PTR_DAT_07e65eb0;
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
        lVar10 = func_0x034d6d8c(lVar10);
      }
      iVar8 = *(int *)(*(long *)PTR_DAT_07e64678 + 0xe4);
      uVar18 = **(undefined8 **)(lVar10 + 0xb8);
      puVar1 = (undefined8 *)PTR_DAT_07e65f00;
      puVar2 = (undefined8 *)PTR_DAT_07e65f50;
    }
  }
  else {
    plVar19 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
    uStack_b8 = CONCAT44(uStack_b8._4_4_,param_2);
    lVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_b8);
    if (plVar19 == (long *)0x0) goto LAB_03606cdc;
    if ((lVar10 != 0) &&
       (lVar13 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar19 + 0x40)), lVar13 == 0)) {
      uVar11 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar11,0);
    }
    if ((int)plVar19[3] == 0) goto LAB_03606ce0;
    plVar19[4] = lVar10;
    func_0x0349d638(plVar19 + 4,lVar10);
    puVar3 = PTR_DAT_07e64678;
    if (*(int *)(*(long *)PTR_DAT_07e64678 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar14 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e65e98,*(undefined8 *)PTR_DAT_07e65e88,plVar19
                             ,0);
    if ((param_4 & 1) != 0) goto LAB_036066e8;
    lVar13 = *(long *)PTR_DAT_07e63c38;
    lVar10 = *(long *)(lVar13 + 0x38);
    if ((param_3 & 1) == 0) {
      uVar17 = *(undefined8 *)PTR_DAT_07e65f80;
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
        lVar10 = func_0x034d6d8c(lVar10);
      }
      iVar8 = *(int *)(*(long *)puVar3 + 0xe4);
      uVar18 = **(undefined8 **)(lVar10 + 0xb8);
      puVar1 = (undefined8 *)PTR_DAT_07e65eb8;
      puVar2 = (undefined8 *)PTR_DAT_07e65f08;
    }
    else {
      uVar17 = *(undefined8 *)PTR_DAT_07e65f38;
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
        lVar10 = func_0x034d6d8c(lVar10);
      }
      iVar8 = *(int *)(*(long *)puVar3 + 0xe4);
      uVar18 = **(undefined8 **)(lVar10 + 0xb8);
      puVar1 = (undefined8 *)PTR_DAT_07e65ee8;
      puVar2 = (undefined8 *)PTR_DAT_07e65ea8;
    }
  }
  if (iVar8 == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e65ed8;
  uVar18 = Lang+<>c__DisplayClass14_0_T(*puVar2,*puVar1,uVar18,0);
  if (*(int *)(*(long *)PTR_DAT_07e65e40 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e65e40);
  }
  BootMarks+SpanTimer_Mark(*(undefined8 *)puVar3,0);
  puVar3 = PTR_DAT_07e65ee0;
  if (*plVar16 != 0) {
    uVar15 = JObject+<>c_128(*plVar16,*(undefined8 *)PTR_DAT_07e65ee0,0);
    if (*(int *)(*(long *)PTR_DAT_07e65e48 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e65e48);
    }
    DayCard+<Lift>d__34_R(uVar15);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar6 = PTR_DAT_07e65ec0;
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    plVar19 = (long *)UiKit+<>c_Txt(0x4200000042000000,0x3f800000,0x3f800000,0x3f800000,0x3f800000
                                      ,0x41b00000,fVar22 + fVar34,fVar21 + -44.0,
                                      *(undefined8 *)puVar3,uVar11,3,1,0);
    BootMarks+SpanTimer_Mark(*(undefined8 *)puVar6,0);
    if (plVar19 != (long *)0x0) {
      (**(code **)(*plVar19 + 0x518))(plVar19,uVar14,*(undefined8 *)(*plVar19 + 0x520));
      (**(code **)(*plVar19 + 0x298))(plVar19,*(undefined8 *)(*plVar19 + 0x2a0));
      UiKit+<>c_Stroke(plVar19,0);
      fVar28 = _UNK_0159d998;
      uVar31 = _UNK_0159d8dc;
      fVar34 = _UNK_0159d704;
      fVar27 = _UNK_0159d704;
      fVar29 = _UNK_0159d998;
      uVar32 = _UNK_0159d8dc;
      UiKit+<>c_TextShadow(uVar20,_UNK_0159d704,_UNK_0159d998,_UNK_0159d8dc,0,0x3fc00000,plVar19,0);
      puVar4 = PTR_DAT_07e658a0;
      if (*plVar16 != 0) {
        JObject+<>c_128(*plVar16,*(undefined8 *)PTR_DAT_07e658a0,0);
        DayCard+<Lift>d__34_R();
        puVar6 = PTR_DAT_07e65f18;
        if (((*plVar16 != 0) &&
            (fVar24 = fVar27,
            plVar16 = (long *)JObject+<>c_128(*plVar16,*(undefined8 *)PTR_DAT_07e65f18,0),
            plVar16 != (long *)0x0)) &&
           (plVar16 = (long *)(**(code **)(*plVar16 + 0x248))
                                        (plVar16,uVar17,*(undefined8 *)(*plVar16 + 0x250)),
           puVar5 = PTR_DAT_07e65f60, puVar3 = PTR_DAT_07e65f10, plVar16 != (long *)0x0)) {
          (**(code **)(*plVar16 + 0x248))
                    (plVar16,*(undefined8 *)PTR_DAT_07e65ef0,*(undefined8 *)(*plVar16 + 0x250));
          fVar26 = (float)DayCard+<Lift>d__34_R();
          fVar30 = fVar29;
          (**(code **)(*plVar16 + 0x248))
                    (plVar16,*(undefined8 *)puVar5,*(undefined8 *)(*plVar16 + 0x250));
          uVar23 = DayCard+<Lift>d__34_R();
          uVar14 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar17,0);
          uVar14 = UiKit+<>c_Load(uVar14,0);
          plVar16 = (long *)UiKit+<>c_Img(uVar23,fVar22 + fVar24,fVar30,uVar32,
                                            *(undefined8 *)puVar6,uVar11,uVar14,0,0);
          uVar32 = _UNK_0159d828;
          if (plVar16 != (long *)0x0) {
            (**(code **)(*plVar16 + 0x2a8))
                      (0x3f800000,0x3f800000,0x3f800000,_UNK_0159d828,plVar16,
                       *(undefined8 *)(*plVar16 + 0x2b0));
            plVar16 = (long *)UiKit+<>c_Txt(0x41900000,0x3f800000,0x3f800000,0x3f800000,uVar32,
                                              fVar29 + fVar26 + 4.5,fVar22 + fVar27,fVar21 + -60.0,
                                              *(undefined8 *)puVar4,uVar11,3,0,0);
            puVar6 = PTR_DAT_07e65ed0;
            puVar4 = PTR_DAT_07e655c8;
            if (plVar16 != (long *)0x0) {
              (**(code **)(*plVar16 + 0x518))(plVar16,uVar18,*(undefined8 *)(*plVar16 + 0x520));
              UiKit+<>c_TextShadow(uVar20,fVar34,fVar28,uVar31,0,0x3fc00000,plVar16,0);
              BootMarks+SpanTimer_Mark(*(undefined8 *)puVar6,0);
              uVar12 = 0;
              lVar10 = 0x20;
              while (lVar13 = *(long *)(param_1 + 0x30), lVar13 != 0) {
                if (*(uint *)(lVar13 + 0x18) <= uVar12) goto LAB_03606ce0;
                *(undefined8 *)(lVar13 + lVar10) = 0;
                func_0x0349d638(lVar13 + lVar10,0);
                uVar12 = uVar12 + 1;
                lVar10 = lVar10 + 8;
                if (uVar12 == 3) {
                  *(undefined4 *)(param_1 + 0x48) = 0;
                  DayCard+<Lift>d__34_Tick(0,param_1);
                  uVar14 = *(undefined8 *)(param_1 + 0x18);
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  UiInput+Target_Add(uVar14,uVar11,0,0,0,0,1,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_03606cdc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## DayCard+<Lift>d__34.Tick :: public void Tick(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DayCard+<Lift>d__34_Tick(float param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uStack_b0;
  
  if ((bRam0000000008307489 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e65e48);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e65fb8);
    bRam0000000008307489 = 1;
  }
  if (*(long *)(param_2 + 0x18) == 0) {
    return;
  }
  fVar21 = *(float *)(param_2 + 0x5c);
  *(float *)(param_2 + 0x48) = *(float *)(param_2 + 0x48) + param_1;
  if (((0.0 < param_1) && (fVar21 < 0.0)) && (*(char *)(param_2 + 0x60) == '\0')) {
    fVar21 = (float)Time_40(0);
    *(float *)(param_2 + 0x5c) = fVar21;
  }
  puVar10 = PTR_DAT_07e65e48;
  fVar28 = 0.0;
  if (0.0 <= fVar21) {
    fVar21 = (float)Time_40(0);
    fVar22 = (fVar21 - *(float *)(param_2 + 0x5c)) / _UNK_0159c990;
    fVar21 = 1.0;
    if (fVar22 <= 1.0) {
      fVar21 = fVar22;
    }
    fVar28 = 0.0;
    if (0.0 <= fVar22) {
      fVar28 = fVar21;
    }
  }
  lVar12 = *(long *)puVar10;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar10;
  }
  puVar7 = PTR_DAT_07e64410;
  lVar12 = **(long **)(lVar12 + 0xb8);
  if (lVar12 != 0) {
    uStack_b0 = NEON_fmov(0x3f800000,4);
    uVar15 = *(uint *)(lVar12 + 0x18);
    fVar21 = 0.0;
    uVar19 = uVar15;
    if ((int)uVar15 < 2) {
      uVar19 = 1;
    }
    uVar1 = uVar15;
    if (uVar15 < 2) {
      uVar1 = 1;
    }
    if (1 < (int)uVar15) {
      lVar18 = 0;
      puVar16 = (undefined8 *)(lVar12 + 0x38);
      do {
        if (1 - (ulong)uVar1 == lVar18) goto LAB_03607268;
        if (fVar28 <= *(float *)(puVar16 + -1)) {
          iVar2 = (int)lVar18;
          uVar19 = -iVar2;
          if (uVar15 <= uVar19) goto LAB_03607268;
          fVar21 = *(float *)(lVar12 + 0x20 + (long)(int)uVar19 * 0x10);
          fVar21 = (fVar28 - fVar21) / (*(float *)(puVar16 + -1) - fVar21);
          if (iVar2 == 0) {
            if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar28 = (float)UiKit+<>c_Bezier(_UNK_0159d78c,_UNK_0159da40,_UNK_0159da3c,0x3f800000,
                                            fVar21,0);
            uVar15 = *(uint *)(lVar12 + 0x18);
          }
          else {
            fVar28 = fVar21 * fVar21 * (3.0 - (fVar21 + fVar21));
          }
          if ((uVar15 <= uVar19) || (uVar15 <= 1U - iVar2)) goto LAB_03607268;
          lVar12 = lVar12 + 0x20 + (long)(int)uVar19 * 0x10;
          fVar21 = *(float *)(lVar12 + 4);
          uVar17 = *(undefined8 *)(lVar12 + 8);
          fVar22 = 1.0;
          if (fVar28 <= 1.0) {
            fVar22 = fVar28;
          }
          fVar26 = 0.0;
          if (0.0 <= fVar28) {
            fVar26 = fVar22;
          }
          fVar28 = (float)uVar17;
          fVar22 = (float)((ulong)uVar17 >> 0x20);
          fVar21 = fVar21 + fVar26 * (*(float *)((long)puVar16 + -4) - fVar21);
          uStack_b0 = CONCAT44(fVar22 + ((float)((ulong)*puVar16 >> 0x20) - fVar22) * fVar26,
                               fVar28 + ((float)*puVar16 - fVar28) * fVar26);
          break;
        }
        lVar18 = lVar18 + -1;
        puVar16 = puVar16 + 2;
      } while (1 - (ulong)uVar19 != lVar18);
    }
    puVar9 = PTR_DAT_07e64768;
    lVar12 = *(long *)(param_2 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar12 != 0) {
      fVar28 = *(float *)(param_2 + 0x38);
      RectTransform+ReapplyDrivenProperties_128(fVar28 + *(float *)(param_2 + 0x40) * 0.5,
                      -(*(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x44) * 0.5) - fVar21,
                      lVar12,0);
      puVar11 = PTR_DAT_07e65fb8;
      puVar8 = PTR_DAT_07e64420;
      puVar6 = PTR_DAT_07e639f0;
      if (*(long *)(param_2 + 0x28) != 0) {
        Transform+Enumerator_140(uStack_b0,(int)((ulong)uStack_b0 >> 0x20),0x3f800000,
                        *(long *)(param_2 + 0x28),0);
        fVar5 = _UNK_0159da3c;
        uVar4 = _UNK_0159d82c;
        uVar3 = _UNK_0159d708;
        fVar26 = _UNK_0159d148;
        fVar22 = _UNK_0159ce08;
        fVar21 = _UNK_0159ccd4;
        lVar12 = 4;
        while (lVar18 = *(long *)(param_2 + 0x30), lVar18 != 0) {
          uVar20 = lVar12 - 4;
          if (*(uint *)(lVar18 + 0x18) <= uVar20) goto LAB_03607268;
          uVar17 = *(undefined8 *)(lVar18 + lVar12 * 8);
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = Object+MarshalledUnityObject_op_Equality(uVar17,0,0);
          if ((uVar13 & 1) == 0) {
            fVar29 = (float)((int)lVar12 + -4) * fVar26;
            fVar23 = *(float *)(param_2 + 0x48) - fVar29;
            fVar23 = fVar23 - (float)(int)(fVar23 / fVar22) * fVar22;
            fVar24 = fVar22;
            if (fVar23 <= fVar22) {
              fVar24 = fVar23;
            }
            fVar27 = 0.0;
            if (0.0 <= fVar23) {
              fVar27 = fVar24 / fVar22;
            }
            if (0.5 <= fVar27) {
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar24 = (float)UiKit+<>c_EaseInOutCss(fVar27 + -0.5 + fVar27 + -0.5,0);
              fVar24 = 1.0 - fVar24;
            }
            else {
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar24 = (float)UiKit+<>c_EaseInOutCss(fVar27 + fVar27,0);
            }
            fVar27 = *(float *)(param_2 + 0x48);
            lVar18 = *(long *)(param_2 + 0x30);
            fVar23 = 0.0;
            if (fVar29 <= fVar27) {
              fVar23 = fVar24;
            }
            if (lVar18 == 0) break;
            if (*(uint *)(lVar18 + 0x18) <= uVar20) {
LAB_03607268:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            lVar18 = *(long *)(lVar18 + lVar12 * 8);
            if (lVar18 == 0) break;
            lVar18 = Graphic_108(lVar18,0);
            if (*(long *)(param_2 + 0x50) == 0) break;
            uVar17 = JObject+<>c_128(*(long *)(param_2 + 0x50),*(undefined8 *)puVar11,0);
            if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar10);
            }
            DayCard+<Lift>d__34_R(uVar17);
            if (lVar18 == 0) break;
            uVar25 = RectTransform+ReapplyDrivenProperties_132(lVar18,0);
            if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
              func_0x0349d814();
            }
            if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar24 = (float)BenchWorld+ByDistance_148(0);
            RectTransform+ReapplyDrivenProperties_128(uVar25,-(fVar28 * 0.5 + fVar27 + fVar24 + -3.0 + fVar23 * -4.0),lVar18,0
                           );
            lVar18 = *(long *)(param_2 + 0x30);
            if (lVar18 == 0) break;
            if (*(uint *)(lVar18 + 0x18) <= uVar20) goto LAB_03607268;
            plVar14 = *(long **)(lVar18 + lVar12 * 8);
            if (plVar14 == (long *)0x0) break;
            fVar28 = fVar23 * fVar21 + fVar5;
            (**(code **)(*plVar14 + 0x2a8))
                      (0x3f800000,uVar4,uVar3,plVar14,*(undefined8 *)(*plVar14 + 0x2b0));
          }
          lVar12 = lVar12 + 1;
          if (lVar12 == 7) {
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
