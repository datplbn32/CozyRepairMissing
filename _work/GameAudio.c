//## GameAudio+<>c.<>c :: private static <>c() { }
void GameAudio+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e6a820;
  if ((bRam000000000830780e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a820);
    bRam000000000830780e = 1;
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
//## GameAudio+<>c.<>c :: public <>c() { }
void GameAudio+<>c_<>c(void)

{
  return;
}
//## GameAudio+<>c.<.cctor>b__163_0 :: internal bool <.cctor>b__163_0() { }
undefined8 GameAudio+<>c_<_cctor>b__163_0(void)

{
  return 1;
}
//## GameAudio+<>c.<.cctor>b__163_1 :: internal bool <.cctor>b__163_1() { }
undefined8 GameAudio+<>c_<_cctor>b__163_1(void)

{
  return 1;
}
//## GameAudio+<>c.<HookMixSoftClip>b__1_0 :: internal void <HookMixSoftClip>b__1_0(Scene _, LoadSceneMode __) { }
void GameAudio+<>c_<HookMixSoftClip>b__1_0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam000000000830780f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam000000000830780f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083077be & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a830);
    func_0x0349d694(PTR_DAT_07e6a838);
    func_0x0349d694(PTR_DAT_07e6a840);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077be = 1;
  }
  puVar2 = PTR_DAT_07e6a840;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar4 = Object+MarshalledUnityObject_FindObjectsByType(1,0,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_07e6a838;
  puVar2 = PTR_DAT_07e6a830;
  if (lVar4 == 0) {
code_r0x036d79ac:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < (int)*(ulong *)(lVar4 + 0x18)) {
    uVar8 = 0;
    uVar6 = *(ulong *)(lVar4 + 0x18) & 0xffffffff;
    do {
      if (uVar6 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar7 = *(long *)(lVar4 + 0x20 + uVar8 * 8);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar7,0);
      if ((uVar6 & 1) != 0) {
        if (lVar7 == 0) goto code_r0x036d79ac;
        uVar5 = Component_GetComponent(lVar7,*(undefined8 *)puVar2);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar1);
        }
        uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
        if ((uVar6 & 1) == 0) {
          lVar7 = Component_148(lVar7,0);
          if (lVar7 == 0) goto code_r0x036d79ac;
          GameObject_AddComponent(lVar7,*(undefined8 *)puVar3);
        }
      }
      uVar6 = (ulong)*(uint *)(lVar4 + 0x18);
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)(int)*(uint *)(lVar4 + 0x18));
  }
  return;
}
//## GameAudio+<>c.<StartAmbience>b__148_0 :: internal bool <StartAmbience>b__148_0() { }
undefined8 GameAudio+<>c_<StartAmbience>b__148_0(void)

{
  return 1;
}
//## GameAudio+<>c.<StartAmbience>b__148_1 :: internal bool <StartAmbience>b__148_1() { }
undefined8 GameAudio+<>c_<StartAmbience>b__148_1(void)

{
  return 1;
}
//## GameAudio+BedWatch.BedWatch :: public BedWatch() { }
undefined1  [16] GameAudio+BedWatch_BedWatch(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000831c158 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam000000000831c158 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}
//## GameAudio+BedWatch.Update :: private void Update() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+BedWatch_Update(void)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  float fStack_64;
  
  puVar3 = PTR_DAT_07e65720;
  if ((bRam000000000830780c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6aba0);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6abc8);
    func_0x0349d694(PTR_DAT_07e6abd0);
    func_0x0349d694(PTR_DAT_07e6abf0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6ac20);
    func_0x0349d694(PTR_DAT_07e6ac30);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000830780c = 1;
  }
  uStack_80 = 0;
  fStack_64 = 0.0;
  uStack_98 = 0;
  uStack_a0 = 0;
  lStack_88 = 0;
  uStack_90 = 0;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  GameAudio+Runner_DuckMusic();
  puVar6 = PTR_DAT_07e6abd0;
  puVar5 = PTR_DAT_07e6abc8;
  puVar4 = PTR_DAT_07e6a860;
  puVar2 = PTR_DAT_07e639f0;
  lVar8 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x120);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x05f7e010(&uStack_c8,lVar8,*(undefined8 *)PTR_DAT_07e6aba0);
  fVar1 = _UNK_0159db8c;
  uStack_80 = uStack_a8;
  uStack_98 = puStack_c0;
  uStack_a0 = uStack_c8;
  lStack_88 = lStack_b0;
  uStack_90 = uStack_b8;
  uStack_c8 = 0;
  puStack_c0 = &uStack_a0;
LAB_036e600c:
  do {
    do {
      do {
        uVar9 = func_0x061c7a3c(&uStack_a0,*(undefined8 *)puVar6);
        lVar8 = lStack_88;
        uVar7 = uStack_90;
        if ((uVar9 & 1) == 0) {
          func_0x061c7b5c(&uStack_a0,*(undefined8 *)puVar5);
          return;
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar9 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
      } while ((uVar9 & 1) == 0);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar9 = AudioSource_120(lVar8,0);
    } while ((uVar9 & 1) == 0);
    fVar11 = (float)Time_40(0);
    lVar10 = *(long *)puVar3;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar3;
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x128);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar9 = func_0x05fab5f0(lVar10,uVar7,&fStack_64,*(undefined8 *)puVar4);
    fVar12 = fStack_64;
    if ((uVar9 & 1) == 0) {
      fVar12 = 0.0;
    }
  } while (fVar11 - fVar12 < 0.25);
  fVar12 = (float)AudioSource_120(lVar8,0);
  fVar11 = (float)Time_40(0);
  fVar12 = fVar12 + fVar11 * -3.0;
  fVar11 = 0.0;
  if (0.0 <= fVar12) {
    fVar11 = fVar12;
  }
  AudioSource_136(fVar11,lVar8,0);
  fVar11 = (float)AudioSource_120(lVar8,0);
  if (fVar1 < fVar11) goto code_r0x036e60f0;
  goto LAB_036e6108;
code_r0x036e60f0:
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = GameAudio+Runner_120();
  if ((uVar9 & 1) != 0) {
LAB_036e6108:
    AudioSource_Stop(lVar8,0);
  }
  goto LAB_036e600c;
}
//## GameAudio+Boost.32 :: get { } //Length: 32
undefined4 GameAudio+Boost_32(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  func_0x0349d738();
  return uVar1;
}
//## GameAudio+Boost.60 :: set { } //Length: 60
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Boost_60(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = _UNK_0159d5c8;
  if (param_1 <= _UNK_0159d5c8) {
    fVar1 = param_1;
  }
  fVar2 = 1.0;
  if (1.0 <= param_1) {
    fVar2 = fVar1;
  }
  func_0x0349d738();
  *(float *)(param_2 + 0x20) = fVar2;
  return;
}
//## GameAudio+Boost.Boost :: public Boost() { }
undefined1  [16] GameAudio+Boost_Boost(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  func_0x0349d738();
  uVar2 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(param_1 + 0x28) = 0x3f7fe5c9;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000831c158 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam000000000831c158 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}
//## GameAudio+Boost.Awake :: private void Awake() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Boost_Awake(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = AudioSettings+Mobile_40(0);
  if (iVar1 < 0x1f41) {
    iVar1 = 8000;
  }
  uVar2 = func_0x07a3c3e0(-1.0 / ((float)iVar1 * _UNK_0159ce00));
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  return;
}
//## GameAudio+Boost.OnAudioFilterRead :: private void OnAudioFilterRead(Single[] data, int channels) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Boost_OnAudioFilterRead(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if ((bRam000000000830780b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam000000000830780b = 1;
  }
  fVar10 = *(float *)(param_1 + 0x20);
  func_0x0349d738();
  puVar3 = PTR_DAT_07e64368;
  fVar2 = _UNK_0159cebc;
  if ((_UNK_0159dc64 < fVar10) || (*(float *)(param_1 + 0x24) < _UNK_0159cf88)) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (0 < *(int *)(param_2 + 0x18)) {
      uVar4 = 0;
      do {
        fVar9 = 0.0;
        lVar8 = uVar4 << 0x20;
        if (0 < (int)param_3) {
          lVar7 = lVar8;
          uVar5 = (ulong)param_3;
          uVar6 = uVar4;
          do {
            if (*(uint *)(param_2 + 0x18) <= uVar6) goto LAB_036e5e94;
            fVar11 = *(float *)(param_2 + (lVar7 >> 0x1e) + 0x20);
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar11 = ABS(fVar11);
            lVar7 = lVar7 + 0x100000000;
            uVar6 = uVar6 + 1;
            if (fVar11 <= fVar9) {
              fVar11 = fVar9;
            }
            fVar9 = fVar11;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        fVar11 = fVar2 / (fVar10 * fVar9);
        if (fVar10 * fVar9 <= fVar2) {
          fVar11 = 1.0;
        }
        fVar9 = 1.0 - (1.0 - *(float *)(param_1 + 0x24)) * *(float *)(param_1 + 0x28);
        if (fVar9 <= fVar11) {
          fVar11 = fVar9;
        }
        *(float *)(param_1 + 0x24) = fVar11;
        if (0 < (int)param_3) {
          uVar1 = *(uint *)(param_2 + 0x18);
          uVar5 = (ulong)param_3;
          uVar6 = uVar4;
          do {
            if (uVar1 <= uVar6) {
LAB_036e5e94:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            lVar7 = lVar8 >> 0x1e;
            uVar5 = uVar5 - 1;
            lVar8 = lVar8 + 0x100000000;
            uVar6 = uVar6 + 1;
            *(float *)(param_2 + 0x20 + lVar7) =
                 fVar10 * fVar11 * *(float *)(param_2 + 0x20 + lVar7);
          } while (uVar5 != 0);
        }
        uVar1 = (int)uVar4 + param_3;
        uVar4 = (ulong)uVar1;
      } while ((int)uVar1 < *(int *)(param_2 + 0x18));
    }
  }
  return;
}
//## GameAudio+MixSoftClip.MixSoftClip :: public MixSoftClip() { }
undefined1  [16] GameAudio+MixSoftClip_MixSoftClip(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000831c158 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam000000000831c158 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}
//## GameAudio+MixSoftClip.OnAudioFilterRead :: private void OnAudioFilterRead(Single[] data, int channels) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+MixSoftClip_OnAudioFilterRead(undefined8 param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = _UNK_0159d840;
  fVar2 = _UNK_0159d2b8;
  fVar1 = _UNK_0159c990;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = (uint)*(ulong *)(param_2 + 0x18);
  if (0 < (int)uVar5) {
    uVar4 = 0;
    uVar6 = *(ulong *)(param_2 + 0x18) & 0xffffffff;
    do {
      if (uVar6 == uVar4) {
LAB_036e5c88:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar7 = *(float *)(param_2 + 0x20 + uVar4 * 4);
      fVar8 = -fVar7;
      if (0.0 <= fVar7) {
        fVar8 = fVar7;
      }
      if (fVar1 < fVar8) {
        if (uVar6 <= uVar4) goto LAB_036e5c88;
        fVar8 = (fVar8 + fVar3) / fVar2;
        fVar9 = (fVar8 / (fVar8 + 1.0)) * fVar2 + fVar1;
        fVar8 = -fVar9;
        if (0.0 <= fVar7) {
          fVar8 = fVar9;
        }
        *(float *)(param_2 + 0x20 + uVar4 * 4) = fVar8;
      }
      uVar4 = uVar4 + 1;
    } while ((uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) != uVar4);
  }
  return;
}
//## GameAudio+Runner.Runner :: public Runner() { }
undefined1  [16] GameAudio+Runner_Runner(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000831c158 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam000000000831c158 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}
//## GameAudio+Runner.Update :: private void Update() { }
/* WARNING: Possible PIC construction at 0x036e25b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036e25ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036e2618: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036e25f0) */
/* WARNING: Removing unreachable block (ram,0x036e25bc) */
/* WARNING: Removing unreachable block (ram,0x036e261c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_Update(void)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  
  puVar3 = PTR_DAT_07e65720;
  if ((bRam000000000830780d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam000000000830780d = 1;
  }
  fVar12 = (float)Time_40(0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e65720;
  if ((bRam0000000008307806 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6acd0);
    bRam0000000008307806 = 1;
  }
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar3;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 400);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  bVar5 = (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar7 + 0x28));
  lVar7 = *(long *)puVar3;
  lVar9 = *(long *)(lVar7 + 0xb8);
  fVar11 = 1.0;
  if ((bVar5 & 1) == 0) {
    fVar11 = 0.0;
  }
  fVar16 = *(float *)(lVar9 + 0x178);
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814(lVar7);
    lVar7 = *(long *)puVar3;
    lVar9 = *(long *)(lVar7 + 0xb8);
    bVar4 = *(int *)(lVar7 + 0xe4) == 0;
  }
  else {
    bVar4 = false;
  }
  fVar10 = (float)func_0x07a3c3e0(fVar12 / _UNK_0159d5b0);
  cVar1 = *(char *)(lVar9 + 0x184);
  fVar13 = 1.0;
  if ((bVar5 & cVar1 != '\0') == 0) {
    fVar13 = 0.0;
  }
  fVar15 = *(float *)(lVar9 + 0x17c);
  *(float *)(lVar9 + 0x178) = fVar11 + fVar10 * (fVar16 - fVar11);
  if (bVar4) {
    func_0x0349d814(lVar7);
    lVar7 = *(long *)puVar3;
    lVar9 = *(long *)(lVar7 + 0xb8);
    cVar1 = *(char *)(lVar9 + 0x184);
    bVar4 = *(int *)(lVar7 + 0xe4) == 0;
  }
  else {
    bVar4 = false;
  }
  fVar11 = (float)func_0x07a3c3e0(fVar12 / _UNK_0159ccdc);
  fVar10 = *(float *)(lVar9 + 0x180);
  fVar16 = 0.0;
  if (cVar1 != '\0') {
    fVar16 = 1.0;
  }
  *(float *)(lVar9 + 0x17c) = fVar13 + fVar11 * (fVar15 - fVar13);
  if (bVar4) {
    func_0x0349d814(lVar7);
    lVar9 = *(long *)(*(long *)puVar3 + 0xb8);
  }
  *(float *)(lVar9 + 0x180) = fVar16 + fVar11 * (fVar10 - fVar16);
  GameAudio+Runner_TickTraffic(fVar12);
  lVar7 = *(long *)puVar3;
  if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x138) != 0) {
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar11 = (float)GameAudio+Runner_236();
    lVar7 = *(long *)puVar3;
    fVar16 = *(float *)(*(long *)(lVar7 + 0xb8) + 0x148);
    if (cRam00000000083073f3 == '\0') {
      func_0x0349d694(PTR_DAT_07e64318);
      lVar7 = *(long *)puVar3;
      cRam00000000083073f3 = '\x01';
    }
    fVar13 = ABS(fVar16);
    fVar10 = ABS(fVar11);
    if (ABS(fVar11) <= fVar13) {
      fVar10 = fVar13;
    }
    fVar15 = **(float **)(*(long *)PTR_DAT_07e64318 + 0xb8) * 8.0;
    fVar13 = fVar10 * _UNK_0159d8d0;
    if (fVar10 * _UNK_0159d8d0 <= fVar15) {
      fVar13 = fVar15;
    }
    if (fVar13 <= ABS(fVar16 - fVar11)) {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      GameAudio+Runner_ApplyMusicVolume();
      lVar7 = *(long *)puVar3;
    }
  }
  puVar2 = PTR_DAT_07e6acd0;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar3;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x150);
  uVar14 = *(undefined4 *)(*(long *)(lVar7 + 0xb8) + 0x178);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  PassingTrain+<>c__DisplayClass12_0_Tick(fVar12,uVar14,uVar8,0);
  puVar3 = PTR_DAT_07e65720;
  if ((bRam0000000008307808 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ab58);
    func_0x0349d694(PTR_DAT_07e6ab60);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e6ab68);
    bRam0000000008307808 = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar3;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x150);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
  puVar2 = PTR_DAT_07e6ab68;
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar3;
  }
  lVar7 = *(long *)(lVar7 + 0xb8);
  lVar9 = *(long *)(lVar7 + 0x158);
  fVar11 = *(float *)(lVar7 + 0x178);
  fVar16 = *(float *)(lVar7 + 0x1b0);
  fVar12 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_07e639f0;
  fVar12 = fVar11 * fVar16 * fVar12;
  if ((bRam00000000083077bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a848);
    func_0x0349d694(PTR_DAT_07e6a850);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077bf = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
  if ((uVar6 & 1) != 0) {
    if (lVar9 == 0) {
code_r0x036d7b10:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar11 = 1.0;
    if (fVar12 <= 1.0) {
      fVar11 = fVar12;
    }
    fVar16 = 0.0;
    if (0.0 <= fVar12) {
      fVar16 = fVar11;
    }
    AudioSource_136(fVar16,lVar9,0);
    lVar7 = Component_GetComponent(lVar9,*(undefined8 *)PTR_DAT_07e6a848);
    if (_UNK_0159dc64 < fVar12) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar7,0);
      if ((uVar6 & 1) == 0) {
        lVar7 = Component_148(lVar9,0);
        if (lVar7 == 0) goto code_r0x036d7b10;
        lVar7 = GameObject_AddComponent(lVar7,*(undefined8 *)PTR_DAT_07e6a850);
      }
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar7,0);
    if ((uVar6 & 1) != 0) {
      if (lVar7 == 0) goto code_r0x036d7b10;
      fVar11 = 1.0;
      if (1.0 <= fVar12) {
        fVar11 = fVar12;
      }
      fVar12 = _UNK_0159d5c8;
      if (fVar11 <= _UNK_0159d5c8) {
        fVar12 = fVar11;
      }
      func_0x0349d738();
      *(float *)(lVar7 + 0x20) = fVar12;
    }
  }
  return;
}
//## GameAudio+Runner.276 :: get { } //Length: 276
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float GameAudio+Runner_276(void)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077cf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077cf = 1;
  }
  fVar3 = (float)Time_40(0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  fVar3 = fVar3 - *(float *)(*(long *)(lVar2 + 0xb8) + 0x88);
  fVar6 = 1.0;
  if ((fVar3 < _UNK_0159d4ec) && (fVar6 = _UNK_0159da5c, _UNK_0159ceb8 < fVar3)) {
    fVar4 = fVar3 + _UNK_0159cb80 + fVar3 + _UNK_0159cb80;
    fVar3 = 1.0;
    if (fVar4 <= 1.0) {
      fVar3 = fVar4;
    }
    fVar5 = 0.0;
    if (0.0 <= fVar4) {
      fVar5 = fVar3;
    }
    fVar4 = fVar5 * fVar5 * 3.0 - fVar5 * fVar5 * (fVar5 + fVar5);
    fVar4 = fVar4 + (1.0 - fVar4) * 0.0;
    fVar3 = 1.0;
    if (fVar4 <= 1.0) {
      fVar3 = fVar4;
    }
    if (0.0 <= fVar4) {
      fVar6 = fVar3 * _UNK_0159d15c + _UNK_0159da5c;
    }
  }
  return fVar6;
}
//## GameAudio+Runner.120 :: get { } //Length: 120
long GameAudio+Runner_120(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077f0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6ab70);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077f0 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xf0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar5 = *(long *)PTR_DAT_07e6ab70;
  lVar3 = *(long *)(lVar2 + 0x40);
  if (lVar3 == 0) {
    if ((*(ushort *)(*(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0xf0) + 0x135) & 1) == 0)
    {
      func_0x034d6d8c();
    }
    uVar4 = func_0x0349d930();
    func_0x0572b4e0(uVar4,lVar2,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0xf8));
    *(undefined8 *)(lVar2 + 0x40) = uVar4;
    func_0x0349d638((long *)(lVar2 + 0x40),uVar4);
    lVar3 = *(long *)(lVar2 + 0x40);
  }
  return lVar3;
}
//## GameAudio+Runner.236 :: get { } //Length: 236
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float GameAudio+Runner_236(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077d2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e64c90);
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e6a8f8);
    bRam00000000083077d2 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar3 = *(long *)(lVar2 + 0xb8);
  if (*(char *)(lVar3 + 0x98) == '\0') {
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
    }
    if (*(char *)(lVar3 + 0xa0) == '\0') {
      fVar4 = _UNK_0159d3f8;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_07e6a8f8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar4 = (float)RemoteValues_164(0);
    }
  }
  else {
    fVar4 = *(float *)(lVar3 + 0x9c);
  }
  fVar6 = 10.0;
  if (fVar4 <= 10.0) {
    fVar6 = fVar4;
  }
  fVar5 = _UNK_0159d278;
  if (_UNK_0159d278 <= fVar4) {
    fVar5 = fVar6;
  }
  return fVar5;
}
//## GameAudio+Runner.92 :: get { } //Length: 92
float GameAudio+Runner_92(void)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077d3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077d3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  GameAudio+Runner_236();
  fVar2 = (float)func_0x07a3c420();
  return fVar2 * 20.0;
}
//## GameAudio+Runner.88 :: get { } //Length: 88
undefined8 GameAudio+Runner_88(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077d5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077d5 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x98);
}
//## GameAudio+Runner.88 :: get { } //Length: 88
undefined8 GameAudio+Runner_88(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077db & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077db = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0xa8);
}
//## GameAudio+Runner.108 :: get { } //Length: 108
void GameAudio+Runner_108(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077df & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077df = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 400);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
                    /* WARNING: Could not recover jumptable at 0x036dd1e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
  return;
}
//## GameAudio+Runner.120 :: get { } //Length: 120
uint GameAudio+Runner_120(void)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077e0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077e0 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x188);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
  return (uVar2 ^ 0xffffffff) & 1;
}
//## GameAudio+Runner.88 :: get { } //Length: 88
undefined1 GameAudio+Runner_88(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam0000000008307805 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam0000000008307805 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 *)(*(long *)(lVar2 + 0xb8) + 0x184);
}
//## GameAudio+Runner.88 :: get { } //Length: 88
undefined8 GameAudio+Runner_88(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077dc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077dc = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x90);
}
//## GameAudio+Runner.GameAudio :: private static GameAudio() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_GameAudio(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  undefined *puVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  undefined8 uVar29;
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
  
  puVar22 = PTR_DAT_07e6ad00;
  puVar21 = PTR_DAT_07e6acf8;
  puVar20 = PTR_DAT_07e6acf0;
  puVar18 = PTR_DAT_07e6ace8;
  puVar17 = PTR_DAT_07e6ace0;
  puVar19 = PTR_DAT_07e6acd8;
  puVar15 = PTR_DAT_07e6ab50;
  puVar13 = PTR_DAT_07e6ab48;
  puVar14 = PTR_DAT_07e66d80;
  puVar16 = PTR_DAT_07e65720;
  if ((bRam0000000008307809 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6ad08);
    func_0x0349d694(PTR_DAT_07e6ad10);
    func_0x0349d694(PTR_DAT_07e6ad18);
    func_0x0349d694(PTR_DAT_07e6ad20);
    func_0x0349d694(PTR_DAT_07e6acf0);
    func_0x0349d694(PTR_DAT_07e6ab48);
    func_0x0349d694(PTR_DAT_07e6ace0);
    func_0x0349d694(PTR_DAT_07e6aaf0);
    func_0x0349d694(PTR_DAT_07e69fe8);
    func_0x0349d694(PTR_DAT_07e6ad28);
    func_0x0349d694(PTR_DAT_07e6ad00);
    func_0x0349d694(PTR_DAT_07e6ad30);
    func_0x0349d694(PTR_DAT_07e66d60);
    func_0x0349d694(PTR_DAT_07e6ad38);
    func_0x0349d694(PTR_DAT_07e6ad40);
    func_0x0349d694(PTR_DAT_07e6ad48);
    func_0x0349d694(PTR_DAT_07e6ad50);
    func_0x0349d694(PTR_DAT_07e6ad58);
    func_0x0349d694(PTR_DAT_07e6aaf8);
    func_0x0349d694(PTR_DAT_07e69fe0);
    func_0x0349d694(PTR_DAT_07e66d80);
    func_0x0349d694(PTR_DAT_07e6ad60);
    func_0x0349d694(PTR_DAT_07e6acf8);
    func_0x0349d694(PTR_DAT_07e6acd8);
    func_0x0349d694(PTR_DAT_07e6ace8);
    func_0x0349d694(PTR_DAT_07e6ad68);
    func_0x0349d694(PTR_DAT_07e6ad70);
    func_0x0349d694(PTR_DAT_07e6ab50);
    func_0x0349d694(PTR_DAT_07e64910);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e6ad78);
    func_0x0349d694(PTR_DAT_07e6ad80);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e6ad88);
    func_0x0349d694(PTR_DAT_07e6ad90);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6ad98);
    func_0x0349d694(PTR_DAT_07e6ada0);
    func_0x0349d694(PTR_DAT_07e6a820);
    func_0x0349d694(PTR_DAT_07e6ada8);
    func_0x0349d694(PTR_DAT_07e6adb0);
    func_0x0349d694(PTR_DAT_07e6adb8);
    func_0x0349d694(PTR_DAT_07e6adc0);
    func_0x0349d694(PTR_DAT_07e6a978);
    func_0x0349d694(PTR_DAT_07e661d0);
    func_0x0349d694(PTR_DAT_07e6adc8);
    func_0x0349d694(PTR_DAT_07e6add0);
    func_0x0349d694(PTR_DAT_07e65808);
    func_0x0349d694(PTR_DAT_07e6add8);
    func_0x0349d694(PTR_DAT_07e6ade0);
    func_0x0349d694(PTR_DAT_07e6ade8);
    func_0x0349d694(PTR_DAT_07e6adf0);
    func_0x0349d694(PTR_DAT_07e6adf8);
    func_0x0349d694(PTR_DAT_07e6ae00);
    func_0x0349d694(PTR_DAT_07e671a8);
    func_0x0349d694(PTR_DAT_07e6ae08);
    func_0x0349d694(PTR_DAT_07e6a980);
    func_0x0349d694(PTR_DAT_07e6ae10);
    func_0x0349d694(PTR_DAT_07e6ae18);
    func_0x0349d694(PTR_DAT_07e6ae20);
    func_0x0349d694(PTR_DAT_07e6ae28);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07e6ae38);
    func_0x0349d694(PTR_DAT_07e6ae40);
    func_0x0349d694(PTR_DAT_07e6ab58);
    func_0x0349d694(PTR_DAT_07e655d0);
    func_0x0349d694(PTR_DAT_07e6ae48);
    func_0x0349d694(PTR_DAT_07e68608);
    func_0x0349d694(PTR_DAT_07e6ae50);
    func_0x0349d694(PTR_DAT_07e6ae58);
    func_0x0349d694(PTR_DAT_07e6ae60);
    func_0x0349d694(PTR_DAT_07e6ae68);
    func_0x0349d694(PTR_DAT_07e6ae70);
    func_0x0349d694(PTR_DAT_07e6a178);
    func_0x0349d694(PTR_DAT_07e6ae78);
    func_0x0349d694(PTR_DAT_07e6ae80);
    func_0x0349d694(PTR_DAT_07e6ae88);
    func_0x0349d694(PTR_DAT_07e6ae90);
    func_0x0349d694(PTR_DAT_07e6ae98);
    func_0x0349d694(PTR_DAT_07e6aea0);
    func_0x0349d694(PTR_DAT_07e6aea8);
    func_0x0349d694(PTR_DAT_07e6aeb0);
    func_0x0349d694(PTR_DAT_07e6aeb8);
    func_0x0349d694(PTR_DAT_07e6aec0);
    func_0x0349d694(PTR_DAT_07e6aec8);
    func_0x0349d694(PTR_DAT_07e6aed0);
    func_0x0349d694(PTR_DAT_07e6aed8);
    func_0x0349d694(PTR_DAT_07e6aee0);
    func_0x0349d694(PTR_DAT_07e6aee8);
    func_0x0349d694(PTR_DAT_07e6aef0);
    func_0x0349d694(PTR_DAT_07e6aef8);
    func_0x0349d694(PTR_DAT_07e6af00);
    func_0x0349d694(PTR_DAT_07e6af08);
    func_0x0349d694(PTR_DAT_07e6af10);
    func_0x0349d694(PTR_DAT_07e6af18);
    func_0x0349d694(PTR_DAT_07e6af20);
    func_0x0349d694(PTR_DAT_07e6af28);
    func_0x0349d694(PTR_DAT_07e6af30);
    func_0x0349d694(PTR_DAT_07e6af38);
    func_0x0349d694(PTR_DAT_07e6af40);
    func_0x0349d694(PTR_DAT_07e6a770);
    func_0x0349d694(PTR_DAT_07e6af48);
    func_0x0349d694(PTR_DAT_07e6a988);
    func_0x0349d694(PTR_DAT_07e6af50);
    func_0x0349d694(PTR_DAT_07e6af58);
    func_0x0349d694(PTR_DAT_07e641e0);
    func_0x0349d694(PTR_DAT_07e6af60);
    func_0x0349d694(PTR_DAT_07e6af68);
    func_0x0349d694(PTR_DAT_07e6a0d8);
    func_0x0349d694(PTR_DAT_07e6af70);
    func_0x0349d694(PTR_DAT_07e6ab60);
    func_0x0349d694(PTR_DAT_07e6af78);
    func_0x0349d694(PTR_DAT_07e6af80);
    func_0x0349d694(PTR_DAT_07e6a778);
    func_0x0349d694(PTR_DAT_07e6af88);
    func_0x0349d694(PTR_DAT_07e6af90);
    func_0x0349d694(PTR_DAT_07e6af98);
    func_0x0349d694(PTR_DAT_07e6afa0);
    func_0x0349d694(PTR_DAT_07e6a990);
    func_0x0349d694(PTR_DAT_07e661e0);
    func_0x0349d694(PTR_DAT_07e6afa8);
    func_0x0349d694(PTR_DAT_07e6afb0);
    func_0x0349d694(PTR_DAT_07e6afb8);
    func_0x0349d694(PTR_DAT_07e6aa08);
    func_0x0349d694(PTR_DAT_07e6afc0);
    func_0x0349d694(PTR_DAT_07e6afc8);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e6afd0);
    func_0x0349d694(PTR_DAT_07e6afd8);
    func_0x0349d694(PTR_DAT_07e6ab68);
    func_0x0349d694(PTR_DAT_07e6afe0);
    func_0x0349d694(PTR_DAT_07e6afe8);
    func_0x0349d694(PTR_DAT_07e6aff0);
    func_0x0349d694(PTR_DAT_07e6aff8);
    func_0x0349d694(PTR_DAT_07e6b000);
    func_0x0349d694(PTR_DAT_07e6b008);
    func_0x0349d694(PTR_DAT_07e6b010);
    func_0x0349d694(PTR_DAT_07e6b018);
    func_0x0349d694(PTR_DAT_07e6b020);
    func_0x0349d694(PTR_DAT_07e6b028);
    func_0x0349d694(PTR_DAT_07e6b030);
    func_0x0349d694(PTR_DAT_07e6b038);
    func_0x0349d694(PTR_DAT_07e6b040);
    func_0x0349d694(PTR_DAT_07e6b048);
    func_0x0349d694(PTR_DAT_07e6b050);
    func_0x0349d694(PTR_DAT_07e6b058);
    func_0x0349d694(PTR_DAT_07e6b060);
    func_0x0349d694(PTR_DAT_07e6a6b8);
    func_0x0349d694(PTR_DAT_07e661e8);
    func_0x0349d694(PTR_DAT_07e6b068);
    func_0x0349d694(PTR_DAT_07e6b070);
    func_0x0349d694(PTR_DAT_07e6b078);
    func_0x0349d694(PTR_DAT_07e6a6c0);
    func_0x0349d694(PTR_DAT_07e6b080);
    func_0x0349d694(PTR_DAT_07e6a788);
    func_0x0349d694(PTR_DAT_07e661f0);
    func_0x0349d694(PTR_DAT_07e6b088);
    func_0x0349d694(PTR_DAT_07e6b090);
    func_0x0349d694(PTR_DAT_07e6b098);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07e6b0a8);
    func_0x0349d694(PTR_DAT_07e6b0b0);
    func_0x0349d694(PTR_DAT_07e6b0b8);
    func_0x0349d694(PTR_DAT_07e6b0c0);
    func_0x0349d694(PTR_DAT_07e6a7d0);
    func_0x0349d694(PTR_DAT_07e65728);
    func_0x0349d694(PTR_DAT_07e6b0c8);
    func_0x0349d694(PTR_DAT_07e6b0d0);
    func_0x0349d694(PTR_DAT_07e68ad8);
    func_0x0349d694(PTR_DAT_07e6b0d8);
    func_0x0349d694(PTR_DAT_07e6a6c8);
    func_0x0349d694(PTR_DAT_07e6b0e0);
    func_0x0349d694(PTR_DAT_07e6b0e8);
    func_0x0349d694(PTR_DAT_07e6b0f0);
    func_0x0349d694(PTR_DAT_07e6a6d0);
    func_0x0349d694(PTR_DAT_07e6b0f8);
    func_0x0349d694(PTR_DAT_07e6b100);
    func_0x0349d694(PTR_DAT_07e6aab8);
    func_0x0349d694(PTR_DAT_07e66200);
    func_0x0349d694(PTR_DAT_07e6b108);
    func_0x0349d694(PTR_DAT_07e6b110);
    func_0x0349d694(PTR_DAT_07e66bc8);
    func_0x0349d694(PTR_DAT_07e6b118);
    func_0x0349d694(PTR_DAT_07e6b120);
    func_0x0349d694(PTR_DAT_07e6b128);
    func_0x0349d694(PTR_DAT_07e6a6d8);
    func_0x0349d694(PTR_DAT_07e6b130);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam0000000008307809 = 1;
  }
  uVar24 = func_0x0349d930(*(undefined8 *)puVar19);
  func_0x05f38174(uVar24,*(undefined8 *)puVar17);
  **(undefined8 **)(*(long *)puVar16 + 0xb8) = uVar24;
  func_0x0349d638(*(undefined8 *)(*(long *)puVar16 + 0xb8),uVar24);
  uVar24 = func_0x0349d930(*(undefined8 *)puVar18);
  func_0x05deae38(uVar24,*(undefined8 *)puVar20);
  puVar25 = (undefined8 *)(*(long *)(*(long *)puVar16 + 0xb8) + 8);
  *puVar25 = uVar24;
  func_0x0349d638(puVar25,uVar24);
  uVar24 = func_0x0349d930(*(undefined8 *)puVar14);
  func_0x05f6ee7c(uVar24,*(undefined8 *)PTR_DAT_07e66d60);
  puVar25 = (undefined8 *)(*(long *)(*(long *)puVar16 + 0xb8) + 0x10);
  *puVar25 = uVar24;
  func_0x0349d638(puVar25,uVar24);
  uVar24 = func_0x0349d930(*(undefined8 *)puVar15);
  func_0x05fa8d28(uVar24,*(undefined8 *)puVar13);
  puVar25 = (undefined8 *)(*(long *)(*(long *)puVar16 + 0xb8) + 0x18);
  *puVar25 = uVar24;
  func_0x0349d638(puVar25,uVar24);
  uVar24 = func_0x0349d930(*(undefined8 *)puVar21);
  func_0x05f0a000(uVar24,*(undefined8 *)puVar22);
  puVar25 = (undefined8 *)(*(long *)(*(long *)puVar16 + 0xb8) + 0x20);
  *puVar25 = uVar24;
  func_0x0349d638(puVar25,uVar24);
  lVar26 = func_0x0349d930(*(undefined8 *)puVar15);
  func_0x05fa8d28(lVar26,*(undefined8 *)puVar13);
  puVar17 = PTR_DAT_07e6ada8;
  puVar19 = PTR_DAT_07e6ad08;
  puVar15 = PTR_DAT_07e6a990;
  puVar13 = PTR_DAT_07e63fe8;
  if (lVar26 != 0) {
    func_0x05fa9abc(_UNK_0159c87c,lVar26,*(undefined8 *)PTR_DAT_07e6a990,
                    *(undefined8 *)PTR_DAT_07e6ad08);
    plVar27 = (long *)(*(long *)(*(long *)puVar16 + 0xb8) + 0x28);
    *plVar27 = lVar26;
    func_0x0349d638(plVar27,lVar26);
    lVar26 = func_0x0349d784(*(undefined8 *)puVar17,0x11);
    lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
    puVar18 = PTR_DAT_07e6adb0;
    puVar17 = PTR_DAT_07e6a770;
    if (lVar28 != 0) {
      if (*(int *)(lVar28 + 0x18) != 0) {
        *(undefined8 *)(lVar28 + 0x20) = *(undefined8 *)PTR_DAT_07e6afc0;
        func_0x0349d638();
        uStack_b0 = 0;
        uStack_a8 = 0;
        func_0x0579ffc8(&uStack_b0,*(undefined8 *)puVar17,lVar28,*(undefined8 *)puVar18);
        if (lVar26 == 0) goto LAB_036e5be0;
        if (*(int *)(lVar26 + 0x18) != 0) {
          *(undefined8 *)(lVar26 + 0x28) = uStack_a8;
          *(undefined8 *)(lVar26 + 0x20) = uStack_b0;
          func_0x0349d638((undefined8 *)(lVar26 + 0x20),0);
          lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
          puVar17 = PTR_DAT_07e6af18;
          if (lVar28 == 0) goto LAB_036e5be0;
          if (*(int *)(lVar28 + 0x18) != 0) {
            *(undefined8 *)(lVar28 + 0x20) = *(undefined8 *)PTR_DAT_07e6ae40;
            func_0x0349d638();
            uStack_c0 = 0;
            uStack_b8 = 0;
            func_0x0579ffc8(&uStack_c0,*(undefined8 *)puVar17,lVar28,*(undefined8 *)puVar18);
            if ((*(uint *)(lVar26 + 0x18) & 0xfffffffe) != 0) {
              *(undefined8 *)(lVar26 + 0x38) = uStack_b8;
              *(undefined8 *)(lVar26 + 0x30) = uStack_c0;
              func_0x0349d638((undefined8 *)(lVar26 + 0x30),0);
              lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
              puVar17 = PTR_DAT_07e6adc8;
              if (lVar28 == 0) goto LAB_036e5be0;
              if (*(int *)(lVar28 + 0x18) != 0) {
                *(undefined8 *)(lVar28 + 0x20) = *(undefined8 *)PTR_DAT_07e6af30;
                func_0x0349d638();
                uStack_d0 = 0;
                uStack_c8 = 0;
                func_0x0579ffc8(&uStack_d0,*(undefined8 *)puVar17,lVar28,*(undefined8 *)puVar18);
                if (2 < *(uint *)(lVar26 + 0x18)) {
                  *(undefined8 *)(lVar26 + 0x48) = uStack_c8;
                  *(undefined8 *)(lVar26 + 0x40) = uStack_d0;
                  func_0x0349d638((undefined8 *)(lVar26 + 0x40),0);
                  lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
                  puVar17 = PTR_DAT_07e6a178;
                  if (lVar28 == 0) goto LAB_036e5be0;
                  if (*(int *)(lVar28 + 0x18) != 0) {
                    *(undefined8 *)(lVar28 + 0x20) = *(undefined8 *)PTR_DAT_07e6b0c0;
                    func_0x0349d638();
                    uStack_e0 = 0;
                    uStack_d8 = 0;
                    func_0x0579ffc8(&uStack_e0,*(undefined8 *)puVar17,lVar28,*(undefined8 *)puVar18)
                    ;
                    if ((*(uint *)(lVar26 + 0x18) & 0xfffffffc) != 0) {
                      *(undefined8 *)(lVar26 + 0x58) = uStack_d8;
                      *(undefined8 *)(lVar26 + 0x50) = uStack_e0;
                      func_0x0349d638((undefined8 *)(lVar26 + 0x50),0);
                      lVar28 = func_0x0349d784(*(undefined8 *)puVar13,3);
                      if (lVar28 == 0) goto LAB_036e5be0;
                      if (*(int *)(lVar28 + 0x18) != 0) {
                        *(undefined8 *)(lVar28 + 0x20) = *(undefined8 *)PTR_DAT_07e6adb8;
                        func_0x0349d638((undefined8 *)(lVar28 + 0x20));
                        if ((*(uint *)(lVar28 + 0x18) & 0xfffffffe) != 0) {
                          *(undefined8 *)(lVar28 + 0x28) = *(undefined8 *)PTR_DAT_07e6aff0;
                          func_0x0349d638((undefined8 *)(lVar28 + 0x28));
                          puVar17 = PTR_DAT_07e6b0b0;
                          if (2 < *(uint *)(lVar28 + 0x18)) {
                            *(undefined8 *)(lVar28 + 0x30) = *(undefined8 *)PTR_DAT_07e6afa0;
                            func_0x0349d638();
                            uStack_f0 = 0;
                            uStack_e8 = 0;
                            func_0x0579ffc8(&uStack_f0,*(undefined8 *)puVar17,lVar28,
                                            *(undefined8 *)puVar18);
                            if (4 < *(uint *)(lVar26 + 0x18)) {
                              *(undefined8 *)(lVar26 + 0x68) = uStack_e8;
                              *(undefined8 *)(lVar26 + 0x60) = uStack_f0;
                              func_0x0349d638((undefined8 *)(lVar26 + 0x60),0);
                              lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
                              puVar17 = PTR_DAT_07e6ae10;
                              if (lVar28 == 0) goto LAB_036e5be0;
                              if (*(int *)(lVar28 + 0x18) != 0) {
                                *(undefined8 *)(lVar28 + 0x20) = *(undefined8 *)PTR_DAT_07e6afa8;
                                func_0x0349d638();
                                uStack_100 = 0;
                                uStack_f8 = 0;
                                func_0x0579ffc8(&uStack_100,*(undefined8 *)puVar17,lVar28,
                                                *(undefined8 *)puVar18);
                                if (5 < *(uint *)(lVar26 + 0x18)) {
                                  *(undefined8 *)(lVar26 + 0x78) = uStack_f8;
                                  *(undefined8 *)(lVar26 + 0x70) = uStack_100;
                                  func_0x0349d638((undefined8 *)(lVar26 + 0x70),0);
                                  lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
                                  puVar17 = PTR_DAT_07e6b060;
                                  if (lVar28 == 0) goto LAB_036e5be0;
                                  if (*(int *)(lVar28 + 0x18) != 0) {
                                    *(undefined8 *)(lVar28 + 0x20) = *(undefined8 *)PTR_DAT_07e6af78
                                    ;
                                    func_0x0349d638();
                                    uStack_110 = 0;
                                    uStack_108 = 0;
                                    func_0x0579ffc8(&uStack_110,*(undefined8 *)puVar17,lVar28,
                                                    *(undefined8 *)puVar18);
                                    if (6 < *(uint *)(lVar26 + 0x18)) {
                                      *(undefined8 *)(lVar26 + 0x88) = uStack_108;
                                      *(undefined8 *)(lVar26 + 0x80) = uStack_110;
                                      func_0x0349d638((undefined8 *)(lVar26 + 0x80),0);
                                      lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
                                      puVar17 = PTR_DAT_07e6b120;
                                      if (lVar28 == 0) goto LAB_036e5be0;
                                      if (*(int *)(lVar28 + 0x18) != 0) {
                                        *(undefined8 *)(lVar28 + 0x20) =
                                             *(undefined8 *)PTR_DAT_07e6adf8;
                                        func_0x0349d638();
                                        uStack_120 = 0;
                                        uStack_118 = 0;
                                        func_0x0579ffc8(&uStack_120,*(undefined8 *)puVar17,lVar28,
                                                        *(undefined8 *)puVar18);
                                        if ((*(uint *)(lVar26 + 0x18) & 0xfffffff8) != 0) {
                                          *(undefined8 *)(lVar26 + 0x98) = uStack_118;
                                          *(undefined8 *)(lVar26 + 0x90) = uStack_120;
                                          func_0x0349d638((undefined8 *)(lVar26 + 0x90),0);
                                          lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
                                          puVar17 = PTR_DAT_07e6a980;
                                          if (lVar28 == 0) goto LAB_036e5be0;
                                          if (*(int *)(lVar28 + 0x18) != 0) {
                                            *(undefined8 *)(lVar28 + 0x20) =
                                                 *(undefined8 *)PTR_DAT_07e6ae48;
                                            func_0x0349d638();
                                            uStack_130 = 0;
                                            uStack_128 = 0;
                                            func_0x0579ffc8(&uStack_130,*(undefined8 *)puVar17,
                                                            lVar28,*(undefined8 *)puVar18);
                                            if (8 < *(uint *)(lVar26 + 0x18)) {
                                              *(undefined8 *)(lVar26 + 0xa8) = uStack_128;
                                              *(undefined8 *)(lVar26 + 0xa0) = uStack_130;
                                              func_0x0349d638((undefined8 *)(lVar26 + 0xa0),0);
                                              lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1);
                                              puVar17 = PTR_DAT_07e6b098;
                                              if (lVar28 == 0) goto LAB_036e5be0;
                                              if (*(int *)(lVar28 + 0x18) != 0) {
                                                *(undefined8 *)(lVar28 + 0x20) =
                                                     *(undefined8 *)PTR_DAT_07e6b068;
                                                func_0x0349d638();
                                                uStack_140 = 0;
                                                uStack_138 = 0;
                                                func_0x0579ffc8(&uStack_140,*(undefined8 *)puVar17,
                                                                lVar28,*(undefined8 *)puVar18);
                                                if (9 < *(uint *)(lVar26 + 0x18)) {
                                                  *(undefined8 *)(lVar26 + 0xb8) = uStack_138;
                                                  *(undefined8 *)(lVar26 + 0xb0) = uStack_140;
                                                  func_0x0349d638((undefined8 *)(lVar26 + 0xb0),0);
                                                  lVar28 = func_0x0349d784(*(undefined8 *)puVar13,1)
                                                  ;
                                                  puVar17 = PTR_DAT_07e6a988;
                                                  if (lVar28 == 0) goto LAB_036e5be0;
                                                  if (*(int *)(lVar28 + 0x18) != 0) {
                                                    *(undefined8 *)(lVar28 + 0x20) =
                                                         *(undefined8 *)PTR_DAT_07e6ae98;
                                                    func_0x0349d638();
                                                    uStack_150 = 0;
                                                    uStack_148 = 0;
                                                    func_0x0579ffc8(&uStack_150,
                                                                    *(undefined8 *)puVar17,lVar28,
                                                                    *(undefined8 *)puVar18);
                                                    if (10 < *(uint *)(lVar26 + 0x18)) {
                                                      *(undefined8 *)(lVar26 + 200) = uStack_148;
                                                      *(undefined8 *)(lVar26 + 0xc0) = uStack_150;
                                                      func_0x0349d638((undefined8 *)(lVar26 + 0xc0),
                                                                      0);
                                                      lVar28 = func_0x0349d784(*(undefined8 *)
                                                                                puVar13,1);
                                                      puVar17 = PTR_DAT_07e6a978;
                                                      if (lVar28 == 0) goto LAB_036e5be0;
                                                      if (*(int *)(lVar28 + 0x18) != 0) {
                                                        *(undefined8 *)(lVar28 + 0x20) =
                                                             *(undefined8 *)PTR_DAT_07e6b0c8;
                                                        func_0x0349d638();
                                                        uStack_160 = 0;
                                                        uStack_158 = 0;
                                                        func_0x0579ffc8(&uStack_160,
                                                                        *(undefined8 *)puVar17,
                                                                        lVar28,*(undefined8 *)
                                                                                puVar18);
                                                        if (0xb < *(uint *)(lVar26 + 0x18)) {
                                                          *(undefined8 *)(lVar26 + 0xd8) =
                                                               uStack_158;
                                                          *(undefined8 *)(lVar26 + 0xd0) =
                                                               uStack_160;
                                                          func_0x0349d638((undefined8 *)
                                                                          (lVar26 + 0xd0),0);
                                                          lVar28 = func_0x0349d784(*(undefined8 *)
                                                                                    puVar13,1);
                                                          if (lVar28 == 0) goto LAB_036e5be0;
                                                          if (*(int *)(lVar28 + 0x18) != 0) {
                                                            *(undefined8 *)(lVar28 + 0x20) =
                                                                 *(undefined8 *)PTR_DAT_07e6af88;
                                                            func_0x0349d638();
                                                            uStack_170 = 0;
                                                            uStack_168 = 0;
                                                            func_0x0579ffc8(&uStack_170,
                                                                            *(undefined8 *)puVar15,
                                                                            lVar28,*(undefined8 *)
                                                                                    puVar18);
                                                            if (0xc < *(uint *)(lVar26 + 0x18)) {
                                                              *(undefined8 *)(lVar26 + 0xe8) =
                                                                   uStack_168;
                                                              *(undefined8 *)(lVar26 + 0xe0) =
                                                                   uStack_170;
                                                              func_0x0349d638((undefined8 *)
                                                                              (lVar26 + 0xe0),0);
                                                              lVar28 = func_0x0349d784(*(undefined8
                                                                                         *)puVar13,1
                                                                                      );
                                                              puVar15 = PTR_DAT_07e6af60;
                                                              if (lVar28 == 0) goto LAB_036e5be0;
                                                              if (*(int *)(lVar28 + 0x18) != 0) {
                                                                *(undefined8 *)(lVar28 + 0x20) =
                                                                     *(undefined8 *)PTR_DAT_07e6af80
                                                                ;
                                                                func_0x0349d638();
                                                                uStack_180 = 0;
                                                                uStack_178 = 0;
                                                                func_0x0579ffc8(&uStack_180,
                                                                                *(undefined8 *)
                                                                                 puVar15,lVar28,
                                                                                *(undefined8 *)
                                                                                 puVar18);
                                                                if (0xd < *(uint *)(lVar26 + 0x18))
                                                                {
                                                                  *(undefined8 *)(lVar26 + 0xf8) =
                                                                       uStack_178;
                                                                  *(undefined8 *)(lVar26 + 0xf0) =
                                                                       uStack_180;
                                                                  func_0x0349d638((undefined8 *)
                                                                                  (lVar26 + 0xf0),0)
                                                                  ;
                                                                  lVar28 = func_0x0349d784(*(
                                                  undefined8 *)puVar13,1);
                                                  puVar15 = PTR_DAT_07e6b0e8;
                                                  if (lVar28 == 0) goto LAB_036e5be0;
                                                  if (*(int *)(lVar28 + 0x18) != 0) {
                                                    *(undefined8 *)(lVar28 + 0x20) =
                                                         *(undefined8 *)PTR_DAT_07e6b000;
                                                    func_0x0349d638();
                                                    uStack_190 = 0;
                                                    uStack_188 = 0;
                                                    func_0x0579ffc8(&uStack_190,
                                                                    *(undefined8 *)puVar15,lVar28,
                                                                    *(undefined8 *)puVar18);
                                                    if (0xe < *(uint *)(lVar26 + 0x18)) {
                                                      *(undefined8 *)(lVar26 + 0x108) = uStack_188;
                                                      *(undefined8 *)(lVar26 + 0x100) = uStack_190;
                                                      func_0x0349d638(lVar26 + 0x100,0);
                                                      lVar28 = func_0x0349d784(*(undefined8 *)
                                                                                puVar13,1);
                                                      puVar15 = PTR_DAT_07e6afd0;
                                                      if (lVar28 == 0) goto LAB_036e5be0;
                                                      if (*(int *)(lVar28 + 0x18) != 0) {
                                                        *(undefined8 *)(lVar28 + 0x20) =
                                                             *(undefined8 *)PTR_DAT_07e6b038;
                                                        func_0x0349d638();
                                                        uStack_1a0 = 0;
                                                        uStack_198 = 0;
                                                        func_0x0579ffc8(&uStack_1a0,
                                                                        *(undefined8 *)puVar15,
                                                                        lVar28,*(undefined8 *)
                                                                                puVar18);
                                                        if ((*(uint *)(lVar26 + 0x18) & 0xfffffff0)
                                                            != 0) {
                                                          *(undefined8 *)(lVar26 + 0x118) =
                                                               uStack_198;
                                                          *(undefined8 *)(lVar26 + 0x110) =
                                                               uStack_1a0;
                                                          func_0x0349d638(lVar26 + 0x110,0);
                                                          lVar28 = func_0x0349d784(*(undefined8 *)
                                                                                    puVar13,1);
                                                          puVar13 = PTR_DAT_07e6b028;
                                                          if (lVar28 == 0) goto LAB_036e5be0;
                                                          if (*(int *)(lVar28 + 0x18) != 0) {
                                                            *(undefined8 *)(lVar28 + 0x20) =
                                                                 *(undefined8 *)PTR_DAT_07e6afe0;
                                                            func_0x0349d638();
                                                            uStack_1b0 = 0;
                                                            uStack_1a8 = 0;
                                                            func_0x0579ffc8(&uStack_1b0,
                                                                            *(undefined8 *)puVar13,
                                                                            lVar28,*(undefined8 *)
                                                                                    puVar18);
                                                            puVar18 = PTR_DAT_07e6ad50;
                                                            puVar17 = PTR_DAT_07e6ad28;
                                                            puVar15 = PTR_DAT_07e67790;
                                                            puVar13 = PTR_DAT_07e67788;
                                                            if (0x10 < *(uint *)(lVar26 + 0x18)) {
                                                              *(undefined8 *)(lVar26 + 0x128) =
                                                                   uStack_1a8;
                                                              *(undefined8 *)(lVar26 + 0x120) =
                                                                   uStack_1b0;
                                                              func_0x0349d638(lVar26 + 0x120,0);
                                                              plVar27 = (long *)(*(long *)(*(long *)
                                                  puVar16 + 0xb8) + 0x30);
                                                  *plVar27 = lVar26;
                                                  func_0x0349d638(plVar27,lVar26);
                                                  uVar24 = func_0x0349d930(*(undefined8 *)puVar18);
                                                  func_0x05f7ce44(uVar24,*(undefined8 *)puVar17);
                                                  puVar25 = (undefined8 *)
                                                            (*(long *)(*(long *)puVar16 + 0xb8) +
                                                            0x38);
                                                  *puVar25 = uVar24;
                                                  func_0x0349d638(puVar25,uVar24);
                                                  uVar24 = func_0x0349d930(*(undefined8 *)puVar14);
                                                  func_0x05f6ee7c(uVar24,*(undefined8 *)
                                                                          PTR_DAT_07e66d60);
                                                  puVar25 = (undefined8 *)
                                                            (*(long *)(*(long *)puVar16 + 0xb8) +
                                                            0x48);
                                                  *puVar25 = uVar24;
                                                  func_0x0349d638(puVar25,uVar24);
                                                  lVar26 = func_0x0349d930(*(undefined8 *)puVar13);
                                                  func_0x048c5a58(lVar26,*(undefined8 *)puVar15);
                                                  puVar22 = PTR_DAT_07e6b128;
                                                  puVar21 = PTR_DAT_07e6b100;
                                                  puVar20 = PTR_DAT_07e6af10;
                                                  puVar18 = PTR_DAT_07e6aec8;
                                                  puVar17 = PTR_DAT_07e6aea0;
                                                  puVar15 = PTR_DAT_07e6ade0;
                                                  puVar13 = PTR_DAT_07e6adc0;
                                                  puVar14 = PTR_DAT_07e67a08;
                                                  puVar16 = PTR_DAT_07e65728;
                                                  if (lVar26 != 0) {
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6b0e8,
                                                                    *(undefined8 *)PTR_DAT_07e67a08)
                                                    ;
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar15,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar22,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar18,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar13,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6af18,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar20,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar16,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar17,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar21,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6a0d8,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6b058,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6aa08,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e65808,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6af28,
                                                                    *(undefined8 *)puVar14);
                                                    puVar16 = PTR_DAT_07e65720;
                                                    plVar27 = (long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e65720 + 0xb8) + 0x50);
                                                  *plVar27 = lVar26;
                                                  func_0x0349d638(plVar27,lVar26);
                                                  lVar26 = func_0x0349d930(*(undefined8 *)
                                                                            PTR_DAT_07e67788);
                                                  func_0x048c5a58(lVar26,*(undefined8 *)
                                                                          PTR_DAT_07e67790);
                                                  puVar22 = PTR_DAT_07e6b110;
                                                  puVar21 = PTR_DAT_07e6b0f8;
                                                  puVar20 = PTR_DAT_07e6b0a0;
                                                  puVar18 = PTR_DAT_07e6afc8;
                                                  puVar17 = PTR_DAT_07e6afb8;
                                                  puVar15 = PTR_DAT_07e6ae58;
                                                  puVar13 = PTR_DAT_07e671a8;
                                                  if (lVar26 != 0) {
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6b128,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6ae68,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar21,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar17,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar20,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6b048,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar22,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar13,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar15,
                                                                    *(undefined8 *)puVar14);
                                                    func_0x048c6c54(lVar26,*(undefined8 *)puVar18,
                                                                    *(undefined8 *)puVar14);
                                                    plVar27 = (long *)(*(long *)(*(long *)puVar16 +
                                                                                0xb8) + 0x58);
                                                    *plVar27 = lVar26;
                                                    func_0x0349d638(plVar27,lVar26);
                                                    puVar18 = PTR_DAT_07e6ab50;
                                                    uVar29 = NEON_fmov(0xbf800000,4);
                                                    lVar26 = *(long *)(*(long *)puVar16 + 0xb8);
                                                    uVar24 = *(undefined8 *)PTR_DAT_07e6ab50;
                                                    *(undefined8 *)(lVar26 + 0x60) = uVar29;
                                                    *(undefined4 *)(lVar26 + 0x68) = 0xbf800000;
                                                    uVar24 = func_0x0349d930(uVar24);
                                                    puVar17 = PTR_DAT_07e6ab48;
                                                    func_0x05fa8d28(uVar24,*(undefined8 *)
                                                                            PTR_DAT_07e6ab48);
                                                    puVar25 = (undefined8 *)
                                                              (*(long *)(*(long *)puVar16 + 0xb8) +
                                                              0x70);
                                                    *puVar25 = uVar24;
                                                    func_0x0349d638(puVar25,uVar24);
                                                    lVar26 = func_0x0349d930(*(undefined8 *)puVar18)
                                                    ;
                                                    func_0x05fa8d28(lVar26,*(undefined8 *)puVar17);
                                                    puVar20 = PTR_DAT_07e6b130;
                                                    puVar15 = PTR_DAT_07e655d0;
                                                    puVar13 = PTR_DAT_07e63c00;
                                                    uVar2 = _UNK_0159ce00;
                                                    if (lVar26 != 0) {
                                                      func_0x05fa9abc(_UNK_0159ce00,lVar26,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07e6b0e8,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(uVar2,lVar26,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07e6ade0,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(uVar2,lVar26,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07e6aec8,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(uVar2,lVar26,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07e6b128,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(_UNK_0159d270,lVar26,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07e6a0d8,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(_UNK_0159d824,lVar26,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07e6b100,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(_UNK_0159ceb8,lVar26,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07e6b058,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(_UNK_0159ccd4,lVar26,
                                                                      *(undefined8 *)puVar20,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(0x3f800000,lVar26,
                                                                      *(undefined8 *)puVar15,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(0x3e800000,lVar26,
                                                                      *(undefined8 *)puVar13,
                                                                      *(undefined8 *)puVar19);
                                                      func_0x05fa9abc(_UNK_0159d844,lVar26,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07e6adc0,
                                                                      *(undefined8 *)puVar19);
                                                      plVar27 = (long *)(*(long *)(*(long *)puVar16
                                                                                  + 0xb8) + 0x78);
                                                      *plVar27 = lVar26;
                                                      func_0x0349d638(plVar27,lVar26);
                                                      lVar26 = func_0x0349d930(*(undefined8 *)
                                                                                PTR_DAT_07e67788);
                                                      func_0x048c5a58(lVar26,*(undefined8 *)
                                                                              PTR_DAT_07e67790);
                                                      puVar22 = PTR_DAT_07e6ae18;
                                                      puVar21 = PTR_DAT_07e6adf0;
                                                      puVar13 = PTR_DAT_07e6a770;
                                                      if (lVar26 != 0) {
                                                        func_0x048c6c54(lVar26,*(undefined8 *)
                                                                                PTR_DAT_07e6b090,
                                                                        *(undefined8 *)puVar14);
                                                        func_0x048c6c54(lVar26,*(undefined8 *)
                                                                                puVar20,
                                                                        *(undefined8 *)puVar14);
                                                        func_0x048c6c54(lVar26,*(undefined8 *)
                                                                                puVar21,
                                                                        *(undefined8 *)puVar14);
                                                        func_0x048c6c54(lVar26,*(undefined8 *)
                                                                                puVar22,
                                                                        *(undefined8 *)puVar14);
                                                        func_0x048c6c54(lVar26,*(undefined8 *)
                                                                                puVar13,
                                                                        *(undefined8 *)puVar14);
                                                        func_0x048c6c54(lVar26,*(undefined8 *)
                                                                                puVar15,
                                                                        *(undefined8 *)puVar14);
                                                        plVar27 = (long *)(*(long *)(*(long *)
                                                  puVar16 + 0xb8) + 0x80);
                                                  *plVar27 = lVar26;
                                                  func_0x0349d638(plVar27,lVar26);
                                                  uVar24 = *(undefined8 *)puVar18;
                                                  *(undefined4 *)
                                                   (*(long *)(*(long *)puVar16 + 0xb8) + 0x88) =
                                                       0xc2c60000;
                                                  lVar26 = func_0x0349d930(uVar24);
                                                  func_0x05fa8d28(lVar26,*(undefined8 *)puVar17);
                                                  puVar22 = PTR_DAT_07e6b080;
                                                  puVar21 = PTR_DAT_07e6b070;
                                                  puVar20 = PTR_DAT_07e6b030;
                                                  puVar18 = PTR_DAT_07e6b010;
                                                  puVar17 = PTR_DAT_07e6afd8;
                                                  puVar15 = PTR_DAT_07e6af08;
                                                  puVar13 = PTR_DAT_07e6aee0;
                                                  puVar14 = PTR_DAT_07e6ab58;
                                                  puVar16 = PTR_DAT_07e65f38;
                                                  if (lVar26 != 0) {
                                                    func_0x05fa9abc(_UNK_0159cd88,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e68608,
                                                                    *(undefined8 *)puVar19);
                                                    uVar2 = _UNK_0159cc50;
                                                    func_0x05fa9abc(_UNK_0159cc50,lVar26,
                                                                    *(undefined8 *)puVar21,
                                                                    *(undefined8 *)puVar19);
                                                    uVar4 = _UNK_0159ced0;
                                                    func_0x05fa9abc(_UNK_0159ced0,lVar26,
                                                                    *(undefined8 *)puVar17,
                                                                    *(undefined8 *)puVar19);
                                                    uVar7 = _UNK_0159d7b4;
                                                    func_0x05fa9abc(lVar26,*(undefined8 *)puVar13,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159c9ac,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af40,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a7d0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cc54,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae80,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d3fc,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae90,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159ccfc,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae20,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159dc68,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aea8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159ca64,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af48,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d678,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af98,
                                                                    *(undefined8 *)puVar19);
                                                    uVar12 = _UNK_0159dc6c;
                                                    func_0x05fa9abc(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6ae28,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d5cc,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af70,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cc58,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e661f0,
                                                                    *(undefined8 *)puVar19);
                                                    uVar9 = _UNK_0159d9b0;
                                                    func_0x05fa9abc(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6ae70,
                                                                    *(undefined8 *)puVar19);
                                                    uVar10 = _UNK_0159da60;
                                                    func_0x05fa9abc(_UNK_0159da60,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0d8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d518,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0a0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159c914,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aed8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159ced4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e661e8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d1f4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b098,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159da64,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0b0,
                                                                    *(undefined8 *)puVar19);
                                                    uVar5 = _UNK_0159dbac;
                                                    func_0x05fa9abc(_UNK_0159dbac,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b008,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aef0,
                                                                    *(undefined8 *)puVar19);
                                                    uVar3 = _UNK_0159ce1c;
                                                    func_0x05fa9abc(_UNK_0159ce1c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ade0,
                                                                    *(undefined8 *)puVar19);
                                                    uVar11 = _UNK_0159da68;
                                                    func_0x05fa9abc(_UNK_0159da68,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aea0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e65808,
                                                                    *(undefined8 *)puVar19);
                                                    uVar6 = _UNK_0159d71c;
                                                    func_0x05fa9abc(_UNK_0159d71c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af68,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b130,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0f8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159da6c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e68ad8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cae8,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e63c00,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar2,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a6d0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d2b0,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a6c0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar5,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a6b8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar11,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a6c8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar11,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a6d8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159daf8,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a770,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d84c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a778,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d5d0,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a788,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aec0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159dafc,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b088,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cf78,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6afb0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cf7c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aff8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar2,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aee8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d67c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b128,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159ce20,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b040,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar11,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae60,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159ce24,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af00,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159db00,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aed0,
                                                                    *(undefined8 *)puVar19);
                                                    uVar8 = _UNK_0159d908;
                                                    func_0x05fa9abc(_UNK_0159d908,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0a8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cc5c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae78,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d51c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae88,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d400,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ade8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar8,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0d0,
                                                                    *(undefined8 *)puVar19);
                                                    uVar2 = _UNK_0159cf80;
                                                    func_0x05fa9abc(_UNK_0159cf80,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6add8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar2,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aeb0,
                                                                    *(undefined8 *)puVar19);
                                                    uVar5 = _UNK_0159d520;
                                                    func_0x05fa9abc(_UNK_0159d520,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6afe8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159c918,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aef8,
                                                                    *(undefined8 *)puVar19);
                                                    uVar2 = _UNK_0159caec;
                                                    func_0x05fa9abc(_UNK_0159caec,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae08,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar6,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0e0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar10,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b020,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar8,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae18,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar6,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af58,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aa08,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar9,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e641e0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(0,lVar26,*(undefined8 *)
                                                                              PTR_DAT_07e6a990,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar11,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b118,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar6,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b078,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d0bc,lVar26,
                                                                    *(undefined8 *)puVar18,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d010,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af60,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d488,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae68,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aec8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar11,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a0d8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d90c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e671a8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d160,lVar26,
                                                                    *(undefined8 *)puVar16,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af38,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d524,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6adf0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d164,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0f0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cf84,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e66bc8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159ced8,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0b8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d5d4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a988,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d334,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a978,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159dbb0,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae50,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b048,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d338,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b108,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar12,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af10,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d850,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae30,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159c91c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b058,
                                                                    *(undefined8 *)puVar19);
                                                    puVar21 = PTR_DAT_07e6b090;
                                                    func_0x05fa9abc(uVar2,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b090,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar11,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e66200,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b050,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159c880,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e661e0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar7,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b028,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d2b4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b018,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d168,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6adc8,
                                                                    *(undefined8 *)puVar19);
                                                    puVar18 = PTR_DAT_07e6ab68;
                                                    func_0x05fa9abc(_UNK_0159d854,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ab68,
                                                                    *(undefined8 *)puVar19);
                                                    puVar17 = PTR_DAT_07e6ab60;
                                                    func_0x05fa9abc(_UNK_0159ca68,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ab60,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(0,lVar26,*(undefined8 *)puVar14,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d680,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aab8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d9b4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6adc0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e65728,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar11,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a178,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6add0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d1f8,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b0e8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar8,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6afd0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar11,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b100,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159dc70,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af90,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar5,lVar26,
                                                                    *(undefined8 *)puVar15,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar5,lVar26,
                                                                    *(undefined8 *)puVar22,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar5,lVar26,
                                                                    *(undefined8 *)puVar20,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159c884,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6aeb8,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar4,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae00,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159c9b0,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af18,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cb94,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae38,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159ce28,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b120,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d7b8,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6b060,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar12,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6ae10,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af20,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159cb98,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af50,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159db8c,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6af28,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(uVar3,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e655d0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159db04,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e661d0,
                                                                    *(undefined8 *)puVar19);
                                                    func_0x05fa9abc(_UNK_0159d910,lVar26,
                                                                    *(undefined8 *)PTR_DAT_07e6a980,
                                                                    *(undefined8 *)puVar19);
                                                    puVar13 = PTR_DAT_07e65720;
                                                    plVar27 = (long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e65720 + 0xb8) + 0x90);
                                                  *plVar27 = lVar26;
                                                  func_0x0349d638(plVar27,lVar26);
                                                  uVar24 = *(undefined8 *)PTR_DAT_07e6ab50;
                                                  *(undefined1 *)
                                                   (*(long *)(*(long *)puVar13 + 0xb8) + 0xa0) = 0;
                                                  uVar24 = func_0x0349d930(uVar24);
                                                  func_0x05fa8d28(uVar24,*(undefined8 *)
                                                                          PTR_DAT_07e6ab48);
                                                  puVar25 = (undefined8 *)
                                                            (*(long *)(*(long *)puVar13 + 0xb8) +
                                                            0xa8);
                                                  *puVar25 = uVar24;
                                                  func_0x0349d638(puVar25,uVar24);
                                                  lVar26 = func_0x0349d784(*(undefined8 *)
                                                                            PTR_DAT_07e63fe8,8);
                                                  if (lVar26 != 0) {
                                                    if (*(int *)(lVar26 + 0x18) != 0) {
                                                      *(undefined8 *)(lVar26 + 0x20) =
                                                           *(undefined8 *)puVar18;
                                                      func_0x0349d638((undefined8 *)(lVar26 + 0x20))
                                                      ;
                                                      if ((*(uint *)(lVar26 + 0x18) & 0xfffffffe) !=
                                                          0) {
                                                        *(undefined8 *)(lVar26 + 0x28) =
                                                             *(undefined8 *)puVar17;
                                                        func_0x0349d638((undefined8 *)
                                                                        (lVar26 + 0x28));
                                                        if (2 < *(uint *)(lVar26 + 0x18)) {
                                                          *(undefined8 *)(lVar26 + 0x30) =
                                                               *(undefined8 *)puVar14;
                                                          func_0x0349d638((undefined8 *)
                                                                          (lVar26 + 0x30));
                                                          if ((*(uint *)(lVar26 + 0x18) & 0xfffffffc
                                                              ) != 0) {
                                                            *(undefined8 *)(lVar26 + 0x38) =
                                                                 *(undefined8 *)puVar16;
                                                            func_0x0349d638((undefined8 *)
                                                                            (lVar26 + 0x38));
                                                            if (4 < *(uint *)(lVar26 + 0x18)) {
                                                              *(undefined8 *)(lVar26 + 0x40) =
                                                                   *(undefined8 *)PTR_DAT_07e6b010;
                                                              func_0x0349d638((undefined8 *)
                                                                              (lVar26 + 0x40));
                                                              if (5 < *(uint *)(lVar26 + 0x18)) {
                                                                *(undefined8 *)(lVar26 + 0x48) =
                                                                     *(undefined8 *)puVar15;
                                                                func_0x0349d638((undefined8 *)
                                                                                (lVar26 + 0x48));
                                                                if (6 < *(uint *)(lVar26 + 0x18)) {
                                                                  *(undefined8 *)(lVar26 + 0x50) =
                                                                       *(undefined8 *)puVar22;
                                                                  func_0x0349d638((undefined8 *)
                                                                                  (lVar26 + 0x50));
                                                                  puVar14 = PTR_DAT_07e69fe8;
                                                                  puVar16 = PTR_DAT_07e69fe0;
                                                                  if ((*(uint *)(lVar26 + 0x18) &
                                                                      0xfffffff8) != 0) {
                                                                    *(undefined8 *)(lVar26 + 0x58) =
                                                                         *(undefined8 *)puVar20;
                                                                    func_0x0349d638();
                                                                    plVar27 = (long *)(*(long *)(*(
                                                  long *)puVar13 + 0xb8) + 0xb8);
                                                  *plVar27 = lVar26;
                                                  func_0x0349d638(plVar27,lVar26);
                                                  lVar26 = func_0x0349d930(*(undefined8 *)puVar16);
                                                  func_0x05f7ce44(lVar26,*(undefined8 *)puVar14);
                                                  puVar23 = PTR_DAT_07e6ad68;
                                                  puVar22 = PTR_DAT_07e6ad60;
                                                  puVar20 = PTR_DAT_07e6ad48;
                                                  puVar18 = PTR_DAT_07e6ad40;
                                                  puVar17 = PTR_DAT_07e6ad38;
                                                  puVar19 = PTR_DAT_07e6ad20;
                                                  puVar15 = PTR_DAT_07e6aaf8;
                                                  puVar14 = PTR_DAT_07e6aaf0;
                                                  puVar16 = PTR_DAT_07e6a820;
                                                  if (lVar26 != 0) {
                                                    func_0x05f7dbdc(lVar26,*(undefined8 *)
                                                                            PTR_DAT_07e6b058,
                                                                    *(undefined8 *)puVar21,
                                                                    *(undefined8 *)PTR_DAT_07e6ad10)
                                                    ;
                                                    plVar27 = (long *)(*(long *)(*(long *)puVar13 +
                                                                                0xb8) + 200);
                                                    *plVar27 = lVar26;
                                                    func_0x0349d638(plVar27,lVar26);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)puVar23)
                                                    ;
                                                    func_0x05f3f890(uVar24,*(undefined8 *)puVar19);
                                                    puVar25 = (undefined8 *)
                                                              (*(long *)(*(long *)puVar13 + 0xb8) +
                                                              0xd8);
                                                    *puVar25 = uVar24;
                                                    func_0x0349d638(puVar25,uVar24);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)puVar22)
                                                    ;
                                                    func_0x05f1b4a4(uVar24,*(undefined8 *)puVar18);
                                                    puVar25 = (undefined8 *)
                                                              (*(long *)(*(long *)puVar13 + 0xb8) +
                                                              0xe0);
                                                    *puVar25 = uVar24;
                                                    func_0x0349d638(puVar25,uVar24);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)puVar20)
                                                    ;
                                                    func_0x05f5266c(uVar24,*(undefined8 *)puVar17);
                                                    puVar25 = (undefined8 *)
                                                              (*(long *)(*(long *)puVar13 + 0xb8) +
                                                              0xe8);
                                                    *puVar25 = uVar24;
                                                    func_0x0349d638(puVar25,uVar24);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)puVar15)
                                                    ;
                                                    func_0x05f7ce44(uVar24,*(undefined8 *)puVar14);
                                                    puVar25 = (undefined8 *)
                                                              (*(long *)(*(long *)puVar13 + 0xb8) +
                                                              0xf0);
                                                    *puVar25 = uVar24;
                                                    func_0x0349d638(puVar25,uVar24);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e6ad90);
                                                    func_0x04d02684(uVar24,*(undefined8 *)
                                                                            PTR_DAT_07e6ad88);
                                                    puVar25 = (undefined8 *)
                                                              (*(long *)(*(long *)puVar13 + 0xb8) +
                                                              0xf8);
                                                    *puVar25 = uVar24;
                                                    func_0x0349d638(puVar25,uVar24);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e6ad58);
                                                    func_0x05f17d60(uVar24,*(undefined8 *)
                                                                            PTR_DAT_07e6ad30);
                                                    lVar26 = *(long *)(*(long *)puVar13 + 0xb8);
                                                    *(undefined8 *)(lVar26 + 0x108) = uVar24;
                                                    func_0x0349d638(lVar26 + 0x108,uVar24);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e6ad80);
                                                    func_0x048c5a58(uVar24,*(undefined8 *)
                                                                            PTR_DAT_07e6ad78);
                                                    lVar26 = *(long *)(*(long *)puVar13 + 0xb8);
                                                    *(undefined8 *)(lVar26 + 0x110) = uVar24;
                                                    func_0x0349d638(lVar26 + 0x110,uVar24);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e6ad70);
                                                    func_0x05f7ce44(uVar24,*(undefined8 *)
                                                                            PTR_DAT_07e6ad18);
                                                    lVar26 = *(long *)(*(long *)puVar13 + 0xb8);
                                                    *(undefined8 *)(lVar26 + 0x120) = uVar24;
                                                    func_0x0349d638(lVar26 + 0x120,uVar24);
                                                    puVar15 = PTR_DAT_07e6ab50;
                                                    uVar24 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e6ab50);
                                                    puVar14 = PTR_DAT_07e6ab48;
                                                    func_0x05fa8d28(uVar24,*(undefined8 *)
                                                                            PTR_DAT_07e6ab48);
                                                    lVar26 = *(long *)(*(long *)puVar13 + 0xb8);
                                                    *(undefined8 *)(lVar26 + 0x128) = uVar24;
                                                    func_0x0349d638(lVar26 + 0x128,uVar24);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)puVar15)
                                                    ;
                                                    func_0x05fa8d28(uVar24,*(undefined8 *)puVar14);
                                                    lVar26 = *(long *)(*(long *)puVar13 + 0xb8);
                                                    *(undefined8 *)(lVar26 + 0x130) = uVar24;
                                                    func_0x0349d638(lVar26 + 0x130,uVar24);
                                                    lVar26 = *(long *)puVar16;
                                                    iVar1 = *(int *)(lVar26 + 0xe4);
                                                    *(undefined4 *)
                                                     (*(long *)(*(long *)puVar13 + 0xb8) + 0x148) =
                                                         0x3f800000;
                                                    if (iVar1 == 0) {
                                                      func_0x0349d814();
                                                      lVar26 = *(long *)puVar16;
                                                    }
                                                    puVar14 = PTR_DAT_07e64910;
                                                    uVar29 = **(undefined8 **)(lVar26 + 0xb8);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e64910);
                                                    func_0x063b8b50(uVar24,uVar29,
                                                                    *(undefined8 *)PTR_DAT_07e6ad98,
                                                                    0);
                                                    lVar26 = *(long *)(*(long *)puVar13 + 0xb8);
                                                    *(undefined8 *)(lVar26 + 0x188) = uVar24;
                                                    func_0x0349d638(lVar26 + 0x188,uVar24);
                                                    uVar29 = **(undefined8 **)
                                                               (*(long *)puVar16 + 0xb8);
                                                    uVar24 = func_0x0349d930(*(undefined8 *)puVar14)
                                                    ;
                                                    func_0x063b8b50(uVar24,uVar29,
                                                                    *(undefined8 *)PTR_DAT_07e6ada0,
                                                                    0);
                                                    lVar26 = *(long *)(*(long *)puVar13 + 0xb8);
                                                    *(undefined8 *)(lVar26 + 400) = uVar24;
                                                    func_0x0349d638(lVar26 + 400,uVar24);
                                                    lVar26 = *(long *)puVar13;
                                                    *(undefined8 *)
                                                     (*(long *)(lVar26 + 0xb8) + 0x198) =
                                                         _UNK_015a3880;
                                                    *(undefined8 *)
                                                     (*(long *)(lVar26 + 0xb8) + 0x1a0) =
                                                         _UNK_015a3d70;
                                                    *(undefined8 *)
                                                     (*(long *)(lVar26 + 0xb8) + 0x1a8) =
                                                         _UNK_015a3708;
                                                    *(undefined8 *)
                                                     (*(long *)(lVar26 + 0xb8) + 0x1b4) =
                                                         0xbf800000bf800000;
                                                    return;
                                                  }
                                                  goto LAB_036e5be0;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_036e5bdc;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_036e5be0;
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
LAB_036e5bdc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_036e5be0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.<StartAmbience>g__Src|148_2 :: internal static AudioSource <StartAmbience>g__Src|148_2(string clip) { }
long GameAudio+Runner_<StartAmbience>g__Src|148_2(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam000000000830780a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a9e0);
    func_0x0349d694(PTR_DAT_07e6acb8);
    func_0x0349d694(PTR_DAT_07e6acc0);
    func_0x0349d694(PTR_DAT_07e6acc8);
    bRam000000000830780a = 1;
  }
  puVar3 = PTR_DAT_07e6acc0;
  puVar2 = PTR_DAT_07e6a9e0;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = GameAudio+Runner_OwnSource(*(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x150),param_1);
  uVar5 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,param_1,0);
  uVar5 = Resources_Load(uVar5,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_07e639f0;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  AudioSource_4(lVar4,uVar5,0);
  AudioSource_128(lVar4,1,0);
  AudioSource_136(0,lVar4,0);
  uVar5 = AudioSource_92(lVar4,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
  if ((uVar6 & 1) == 0) {
    uVar5 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6acb8,param_1,*(undefined8 *)PTR_DAT_07e6acc8,
                            0);
    if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e63a00);
    }
    Debug_LogWarning(uVar5,0);
  }
  return lVar4;
}
//## GameAudio+Runner.Add :: public static void Add(AudioClip c) { }
/* WARNING: Removing unreachable block (ram,0x05f7ead0) */
/* WARNING: Removing unreachable block (ram,0x05f7eadc) */

ulong GameAudio+Runner_Add(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  int iVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  int *piVar20;
  
  puVar2 = PTR_DAT_07e639f0;
  if ((bRam00000000083077f3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a798);
    func_0x0349d694(PTR_DAT_07e6a7a0);
    func_0x0349d694(PTR_DAT_07e6a7a8);
    func_0x0349d694(PTR_DAT_07e6a7b0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077f3 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(param_1,0);
  puVar3 = PTR_DAT_07e65720;
  if ((uVar5 & 1) == 0) {
    return uVar5;
  }
  lVar6 = *(long *)PTR_DAT_07e65720;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  if (param_1 == 0) goto LAB_036d603c;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x38);
  uVar7 = Object+MarshalledUnityObject_4(param_1,0);
  if (lVar6 == 0) goto LAB_036d603c;
  uVar5 = func_0x05f7ddd0(lVar6,uVar7,*(undefined8 *)PTR_DAT_07e6a798);
  if ((uVar5 & 1) != 0) {
    return uVar5;
  }
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xf0);
  uVar7 = Object+MarshalledUnityObject_4(param_1,0);
  if (lVar6 == 0) goto LAB_036d603c;
  uVar5 = func_0x05f7ddd0(lVar6,uVar7,*(undefined8 *)PTR_DAT_07e6a7a0);
  if ((uVar5 & 1) == 0) {
LAB_036d5fd0:
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_ToFullScale(param_1);
  }
  else {
    lVar6 = *(long *)puVar3;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar3;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xf0);
    uVar7 = Object+MarshalledUnityObject_4(param_1,0);
    if (lVar6 == 0) goto LAB_036d603c;
    uVar7 = func_0x05f7db5c(lVar6,uVar7,*(undefined8 *)PTR_DAT_07e6a7a8);
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814(lVar6);
    }
    uVar5 = Object+MarshalledUnityObject_op_Inequality(uVar7,param_1,0);
    if ((uVar5 & 1) != 0) goto LAB_036d5fd0;
  }
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xf0);
  plVar8 = (long *)Object+MarshalledUnityObject_4(param_1,0);
  if (lVar6 == 0) {
LAB_036d603c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_07e6a7b0 + 0x20) + 0xc0) + 0x118);
  if (plVar8 == (long *)0x0) {
    ThrowHelper_ThrowArgumentNullException(5);
  }
  *(int *)(lVar6 + 0x2c) = *(int *)(lVar6 + 0x2c) + 1;
  if (*(long *)(lVar6 + 0x10) == 0) {
    func_0x05f7e588(lVar6,0,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x10));
  }
  plVar16 = *(long **)(lVar6 + 0x30);
  lVar18 = *(long *)(lVar6 + 0x18);
  if (plVar16 == (long *)0x0) {
    if (plVar8 == (long *)0x0) goto code_r0x05f7eae8;
    uVar4 = (**(code **)(*plVar8 + 0x158))(plVar8,*(undefined8 *)(*plVar8 + 0x160));
  }
  else {
    lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 8);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c(lVar10);
    }
    lVar12 = *plVar16;
    uVar5 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar5 != 0) {
      piVar20 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar20 + -2) == lVar10) {
          puVar9 = (undefined8 *)(lVar12 + (long)(*piVar20 + 1) * 0x10 + 0x138);
          goto code_r0x05f7e764;
        }
        uVar5 = uVar5 - 1;
        piVar20 = piVar20 + 4;
      } while (uVar5 != 0);
    }
    puVar9 = (undefined8 *)func_0x034d70c8(plVar16,lVar10,1);
code_r0x05f7e764:
    uVar4 = (*(code *)*puVar9)(plVar16,plVar8,puVar9[1]);
  }
  lVar10 = *(long *)(lVar6 + 0x10);
  if (lVar10 == 0) goto code_r0x05f7eae8;
  uVar19 = *(uint *)(lVar10 + 0x18);
  uVar4 = uVar4 & 0x7fffffff;
  iVar15 = 0;
  if (uVar19 != 0) {
    iVar15 = (int)uVar4 / (int)uVar19;
  }
  uVar17 = uVar4 - iVar15 * uVar19;
  if (uVar19 <= uVar17) {
code_r0x05f7eae4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  piVar20 = (int *)(lVar10 + (ulong)uVar17 * 4 + 0x20);
  uVar19 = *piVar20 - 1;
  if (plVar16 == (long *)0x0) {
    plVar16 = (long *)func_0x04035918(*(undefined8 *)
                                       (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x18));
    if (lVar18 == 0) goto code_r0x05f7eae8;
    uVar7 = *(undefined8 *)(lVar18 + 0x18);
    uVar17 = (uint)uVar7;
    if (uVar19 < uVar17) {
      iVar15 = 0;
      lVar10 = lVar18 + 0x20;
      do {
        uVar17 = (uint)uVar7;
        if (*(uint *)(lVar10 + (long)(int)uVar19 * 0x18) == uVar4) {
          if (plVar16 == (long *)0x0) goto code_r0x05f7eae8;
          uVar5 = (**(code **)(*plVar16 + 0x1b8))
                            (plVar16,*(undefined8 *)(lVar10 + (long)(int)uVar19 * 0x18 + 8),plVar8,
                             *(undefined8 *)(*plVar16 + 0x1c0));
          if ((uVar5 & 1) != 0) {
            if (*(uint *)(lVar18 + 0x18) <= uVar19) goto code_r0x05f7eae4;
            lVar10 = lVar10 + (long)(int)uVar19 * 0x18;
            goto code_r0x05f7eac0;
          }
          uVar17 = *(uint *)(lVar18 + 0x18);
        }
        if (uVar17 <= uVar19) goto code_r0x05f7eae4;
        uVar19 = *(uint *)(lVar10 + (long)(int)uVar19 * 0x18 + 4);
        if ((int)uVar17 <= iVar15) {
          ThrowHelper_ThrowInvalidOperationException_ConcurrentOperationsNotSupported(0);
        }
        uVar7 = *(undefined8 *)(lVar18 + 0x18);
        iVar15 = iVar15 + 1;
        uVar17 = (uint)uVar7;
      } while (uVar19 < uVar17);
    }
  }
  else {
    if (lVar18 == 0) goto code_r0x05f7eae8;
    uVar7 = *(undefined8 *)(lVar18 + 0x18);
    uVar17 = (uint)uVar7;
    if (uVar19 < uVar17) {
      iVar15 = 0;
      lVar10 = lVar18 + 0x20;
      do {
        uVar17 = (uint)uVar7;
        if (*(uint *)(lVar10 + (long)(int)uVar19 * 0x18) == uVar4) {
          lVar12 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 8);
          uVar7 = *(undefined8 *)(lVar10 + (long)(int)uVar19 * 0x18 + 8);
          if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = func_0x034d6d8c(lVar12);
          }
          lVar13 = *plVar16;
          uVar5 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar5 != 0) {
            piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar12) {
                puVar9 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
                goto code_r0x05f7e854;
              }
              uVar5 = uVar5 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar5 != 0);
          }
          puVar9 = (undefined8 *)func_0x034d70c8(plVar16,lVar12,0);
code_r0x05f7e854:
          uVar5 = (*(code *)*puVar9)(plVar16,uVar7,plVar8,puVar9[1]);
          if ((uVar5 & 1) != 0) {
            if (uVar19 < *(uint *)(lVar18 + 0x18)) {
              lVar10 = lVar10 + (long)(int)uVar19 * 0x18;
code_r0x05f7eac0:
              *(long *)(lVar10 + 0x10) = param_1;
              func_0x0349d638();
              return 1;
            }
            goto code_r0x05f7eae4;
          }
          uVar17 = *(uint *)(lVar18 + 0x18);
        }
        if (uVar17 <= uVar19) goto code_r0x05f7eae4;
        uVar19 = *(uint *)(lVar10 + (long)(int)uVar19 * 0x18 + 4);
        if ((int)uVar17 <= iVar15) {
          ThrowHelper_ThrowInvalidOperationException_ConcurrentOperationsNotSupported(0);
        }
        uVar7 = *(undefined8 *)(lVar18 + 0x18);
        iVar15 = iVar15 + 1;
        uVar17 = (uint)uVar7;
      } while (uVar19 < uVar17);
    }
  }
  if (*(int *)(lVar6 + 0x28) < 1) {
    uVar19 = *(uint *)(lVar6 + 0x20);
    if (uVar19 == uVar17) {
      func_0x05f7eea8(lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x1b8));
      lVar11 = *(long *)(lVar6 + 0x10);
      *(uint *)(lVar6 + 0x20) = uVar17 + 1;
      if (lVar11 == 0) goto code_r0x05f7eae8;
      uVar17 = *(uint *)(lVar11 + 0x18);
      iVar15 = 0;
      if (uVar17 != 0) {
        iVar15 = (int)uVar4 / (int)uVar17;
      }
      uVar1 = uVar4 - iVar15 * uVar17;
      if (uVar17 <= uVar1) goto code_r0x05f7eae4;
      lVar18 = *(long *)(lVar6 + 0x18);
      piVar20 = (int *)(lVar11 + (ulong)uVar1 * 4 + 0x20);
    }
    else {
      lVar18 = *(long *)(lVar6 + 0x18);
      *(uint *)(lVar6 + 0x20) = uVar19 + 1;
    }
    if (lVar18 == 0) {
code_r0x05f7eae8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar18 + 0x18) <= uVar19) goto code_r0x05f7eae4;
    lVar18 = lVar18 + (long)(int)uVar19 * 0x18;
  }
  else {
    uVar19 = *(uint *)(lVar6 + 0x24);
    *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + -1;
    if (uVar17 <= uVar19) goto code_r0x05f7eae4;
    lVar18 = lVar18 + (long)(int)uVar19 * 0x18;
    *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)(lVar18 + 0x24);
  }
  *(uint *)(lVar18 + 0x20) = uVar4;
  iVar15 = *piVar20;
  *(long *)(lVar18 + 0x28) = (long)plVar8;
  *(int *)(lVar18 + 0x24) = iVar15 + -1;
  func_0x0349d638((long *)(lVar18 + 0x28),plVar8);
  *(long *)(lVar18 + 0x30) = param_1;
  func_0x0349d638((long *)(lVar18 + 0x30),param_1);
  *piVar20 = uVar19 + 1;
  return 1;
}
//## GameAudio+Runner.AddMixSoftClip :: private static void AddMixSoftClip() { }
void GameAudio+Runner_AddMixSoftClip(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083077be & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a830);
    func_0x0349d694(PTR_DAT_07e6a838);
    func_0x0349d694(PTR_DAT_07e6a840);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077be = 1;
  }
  puVar2 = PTR_DAT_07e6a840;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar4 = Object+MarshalledUnityObject_FindObjectsByType(1,0,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_07e6a838;
  puVar2 = PTR_DAT_07e6a830;
  if (lVar4 == 0) {
LAB_036d79ac:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < (int)*(ulong *)(lVar4 + 0x18)) {
    uVar8 = 0;
    uVar6 = *(ulong *)(lVar4 + 0x18) & 0xffffffff;
    do {
      if (uVar6 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar7 = *(long *)(lVar4 + 0x20 + uVar8 * 8);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar7,0);
      if ((uVar6 & 1) != 0) {
        if (lVar7 == 0) goto LAB_036d79ac;
        uVar5 = Component_GetComponent(lVar7,*(undefined8 *)puVar2);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar1);
        }
        uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
        if ((uVar6 & 1) == 0) {
          lVar7 = Component_148(lVar7,0);
          if (lVar7 == 0) goto LAB_036d79ac;
          GameObject_AddComponent(lVar7,*(undefined8 *)puVar3);
        }
      }
      uVar6 = (ulong)*(uint *)(lVar4 + 0x18);
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)(int)*(uint *)(lVar4 + 0x18));
  }
  return;
}
//## GameAudio+Runner.ApplyAmbience :: private static void ApplyAmbience() { }
/* WARNING: Possible PIC construction at 0x036e25b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036e25ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036e2618: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036e25f0) */
/* WARNING: Removing unreachable block (ram,0x036e25bc) */
/* WARNING: Removing unreachable block (ram,0x036e261c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_ApplyAmbience(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar2 = PTR_DAT_07e65720;
  if ((bRam0000000008307808 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ab58);
    func_0x0349d694(PTR_DAT_07e6ab60);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e6ab68);
    bRam0000000008307808 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar5 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x150);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
  puVar1 = PTR_DAT_07e6ab68;
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(lVar3 + 0xb8);
  lVar6 = *(long *)(lVar3 + 0x158);
  fVar8 = *(float *)(lVar3 + 0x178);
  fVar9 = *(float *)(lVar3 + 0x1b0);
  fVar7 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar1);
  puVar2 = PTR_DAT_07e639f0;
  fVar7 = fVar8 * fVar9 * fVar7;
  if ((bRam00000000083077bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a848);
    func_0x0349d694(PTR_DAT_07e6a850);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077bf = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
  if ((uVar4 & 1) != 0) {
    if (lVar6 == 0) {
code_r0x036d7b10:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar8 = 1.0;
    if (fVar7 <= 1.0) {
      fVar8 = fVar7;
    }
    fVar9 = 0.0;
    if (0.0 <= fVar7) {
      fVar9 = fVar8;
    }
    AudioSource_136(fVar9,lVar6,0);
    lVar3 = Component_GetComponent(lVar6,*(undefined8 *)PTR_DAT_07e6a848);
    if (_UNK_0159dc64 < fVar7) {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
      if ((uVar4 & 1) == 0) {
        lVar3 = Component_148(lVar6,0);
        if (lVar3 == 0) goto code_r0x036d7b10;
        lVar3 = GameObject_AddComponent(lVar3,*(undefined8 *)PTR_DAT_07e6a850);
      }
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
    if ((uVar4 & 1) != 0) {
      if (lVar3 == 0) goto code_r0x036d7b10;
      fVar8 = 1.0;
      if (1.0 <= fVar7) {
        fVar8 = fVar7;
      }
      fVar7 = _UNK_0159d5c8;
      if (fVar8 <= _UNK_0159d5c8) {
        fVar7 = fVar8;
      }
      func_0x0349d738();
      *(float *)(lVar3 + 0x20) = fVar7;
    }
  }
  return;
}
//## GameAudio+Runner.ApplyMusicVolume :: private static void ApplyMusicVolume() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_ApplyMusicVolume(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam0000000008307802 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam0000000008307802 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  if (*(long *)(*(long *)(lVar3 + 0xb8) + 0x138) != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Application+MemoryUsageChangedCallback_40(0);
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = GameAudio+Runner_236();
      lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
      *(undefined4 *)(lVar3 + 0x148) = uVar6;
      fVar7 = (float)GameAudio+Runner_MixOf(*(undefined8 *)(lVar3 + 0x138));
      fVar8 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x148);
      if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar3 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar7 = fVar7 * fVar8;
      fVar8 = 1.0;
      if (fVar7 <= 1.0) {
        fVar8 = fVar7;
      }
      fVar5 = _UNK_0159d9a0;
      if (_UNK_0159d9a0 <= fVar7) {
        fVar5 = fVar8;
      }
      AudioHandler+<PlaySequenceCoroutine>d__28_PlayMusic(fVar5,lVar3,*(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x138),0);
      lVar3 = GameAudio+Runner_MusicSource();
      puVar1 = PTR_DAT_07e639f0;
      if ((bRam00000000083077bf & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e6a848);
        func_0x0349d694(PTR_DAT_07e6a850);
        func_0x0349d694(PTR_DAT_07e639f0);
        bRam00000000083077bf = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
      if ((uVar4 & 1) != 0) {
        if (lVar3 == 0) {
code_r0x036d7b10:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        fVar8 = 1.0;
        if (fVar7 <= 1.0) {
          fVar8 = fVar7;
        }
        fVar5 = 0.0;
        if (0.0 <= fVar7) {
          fVar5 = fVar8;
        }
        AudioSource_136(fVar5,lVar3,0);
        lVar2 = Component_GetComponent(lVar3,*(undefined8 *)PTR_DAT_07e6a848);
        if (_UNK_0159dc64 < fVar7) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar2,0);
          if ((uVar4 & 1) == 0) {
            lVar3 = Component_148(lVar3,0);
            if (lVar3 == 0) goto code_r0x036d7b10;
            lVar2 = GameObject_AddComponent(lVar3,*(undefined8 *)PTR_DAT_07e6a850);
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar2,0);
        if ((uVar4 & 1) != 0) {
          if (lVar2 == 0) goto code_r0x036d7b10;
          fVar8 = 1.0;
          if (1.0 <= fVar7) {
            fVar8 = fVar7;
          }
          fVar7 = _UNK_0159d5c8;
          if (fVar8 <= _UNK_0159d5c8) {
            fVar7 = fVar8;
          }
          func_0x0349d738();
          *(float *)(lVar2 + 0x20) = fVar7;
        }
      }
      return;
    }
  }
  return;
}
//## GameAudio+Runner.BackgroundSource :: private static AudioSource BackgroundSource(string name) { }
undefined8 GameAudio+Runner_BackgroundSource(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if ((bRam00000000083077ee & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ab58);
    func_0x0349d694(PTR_DAT_07e6ab60);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e6ab68);
    bRam00000000083077ee = 1;
  }
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  puVar2 = PTR_DAT_07e65720;
  uVar4 = 0;
  if ((uVar3 & 1) == 0) {
    lVar5 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x138),0);
    lVar5 = *(long *)puVar2;
    if ((uVar3 & 1) != 0) {
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar2 = PTR_DAT_07e65720;
      if ((bRam0000000008307801 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64210);
        func_0x0349d694(PTR_DAT_07e65720);
        func_0x0349d694(PTR_DAT_07e6aa30);
        func_0x0349d694(PTR_DAT_07e639f0);
        func_0x0349d694(PTR_DAT_07e6aa38);
        bRam0000000008307801 = 1;
      }
      puVar1 = PTR_DAT_07e639f0;
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
      }
      lVar6 = *(long *)puVar1;
      uVar4 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x140);
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814(lVar6);
      }
      uVar3 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
      if ((uVar3 & 1) == 0) {
        if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar3 = Application+MemoryUsageChangedCallback_40(0);
        if ((uVar3 & 1) != 0) {
          lVar5 = GameObject_Find(*(undefined8 *)PTR_DAT_07e6aa38,0);
          lVar6 = *(long *)puVar1;
          if (*(int *)(lVar6 + 0xe4) == 0) {
            func_0x0349d814(lVar6);
          }
          uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
          if ((uVar3 & 1) != 0) {
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar4 = GameObject_GetComponent(lVar5,*(undefined8 *)PTR_DAT_07e6aa30);
            lVar5 = *(long *)puVar2;
            if (*(int *)(lVar5 + 0xe4) == 0) {
              func_0x0349d814(lVar5);
              lVar5 = *(long *)puVar2;
            }
            lVar5 = *(long *)(lVar5 + 0xb8);
            *(undefined8 *)(lVar5 + 0x140) = uVar4;
            func_0x0349d638(lVar5 + 0x140,uVar4);
          }
        }
      }
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
      }
      return *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x140);
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    uVar4 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x150);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar3 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
    uVar4 = 0;
    if ((uVar3 & 1) != 0) {
      uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e6ab68,0);
      if ((uVar3 & 1) == 0) {
        uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e6ab60,0);
        if ((uVar3 & 1) == 0) {
          uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e6ab58,0);
          if ((uVar3 & 1) == 0) {
            uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e65f38,0);
            uVar4 = 0;
            if ((uVar3 & 1) != 0) {
              lVar5 = *(long *)puVar2;
              if (*(int *)(lVar5 + 0xe4) == 0) {
                func_0x0349d814();
                lVar5 = *(long *)puVar2;
              }
              uVar4 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x170);
            }
          }
          else {
            lVar5 = *(long *)puVar2;
            if (*(int *)(lVar5 + 0xe4) == 0) {
              func_0x0349d814();
              lVar5 = *(long *)puVar2;
            }
            uVar4 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x168);
          }
        }
        else {
          lVar5 = *(long *)puVar2;
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar2;
          }
          uVar4 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x160);
        }
      }
      else {
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar2;
        }
        uVar4 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x158);
      }
    }
  }
  return uVar4;
}
//## GameAudio+Runner.Bed :: public static void Bed(string name, float k, float pitch = 1, bool body = false) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_Bed(float param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  long lStack_68;
  long lStack_38;
  
  if ((bRam00000000083077fb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa28);
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e6ab78);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a858);
    func_0x0349d694(PTR_DAT_07e6ab80);
    func_0x0349d694(PTR_DAT_07e6ab88);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ab90);
    bRam00000000083077fb = 1;
  }
  lStack_38 = 0;
  lStack_68 = 0;
  uVar7 = String+ProbabilisticMap_IsNullOrEmpty(param_3,0);
  if ((uVar7 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = Application+MemoryUsageChangedCallback_40(0);
    puVar3 = PTR_DAT_07e65720;
    if ((uVar7 & 1) == 0) {
      return;
    }
    lVar8 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar3;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x120);
    if (lVar8 == 0) goto LAB_036e05bc;
    func_0x05f7f744(lVar8,param_3,&lStack_38,*(undefined8 *)PTR_DAT_07e6aa28);
    if (_UNK_0159db8c < param_1) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = GameAudio+Runner_120();
      if ((uVar7 & 1) == 0) {
        lVar8 = *(long *)puVar3;
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)puVar3;
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0xf0);
        if (lVar8 == 0) goto LAB_036e05bc;
        uVar7 = func_0x05f7f744(lVar8,param_3,&lStack_68,*(undefined8 *)PTR_DAT_07e6a868);
        lVar8 = lStack_68;
        puVar2 = PTR_DAT_07e639f0;
        if ((uVar7 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
          lVar8 = lStack_38;
          if ((uVar7 & 1) != 0) {
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
            if ((uVar7 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              GameAudio+Runner_FreeMadeSource();
              lVar8 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x100);
              if ((((lVar8 == 0) ||
                   (lStack_38 = GameObject_AddComponent(lVar8,*(undefined8 *)PTR_DAT_07e6a858),
                   lStack_38 == 0)) || (AudioSource_128(lStack_38,0,0), lStack_38 == 0)) ||
                 (AudioSource_136(0,lStack_38,0), lStack_38 == 0)) goto LAB_036e05bc;
              AudioSource_128(lStack_38,1,0);
              lVar11 = lStack_38;
              lVar8 = lStack_68;
              if ((param_4 & 1) != 0) {
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar9 = GameAudio+Runner_BodyLoopOf(param_3,lVar8);
                lVar8 = lStack_68;
                if (lVar9 != 0) {
                  lVar8 = lVar9;
                }
              }
              if (lVar11 == 0) goto LAB_036e05bc;
              AudioSource_4(lVar11,lVar8,0);
              lVar8 = *(long *)puVar3;
              if (*(int *)(lVar8 + 0xe4) == 0) {
                func_0x0349d814();
                lVar8 = *(long *)puVar3;
              }
              lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x120);
              if (lVar8 == 0) goto LAB_036e05bc;
              func_0x05f7dbc8(lVar8,param_3,lStack_38,*(undefined8 *)PTR_DAT_07e6ab78);
              lVar8 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x100);
              if (lVar8 == 0) goto LAB_036e05bc;
              uVar10 = GameObject_GetComponent(lVar8,*(undefined8 *)PTR_DAT_07e6ab88);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar2);
              }
              uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
              if ((uVar7 & 1) == 0) {
                lVar8 = *(long *)puVar3;
                if (*(int *)(lVar8 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar8 = *(long *)puVar3;
                }
                lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x100);
                if (lVar8 == 0) goto LAB_036e05bc;
                GameObject_AddComponent(lVar8,*(undefined8 *)PTR_DAT_07e6ab80);
              }
            }
            fVar12 = 1.0;
            if (param_1 <= 1.0) {
              fVar12 = param_1;
            }
            fVar14 = 0.0;
            if (0.0 <= param_1) {
              fVar14 = fVar12;
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar12 = (float)GameAudio+Runner_MixOf(param_3);
            fVar13 = (float)GameAudio+Runner_236();
            lVar8 = lStack_68;
            fVar13 = fVar12 * fVar13;
            if ((param_4 & 1) != 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar8 = GameAudio+Runner_BodyLoopOf(param_3,lVar8);
              if (lVar8 != 0) {
                lStack_68 = lVar8;
              }
            }
            lVar8 = lStack_68;
            if (1.0 < fVar13) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar11 = GameAudio+Runner_Louder(fVar13,lVar8);
              lVar8 = lStack_68;
              if (lVar11 != 0) {
                lVar8 = lVar11;
              }
            }
            if (lStack_38 == 0) goto LAB_036e05bc;
            uVar10 = AudioSource_92(lStack_38,0);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar2);
            }
            uVar7 = Object+MarshalledUnityObject_op_Inequality(uVar10,lVar8,0);
            if ((uVar7 & 1) != 0) {
              if (lStack_38 == 0) goto LAB_036e05bc;
              uVar7 = AudioSource_120(lStack_38,0);
              if ((uVar7 & 1) == 0) {
                if (lStack_38 == 0) goto LAB_036e05bc;
                AudioSource_4(lStack_38,lVar8,0);
              }
              else {
                if ((lStack_38 == 0) || (uVar4 = AudioSource_120(lStack_38,0), lStack_38 == 0))
                goto LAB_036e05bc;
                AudioSource_4(lStack_38,lVar8,0);
                lVar11 = lStack_38;
                if ((lVar8 == 0) || (iVar5 = AudioClip+PCMSetPositionCallback_120(lVar8,0), lVar11 == 0))
                goto LAB_036e05bc;
                uVar1 = iVar5 - 1U & ((int)(iVar5 - 1U) >> 0x1f ^ 0xffffffffU);
                if ((int)uVar1 <= (int)uVar4) {
                  uVar4 = uVar1;
                }
                AudioSource_128(lVar11,uVar4,0);
                if (lStack_38 == 0) goto LAB_036e05bc;
                AudioSource_Play(lStack_38,0);
              }
            }
            if (lStack_38 == 0) goto LAB_036e05bc;
            uVar7 = AudioSource_120(lStack_38,0);
            lVar8 = lStack_38;
            if ((uVar7 & 1) == 0) {
              if ((lStack_38 == 0) || (lVar11 = AudioSource_92(lStack_38,0), lVar11 == 0))
              goto LAB_036e05bc;
              iVar5 = AudioClip+PCMSetPositionCallback_120(lVar11,0);
              iVar5 = iVar5 + -1;
              if (iVar5 < 2) {
                iVar5 = 1;
              }
              uVar6 = Random+State_Range(0,iVar5,0);
              AudioSource_128(lVar8,uVar6,0);
              if (lStack_38 == 0) goto LAB_036e05bc;
              AudioSource_Play(lStack_38,0);
              lVar8 = *(long *)puVar3;
              if (*(int *)(lVar8 + 0xe4) == 0) {
                func_0x0349d814();
                lVar8 = *(long *)puVar3;
              }
              lVar11 = *(long *)(*(long *)(lVar8 + 0xb8) + 0xc0);
              if (lVar11 != 0) {
                (**(code **)(lVar11 + 0x18))
                          (*(undefined8 *)(lVar11 + 0x40),param_3,*(undefined8 *)(lVar11 + 0x28));
                lVar8 = *(long *)puVar3;
              }
              if (*(int *)(lVar8 + 0xe4) == 0) {
                func_0x0349d814();
              }
              GameAudio+Runner_Report(fVar14,fVar12,param_3,*(undefined8 *)PTR_DAT_07e6ab90);
            }
            lVar8 = lStack_38;
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar12 = (float)GameAudio+Runner_276();
            if (lVar8 != 0) {
              fVar13 = (float)NEON_fminnm(fVar13,0x3f800000);
              AudioSource_136(fVar14 * fVar13 * fVar12,lVar8,0);
              if (lStack_38 != 0) {
                AudioSource_4(param_2,lStack_38,0);
                lVar8 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x128);
                Time_40(0);
                puVar2 = PTR_DAT_07e6a870;
                if (lVar8 != 0) {
                  func_0x05fa9aa8(lVar8,param_3,*(undefined8 *)PTR_DAT_07e6a870);
                  lVar8 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x130);
                  if (lVar8 != 0) {
                    func_0x05fa9aa8(fVar14,lVar8,param_3,*(undefined8 *)puVar2);
                    return;
                  }
                }
              }
            }
            goto LAB_036e05bc;
          }
        }
      }
    }
    lVar8 = lStack_38;
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
    if ((uVar7 & 1) != 0) {
      if (lStack_38 == 0) {
LAB_036e05bc:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar7 = AudioSource_120(lStack_38,0);
      if ((uVar7 & 1) != 0) {
        if (lStack_38 == 0) goto LAB_036e05bc;
        AudioSource_Stop(lStack_38,0);
      }
    }
  }
  return;
}
//## GameAudio+Runner.BodyLoopOf :: private static AudioClip BodyLoopOf(string name, AudioClip clip) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long GameAudio+Runner_BodyLoopOf(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  int iVar25;
  float *pfVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  uint uVar33;
  long lVar34;
  long lVar35;
  uint uVar36;
  ulong uVar37;
  int iVar38;
  uint uVar39;
  ulong uVar40;
  int iVar41;
  int iVar42;
  float fVar43;
  double dVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  float fVar49;
  undefined4 uStack_bc;
  double dStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  double dStack_90;
  long lStack_88;
  undefined8 uStack_80;
  
  puVar9 = PTR_DAT_07e65720;
  if ((bRam00000000083077c6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6a888);
    func_0x0349d694(PTR_DAT_07e6a960);
    func_0x0349d694(PTR_DAT_07e6a968);
    func_0x0349d694(PTR_DAT_07e6a8a0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66ad8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6a970);
    bRam00000000083077c6 = 1;
  }
  lVar16 = *(long *)puVar9;
  uStack_a0 = 0;
  lStack_98 = 0;
  dStack_b8 = 0.0;
  lStack_b0 = 0;
  uStack_a8 = 0;
  uStack_bc = 0;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
    lVar16 = *(long *)puVar9;
  }
  puVar8 = PTR_DAT_07e639f0;
  lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x20);
  if (lVar16 == 0) goto LAB_036da9f4;
  uVar17 = func_0x05f0c830(lVar16,param_1,&uStack_a0,*(undefined8 *)PTR_DAT_07e6a960);
  uVar11 = uStack_a0;
  if ((uVar17 & 1) != 0) {
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar17 = Object+MarshalledUnityObject_op_Equality(uVar11,param_2,0);
    lVar16 = lStack_98;
    if ((uVar17 & 1) != 0) {
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar17 = Object+MarshalledUnityObject_op_Implicit(lVar16,0);
      if ((uVar17 & 1) != 0) {
        return lStack_98;
      }
    }
  }
  lVar16 = *(long *)puVar9;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
    lVar16 = *(long *)puVar9;
  }
  if (**(long **)(lVar16 + 0xb8) == 0) goto LAB_036da9f4;
  uVar17 = func_0x05f3ac5c(**(long **)(lVar16 + 0xb8),param_1,&dStack_b8,
                           *(undefined8 *)PTR_DAT_07e6a888);
  dVar44 = dStack_b8;
  if ((uVar17 & 1) == 0) {
LAB_036d9ed8:
    if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar17 = GameAudio+Runner_ReadGrainSource(param_2,&dStack_b8);
    if ((uVar17 & 1) == 0) {
      return 0;
    }
    lVar16 = *(long *)puVar9;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar9;
    }
    if (**(long **)(lVar16 + 0xb8) == 0) goto LAB_036da9f4;
    lStack_88 = lStack_b0;
    dStack_90 = dStack_b8;
    uStack_80 = uStack_a8;
    func_0x05f38f64(**(long **)(lVar16 + 0xb8),param_1,&dStack_90,*(undefined8 *)PTR_DAT_07e6a8a0);
  }
  else {
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar17 = Object+MarshalledUnityObject_op_Inequality(dVar44,param_2,0);
    if ((uVar17 & 1) != 0) goto LAB_036d9ed8;
  }
  if (param_2 == 0) goto LAB_036da9f4;
  uVar12 = AudioClip+PCMSetPositionCallback_120(param_2,0);
  if ((int)uVar12 < 2) {
    uVar12 = 1;
  }
  uVar17 = (ulong)uVar12;
  uVar13 = AudioClip+PCMSetPositionCallback_120(param_2,0);
  if ((int)uVar13 < 2) {
    uVar13 = 1;
  }
  iVar14 = AudioClip+PCMSetPositionCallback_120(param_2,0);
  lVar16 = lStack_b0;
  lVar24 = *(long *)puVar9;
  if (*(int *)(lVar24 + 0xe4) == 0) {
    func_0x0349d814(lVar24);
    lVar24 = *(long *)puVar9;
  }
  puVar8 = PTR_DAT_07e65220;
  lVar24 = *(long *)(*(long *)(lVar24 + 0xb8) + 0x28);
  if (lVar24 == 0) goto LAB_036da9f4;
  uVar18 = func_0x05fab5f0(lVar24,param_1,&uStack_bc,*(undefined8 *)PTR_DAT_07e6a860);
  uVar10 = uStack_bc;
  if ((uVar18 & 1) != 0) {
    if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar16 = GameAudio+Runner_LowPassed(uVar10,lVar16,uVar17,uVar13);
  }
  plVar21 = (long *)PTR_DAT_07e64368;
  uVar22 = iVar14 - uVar13 / 0x19;
  uVar27 = (uint)uStack_a8;
  if ((int)uVar22 <= (int)(uint)uStack_a8) {
    uVar27 = uVar22;
  }
  uVar27 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
  iVar41 = uVar27 + uVar13 / 0x19;
  iVar4 = iVar14;
  if (iVar41 <= iVar14) {
    iVar4 = iVar41;
  }
  iVar41 = uStack_a8._4_4_;
  if (uStack_a8._4_4_ <= iVar4) {
    iVar41 = iVar4;
  }
  uVar22 = uVar13 / 100;
  if (uVar13 / 100 < 2) {
    uVar22 = 1;
  }
  uVar6 = 0;
  if (uVar22 != 0) {
    uVar6 = (int)(iVar41 - uVar27) / (int)uVar22;
  }
  if ((int)uVar6 < 2) {
    uVar6 = 1;
  }
  uVar40 = (ulong)uVar6;
  lVar24 = func_0x0349d784(*(undefined8 *)puVar8,uVar40);
  iVar4 = uVar22 * uVar12;
  uVar36 = uVar12 * uVar27;
  iVar41 = -(uVar12 * uVar27);
  uVar18 = 0;
  uVar39 = uVar27;
  uVar29 = uVar36;
  do {
    uVar39 = uVar22 + uVar39;
    uVar32 = uVar18 + 1;
    uVar3 = uVar27 + uVar22 * (int)uVar18;
    fVar47 = 0.0;
    if ((int)uVar3 < (int)(uVar27 + uVar22 * (int)uVar32)) {
      if (lVar16 == 0) goto LAB_036da9f4;
      iVar23 = iVar41;
      uVar28 = uVar29;
      do {
        uVar7 = uVar28;
        if (uVar28 <= *(uint *)(lVar16 + 0x18)) {
          uVar7 = *(uint *)(lVar16 + 0x18);
        }
        uVar20 = uVar17;
        uVar33 = uVar28;
        do {
          if (uVar7 + iVar23 <= uVar12 - 1) goto LAB_036da9f0;
          lVar19 = (long)(int)uVar33;
          uVar20 = uVar20 - 1;
          uVar33 = uVar33 + 1;
          fVar43 = *(float *)(lVar16 + lVar19 * 4 + 0x20);
          fVar47 = fVar47 + fVar43 * fVar43;
        } while (uVar20 != 0);
        uVar3 = uVar3 + 1;
        uVar28 = uVar28 + uVar12;
        iVar23 = iVar23 - uVar12;
      } while (uVar3 != uVar39);
    }
    if (*(int *)(*plVar21 + 0xe4) == 0) {
      func_0x0349d814();
      plVar21 = (long *)PTR_DAT_07e64368;
    }
    if (lVar24 == 0) goto LAB_036da9f4;
    if (*(uint *)(lVar24 + 0x18) <= uVar18) goto LAB_036da9f0;
    uVar29 = uVar29 + iVar4;
    iVar41 = iVar41 - iVar4;
    *(float *)(lVar24 + uVar18 * 4 + 0x20) = SQRT(fVar47 / (float)iVar4);
    puVar9 = PTR_DAT_07e65220;
    uVar18 = uVar32;
  } while (uVar32 != uVar40);
  lVar19 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220);
  fVar47 = 0.0;
  uVar18 = 0;
  uVar39 = uVar6 - 1;
  uVar27 = 0xfffffffe;
  uVar29 = 2;
  do {
    uVar7 = (int)uVar18 - 2;
    uVar3 = (int)uVar18 + 2;
    uVar28 = uVar39;
    if ((int)uVar3 <= (int)uVar39) {
      uVar28 = uVar3;
    }
    if ((int)uVar28 < (int)(uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU))) {
      fVar43 = 0.0;
      lVar30 = 0;
    }
    else {
      uVar3 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
      fVar43 = 0.0;
      lVar30 = 0;
      uVar7 = uVar29;
      if ((int)uVar39 <= (int)uVar29) {
        uVar7 = uVar39;
      }
      uVar33 = 0;
      if (uVar3 <= *(uint *)(lVar24 + 0x18)) {
        uVar33 = *(uint *)(lVar24 + 0x18) - uVar3;
      }
      do {
        if (uVar33 <= uVar7 - uVar3) goto LAB_036da9f0;
        lVar31 = lVar30 * 4;
        lVar30 = lVar30 + 1;
        fVar43 = fVar43 + *(float *)(lVar24 + 0x20 + (ulong)uVar3 * 4 + lVar31);
      } while ((long)(((ulong)uVar3 - 1) + lVar30) < (long)(int)uVar28);
    }
    if (lVar19 == 0) goto LAB_036da9f4;
    if (*(uint *)(lVar19 + 0x18) <= uVar18) goto LAB_036da9f0;
    lVar31 = uVar18 * 4;
    uVar18 = uVar18 + 1;
    uVar27 = uVar27 + 1;
    uVar29 = uVar29 + 1;
    fVar43 = fVar43 / (float)(int)lVar30;
    *(float *)(lVar19 + lVar31 + 0x20) = fVar43;
    if (fVar47 <= fVar43) {
      fVar47 = fVar43;
    }
  } while (uVar18 != uVar40);
  uVar6 = uVar6 * uVar22;
  lVar24 = func_0x0349d784(*(undefined8 *)puVar9,uVar6 * uVar12);
  plVar21 = (long *)PTR_DAT_07e64368;
  if (0 < (int)uVar6) {
    uVar27 = *(uint *)(lVar19 + 0x18);
    uVar40 = 0;
    uVar18 = 0;
    do {
      fVar45 = ((float)(int)uVar18 - (float)uVar22 / 2.0) / (float)uVar22;
      fVar43 = (float)(int)uVar39;
      if (fVar45 <= (float)(int)uVar39) {
        fVar43 = fVar45;
      }
      fVar46 = 0.0;
      if (0.0 <= fVar45) {
        fVar46 = fVar43;
      }
      uVar29 = 0x80000000;
      if (fVar46 != INFINITY) {
        uVar29 = (int)fVar46;
      }
      uVar3 = uVar39;
      if ((int)(uVar29 + 1) <= (int)uVar39) {
        uVar3 = uVar29 + 1;
      }
      if ((uVar27 <= uVar29) || (uVar27 <= uVar3)) goto LAB_036da9f0;
      fVar46 = fVar46 - (float)(int)uVar29;
      fVar43 = 1.0;
      if (fVar46 <= 1.0) {
        fVar43 = fVar46;
      }
      fVar45 = *(float *)(lVar19 + 0x20 + (long)(int)uVar29 * 4);
      fVar49 = 0.0;
      if (0.0 <= fVar46) {
        fVar49 = fVar43;
      }
      fVar45 = fVar45 + fVar49 * (*(float *)(lVar19 + 0x20 + (long)(int)uVar3 * 4) - fVar45);
      if (fVar45 <= fVar47 * 0.125) {
        fVar45 = fVar47 * 0.125;
      }
      if (lVar16 == 0) goto LAB_036da9f4;
      uVar32 = (ulong)uVar36;
      lVar30 = (ulong)uVar36 << 0x20;
      lVar31 = uVar40 << 0x20;
      uVar29 = *(uint *)(lVar16 + 0x18);
      uVar20 = uVar40;
      uVar37 = uVar17;
      do {
        if (uVar29 <= uVar32) goto LAB_036da9f0;
        if (lVar24 == 0) goto LAB_036da9f4;
        if (*(uint *)(lVar24 + 0x18) <= uVar20) goto LAB_036da9f0;
        lVar1 = lVar30 >> 0x1e;
        lVar30 = lVar30 + 0x100000000;
        uVar37 = uVar37 - 1;
        uVar32 = uVar32 + 1;
        uVar20 = uVar20 + 1;
        lVar34 = lVar31 >> 0x1e;
        lVar31 = lVar31 + 0x100000000;
        *(float *)(lVar24 + lVar34 + 0x20) = (fVar47 / fVar45) * *(float *)(lVar16 + lVar1 + 0x20);
      } while (uVar37 != 0);
      uVar18 = uVar18 + 1;
      uVar36 = uVar36 + uVar12;
      uVar40 = (ulong)((int)uVar40 + uVar12);
    } while (uVar18 != uVar6);
  }
  uVar27 = uVar6;
  if ((int)uVar6 < 0) {
    uVar27 = uVar6 + 1;
  }
  uVar22 = uVar13 / 0x32;
  if ((int)(uVar13 / 0x32) <= (int)uVar27 >> 1) {
    uVar22 = (int)uVar27 >> 1;
  }
  uVar27 = (int)(uVar13 * 0x8c) / 1000;
  if ((int)uVar27 <= (int)uVar22) {
    uVar22 = uVar27;
  }
  if ((int)uVar6 <= (int)uVar22) {
    uVar22 = uVar6;
  }
  uVar27 = uVar22;
  if ((int)uVar22 < 0) {
    uVar27 = uVar22 + 1;
  }
  iVar4 = (int)(uVar13 * 0x32) / 1000;
  iVar41 = (int)uVar27 >> 1;
  if (iVar4 <= (int)uVar27 >> 1) {
    iVar41 = iVar4;
  }
  iVar4 = uVar22 - iVar41;
  fVar47 = (float)(int)uVar13 * _UNK_0159d4f0;
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
    plVar21 = (long *)PTR_DAT_07e64368;
  }
  fVar47 = fVar47 / (float)iVar4;
  if (*(int *)(*plVar21 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar48 = (double)fVar47;
  dVar44 = (double)func_0x07a3c350(dVar48,&dStack_90);
  if (0.0 <= fVar47) {
    if (dVar44 == 0.5) {
      dVar44 = 1.0;
      goto LAB_036da4e4;
    }
    dVar48 = (double)(long)(dVar48 + 0.5);
  }
  else if (dVar44 == -0.5) {
    dVar44 = -1.0;
LAB_036da4e4:
    dVar48 = dStack_90;
    if (((long)dStack_90 & 1U) != 0) {
      dVar48 = dStack_90 + dVar44;
    }
  }
  else {
    dVar48 = (double)(long)(dVar48 + -0.5);
  }
  iVar23 = (int)dVar48;
  if (iVar23 < 3) {
    iVar23 = 2;
  }
  iVar2 = 2;
  if (dVar48 != INFINITY) {
    iVar2 = iVar23;
  }
  iVar5 = iVar2 * iVar4;
  lVar19 = func_0x0349d784(*(undefined8 *)puVar9,(iVar5 + iVar41) * uVar12);
  plVar21 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e66ad8);
  Random_Random(plVar21,0xb,0);
  fVar47 = _UNK_0159d1f0;
  iVar23 = uVar6 - uVar22;
  if (iVar23 < 2) {
    iVar23 = 1;
  }
  if (plVar21 != (long *)0x0) {
    iVar38 = 0;
    iVar25 = 0;
    do {
      iVar15 = (**(code **)(*plVar21 + 0x198))(plVar21,0,iVar23,*(undefined8 *)(*plVar21 + 0x1a0));
      if (0 < (int)uVar22) {
        uVar18 = 0;
        do {
          iVar42 = (int)uVar18;
          if ((long)uVar18 < (long)iVar41) {
            fVar43 = (float)func_0x07a3c340(((float)iVar42 * fVar47) / (float)iVar41);
          }
          else {
            fVar43 = 1.0;
            if ((long)iVar4 <= (long)uVar18) {
              fVar43 = (float)func_0x07a3c3d0(((float)(iVar42 - iVar4) * fVar47) / (float)iVar41);
            }
          }
          if (lVar19 == 0) goto LAB_036da9f4;
          uVar27 = *(uint *)(lVar19 + 0x18);
          uVar32 = (ulong)((iVar42 + iVar15) * uVar12);
          uVar40 = (ulong)(uVar12 * (iVar38 + iVar42));
          lVar30 = uVar32 << 0x20;
          lVar31 = uVar40 << 0x20;
          uVar20 = uVar17;
          do {
            if (uVar27 <= uVar40) goto LAB_036da9f0;
            if (lVar24 == 0) goto LAB_036da9f4;
            if (*(uint *)(lVar24 + 0x18) <= uVar32) goto LAB_036da9f0;
            lVar1 = lVar30 >> 0x1e;
            uVar20 = uVar20 - 1;
            uVar40 = uVar40 + 1;
            lVar30 = lVar30 + 0x100000000;
            uVar32 = uVar32 + 1;
            lVar34 = lVar31 >> 0x1e;
            lVar35 = lVar31 >> 0x20;
            lVar31 = lVar31 + 0x100000000;
            *(float *)(lVar19 + 0x20 + lVar35 * 4) =
                 *(float *)(lVar19 + 0x20 + lVar34) + fVar43 * *(float *)(lVar24 + lVar1 + 0x20);
          } while (uVar20 != 0);
          uVar18 = uVar18 + 1;
        } while (uVar18 != uVar22);
      }
      iVar25 = iVar25 + 1;
      iVar38 = iVar38 + iVar4;
    } while (iVar25 != iVar2);
    uVar17 = (ulong)(iVar5 * uVar12);
    lVar24 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,uVar17);
    puVar9 = PTR_DAT_07e64368;
    if (0 < (int)(iVar5 * uVar12)) {
      if (lVar19 == 0) goto LAB_036da9f4;
      uVar27 = *(uint *)(lVar19 + 0x18);
      uVar18 = 0;
      do {
        if (uVar27 == uVar18) goto LAB_036da9f0;
        if (lVar24 == 0) goto LAB_036da9f4;
        if (*(uint *)(lVar24 + 0x18) <= uVar18) goto LAB_036da9f0;
        *(undefined4 *)(lVar24 + 0x20 + uVar18 * 4) = *(undefined4 *)(lVar19 + 0x20 + uVar18 * 4);
        uVar18 = uVar18 + 1;
      } while (uVar17 != uVar18);
    }
    uVar18 = (ulong)(iVar41 * uVar12);
    if (0 < (int)(iVar41 * uVar12)) {
      if (lVar24 == 0) goto LAB_036da9f4;
      uVar40 = (ulong)*(uint *)(lVar24 + 0x18);
      lVar30 = uVar17 << 0x20;
      pfVar26 = (float *)(lVar24 + 0x20);
      do {
        if (uVar40 == 0) goto LAB_036da9f0;
        if (lVar19 == 0) goto LAB_036da9f4;
        if (*(uint *)(lVar19 + 0x18) <= uVar17) goto LAB_036da9f0;
        lVar31 = lVar30 >> 0x1e;
        uVar18 = uVar18 - 1;
        uVar40 = uVar40 - 1;
        lVar30 = lVar30 + 0x100000000;
        uVar17 = uVar17 + 1;
        *pfVar26 = *pfVar26 + *(float *)(lVar19 + lVar31 + 0x20);
        pfVar26 = pfVar26 + 1;
      } while (uVar18 != 0);
    }
    uVar27 = iVar14 * uVar12;
    uVar17 = (ulong)uVar27;
    if ((int)uVar27 < 1) {
      dVar44 = 0.0;
    }
    else {
      if (lVar16 == 0) goto LAB_036da9f4;
      dVar44 = 0.0;
      pfVar26 = (float *)(lVar16 + 0x20);
      do {
        if (*(uint *)(lVar16 + 0x18) <= uVar27 - 1) goto LAB_036da9f0;
        uVar17 = uVar17 - 1;
        dVar44 = dVar44 + (double)(*pfVar26 * *pfVar26);
        pfVar26 = pfVar26 + 1;
      } while (uVar17 != 0);
    }
    if (lVar24 != 0) {
      dVar48 = 0.0;
      uVar22 = (uint)*(ulong *)(lVar24 + 0x18);
      if (0 < (int)uVar22) {
        uVar17 = (ulong)(uVar22 & ((int)uVar22 >> 0x1f ^ 0xffffffffU));
        uVar18 = *(ulong *)(lVar24 + 0x18) & 0xffffffff;
        pfVar26 = (float *)(lVar24 + 0x20);
        do {
          if (uVar18 == 0) {
LAB_036da9f0:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar17 = uVar17 - 1;
          uVar18 = uVar18 - 1;
          dVar48 = dVar48 + (double)(*pfVar26 * *pfVar26);
          pfVar26 = pfVar26 + 1;
        } while (uVar17 != 0);
      }
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
        uVar22 = *(uint *)(lVar24 + 0x18);
      }
      dVar48 = (double)Math_Max(_UNK_015a3878,dVar48 / (double)(int)uVar22,0);
      iVar14 = (int)*(ulong *)(lVar24 + 0x18);
      uVar17 = *(ulong *)(lVar24 + 0x18) & 0xffffffff;
      fVar47 = 0.0;
      fVar43 = (float)SQRT((dVar44 / (double)(int)uVar27) / dVar48);
      if (0 < iVar14) {
        pfVar26 = (float *)(lVar24 + 0x20);
        uVar18 = uVar17;
        do {
          if (fVar47 <= ABS(*pfVar26)) {
            fVar47 = ABS(*pfVar26);
          }
          uVar18 = uVar18 - 1;
          pfVar26 = pfVar26 + 1;
        } while (uVar18 != 0);
      }
      if (_UNK_0159cebc < fVar47 * fVar43) {
        fVar43 = _UNK_0159d8d0;
        if (_UNK_0159d8d0 <= fVar47) {
          fVar43 = fVar47;
        }
        fVar43 = _UNK_0159cebc / fVar43;
      }
      if (0 < iVar14) {
        pfVar26 = (float *)(lVar24 + 0x20);
        do {
          uVar17 = uVar17 - 1;
          *pfVar26 = fVar43 * *pfVar26;
          pfVar26 = pfVar26 + 1;
        } while (uVar17 != 0);
      }
      lVar16 = AudioClip+PCMSetPositionCallback_Create(param_1,iVar5,uVar12,uVar13,0,0);
      if (lVar16 != 0) {
        AudioClip+PCMSetPositionCallback_SetData(lVar16,lVar24,0,0);
        lVar24 = lStack_98;
        puVar9 = PTR_DAT_07e639f0;
        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar17 = Object+MarshalledUnityObject_op_Implicit(lVar24,0);
        lVar24 = lStack_98;
        puVar8 = PTR_DAT_07e65720;
        if ((uVar17 & 1) != 0) {
          if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Object+MarshalledUnityObject_Destroy(lVar24,0);
        }
        lVar24 = *(long *)puVar8;
        if (*(int *)(lVar24 + 0xe4) == 0) {
          func_0x0349d814();
          lVar24 = *(long *)puVar8;
        }
        dStack_90 = 0.0;
        lStack_88 = 0;
        lVar24 = *(long *)(*(long *)(lVar24 + 0xb8) + 0x20);
        func_0x0579ffc8(&dStack_90,param_2,lVar16,*(undefined8 *)PTR_DAT_07e6a970);
        if (lVar24 != 0) {
          func_0x05f0ad84(lVar24,param_1,dStack_90,lStack_88,*(undefined8 *)PTR_DAT_07e6a968);
          return lVar16;
        }
      }
    }
  }
LAB_036da9f4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.Catalog :: public static void Catalog(List<ValueTuple`2<String, String>> into) { }
void GameAudio+Runner_Catalog(long param_1)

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
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  
  puVar4 = PTR_DAT_07e65720;
  if ((bRam00000000083077de & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a7a0);
    func_0x0349d694(PTR_DAT_07e63ca8);
    func_0x0349d694(PTR_DAT_07e6aa50);
    func_0x0349d694(PTR_DAT_07e63cb0);
    func_0x0349d694(PTR_DAT_07e6aa58);
    func_0x0349d694(PTR_DAT_07e6aa60);
    func_0x0349d694(PTR_DAT_07e63cb8);
    func_0x0349d694(PTR_DAT_07e63cc0);
    func_0x0349d694(PTR_DAT_07e6aa68);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6aa70);
    func_0x0349d694(PTR_DAT_07e63cc8);
    func_0x0349d694(PTR_DAT_07e63cd0);
    func_0x0349d694(PTR_DAT_07e6aa78);
    func_0x0349d694(PTR_DAT_07e6aa80);
    func_0x0349d694(PTR_DAT_07e6aa88);
    func_0x0349d694(PTR_DAT_07e6a2e8);
    func_0x0349d694(PTR_DAT_07e6aa90);
    func_0x0349d694(PTR_DAT_07e6aa98);
    func_0x0349d694(PTR_DAT_07e6aaa0);
    func_0x0349d694(PTR_DAT_07e6aaa8);
    func_0x0349d694(PTR_DAT_07e6a878);
    func_0x0349d694(PTR_DAT_07e6aab0);
    func_0x0349d694(PTR_DAT_07e6aab8);
    bRam00000000083077de = 1;
  }
  lVar12 = *(long *)puVar4;
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  uStack_90 = 0;
  puStack_a8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar4;
  }
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xf0);
  if ((lVar12 != 0) &&
     (lVar12 = func_0x05f7d8a4(lVar12,*(undefined8 *)PTR_DAT_07e6aa50), puVar10 = PTR_DAT_07e6aaa8,
     puVar9 = PTR_DAT_07e6aaa0, puVar8 = PTR_DAT_07e6aa78, puVar7 = PTR_DAT_07e6aa60,
     puVar6 = PTR_DAT_07e6a878, puVar5 = PTR_DAT_07e6a2e8, puVar2 = PTR_DAT_07e69f70,
     puVar3 = PTR_DAT_07e63cb8, lVar12 != 0)) {
    func_0x04a684dc(&uStack_e8,lVar12,*(undefined8 *)PTR_DAT_07e6aa70);
    uStack_70 = uStack_d8;
    puStack_78 = puStack_e0;
    uStack_80 = uStack_e8;
    uStack_e8 = 0;
    puStack_e0 = &uStack_80;
LAB_036dc958:
    uVar13 = func_0x061c8430(&uStack_80,*(undefined8 *)puVar7);
    uVar18 = uStack_70;
    if ((uVar13 & 1) != 0) {
      lVar12 = *(long *)puVar4;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar4;
      }
      lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x58);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar13 = func_0x048c6164(lVar12,uVar18,*(undefined8 *)puVar2);
      if ((uVar13 & 1) == 0) {
        uStack_c0 = 0;
        uStack_b8 = 0;
        func_0x0579ffc8(&uStack_c0,uVar18,*(undefined8 *)puVar6,*(undefined8 *)puVar5);
        if (param_1 != 0) {
          lVar12 = *(long *)(param_1 + 0x10);
          lVar17 = *(long *)puVar8;
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
          if (lVar12 != 0) {
            uVar1 = *(uint *)(param_1 + 0x18);
            if (uVar1 < *(uint *)(lVar12 + 0x18)) {
              lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
              *(uint *)(param_1 + 0x18) = uVar1 + 1;
              puVar14 = (undefined8 *)(lVar12 + 0x20);
              *puVar14 = uStack_c0;
              *(undefined8 *)(lVar12 + 0x28) = uStack_b8;
              func_0x0349d638(puVar14,0);
            }
            else {
              func_0x04b6a1e4(param_1,uStack_c0,uStack_b8,
                              *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_036dc958;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_036dc958;
    }
    func_0x061c842c(&uStack_80,*(undefined8 *)PTR_DAT_07e6aa58);
    puVar2 = PTR_DAT_07e63a58;
    uVar18 = *(undefined8 *)PTR_DAT_07e6aa88;
    if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar18 = Type_GetTypeFromHandle(uVar18,0);
    if (*(int *)(*(long *)(puVar2 + 0x98) + 0xe4) == 0) {
      func_0x0349d814(*(long *)(puVar2 + 0x98));
    }
    lVar12 = Enum+ValuesAndNames_GetNames(uVar18,0);
    if (lVar12 != 0) {
      if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
        uVar13 = 0;
        uVar16 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
        do {
          if (uVar16 <= uVar13) goto LAB_036dcf50;
          lVar17 = *(long *)(lVar12 + 0x20 + uVar13 * 8);
          uVar16 = String+ProbabilisticMap_op_Inequality(lVar17,*(undefined8 *)puVar9,0);
          if ((uVar16 & 1) != 0) {
            if (lVar17 == 0) goto LAB_036dcf4c;
            uVar16 = String+ProbabilisticMap_StartsWith(lVar17,*(undefined8 *)PTR_DAT_07e6aa90,0);
            if ((uVar16 & 1) == 0) {
              lVar15 = *(long *)puVar4;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x0349d814();
                lVar15 = *(long *)puVar4;
              }
              lVar15 = *(long *)(*(long *)(lVar15 + 0xb8) + 0xf0);
              if (lVar15 == 0) goto LAB_036dcf4c;
              uVar16 = func_0x05f7ddd0(lVar15,lVar17,*(undefined8 *)PTR_DAT_07e6a7a0);
              if ((uVar16 & 1) == 0) {
                uStack_e8 = 0;
                puStack_e0 = (undefined8 *)0x0;
                func_0x0579ffc8(&uStack_e8,lVar17,*(undefined8 *)PTR_DAT_07e6aab0,
                                *(undefined8 *)puVar5);
                if (param_1 == 0) goto LAB_036dcf4c;
                lVar17 = *(long *)(param_1 + 0x10);
                lVar15 = *(long *)puVar8;
                *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                if (lVar17 == 0) goto LAB_036dcf4c;
                uVar1 = *(uint *)(param_1 + 0x18);
                if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                  lVar17 = lVar17 + (long)(int)uVar1 * 0x10;
                  *(uint *)(param_1 + 0x18) = uVar1 + 1;
                  puVar14 = (undefined8 *)(lVar17 + 0x20);
                  *puVar14 = uStack_e8;
                  *(undefined8 **)(lVar17 + 0x28) = puStack_e0;
                  func_0x0349d638(puVar14,0);
                }
                else {
                  func_0x04b6a1e4(param_1,uStack_e8,puStack_e0,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
            }
          }
          uVar16 = (ulong)*(uint *)(lVar12 + 0x18);
          uVar13 = uVar13 + 1;
        } while ((long)uVar13 < (long)(int)*(uint *)(lVar12 + 0x18));
      }
      lVar12 = *(long *)puVar4;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar4;
      }
      puVar2 = PTR_DAT_07e6aab0;
      lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 200);
      if (lVar12 != 0) {
        func_0x05f7e010(&uStack_e8,lVar12,*(undefined8 *)PTR_DAT_07e63ca8);
        uStack_90 = uStack_c8;
        puStack_a8 = puStack_e0;
        uStack_b0 = uStack_e8;
        uStack_98 = uStack_d0;
        uStack_a0 = uStack_d8;
        uStack_e8 = 0;
        puStack_e0 = &uStack_b0;
LAB_036dcc00:
        uVar13 = func_0x061c7a3c(&uStack_b0,*(undefined8 *)puVar3);
        uVar11 = uStack_98;
        uVar18 = uStack_a0;
        if ((uVar13 & 1) != 0) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = GameAudio+Runner_InCollection(uVar18);
          if ((uVar13 & 1) != 0) {
            uStack_c0 = 0;
            uStack_b8 = 0;
            func_0x0579ffc8(&uStack_c0,uVar11,*(undefined8 *)puVar2,*(undefined8 *)puVar5);
            if (param_1 != 0) {
              lVar12 = *(long *)(param_1 + 0x10);
              lVar17 = *(long *)puVar8;
              *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
              if (lVar12 != 0) {
                uVar1 = *(uint *)(param_1 + 0x18);
                if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                  lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
                  *(uint *)(param_1 + 0x18) = uVar1 + 1;
                  puVar14 = (undefined8 *)(lVar12 + 0x20);
                  *puVar14 = uStack_c0;
                  *(undefined8 *)(lVar12 + 0x28) = uStack_b8;
                  func_0x0349d638(puVar14,0);
                }
                else {
                  func_0x04b6a1e4(param_1,uStack_c0,uStack_b8,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                goto LAB_036dcc00;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          goto LAB_036dcc00;
        }
        func_0x061c7b5c(&uStack_b0,*(undefined8 *)PTR_DAT_07e63cb0);
        puVar3 = PTR_DAT_07e63a58;
        uVar18 = *(undefined8 *)PTR_DAT_07e6aa80;
        if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar18 = Type_GetTypeFromHandle(uVar18,0);
        if (*(int *)(*(long *)(puVar3 + 0x98) + 0xe4) == 0) {
          func_0x0349d814(*(long *)(puVar3 + 0x98));
        }
        lVar12 = Enum+ValuesAndNames_GetNames(uVar18,0);
        if (lVar12 != 0) {
          if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
            uVar13 = 0;
            uVar16 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
            do {
              if (uVar16 <= uVar13) goto LAB_036dcf50;
              uVar18 = *(undefined8 *)(lVar12 + 0x20 + uVar13 * 8);
              uVar16 = String+ProbabilisticMap_op_Inequality(uVar18,*(undefined8 *)puVar9,0);
              if ((uVar16 & 1) != 0) {
                uStack_e8 = 0;
                puStack_e0 = (undefined8 *)0x0;
                func_0x0579ffc8(&uStack_e8,uVar18,*(undefined8 *)puVar10,*(undefined8 *)puVar5);
                if (param_1 == 0) goto LAB_036dcf4c;
                lVar17 = *(long *)(param_1 + 0x10);
                lVar15 = *(long *)puVar8;
                *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                if (lVar17 == 0) goto LAB_036dcf4c;
                uVar1 = *(uint *)(param_1 + 0x18);
                if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                  lVar17 = lVar17 + (long)(int)uVar1 * 0x10;
                  *(uint *)(param_1 + 0x18) = uVar1 + 1;
                  puVar14 = (undefined8 *)(lVar17 + 0x20);
                  *puVar14 = uStack_e8;
                  *(undefined8 **)(lVar17 + 0x28) = puStack_e0;
                  func_0x0349d638(puVar14,0);
                }
                else {
                  func_0x04b6a1e4(param_1,uStack_e8,puStack_e0,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
              uVar16 = (ulong)*(uint *)(lVar12 + 0x18);
              uVar13 = uVar13 + 1;
            } while ((long)uVar13 < (long)(int)*(uint *)(lVar12 + 0x18));
          }
          lVar12 = *(long *)puVar4;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x0349d814();
            lVar12 = *(long *)puVar4;
          }
          lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
          if (lVar12 != 0) {
            if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
              uVar13 = 0;
              uVar16 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
              do {
                if (uVar16 <= uVar13) {
LAB_036dcf50:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                uStack_e8 = 0;
                puStack_e0 = (undefined8 *)0x0;
                func_0x0579ffc8(&uStack_e8,*(undefined8 *)(lVar12 + 0x20 + uVar13 * 8),
                                *(undefined8 *)puVar10,*(undefined8 *)puVar5);
                if (param_1 == 0) goto LAB_036dcf4c;
                lVar17 = *(long *)(param_1 + 0x10);
                lVar15 = *(long *)puVar8;
                *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                if (lVar17 == 0) goto LAB_036dcf4c;
                uVar1 = *(uint *)(param_1 + 0x18);
                if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                  lVar17 = lVar17 + (long)(int)uVar1 * 0x10;
                  *(uint *)(param_1 + 0x18) = uVar1 + 1;
                  puVar14 = (undefined8 *)(lVar17 + 0x20);
                  *puVar14 = uStack_e8;
                  *(undefined8 **)(lVar17 + 0x28) = puStack_e0;
                  func_0x0349d638(puVar14,0);
                }
                else {
                  func_0x04b6a1e4(param_1,uStack_e8,puStack_e0,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                uVar16 = (ulong)*(uint *)(lVar12 + 0x18);
                uVar13 = uVar13 + 1;
              } while ((long)uVar13 < (long)(int)*(uint *)(lVar12 + 0x18));
            }
            uStack_e8 = 0;
            puStack_e0 = (undefined8 *)0x0;
            func_0x0579ffc8(&uStack_e8,*(undefined8 *)PTR_DAT_07e6aab8,
                            *(undefined8 *)PTR_DAT_07e6aa98,*(undefined8 *)puVar5);
            if (param_1 != 0) {
              lVar12 = *(long *)(param_1 + 0x10);
              lVar17 = *(long *)puVar8;
              *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
              if (lVar12 != 0) {
                uVar1 = *(uint *)(param_1 + 0x18);
                if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                  lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
                  *(uint *)(param_1 + 0x18) = uVar1 + 1;
                  puVar14 = (undefined8 *)(lVar12 + 0x20);
                  *puVar14 = uStack_e8;
                  *(undefined8 **)(lVar12 + 0x28) = puStack_e0;
                  func_0x0349d638(puVar14,0);
                }
                else {
                  func_0x04b6a1e4(param_1,uStack_e8,puStack_e0,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_036dcf4c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.ClearMix :: public static void ClearMix() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_ClearMix(void)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077da & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6aa48);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077da = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xa8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x05fa9c48(lVar4,*(undefined8 *)PTR_DAT_07e6aa48);
  puVar1 = PTR_DAT_07e65720;
  if ((bRam0000000008307802 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam0000000008307802 = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  if (*(long *)(*(long *)(lVar4 + 0xb8) + 0x138) != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = Application+MemoryUsageChangedCallback_40(0);
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = GameAudio+Runner_236();
      lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
      *(undefined4 *)(lVar4 + 0x148) = uVar6;
      fVar7 = (float)GameAudio+Runner_MixOf(*(undefined8 *)(lVar4 + 0x138));
      fVar8 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x148);
      if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar4 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar7 = fVar7 * fVar8;
      fVar8 = 1.0;
      if (fVar7 <= 1.0) {
        fVar8 = fVar7;
      }
      fVar5 = _UNK_0159d9a0;
      if (_UNK_0159d9a0 <= fVar7) {
        fVar5 = fVar8;
      }
      AudioHandler+<PlaySequenceCoroutine>d__28_PlayMusic(fVar5,lVar4,*(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x138),0);
      lVar4 = GameAudio+Runner_MusicSource();
      puVar1 = PTR_DAT_07e639f0;
      if ((bRam00000000083077bf & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e6a848);
        func_0x0349d694(PTR_DAT_07e6a850);
        func_0x0349d694(PTR_DAT_07e639f0);
        bRam00000000083077bf = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
      if ((uVar3 & 1) != 0) {
        if (lVar4 == 0) {
code_r0x036d7b10:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        fVar8 = 1.0;
        if (fVar7 <= 1.0) {
          fVar8 = fVar7;
        }
        fVar5 = 0.0;
        if (0.0 <= fVar7) {
          fVar5 = fVar8;
        }
        AudioSource_136(fVar5,lVar4,0);
        lVar2 = Component_GetComponent(lVar4,*(undefined8 *)PTR_DAT_07e6a848);
        if (_UNK_0159dc64 < fVar7) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar2,0);
          if ((uVar3 & 1) == 0) {
            lVar4 = Component_148(lVar4,0);
            if (lVar4 == 0) goto code_r0x036d7b10;
            lVar2 = GameObject_AddComponent(lVar4,*(undefined8 *)PTR_DAT_07e6a850);
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar2,0);
        if ((uVar3 & 1) != 0) {
          if (lVar2 == 0) goto code_r0x036d7b10;
          fVar8 = 1.0;
          if (1.0 <= fVar7) {
            fVar8 = fVar7;
          }
          fVar7 = _UNK_0159d5c8;
          if (fVar8 <= _UNK_0159d5c8) {
            fVar7 = fVar8;
          }
          func_0x0349d738();
          *(float *)(lVar2 + 0x20) = fVar7;
        }
      }
      return;
    }
  }
  return;
}
//## GameAudio+Runner.ClipNamed :: private static string ClipNamed(string name) { }
undefined8 GameAudio+Runner_ClipNamed(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077e7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63ca8);
    func_0x0349d694(PTR_DAT_07e63cb0);
    func_0x0349d694(PTR_DAT_07e63cb8);
    func_0x0349d694(PTR_DAT_07e63cc0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e63cc8);
    func_0x0349d694(PTR_DAT_07e63cd0);
    bRam00000000083077e7 = 1;
  }
  lVar4 = *(long *)puVar1;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07e63cb8;
  puVar1 = PTR_DAT_07e63cb0;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 200);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x05f7e010(&uStack_60,lVar4,*(undefined8 *)PTR_DAT_07e63ca8);
  do {
    uVar5 = func_0x061c7a3c(&uStack_60,*(undefined8 *)puVar2);
    uVar3 = uStack_50;
    if ((uVar5 & 1) == 0) goto LAB_036de5c0;
    uVar5 = String+ProbabilisticMap_op_Equality(uStack_48,param_1,0);
  } while ((uVar5 & 1) == 0);
  param_1 = uVar3;
LAB_036de5c0:
  func_0x061c7b5c(&uStack_60,*(undefined8 *)puVar1);
  return param_1;
}
//## GameAudio+Runner.CollectionName :: public static string CollectionName(string clip) { }
long GameAudio+Runner_CollectionName(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lStack_18;
  
  if ((bRam00000000083077e6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077e6 = 1;
  }
  puVar1 = PTR_DAT_07e65720;
  lStack_18 = 0;
  if (param_1 == 0) {
    lStack_18 = 0;
  }
  else {
    lVar2 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 200);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = func_0x05f7f744(lVar2,param_1,&lStack_18,*(undefined8 *)PTR_DAT_07e66310);
    if ((uVar3 & 1) == 0) {
      lStack_18 = param_1;
    }
  }
  return lStack_18;
}
//## GameAudio+Runner.DropGrainSets :: private static void DropGrainSets() { }
void GameAudio+Runner_DropGrainSets(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  
  puVar3 = PTR_DAT_07e65720;
  if ((bRam00000000083077c7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a928);
    func_0x0349d694(PTR_DAT_07e6a930);
    func_0x0349d694(PTR_DAT_07e6a900);
    func_0x0349d694(PTR_DAT_07e6a938);
    func_0x0349d694(PTR_DAT_07e6a940);
    func_0x0349d694(PTR_DAT_07e6a948);
    func_0x0349d694(PTR_DAT_07e6a950);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a958);
    bRam00000000083077c7 = 1;
  }
  lVar9 = *(long *)puVar3;
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  lStack_70 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar3;
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
  if ((lVar9 != 0) &&
     (lVar9 = func_0x05deb9f0(lVar9,*(undefined8 *)PTR_DAT_07e6a938), puVar7 = PTR_DAT_07e6a948,
     puVar6 = PTR_DAT_07e6a940, puVar5 = PTR_DAT_07e6a930, puVar4 = PTR_DAT_07e6a900,
     puVar2 = PTR_DAT_07e639f0, lVar9 != 0)) {
    func_0x05701184(&uStack_a8,lVar9,*(undefined8 *)PTR_DAT_07e6a958);
    lStack_70 = lStack_98;
    puStack_78 = puStack_a0;
    uStack_80 = uStack_a8;
    uStack_a8 = 0;
    puStack_a0 = &uStack_80;
    while (uVar10 = func_0x06179224(&uStack_80,*(undefined8 *)puVar7), lVar9 = lStack_70,
          (uVar10 & 1) != 0) {
      if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (0 < (int)*(ulong *)(lStack_70 + 0x18)) {
        uVar10 = 0;
        uVar12 = *(ulong *)(lStack_70 + 0x18) & 0xffffffff;
        lVar1 = lStack_70 + 0x20;
        do {
          if (uVar12 <= uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar13 = *(undefined8 *)(lVar1 + uVar10 * 8);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar13,0);
          if ((uVar12 & 1) != 0) {
            lVar11 = *(long *)puVar3;
            if (*(int *)(lVar11 + 0xe4) == 0) {
              func_0x0349d814();
              lVar11 = *(long *)puVar3;
            }
            lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x108);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar12 = func_0x05f1a5a0(lVar11,uVar13,&uStack_90,*(undefined8 *)puVar4);
            uVar8 = uStack_88;
            if ((uVar12 & 1) != 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
              uVar8 = uStack_88;
              if ((uVar12 & 1) != 0) {
                if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                Object+MarshalledUnityObject_Destroy(uVar8,0);
              }
              lVar11 = *(long *)puVar3;
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x0349d814();
                lVar11 = *(long *)puVar3;
              }
              lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x108);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x05f19fd4(lVar11,uVar13,*(undefined8 *)puVar5);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Object+MarshalledUnityObject_Destroy(uVar13,0);
          }
          uVar12 = (ulong)*(uint *)(lVar9 + 0x18);
          uVar10 = uVar10 + 1;
        } while ((long)uVar10 < (long)(int)*(uint *)(lVar9 + 0x18));
      }
    }
    func_0x06179220(&uStack_80,*(undefined8 *)puVar6);
    lVar9 = *(long *)puVar3;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar3;
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
    if (lVar9 != 0) {
      func_0x05debd98(lVar9,*(undefined8 *)PTR_DAT_07e6a928);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.DuckFor :: private static void DuckFor(string name) { }
void GameAudio+Runner_DuckFor(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  if ((bRam00000000083077d1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    bRam00000000083077d1 = 1;
  }
  puVar1 = PTR_DAT_07e65720;
  if (param_1 != 0) {
    lVar2 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x80);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = func_0x048c6164(lVar2,param_1,*(undefined8 *)PTR_DAT_07e69f70);
    if ((uVar3 & 1) != 0) {
      uVar4 = Time_40(0);
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe4) == 0) {
        func_0x0349d814();
        lVar2 = *(long *)puVar1;
      }
      *(undefined4 *)(*(long *)(lVar2 + 0xb8) + 0x88) = uVar4;
    }
  }
  return;
}
//## GameAudio+Runner.DuckMusic :: private static void DuckMusic() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_DuckMusic(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar2 = PTR_DAT_07e65720;
  if ((bRam00000000083077d0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077d0 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar6 = (float)GameAudio+Runner_276();
  lVar3 = *(long *)puVar2;
  if (1.0 <= fVar6) {
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    if (*(char *)(*(long *)(lVar3 + 0xb8) + 0x8c) == '\0') {
      return;
    }
  }
  puVar1 = PTR_DAT_07e639f0;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar3 = GameAudio+Runner_MusicSource();
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
  lVar5 = *(long *)puVar2;
  if ((uVar4 & 1) != 0) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x138) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = Application+MemoryUsageChangedCallback_40(0);
      lVar5 = *(long *)puVar2;
      if ((uVar4 & 1) != 0) {
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar2;
        }
        fVar7 = (float)GameAudio+Runner_MixOf(*(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x138));
        fVar8 = (float)GameAudio+Runner_236();
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        fVar7 = fVar7 * fVar8;
        fVar8 = 1.0;
        if (fVar7 <= 1.0) {
          fVar8 = fVar7;
        }
        fVar9 = _UNK_0159d9a0;
        if (_UNK_0159d9a0 <= fVar7) {
          fVar9 = fVar8;
        }
        AudioSource_136(fVar6 * fVar9,lVar3,0);
        lVar5 = *(long *)puVar2;
      }
    }
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  *(bool *)(*(long *)(lVar5 + 0xb8) + 0x8c) = fVar6 < 1.0;
  return;
}
//## GameAudio+Runner.EnsureTakes :: public static void EnsureTakes() { }
void GameAudio+Runner_EnsureTakes(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  
  plVar10 = (long *)PTR_DAT_07e65720;
  if ((bRam00000000083077c9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e6a998);
    func_0x0349d694(PTR_DAT_07e6a7b0);
    func_0x0349d694(PTR_DAT_07e6a9a0);
    func_0x0349d694(PTR_DAT_07e6a9a8);
    func_0x0349d694(PTR_DAT_07e6a9b0);
    func_0x0349d694(PTR_DAT_07e6a9b8);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a9c0);
    func_0x0349d694(PTR_DAT_07e6a9c8);
    func_0x0349d694(PTR_DAT_07e6a748);
    func_0x0349d694(PTR_DAT_07e6a9d0);
    func_0x0349d694(PTR_DAT_07e6a758);
    func_0x0349d694(PTR_DAT_07e6a9d8);
    func_0x0349d694(PTR_DAT_07e6a760);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a9e0);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6a9e8);
    func_0x0349d694(PTR_DAT_07e6a9f0);
    func_0x0349d694(PTR_DAT_07e6a9f8);
    bRam00000000083077c9 = 1;
  }
  lVar7 = *plVar10;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  lStack_78 = 0;
  uStack_80 = 0;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *plVar10;
  }
  lVar13 = *(long *)(lVar7 + 0xb8);
  if (*(char *)(lVar13 + 0x40) == '\0') {
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar13 = *(long *)(*plVar10 + 0xb8);
    }
    lVar7 = *(long *)(lVar13 + 0x30);
    *(undefined1 *)(lVar13 + 0x40) = 1;
    puVar5 = PTR_DAT_07e6a9e0;
    puVar4 = PTR_DAT_07e6a748;
    puVar2 = PTR_DAT_07e639f0;
    if (lVar7 == 0) goto LAB_036db108;
    uVar1 = *(uint *)(lVar7 + 0x18);
    if (0 < (int)uVar1) {
      uVar18 = 0;
      do {
        if (uVar1 <= uVar18) goto LAB_036db10c;
        lVar13 = lVar7 + (long)(int)uVar18 * 0x10;
        uVar12 = *(undefined8 *)(lVar13 + 0x20);
        lVar13 = *(long *)(lVar13 + 0x28);
        lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a760);
        func_0x04d02684(lVar8,*(undefined8 *)PTR_DAT_07e6a758);
        if (lVar13 == 0) goto LAB_036db108;
        if (0 < (int)*(ulong *)(lVar13 + 0x18)) {
          uVar17 = 0;
          uVar14 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
          do {
            if (uVar14 <= uVar17) goto LAB_036db10c;
            lVar9 = Resources_Load(*(undefined8 *)(lVar13 + 0x20 + uVar17 * 8),
                                    *(undefined8 *)puVar5);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar2);
            }
            uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
            if ((uVar14 & 1) != 0) {
              if (lVar9 == 0) goto LAB_036db108;
              iVar6 = AudioClip+PCMSetPositionCallback_120(lVar9,0);
              if (iVar6 != 2) {
                AudioClip+PCMSetPositionCallback_LoadAudioData(lVar9,0);
              }
              Object+MarshalledUnityObject_4(lVar9,uVar12,0);
              if (lVar8 == 0) goto LAB_036db108;
              lVar15 = *(long *)(lVar8 + 0x10);
              lVar16 = *(long *)puVar4;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              if (lVar15 == 0) goto LAB_036db108;
              uVar1 = *(uint *)(lVar8 + 0x18);
              if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                plVar10 = (long *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                *plVar10 = lVar9;
                func_0x0349d638(plVar10,lVar9);
              }
              else {
                func_0x04d02eec(lVar8,lVar9,
                                *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
              }
            }
            uVar14 = (ulong)*(uint *)(lVar13 + 0x18);
            uVar17 = uVar17 + 1;
          } while ((long)uVar17 < (long)(int)*(uint *)(lVar13 + 0x18));
        }
        puVar3 = PTR_DAT_07e65720;
        if (lVar8 == 0) goto LAB_036db108;
        if (*(int *)(lVar8 + 0x18) < 1) {
          lVar8 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,5);
          if (lVar8 == 0) goto LAB_036db108;
          if (*(int *)(lVar8 + 0x18) == 0) {
LAB_036db10c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)PTR_DAT_07e6a9e8;
          func_0x0349d638((undefined8 *)(lVar8 + 0x20));
          if ((*(uint *)(lVar8 + 0x18) & 0xfffffffe) == 0) goto LAB_036db10c;
          *(undefined8 *)(lVar8 + 0x28) = uVar12;
          func_0x0349d638((undefined8 *)(lVar8 + 0x28),uVar12);
          if (*(uint *)(lVar8 + 0x18) < 3) goto LAB_036db10c;
          *(undefined8 *)(lVar8 + 0x30) = *(undefined8 *)PTR_DAT_07e6a9f8;
          func_0x0349d638();
          if ((*(int *)(lVar13 + 0x18) == 0) || ((*(uint *)(lVar8 + 0x18) & 0xfffffffc) == 0))
          goto LAB_036db10c;
          *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(lVar13 + 0x20);
          func_0x0349d638((undefined8 *)(lVar8 + 0x38));
          if (*(uint *)(lVar8 + 0x18) < 5) goto LAB_036db10c;
          *(undefined8 *)(lVar8 + 0x40) = *(undefined8 *)PTR_DAT_07e6a9f0;
          func_0x0349d638();
          uVar12 = String+ProbabilisticMap_Concat(lVar8,0);
          if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e63a00);
          }
          Debug_LogWarning(uVar12,0);
        }
        else {
          lVar13 = *(long *)PTR_DAT_07e65720;
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x0349d814();
            lVar13 = *(long *)puVar3;
          }
          lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x38);
          uVar11 = func_0x04d04b28(lVar8,*(undefined8 *)PTR_DAT_07e6a9d0);
          if (lVar13 == 0) goto LAB_036db108;
          func_0x05f7dbc8(lVar13,uVar12,uVar11,*(undefined8 *)PTR_DAT_07e6a9a0);
        }
        uVar1 = *(uint *)(lVar7 + 0x18);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < (int)uVar1);
    }
    lVar7 = *(long *)PTR_DAT_07e65720;
    plVar10 = (long *)PTR_DAT_07e65720;
  }
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *plVar10;
  }
  puVar5 = PTR_DAT_07e6a9b0;
  puVar4 = PTR_DAT_07e6a9a8;
  puVar2 = PTR_DAT_07e6a7b0;
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x38);
  if (lVar7 != 0) {
    func_0x05f7e010(&uStack_90,lVar7,*(undefined8 *)PTR_DAT_07e6a998);
    while( true ) {
      uVar17 = func_0x061c7a3c(&uStack_90,*(undefined8 *)puVar5);
      lVar7 = lStack_78;
      uVar12 = uStack_80;
      if ((uVar17 & 1) == 0) {
        func_0x061c7b5c(&uStack_90,*(undefined8 *)puVar4);
        return;
      }
      lVar13 = *plVar10;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *plVar10;
      }
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(int *)(lVar7 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0xf0);
      if (lVar13 == 0) break;
      func_0x05f7dbc8(lVar13,uVar12,*(undefined8 *)(lVar7 + 0x20),*(undefined8 *)puVar2);
    }
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
LAB_036db108:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.FreeMadeSource :: private static AudioSource FreeMadeSource() { }
long GameAudio+Runner_FreeMadeSource(void)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  long lStack_50;
  
  puVar4 = PTR_DAT_07e65720;
  if ((bRam00000000083077fe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a8c0);
    func_0x0349d694(PTR_DAT_07e6a8c8);
    func_0x0349d694(PTR_DAT_07e6a8d0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a858);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e6a8d8);
    func_0x0349d694(PTR_DAT_07e6a8e0);
    func_0x0349d694(PTR_DAT_07e6a8e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a8f0);
    bRam00000000083077fe = 1;
  }
  puVar3 = PTR_DAT_07e639f0;
  lVar8 = *(long *)puVar4;
  puStack_58 = (undefined8 *)0x0;
  uStack_60 = 0;
  lStack_50 = 0;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar4;
  }
  lVar10 = *(long *)puVar3;
  uVar14 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x100);
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814(lVar10);
  }
  uVar9 = Object+MarshalledUnityObject_op_Implicit(uVar14,0);
  puVar5 = PTR_DAT_07e6a8f0;
  if ((uVar9 & 1) == 0) {
    uVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
    GameObject_GameObject(uVar14,*(undefined8 *)puVar5,0);
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    lVar8 = *(long *)(lVar8 + 0xb8);
    *(undefined8 *)(lVar8 + 0x100) = uVar14;
    func_0x0349d638(lVar8 + 0x100,uVar14);
    uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x100);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Object+MarshalledUnityObject_DontDestroyOnLoad(uVar14,0);
    lVar8 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xf8);
    if (lVar8 == 0) goto LAB_036d906c;
    iVar1 = *(int *)(lVar8 + 0x18);
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (0 < iVar1) {
      Array+SorterObjectArray_Clear(*(undefined8 *)(lVar8 + 0x10),0,iVar1,0);
    }
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar4;
  }
  puVar7 = PTR_DAT_07e6a8d8;
  puVar6 = PTR_DAT_07e6a8c8;
  puVar5 = PTR_DAT_07e6a8c0;
  puVar3 = PTR_DAT_07e6a858;
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0xf8);
  if (lVar8 != 0) {
    func_0x04d03ae0(&uStack_78,lVar8,*(undefined8 *)PTR_DAT_07e6a8e8);
    lStack_50 = lStack_68;
    puStack_58 = puStack_70;
    uStack_60 = uStack_78;
    uStack_78 = 0;
    puStack_70 = &uStack_60;
    while (uVar9 = func_0x0612bba4(&uStack_60,*(undefined8 *)puVar6), lVar8 = lStack_50,
          (uVar9 & 1) != 0) {
      if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar9 = AudioSource_120(lStack_50,0);
      if ((uVar9 & 1) == 0) {
        func_0x0612bba0(&uStack_60,*(undefined8 *)puVar5);
        return lVar8;
      }
    }
    func_0x0612bba0(&uStack_60,*(undefined8 *)puVar5);
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x100);
    if ((lVar8 != 0) && (lVar8 = GameObject_AddComponent(lVar8,*(undefined8 *)puVar3), lVar8 != 0)) {
      AudioSource_128(lVar8,0,0);
      AudioSource_136(0,lVar8,0);
      lVar10 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xf8);
      if (lVar10 != 0) {
        lVar11 = *(long *)(lVar10 + 0x10);
        lVar13 = *(long *)puVar7;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar11 != 0) {
          uVar2 = *(uint *)(lVar10 + 0x18);
          if (uVar2 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar10 + 0x18) = uVar2 + 1;
            plVar12 = (long *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
            *plVar12 = lVar8;
            func_0x0349d638(plVar12,lVar8);
            return lVar8;
          }
          func_0x04d02eec(lVar10,lVar8,
                          *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          return lVar8;
        }
      }
    }
  }
LAB_036d906c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.Grain :: public static void Grain(string name, float k, float pitch, float len, float rise) { }
void GameAudio+Runner_Grain(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_58;
  undefined8 uStack_28;
  
  if ((bRam00000000083077c2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e66d28);
    func_0x0349d694(PTR_DAT_07e66d68);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a878);
    bRam00000000083077c2 = 1;
  }
  uStack_28 = 0;
  uStack_58 = 0;
  uVar4 = String+ProbabilisticMap_IsNullOrEmpty(param_5,0);
  if ((uVar4 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Application+MemoryUsageChangedCallback_40(0);
    puVar1 = PTR_DAT_07e65720;
    if ((uVar4 & 1) != 0) {
      lVar5 = *(long *)PTR_DAT_07e65720;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xf0);
      if (lVar5 == 0) goto LAB_036d8134;
      uVar4 = func_0x05f7f744(lVar5,param_5,&uStack_28,*(undefined8 *)PTR_DAT_07e6a868);
      uVar2 = uStack_28;
      if ((uVar4 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar2,0);
        uVar2 = uStack_28;
        if ((uVar4 & 1) != 0) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar5 = GameAudio+Runner_GrainsOf(param_3,param_4,param_5,uVar2);
          if (lVar5 != 0) {
            lVar6 = *(long *)puVar1;
            if (*(int *)(lVar6 + 0xe4) == 0) {
              func_0x0349d814();
              lVar6 = *(long *)puVar1;
            }
            lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xc0);
            if (lVar7 != 0) {
              (**(code **)(lVar7 + 0x18))
                        (*(undefined8 *)(lVar7 + 0x40),param_5,*(undefined8 *)(lVar7 + 0x28));
              lVar6 = *(long *)puVar1;
            }
            fVar8 = 1.0;
            if (param_1 <= 1.0) {
              fVar8 = param_1;
            }
            fVar10 = 0.0;
            if (0.0 <= param_1) {
              fVar10 = fVar8;
            }
            if (*(int *)(lVar6 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar8 = (float)GameAudio+Runner_MixOf(param_5);
            lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
            if (lVar6 != 0) {
              func_0x05fab5f0(lVar6,param_5,(long)&uStack_58 + 4,*(undefined8 *)PTR_DAT_07e6a860);
              fVar9 = (float)Time_40(0);
              if ((uStack_58._4_4_ <= 0.0) || (0.25 <= fVar9 - uStack_58._4_4_)) {
                lVar6 = *(long *)puVar1;
                if (*(int *)(lVar6 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar6 = *(long *)puVar1;
                }
                lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
                Time_40(0);
                if (lVar6 == 0) goto LAB_036d8134;
                func_0x05fa9aa8(lVar6,param_5,*(undefined8 *)PTR_DAT_07e6a870);
                GameAudio+Runner_Report(fVar10,fVar8,param_5,*(undefined8 *)PTR_DAT_07e6a878);
              }
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar4 = GameAudio+Runner_120();
              if ((uVar4 & 1) != 0) {
                return;
              }
              lVar6 = *(long *)puVar1;
              if (*(int *)(lVar6 + 0xe4) == 0) {
                func_0x0349d814();
                lVar6 = *(long *)puVar1;
              }
              lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
              if (lVar6 != 0) {
                func_0x05f71740(lVar6,param_5,&uStack_58,*(undefined8 *)PTR_DAT_07e66d28);
                uVar3 = Random+State_Range(0,*(int *)(lVar5 + 0x18) + -1,0);
                lVar6 = *(long *)puVar1;
                if ((int)uStack_58 <= (int)uVar3) {
                  uVar3 = uVar3 + 1;
                }
                if (*(int *)(lVar6 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar6 = *(long *)puVar1;
                }
                lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
                if (lVar6 != 0) {
                  func_0x05f6fc04(lVar6,param_5,uVar3,*(undefined8 *)PTR_DAT_07e66d68);
                  if (*(uint *)(lVar5 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  lVar5 = *(long *)(lVar5 + (long)(int)uVar3 * 8 + 0x20);
                  lVar6 = GameAudio+Runner_FreeMadeSource();
                  fVar9 = (float)GameAudio+Runner_236();
                  fVar8 = fVar8 * fVar9;
                  if (1.0 < fVar8) {
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar7 = GameAudio+Runner_Louder(fVar8,lVar5);
                    if (lVar7 != 0) {
                      lVar5 = lVar7;
                    }
                  }
                  if (lVar6 != 0) {
                    AudioSource_4(lVar6,lVar5,0);
                    AudioSource_4(param_2,lVar6,0);
                    fVar8 = (float)NEON_fminnm(fVar8,0x3f800000);
                    AudioSource_136(fVar10 * fVar8,lVar6,0);
                    AudioSource_Play(lVar6,0);
                    return;
                  }
                }
              }
            }
LAB_036d8134:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
      }
    }
  }
  return;
}
//## GameAudio+Runner.GrainsOf :: private static AudioClip[] GrainsOf(string name, AudioClip clip, float len, float rise) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long GameAudio+Runner_GrainsOf(float param_1,float param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  float *pfVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  int iStack_fc;
  long lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  double dStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  
  puVar6 = PTR_DAT_07e65720;
  if ((bRam00000000083077c3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a680);
    func_0x0349d694(PTR_DAT_07e6a880);
    func_0x0349d694(PTR_DAT_07e6a888);
    func_0x0349d694(PTR_DAT_07e6a890);
    func_0x0349d694(PTR_DAT_07e6a898);
    func_0x0349d694(PTR_DAT_07e6a8a0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a8a8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6a8b0);
    bRam00000000083077c3 = 1;
  }
  lVar11 = *(long *)puVar6;
  dStack_b8 = 0.0;
  lStack_b0 = 0;
  uStack_a8 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  lStack_d0 = 0;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar6;
  }
  if (**(long **)(lVar11 + 0xb8) == 0) goto LAB_036d8ad8;
  uVar12 = func_0x05f3ac5c(**(long **)(lVar11 + 0xb8),param_3,&dStack_b8,
                           *(undefined8 *)PTR_DAT_07e6a888);
  dVar29 = dStack_b8;
  if ((uVar12 & 1) == 0) {
LAB_036d8298:
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar12 = GameAudio+Runner_ReadGrainSource(param_4,&dStack_b8);
    if ((uVar12 & 1) == 0) {
      return 0;
    }
    lVar11 = *(long *)puVar6;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar6;
    }
    if (**(long **)(lVar11 + 0xb8) == 0) goto LAB_036d8ad8;
    lStack_98 = lStack_b0;
    dStack_a0 = dStack_b8;
    uStack_90 = uStack_a8;
    func_0x05f38f64(**(long **)(lVar11 + 0xb8),param_3,&dStack_a0,*(undefined8 *)PTR_DAT_07e6a8a0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar12 = Object+MarshalledUnityObject_op_Inequality(dVar29,param_4,0);
    if ((uVar12 & 1) != 0) goto LAB_036d8298;
  }
  puVar5 = PTR_DAT_07e64368;
  if (param_4 == 0) goto LAB_036d8ad8;
  uVar7 = AudioClip+PCMSetPositionCallback_120(param_4,0);
  if ((int)uVar7 < 2) {
    uVar7 = 1;
  }
  uVar8 = AudioClip+PCMSetPositionCallback_120(param_4,0);
  if ((int)uVar8 < 2) {
    uVar8 = 1;
  }
  uVar9 = AudioClip+PCMSetPositionCallback_120(param_4,0);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar33 = (double)(param_1 * 100.0);
  dVar29 = (double)func_0x07a3c350(dVar33,&dStack_a0);
  if (0.0 <= param_1 * 100.0) {
    if (dVar29 == 0.5) {
      dVar29 = 1.0;
      goto LAB_036d83cc;
    }
    dVar33 = (double)(long)(dVar33 + 0.5);
  }
  else if (dVar29 == -0.5) {
    dVar29 = -1.0;
LAB_036d83cc:
    dVar33 = dStack_a0;
    if (((long)dStack_a0 & 1U) != 0) {
      dVar33 = dStack_a0 + dVar29;
    }
  }
  else {
    dVar33 = (double)(long)(dVar33 + -0.5);
  }
  iVar10 = (int)dVar33 * 10;
  if (999 < iVar10) {
    iVar10 = 1000;
  }
  if (iVar10 < 0x15) {
    iVar10 = 0x14;
  }
  iVar18 = 0x14;
  if (dVar33 != INFINITY) {
    iVar18 = iVar10;
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar5 = PTR_DAT_07e6a8b0;
  dVar33 = (double)(param_2 * 100.0);
  dVar29 = (double)func_0x07a3c350(dVar33,&dStack_a0);
  if (0.0 <= param_2 * 100.0) {
    if (dVar29 == 0.5) {
      dVar29 = 1.0;
      goto LAB_036d84ac;
    }
    dVar33 = (double)(long)(dVar33 + 0.5);
  }
  else if (dVar29 == -0.5) {
    dVar29 = -1.0;
LAB_036d84ac:
    dVar33 = dStack_a0;
    if (((long)dStack_a0 & 1U) != 0) {
      dVar33 = dStack_a0 + dVar29;
    }
  }
  else {
    dVar33 = (double)(long)(dVar33 + -0.5);
  }
  uVar22 = (int)dVar33 * 10;
  if (499 < (int)uVar22) {
    uVar22 = 500;
  }
  uVar3 = 0;
  if (dVar33 != INFINITY) {
    uVar3 = uVar22 & ((int)uVar22 >> 0x1f ^ 0xffffffffU);
  }
  func_0x057db248(&uStack_c8,param_3,iVar18,uVar3,*(undefined8 *)puVar5);
  lVar11 = *(long *)puVar6;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar6;
  }
  lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
  if (lVar11 != 0) {
    uVar12 = func_0x05ded6ec(lVar11,uStack_c8,uStack_c0,&lStack_d0,*(undefined8 *)PTR_DAT_07e6a880);
    lVar11 = lStack_b0;
    if ((uVar12 & 1) != 0) {
      return lStack_d0;
    }
    uVar22 = (int)(iVar18 * uVar8) / 1000;
    if ((int)uVar9 <= (int)uVar22) {
      uVar22 = uVar9;
    }
    if ((int)(iVar18 * uVar8) < 1000) {
      uVar22 = 1;
    }
    if (uStack_a8._4_4_ - (int)uStack_a8 < (int)uVar22) {
      iVar10 = ((int)uStack_a8 - uVar22) + uStack_a8._4_4_;
      iVar18 = iVar10;
      if (iVar10 < 0) {
        iVar18 = iVar10 + 1;
      }
      iVar26 = iVar18 >> 1;
      if ((int)(uVar9 - uVar22) <= iVar18 >> 1) {
        iVar26 = uVar9 - uVar22;
      }
      iStack_fc = 0;
      if (-2 < iVar10) {
        iStack_fc = iVar26;
      }
      iVar10 = iStack_fc + uVar22;
      iVar18 = iVar10;
    }
    else {
      iStack_fc = (int)uStack_a8;
      iVar10 = uVar22 + (int)uStack_a8;
      iVar18 = uStack_a8._4_4_;
    }
    lVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6a680,8);
    lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6a8a8,8);
    puVar6 = PTR_DAT_07e65220;
    lVar15 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,8);
    lVar16 = func_0x0349d784(*(undefined8 *)puVar6,8);
    fVar32 = _UNK_0159d1f0;
    uVar12 = 0;
    uVar3 = (int)(uVar3 * uVar8) / 1000;
    uVar9 = uVar22;
    if ((int)uVar22 < 0) {
      uVar9 = uVar22 + 1;
    }
    uVar9 = (int)uVar9 >> 1;
    uVar1 = uVar3;
    if ((int)uVar9 <= (int)uVar3) {
      uVar1 = uVar9;
    }
    uVar2 = uVar8 / 200;
    if ((int)(uVar8 / 200) <= (int)uVar3) {
      uVar2 = uVar1;
    }
    if ((int)(uVar22 - uVar2) <= (int)uVar9) {
      uVar9 = uVar22 - uVar2;
    }
    if ((int)uVar9 < 2) {
      uVar9 = 1;
    }
    do {
      lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,uVar22 * uVar7);
      if ((int)uVar22 < 1) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = 0.0;
        uVar27 = 0;
        pfVar21 = (float *)(lVar16 + uVar12 * 4 + 0x20);
        do {
          iVar26 = (int)uVar27;
          if ((long)uVar27 < (long)(int)uVar2) {
            fVar28 = (float)func_0x07a3c340(((float)iVar26 * fVar32) / (float)(int)uVar2);
          }
          else {
            fVar28 = 1.0;
            if ((long)(int)(uVar22 - uVar9) <= (long)uVar27) {
              fVar28 = (float)func_0x07a3c3d0(((float)(int)(iVar26 - (uVar22 - uVar9)) * fVar32) /
                                              (float)(int)uVar9);
            }
          }
          if (lVar11 == 0) goto LAB_036d8ad8;
          uVar19 = (ulong)(iVar26 * uVar7);
          uVar20 = (ulong)((((iVar18 - iVar10) * (int)uVar12) / 7 + iStack_fc + iVar26) * uVar7);
          uVar3 = *(uint *)(lVar11 + 0x18);
          lVar24 = uVar19 << 0x20;
          lVar23 = uVar20 << 0x20;
          uVar25 = (ulong)uVar7;
          do {
            if (uVar3 <= uVar20) goto LAB_036d8ad4;
            if (lVar17 == 0) goto LAB_036d8ad8;
            if (*(uint *)(lVar17 + 0x18) <= uVar19) goto LAB_036d8ad4;
            fVar30 = fVar28 * fVar28 * *(float *)(lVar11 + (lVar23 >> 0x1e) + 0x20);
            *(float *)(lVar17 + (lVar24 >> 0x1e) + 0x20) = fVar30;
            if (lVar16 == 0) goto LAB_036d8ad8;
            if (*(uint *)(lVar16 + 0x18) <= uVar12) goto LAB_036d8ad4;
            fVar31 = *pfVar21;
            lVar23 = lVar23 + 0x100000000;
            uVar20 = uVar20 + 1;
            lVar24 = lVar24 + 0x100000000;
            uVar19 = uVar19 + 1;
            if (fVar31 <= ABS(fVar30)) {
              fVar31 = ABS(fVar30);
            }
            uVar25 = uVar25 - 1;
            fVar4 = fVar4 + fVar30 * fVar30;
            *pfVar21 = fVar31;
          } while (uVar25 != 0);
          uVar27 = uVar27 + 1;
        } while (uVar27 != uVar22);
      }
      if (lVar14 == 0) goto LAB_036d8ad8;
      if (*(uint *)(lVar14 + 0x18) <= uVar12) goto LAB_036d8ad4;
      *(long *)(lVar14 + uVar12 * 8 + 0x20) = lVar17;
      func_0x0349d638(lVar14 + 0x20 + uVar12 * 8,lVar17);
      if (lVar17 == 0) goto LAB_036d8ad8;
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar15 == 0) goto LAB_036d8ad8;
      uVar3 = *(uint *)(lVar15 + 0x18);
      uVar27 = (ulong)uVar3;
      if (uVar27 <= uVar12) goto LAB_036d8ad4;
      lVar23 = uVar12 * 4;
      uVar12 = uVar12 + 1;
      *(float *)(lVar15 + lVar23 + 0x20) = SQRT(fVar4 / (float)*(int *)(lVar17 + 0x18));
      fVar28 = _UNK_0159d8d0;
      fVar4 = _UNK_0159cebc;
    } while (uVar12 != 8);
    fVar32 = 0.0;
    if (0 < (int)uVar3) {
      pfVar21 = (float *)(lVar15 + 0x20);
      do {
        if (fVar32 <= *pfVar21) {
          fVar32 = *pfVar21;
        }
        uVar27 = uVar27 - 1;
        pfVar21 = pfVar21 + 1;
      } while (uVar27 != 0);
    }
    uVar12 = 0;
    do {
      if (*(uint *)(lVar15 + 0x18) <= uVar12) {
LAB_036d8ad4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar31 = *(float *)(lVar15 + uVar12 * 4 + 0x20);
      fVar30 = fVar32 / fVar31;
      if (fVar31 <= fVar28) {
        fVar30 = 1.0;
      }
      if (lVar16 == 0) goto LAB_036d8ad8;
      if (*(uint *)(lVar16 + 0x18) <= uVar12) goto LAB_036d8ad4;
      fVar31 = *(float *)(lVar16 + uVar12 * 4 + 0x20);
      if (fVar4 < fVar30 * fVar31) {
        fVar30 = fVar28;
        if (fVar28 <= fVar31) {
          fVar30 = fVar31;
        }
        fVar30 = fVar4 / fVar30;
      }
      if (*(uint *)(lVar14 + 0x18) <= uVar12) goto LAB_036d8ad4;
      lVar11 = *(long *)(lVar14 + uVar12 * 8 + 0x20);
      if (lVar11 == 0) goto LAB_036d8ad8;
      uVar9 = (uint)*(ulong *)(lVar11 + 0x18);
      if (0 < (int)uVar9) {
        uVar27 = (ulong)(uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
        uVar20 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
        pfVar21 = (float *)(lVar11 + 0x20);
        do {
          if (uVar20 == 0) goto LAB_036d8ad4;
          uVar27 = uVar27 - 1;
          uVar20 = uVar20 - 1;
          *pfVar21 = fVar30 * *pfVar21;
          pfVar21 = pfVar21 + 1;
        } while (uVar27 != 0);
      }
      lVar17 = AudioClip+PCMSetPositionCallback_Create(param_3,(ulong)uVar22,uVar7,uVar8,0,0);
      if ((lVar17 == 0) || (AudioClip+PCMSetPositionCallback_SetData(lVar17,lVar11,0,0), lVar13 == 0)) goto LAB_036d8ad8;
      if (*(uint *)(lVar13 + 0x18) <= uVar12) goto LAB_036d8ad4;
      *(long *)(lVar13 + uVar12 * 8 + 0x20) = lVar17;
      func_0x0349d638(lVar13 + 0x20 + uVar12 * 8,lVar17);
      puVar6 = PTR_DAT_07e65720;
      uVar12 = uVar12 + 1;
    } while (uVar12 != 8);
    lVar11 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar6;
    }
    lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
    if (lVar11 != 0) {
      iVar10 = func_0x05deb884(lVar11,*(undefined8 *)PTR_DAT_07e6a890);
      if (0x1f < iVar10) {
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        GameAudio+Runner_DropGrainSets();
      }
      lVar11 = *(long *)puVar6;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *(long *)puVar6;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
      if (lVar11 != 0) {
        func_0x05debbe4(lVar11,uStack_c8,uStack_c0,lVar13,*(undefined8 *)PTR_DAT_07e6a898);
        return lVar13;
      }
    }
  }
LAB_036d8ad8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.Has :: public static bool Has(string name) { }
uint GameAudio+Runner_Has(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_24;
  
  if ((bRam00000000083077ef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a7a0);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077ef = 1;
  }
  uVar5 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar5 & 1) == 0) {
    lVar6 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xf0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar5 = func_0x05f7ddd0(lVar6,param_1,*(undefined8 *)PTR_DAT_07e6a7a0);
    if ((uVar5 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if ((bRam00000000083077f1 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e6aac0);
        func_0x0349d694(PTR_DAT_07e6aa88);
        func_0x0349d694(PTR_DAT_07e6aac8);
        bRam00000000083077f1 = 1;
      }
      puVar2 = PTR_DAT_07e6aac0;
      puVar1 = PTR_DAT_07e63a58;
      iStack_24 = 0;
      if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0x98) + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = Enum+ValuesAndNames_TryParse(param_1,&iStack_24,*(undefined8 *)puVar2);
      uVar3 = 0;
      if (((uVar5 & 1) != 0) && (iStack_24 != 0)) {
        uVar7 = *(undefined8 *)PTR_DAT_07e6aa88;
        if (*(int *)(*(long *)(puVar1 + 0xe0) + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar7 = Type_GetTypeFromHandle(uVar7,0);
        puVar2 = PTR_DAT_07e6aac8;
        uStack_48 = CONCAT44(uStack_48._4_4_,iStack_24);
        uVar4 = func_0x0349d81c(*(undefined8 *)PTR_DAT_07e6aac8,&uStack_48);
        lVar6 = *(long *)(puVar1 + 0x98);
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814(lVar6);
        }
        uVar5 = Enum+ValuesAndNames_IsDefined(uVar7,uVar4,0);
        if ((uVar5 & 1) == 0) {
          uVar3 = 0;
        }
        else {
          uStack_48 = *(undefined8 *)puVar2;
          uStack_40 = 0xffffffffffffffff;
          iStack_38 = iStack_24;
          uVar7 = Enum+ValuesAndNames_ToString(&uStack_48,0);
          uVar3 = String+ProbabilisticMap_op_Equality(uVar7,param_1,0);
        }
      }
      return uVar3 & 1;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
//## GameAudio+Runner.HeldStroke :: public static bool HeldStroke(string name) { }
/* WARNING: Possible PIC construction at 0x036daa74: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036daabc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036daaf4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036daac0) */
/* WARNING: Removing unreachable block (ram,0x036daac4) */
/* WARNING: Removing unreachable block (ram,0x036daae0) */
/* WARNING: Removing unreachable block (ram,0x036daa78) */
/* WARNING: Removing unreachable block (ram,0x036daa84) */
/* WARNING: Removing unreachable block (ram,0x036daa98) */
/* WARNING: Removing unreachable block (ram,0x036daa9c) */
/* WARNING: Removing unreachable block (ram,0x036dab1c) */
/* WARNING: Removing unreachable block (ram,0x036daaa8) */
/* WARNING: Removing unreachable block (ram,0x036daaf8) */
/* WARNING: Removing unreachable block (ram,0x036daa7c) */
/* WARNING: Removing unreachable block (ram,0x036dab20) */
/* WARNING: Removing unreachable block (ram,0x036daafc) */

bool GameAudio+Runner_HeldStroke(long param_1)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_07e66bc8;
  if ((bRam00000000083077c8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a978);
    func_0x0349d694(PTR_DAT_07e6a980);
    func_0x0349d694(PTR_DAT_07e6a988);
    func_0x0349d694(PTR_DAT_07e6a990);
    func_0x0349d694(PTR_DAT_07e66bc8);
    bRam00000000083077c8 = 1;
  }
  lVar7 = *(long *)puVar1;
  if (param_1 == lVar7) {
    return true;
  }
  if (param_1 == 0) {
    return false;
  }
  if (lVar7 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 0x10) != *(int *)(lVar7 + 0x10)) {
    return false;
  }
  lVar8 = (long)*(int *)(param_1 + 0x10) << 1;
  param_1 = param_1 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (param_1 != lVar7) {
    lVar3 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar4 = IntPtr_op_Explicit(lVar8,0);
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    if (7 < uVar5) {
      lVar8 = IntPtr_op_Subtraction(uVar4,8,0);
      while( true ) {
        uVar5 = IntPtr_op_Explicit(lVar8,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
        if (uVar5 <= uVar6) {
          return *(long *)(param_1 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar5 = UIntPtr_op_Inequality(*(undefined8 *)(param_1 + lVar3),*(undefined8 *)(lVar7 + lVar3),0);
        if ((uVar5 & 1) != 0) break;
        lVar3 = IntPtr_op_Addition(lVar3,8,0);
      }
      return false;
    }
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    uVar6 = IntPtr_op_Explicit(lVar3,0);
    if (uVar6 < uVar5) {
      do {
        bVar2 = *(char *)(param_1 + lVar3) == *(char *)(lVar7 + lVar3);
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
//## GameAudio+Runner.HookMixSoftClip :: private static void HookMixSoftClip() { }
void GameAudio+Runner_HookMixSoftClip(void)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077bd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a810);
    func_0x0349d694(PTR_DAT_07e6a818);
    func_0x0349d694(PTR_DAT_07e6a820);
    func_0x0349d694(PTR_DAT_07e6a828);
    bRam00000000083077bd = 1;
  }
  puVar2 = PTR_DAT_07e6a820;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  GameAudio+Runner_AddMixSoftClip();
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_07e6a810;
  puVar8 = *(undefined8 **)(lVar4 + 0xb8);
  lVar9 = puVar8[1];
  if (lVar9 == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar8 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar10 = *puVar8;
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a828);
    func_0x056bc4d8(lVar9,uVar10,*(undefined8 *)PTR_DAT_07e6a818,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar5 = lVar9;
    func_0x0349d638(plVar5,lVar9);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e6a810;
  if ((bRam000000000831cb78 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a810,0);
    func_0x0349d694(PTR_DAT_07e6a828);
    bRam000000000831cb78 = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07e6a828;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  do {
    lVar6 = Delegate_Combine(lVar4,lVar9,0);
    if (lVar6 == 0) {
      lVar7 = 0;
    }
    else {
      uVar10 = *(undefined8 *)puVar2;
      lVar7 = func_0x0349d818(lVar6,uVar10);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar6,uVar10);
      }
    }
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    lVar6 = func_0x034d68ec(*(long *)(lVar6 + 0xb8) + 8,lVar7,lVar4);
    bVar3 = lVar6 != lVar4;
    lVar4 = lVar6;
  } while (bVar3);
  return;
}
//## GameAudio+Runner.InCollection :: private static bool InCollection(string name) { }
uint GameAudio+Runner_InCollection(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_24;
  
  if ((bRam00000000083077f1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6aac0);
    func_0x0349d694(PTR_DAT_07e6aa88);
    func_0x0349d694(PTR_DAT_07e6aac8);
    bRam00000000083077f1 = 1;
  }
  puVar2 = PTR_DAT_07e6aac0;
  puVar1 = PTR_DAT_07e63a58;
  iStack_24 = 0;
  if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0x98) + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Enum+ValuesAndNames_TryParse(param_1,&iStack_24,*(undefined8 *)puVar2);
  uVar3 = 0;
  if (((uVar4 & 1) != 0) && (iStack_24 != 0)) {
    uVar7 = *(undefined8 *)PTR_DAT_07e6aa88;
    if (*(int *)(*(long *)(puVar1 + 0xe0) + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = Type_GetTypeFromHandle(uVar7,0);
    puVar2 = PTR_DAT_07e6aac8;
    uStack_48 = CONCAT44(uStack_48._4_4_,iStack_24);
    uVar5 = func_0x0349d81c(*(undefined8 *)PTR_DAT_07e6aac8,&uStack_48);
    lVar6 = *(long *)(puVar1 + 0x98);
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814(lVar6);
    }
    uVar4 = Enum+ValuesAndNames_IsDefined(uVar7,uVar5,0);
    if ((uVar4 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uStack_48 = *(undefined8 *)puVar2;
      uStack_40 = 0xffffffffffffffff;
      iStack_38 = iStack_24;
      uVar7 = Enum+ValuesAndNames_ToString(&uStack_48,0);
      uVar3 = String+ProbabilisticMap_op_Equality(uVar7,param_1,0);
    }
  }
  return uVar3 & 1;
}
//## GameAudio+Runner.IsTake :: public static bool IsTake(string name) { }
uint GameAudio+Runner_IsTake(undefined8 param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam00000000083077cb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a798);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077cb = 1;
  }
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar3 & 1) != 0) {
    return 0;
  }
  lVar4 = *(long *)PTR_DAT_07e65720;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = func_0x05f7e298(lVar4,param_1,
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)PTR_DAT_07e6a798 + 0x20) + 0xc0) + 0x110));
  return ~uVar2 >> 0x1f;
}
//## GameAudio+Runner.Known :: private static bool Known(string name) { }
byte GameAudio+Runner_Known(undefined8 param_1)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  byte abStack_24 [4];
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e6aad0);
    func_0x0349d694(PTR_DAT_07e6aad8);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6aae0);
    func_0x0349d694(PTR_DAT_07e6aae8);
    bRam00000000083077f2 = 1;
  }
  lVar3 = *(long *)puVar1;
  abStack_24[0] = 0;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xe8);
  if (lVar3 == 0) {
LAB_036dda4c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = func_0x05f54f4c(lVar3,param_1,abStack_24,*(undefined8 *)PTR_DAT_07e6aad0);
  if ((uVar4 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    bVar2 = GameAudio+Runner_InCollection(param_1);
    abStack_24[0] = bVar2 & 1;
    if ((bVar2 & 1) == 0) {
      uVar5 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aae8,param_1,
                              *(undefined8 *)PTR_DAT_07e6aae0,0);
      if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e63a00);
      }
      Debug_LogWarning(uVar5,0);
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_036dda4c;
    func_0x05f533fc(lVar3,param_1,abStack_24[0],*(undefined8 *)PTR_DAT_07e6aad8);
  }
  return abStack_24[0];
}
//## GameAudio+Runner.LengthOf :: private static float LengthOf(string name) { }
undefined4 GameAudio+Runner_LengthOf(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  long lStack_60;
  undefined4 uStack_44;
  
  puVar2 = PTR_DAT_07e65720;
  if ((bRam00000000083077ea & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6ab48);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e6ab50);
    func_0x0349d694(PTR_DAT_07e6a700);
    func_0x0349d694(PTR_DAT_07e6a708);
    func_0x0349d694(PTR_DAT_07e6a710);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a750);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ab08);
    func_0x0349d694(PTR_DAT_07e6ab10);
    bRam00000000083077ea = 1;
  }
  lVar5 = *(long *)puVar2;
  uStack_44 = 0;
  uStack_70 = 0;
  puStack_68 = (undefined8 *)0x0;
  lStack_60 = 0;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  if (*(long *)(*(long *)(lVar5 + 0xb8) + 0xd0) == 0) {
    uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6ab50);
    func_0x05fa8d28(uVar6,*(undefined8 *)PTR_DAT_07e6ab48);
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    puVar7 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 0xd0);
    *puVar7 = uVar6;
    func_0x0349d638(puVar7,uVar6);
    lVar5 = Resources_Load(*(undefined8 *)PTR_DAT_07e6ab10,*(undefined8 *)PTR_DAT_07e6ab08);
    puVar1 = PTR_DAT_07e639f0;
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
    if ((uVar8 & 1) != 0) {
      if ((lVar5 == 0) || (*(long *)(lVar5 + 0x18) == 0)) goto LAB_036def80;
      func_0x04d03ae0(&uStack_88,*(long *)(lVar5 + 0x18),*(undefined8 *)PTR_DAT_07e6a750);
      puVar4 = PTR_DAT_07e6a870;
      puVar3 = PTR_DAT_07e6a708;
      puStack_68 = puStack_80;
      uStack_70 = uStack_88;
      lStack_60 = lStack_78;
      uStack_88 = 0;
      puStack_80 = &uStack_70;
      while (uVar8 = func_0x0612bba4(&uStack_70,*(undefined8 *)puVar3), lVar5 = lStack_60,
            (uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
        if ((uVar8 & 1) != 0) {
          lVar9 = *(long *)puVar2;
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)puVar2;
          }
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0xd0);
          uVar6 = Object+MarshalledUnityObject_4(lVar5,0);
          AudioClip+PCMSetPositionCallback_120(lVar5,0);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x05fa9aa8(lVar9,uVar6,*(undefined8 *)puVar4);
        }
      }
      func_0x0612bba0(&uStack_70,*(undefined8 *)PTR_DAT_07e6a700);
    }
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xd0);
  if (lVar5 != 0) {
    uVar8 = func_0x05fab5f0(lVar5,param_1,&uStack_44,*(undefined8 *)PTR_DAT_07e6a860);
    if ((uVar8 & 1) == 0) {
      uStack_44 = 0;
    }
    return uStack_44;
  }
LAB_036def80:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.LetSoundsLayer :: private static void LetSoundsLayer() { }
void GameAudio+Runner_LetSoundsLayer(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6aa10;
  if ((bRam00000000083077e1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6aa10);
    bRam00000000083077e1 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  *(undefined4 *)(*(long *)(lVar2 + 0xb8) + 8) = 0;
  return;
}
//## GameAudio+Runner.LevelOf :: internal static float LevelOf(AudioSource s) { }
float GameAudio+Runner_LevelOf(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083077c0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a848);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_1,0);
  fVar4 = 0.0;
  if ((uVar2 & 1) != 0) {
    if (param_1 == 0) {
LAB_036d7c28:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = Component_GetComponent(0,param_1,*(undefined8 *)PTR_DAT_07e6a848);
    fVar4 = (float)AudioSource_120(param_1,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
    fVar5 = 1.0;
    if ((uVar2 & 1) != 0) {
      if (lVar3 == 0) goto LAB_036d7c28;
      fVar5 = *(float *)(lVar3 + 0x20);
      func_0x0349d738();
    }
    fVar4 = fVar4 * fVar5;
  }
  return fVar4;
}
//## GameAudio+Runner.Limit :: private static void Limit(Single[] d, int ch, float gain, int rate) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_Limit(float param_1,long param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  double dStack_48;
  
  if ((bRam00000000083077f9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam00000000083077f9 = 1;
  }
  fVar31 = _UNK_0159dc58;
  if (param_2 == 0) goto LAB_036dff00;
  uVar21 = param_3;
  if ((int)param_3 < 2) {
    uVar21 = 1;
  }
  uVar4 = 0;
  if (uVar21 != 0) {
    uVar4 = *(int *)(param_2 + 0x18) / (int)uVar21;
  }
  uVar25 = (ulong)uVar4;
  if (uVar4 == 0) {
    return;
  }
  if (param_4 < 2) {
    param_4 = 1;
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  fVar31 = (float)param_4 * fVar31;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar7 = PTR_DAT_07e65220;
  dVar30 = (double)fVar31;
  dVar27 = (double)func_0x07a3c350(dVar30,&dStack_48);
  if (0.0 <= fVar31) {
    if (dVar27 == 0.5) {
      dVar27 = 1.0;
      goto LAB_036dfac0;
    }
    dStack_48 = (double)(long)(dVar30 + 0.5);
  }
  else if (dVar27 == -0.5) {
    dVar27 = -1.0;
LAB_036dfac0:
    if (((long)dStack_48 & 1U) != 0) {
      dStack_48 = dStack_48 + dVar27;
    }
  }
  else {
    dStack_48 = (double)(long)(dVar30 + -0.5);
  }
  uVar21 = 0x80000000;
  if (dStack_48 != INFINITY) {
    uVar21 = (int)dStack_48;
  }
  uVar1 = uVar21;
  if ((int)uVar4 <= (int)uVar21) {
    uVar1 = uVar4;
  }
  if ((int)uVar21 < 1) {
    uVar1 = 1;
  }
  lVar11 = func_0x0349d784(*(undefined8 *)puVar7,uVar4);
  fVar31 = _UNK_0159d14c;
  if (0 < (int)uVar4) {
    uVar17 = 0;
    iVar18 = 0;
    uVar21 = 0;
    do {
      if ((int)param_3 < 1) {
        fVar26 = 0.0;
      }
      else {
        fVar26 = 0.0;
        uVar19 = uVar21;
        if (uVar21 <= *(uint *)(param_2 + 0x18)) {
          uVar19 = *(uint *)(param_2 + 0x18);
        }
        lVar12 = (long)(int)param_3;
        uVar22 = uVar21;
        do {
          if (uVar19 + iVar18 <= param_3 - 1) goto LAB_036dfefc;
          lVar13 = (long)(int)uVar22;
          uVar22 = uVar22 + 1;
          fVar28 = ABS(*(float *)(param_2 + lVar13 * 4 + 0x20));
          if (fVar26 <= fVar28) {
            fVar26 = fVar28;
          }
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      fVar28 = fVar31 / (fVar26 * param_1);
      if (fVar26 * param_1 <= fVar31) {
        fVar28 = 1.0;
      }
      if (lVar11 == 0) goto LAB_036dff00;
      if (*(uint *)(lVar11 + 0x18) <= uVar17) goto LAB_036dfefc;
      lVar12 = uVar17 * 4;
      uVar17 = uVar17 + 1;
      uVar21 = uVar21 + param_3;
      iVar18 = iVar18 - param_3;
      *(float *)(lVar11 + lVar12 + 0x20) = fVar28;
    } while (uVar17 != uVar25);
  }
  puVar6 = PTR_DAT_07e65210;
  lVar12 = func_0x0349d784(*(undefined8 *)puVar7,uVar4);
  lVar13 = func_0x0349d784(*(undefined8 *)puVar6,uVar1 + uVar4);
  uVar21 = (uVar1 + uVar4) - 1;
  if (-1 < (int)uVar21) {
    if (lVar11 == 0) goto LAB_036dff00;
    uVar22 = *(uint *)(lVar11 + 0x18);
    uVar19 = 0;
    lVar23 = 0;
    do {
      iVar18 = 0;
      if (uVar4 != 0) {
        iVar18 = (int)uVar21 / (int)uVar4;
      }
      uVar2 = uVar21 - iVar18 * uVar4;
      if (uVar22 <= uVar2) goto LAB_036dfefc;
      lVar8 = lVar23 << 0x20;
      lVar9 = (long)(int)lVar23;
      do {
        lVar23 = lVar9;
        lVar15 = lVar8;
        if (lVar23 <= (int)uVar19) {
          if (lVar13 == 0) goto LAB_036dff00;
          uVar24 = *(uint *)(lVar13 + 0x18);
          break;
        }
        if (lVar13 == 0) goto LAB_036dff00;
        uVar24 = *(uint *)(lVar13 + 0x18);
        if (uVar24 <= (uint)lVar23 - 1) goto LAB_036dfefc;
        iVar18 = *(int *)(lVar13 + 0x1c + lVar23 * 4);
        iVar5 = 0;
        if (uVar4 != 0) {
          iVar5 = iVar18 / (int)uVar4;
        }
        uVar3 = iVar18 - iVar5 * uVar4;
        if (uVar22 <= uVar3) goto LAB_036dfefc;
        lVar8 = lVar15 + -0x100000000;
        lVar9 = lVar23 + -1;
      } while (*(float *)(lVar11 + (ulong)uVar2 * 4 + 0x20) <=
               *(float *)(lVar11 + (long)(int)uVar3 * 4 + 0x20));
      if ((uVar24 <= (uint)lVar23) ||
         (*(uint *)(lVar13 + (lVar15 >> 0x1e) + 0x20) = uVar21, uVar24 <= uVar19))
      goto LAB_036dfefc;
      lVar23 = lVar23 + 1;
      while (iVar18 = *(int *)(lVar13 + (long)(int)uVar19 * 4 + 0x20),
            (int)((uVar1 - 1) + uVar21) < iVar18) {
        uVar19 = uVar19 + 1;
        if (uVar24 == uVar19) goto LAB_036dfefc;
      }
      if ((int)uVar21 < (int)uVar4) {
        iVar5 = 0;
        if (uVar4 != 0) {
          iVar5 = iVar18 / (int)uVar4;
        }
        uVar2 = iVar18 - iVar5 * uVar4;
        if (uVar22 <= uVar2) goto LAB_036dfefc;
        if (lVar12 == 0) goto LAB_036dff00;
        if (*(uint *)(lVar12 + 0x18) <= uVar21) goto LAB_036dfefc;
        *(undefined4 *)(lVar12 + (ulong)uVar21 * 4 + 0x20) =
             *(undefined4 *)(lVar11 + (long)(int)uVar2 * 4 + 0x20);
      }
      bVar10 = 0 < (int)uVar21;
      uVar21 = uVar21 - 1;
    } while (bVar10);
  }
  lVar11 = func_0x0349d784(*(undefined8 *)puVar7,uVar4);
  if ((int)uVar1 < 1) {
    fVar31 = 0.0;
  }
  else {
    if (lVar12 == 0) goto LAB_036dff00;
    fVar31 = 0.0;
    iVar18 = -uVar1;
    do {
      iVar5 = 0;
      if (uVar4 != 0) {
        iVar5 = (int)(uVar4 + iVar18) / (int)uVar4;
      }
      uVar21 = (uVar4 + iVar18) - iVar5 * uVar4;
      if (*(uint *)(lVar12 + 0x18) <= uVar21) goto LAB_036dfefc;
      bVar10 = iVar18 != -1;
      iVar18 = iVar18 + 1;
      fVar31 = fVar31 + *(float *)(lVar12 + (long)(int)uVar21 * 4 + 0x20);
    } while (bVar10);
  }
  if (0 < (int)uVar4) {
    if (lVar12 == 0) {
LAB_036dff00:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar20 = *(ulong *)(lVar12 + 0x18);
    uVar17 = 0;
    do {
      if ((uVar20 & 0xffffffff) == uVar17) {
LAB_036dfefc:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      iVar18 = (uVar4 - uVar1) + (int)uVar17;
      iVar5 = 0;
      if (uVar4 != 0) {
        iVar5 = iVar18 / (int)uVar4;
      }
      uVar21 = iVar18 - iVar5 * uVar4;
      if ((uint)uVar20 <= uVar21) goto LAB_036dfefc;
      if (lVar11 == 0) goto LAB_036dff00;
      if (*(uint *)(lVar11 + 0x18) <= uVar17) goto LAB_036dfefc;
      fVar31 = fVar31 + (*(float *)(lVar12 + 0x20 + uVar17 * 4) -
                        *(float *)(lVar12 + (long)(int)uVar21 * 4 + 0x20));
      *(float *)(lVar11 + 0x20 + uVar17 * 4) = fVar31 / (float)(int)uVar1;
      uVar17 = uVar17 + 1;
    } while (uVar25 != uVar17);
  }
  fVar26 = (float)func_0x07a3c3e0(-1.0 / ((float)param_4 * _UNK_0159d4e8));
  fVar31 = 1.0;
  iVar18 = 0;
  do {
    if (0 < (int)uVar4) {
      if (lVar11 == 0) goto LAB_036dff00;
      uVar21 = *(uint *)(lVar11 + 0x18);
      uVar20 = 0;
      uVar17 = 0;
      do {
        if (uVar17 == uVar21) goto LAB_036dfefc;
        fVar28 = *(float *)(lVar11 + uVar17 * 4 + 0x20);
        bVar10 = fVar31 <= fVar28;
        fVar29 = fVar31 + (1.0 - fVar26) * (fVar28 - fVar31);
        fVar31 = fVar28;
        if (bVar10) {
          fVar31 = fVar29;
        }
        if (iVar18 == 1 && 0 < (int)param_3) {
          lVar12 = uVar20 << 0x20;
          uVar1 = *(uint *)(param_2 + 0x18);
          uVar14 = (ulong)param_3;
          uVar16 = uVar20;
          do {
            if (uVar1 <= uVar16) goto LAB_036dfefc;
            lVar13 = lVar12 >> 0x1e;
            uVar14 = uVar14 - 1;
            lVar12 = lVar12 + 0x100000000;
            uVar16 = uVar16 + 1;
            *(float *)(param_2 + 0x20 + lVar13) =
                 fVar31 * param_1 * *(float *)(param_2 + 0x20 + lVar13);
          } while (uVar14 != 0);
        }
        uVar17 = uVar17 + 1;
        uVar20 = (ulong)((int)uVar20 + param_3);
      } while (uVar17 != uVar25);
    }
    iVar18 = iVar18 + 1;
    if (iVar18 == 2) {
      return;
    }
  } while( true );
}
//## GameAudio+Runner.Live :: public static void Live(List<ValueTuple`6<String, String, Single, Single, Single, Single>> into) { }
/* WARNING: Removing unreachable block (ram,0x036e0ab0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_Live(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined4 *puVar21;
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
  undefined4 uVar32;
  float fVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  long lStack_260;
  long *plStack_258;
  long lStack_250;
  ulong uStack_248;
  long lStack_240;
  long *plStack_238;
  long lStack_230;
  ulong uStack_228;
  ulong uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_204;
  long lStack_200;
  long *plStack_1f8;
  long lStack_1f0;
  ulong uStack_1e8;
  ulong uStack_1e0;
  long lStack_1d0;
  long *plStack_1c8;
  long lStack_1c0;
  long lStack_1b0;
  long *plStack_1a8;
  long lStack_1a0;
  undefined8 uStack_198;
  ulong uStack_190;
  long lStack_180;
  long *plStack_178;
  long lStack_170;
  long lStack_160;
  long *plStack_158;
  long lStack_150;
  undefined8 uStack_148;
  ulong uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  long lStack_120;
  long *plStack_118;
  long lStack_110;
  ulong uStack_108;
  long lStack_100;
  long *plStack_f8;
  long lStack_f0;
  ulong uStack_e8;
  long lStack_e0;
  long *plStack_d8;
  long lStack_d0;
  ulong uStack_c8;
  long lStack_c0;
  long *plStack_b8;
  long lStack_b0;
  ulong uStack_a8;
  
  puVar4 = PTR_DAT_07e65720;
  if ((bRam00000000083077fc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6ab98);
    func_0x0349d694(PTR_DAT_07e6aba0);
    func_0x0349d694(PTR_DAT_07e6aba8);
    func_0x0349d694(PTR_DAT_07e6aa18);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6abb0);
    func_0x0349d694(PTR_DAT_07e6abb8);
    func_0x0349d694(PTR_DAT_07e6abc0);
    func_0x0349d694(PTR_DAT_07e6a8c0);
    func_0x0349d694(PTR_DAT_07e6abc8);
    func_0x0349d694(PTR_DAT_07e6abd0);
    func_0x0349d694(PTR_DAT_07e6a8c8);
    func_0x0349d694(PTR_DAT_07e6abd8);
    func_0x0349d694(PTR_DAT_07e6abe0);
    func_0x0349d694(PTR_DAT_07e6abe8);
    func_0x0349d694(PTR_DAT_07e6abf0);
    func_0x0349d694(PTR_DAT_07e6abf8);
    func_0x0349d694(PTR_DAT_07e6a8d0);
    func_0x0349d694(PTR_DAT_07e6ac00);
    func_0x0349d694(PTR_DAT_07e6ac08);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6ab40);
    func_0x0349d694(PTR_DAT_07e6ac10);
    func_0x0349d694(PTR_DAT_07e6ac18);
    func_0x0349d694(PTR_DAT_07e6ac20);
    func_0x0349d694(PTR_DAT_07e6ac28);
    func_0x0349d694(PTR_DAT_07e6ac30);
    func_0x0349d694(PTR_DAT_07e6ac38);
    func_0x0349d694(PTR_DAT_07e6ac40);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e6ac48);
    func_0x0349d694(PTR_DAT_07e6a8e8);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ac50);
    func_0x0349d694(PTR_DAT_07e6ac58);
    func_0x0349d694(PTR_DAT_07e6ac60);
    func_0x0349d694(PTR_DAT_07e6ab58);
    func_0x0349d694(PTR_DAT_07e6aaa8);
    func_0x0349d694(PTR_DAT_07e6a878);
    func_0x0349d694(PTR_DAT_07e6ab60);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e6ab68);
    func_0x0349d694(PTR_DAT_07e6aab0);
    func_0x0349d694(PTR_DAT_07e6ab38);
    func_0x0349d694(PTR_DAT_07e6ab90);
    bRam00000000083077fc = 1;
  }
  uStack_130 = 0;
  lStack_180 = 0;
  plStack_178 = (long *)0x0;
  lStack_170 = 0;
  uStack_190 = 0;
  plStack_1a8 = (long *)0x0;
  lStack_1b0 = 0;
  uStack_198 = 0;
  lStack_1a0 = 0;
  uStack_148 = 0;
  lStack_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  plStack_158 = (long *)0x0;
  lStack_160 = 0;
  lStack_1d0 = 0;
  plStack_1c8 = (long *)0x0;
  lStack_1c0 = 0;
  uStack_1e0 = 0;
  plStack_1f8 = (long *)0x0;
  lStack_200 = 0;
  uStack_1e8 = 0;
  lStack_1f0 = 0;
  uStack_204 = 0;
  fVar22 = (float)Time_40(0);
  lVar12 = *(long *)puVar4;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar4;
  }
  puVar11 = PTR_DAT_07e6ac60;
  puVar10 = PTR_DAT_07e6ac40;
  puVar6 = PTR_DAT_07e6abe0;
  puVar8 = PTR_DAT_07e6abd8;
  puVar5 = PTR_DAT_07e6ab38;
  puVar3 = PTR_DAT_07e639f0;
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xd8);
  if (lVar12 != 0) {
    func_0x05f40bd4(&lStack_240,lVar12,*(undefined8 *)PTR_DAT_07e6aba8);
    lVar12 = 0;
    uStack_130 = uStack_210;
    plStack_b8 = &lStack_160;
    plStack_158 = plStack_238;
    lStack_160 = lStack_240;
    uStack_148 = uStack_228;
    lStack_150 = lStack_230;
    uStack_138 = uStack_218;
    uStack_140 = uStack_220;
    lStack_c0 = 0;
    while (uVar13 = func_0x061bdf44(&lStack_160,*(undefined8 *)puVar6), lVar19 = lStack_c0,
          uVar16 = uStack_138, uVar15 = uStack_140, lVar18 = lStack_150, puVar7 = PTR_DAT_07e6ab90,
          (uVar13 & 1) != 0) {
      fVar33 = (float)uStack_148;
      if (fVar22 < (float)uStack_148) {
        fVar24 = uStack_148._4_4_;
        fVar25 = (float)uStack_140;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar23 = (float)GameAudio+Runner_236();
        plStack_238 = (long *)0x0;
        lStack_240 = 0;
        uStack_228 = 0;
        lStack_230 = 0;
        func_0x05866f24(fVar24,uVar15 & 0xffffffff,fVar24 * fVar25 * fVar23,fVar33 - fVar22,
                        &lStack_240,lVar18,uVar16,*(undefined8 *)puVar11);
        if (param_1 == 0) {
LAB_036e15d0:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar18 = *(long *)(param_1 + 0x10);
        lVar19 = *(long *)puVar10;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        if (lVar18 == 0) goto LAB_036e15d0;
        uVar2 = *(uint *)(param_1 + 0x18);
        if (uVar2 < *(uint *)(lVar18 + 0x18)) {
          lVar18 = lVar18 + (long)(int)uVar2 * 0x20;
          *(uint *)(param_1 + 0x18) = uVar2 + 1;
          *(long **)(lVar18 + 0x28) = plStack_238;
          *(long *)(lVar18 + 0x20) = lStack_240;
          *(ulong *)(lVar18 + 0x38) = uStack_228;
          *(long *)(lVar18 + 0x30) = lStack_230;
          func_0x0349d638(lVar18 + 0x20,0);
        }
        else {
          plStack_118 = plStack_238;
          lStack_120 = lStack_240;
          uStack_108 = uStack_228;
          lStack_110 = lStack_230;
          func_0x04c13ba0(param_1,&lStack_120,
                          *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        if (lVar12 == 0) {
          lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e640b0);
          func_0x04d02684(lVar12,*(undefined8 *)PTR_DAT_07e640b8);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
        lVar19 = *(long *)(lVar12 + 0x10);
        lVar20 = *(long *)PTR_DAT_07e64680;
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar2 = *(uint *)(lVar12 + 0x18);
        if (uVar2 < *(uint *)(lVar19 + 0x18)) {
          *(uint *)(lVar12 + 0x18) = uVar2 + 1;
          plVar14 = (long *)(lVar19 + (long)(int)uVar2 * 8 + 0x20);
          *plVar14 = lVar18;
          func_0x0349d638(plVar14,lVar18);
        }
        else {
          func_0x04d02eec(lVar12,lVar18,
                          *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    func_0x061be08c(plStack_b8,*(undefined8 *)PTR_DAT_07e6abb8);
    if (lVar19 != 0) {
      uVar16 = func_0x0349d938(lVar19);
      func_0x03045f60(&lStack_c0);
      func_0x035bfffc(uVar16);
                    /* WARNING: Subroutine does not return */
      FUN_03044590();
    }
    if (lVar12 != 0) {
      func_0x04d03ae0(&lStack_240,lVar12,*(undefined8 *)PTR_DAT_07e6ac48);
      puVar9 = PTR_DAT_07e6abe8;
      puVar6 = PTR_DAT_07e6aa18;
      plStack_178 = plStack_238;
      lStack_180 = lStack_240;
      lStack_170 = lStack_230;
      lStack_240 = 0;
      plStack_238 = &lStack_180;
      while (uVar15 = func_0x0612bba4(&lStack_180,*(undefined8 *)puVar9), lVar12 = lStack_170,
            (uVar15 & 1) != 0) {
        lVar18 = *(long *)puVar4;
        if (*(int *)(lVar18 + 0xe4) == 0) {
          func_0x0349d814();
          lVar18 = *(long *)puVar4;
        }
        lVar18 = *(long *)(*(long *)(lVar18 + 0xb8) + 0xd8);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x05f41d44(lVar18,lVar12,*(undefined8 *)puVar6);
      }
      func_0x0612bba0(&lStack_180,*(undefined8 *)PTR_DAT_07e6abc0);
    }
    lVar12 = *(long *)puVar4;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *(long *)puVar4;
    }
    lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xe0);
    if (lVar12 != 0) {
      func_0x05f1c66c(&lStack_240,lVar12,*(undefined8 *)PTR_DAT_07e6ab98);
      uStack_190 = uStack_220;
      plStack_b8 = &lStack_1b0;
      plStack_1a8 = plStack_238;
      lStack_1b0 = lStack_240;
      uStack_198 = uStack_228;
      lStack_1a0 = lStack_230;
      lStack_c0 = 0;
      while (uVar13 = func_0x061b8858(&lStack_1b0,*(undefined8 *)puVar8), uVar15 = uStack_198,
            lVar12 = lStack_1a0, (uVar13 & 1) != 0) {
        fVar22 = (float)uStack_198;
        fVar33 = uStack_198._4_4_;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = (float)GameAudio+Runner_236();
        plStack_238 = (long *)0x0;
        lStack_240 = 0;
        uStack_228 = 0;
        lStack_230 = 0;
        func_0x05866f24(uVar15 & 0xffffffff,fVar33,fVar22 * fVar33 * fVar24,0xbf800000,&lStack_240,
                        lVar12,*(undefined8 *)puVar5,*(undefined8 *)puVar11);
        if (param_1 == 0) {
LAB_036e15d4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *(long *)(param_1 + 0x10);
        lVar18 = *(long *)puVar10;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_036e15d4;
        uVar2 = *(uint *)(param_1 + 0x18);
        if (uVar2 < *(uint *)(lVar12 + 0x18)) {
          lVar12 = lVar12 + (long)(int)uVar2 * 0x20;
          *(uint *)(param_1 + 0x18) = uVar2 + 1;
          *(long **)(lVar12 + 0x28) = plStack_238;
          *(long *)(lVar12 + 0x20) = lStack_240;
          *(ulong *)(lVar12 + 0x38) = uStack_228;
          *(long *)(lVar12 + 0x30) = lStack_230;
          func_0x0349d638(lVar12 + 0x20,0);
        }
        else {
          plStack_f8 = plStack_238;
          lStack_100 = lStack_240;
          uStack_e8 = uStack_228;
          lStack_f0 = lStack_230;
          func_0x04c13ba0(param_1,&lStack_100,
                          *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
        }
      }
      func_0x061b8988(&lStack_1b0,*(undefined8 *)PTR_DAT_07e6abb0);
      puVar8 = PTR_DAT_07e6abd0;
      puVar5 = PTR_DAT_07e6a860;
      lVar12 = *(long *)puVar4;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar4;
      }
      lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xf8);
      if (lVar12 != 0) {
        func_0x04d03ae0(&lStack_240,lVar12,*(undefined8 *)PTR_DAT_07e6a8e8);
        fVar33 = _UNK_0159d9a0;
        fVar22 = _UNK_0159d270;
        plStack_b8 = &lStack_1d0;
        lStack_1c0 = lStack_230;
        plStack_1c8 = plStack_238;
        lStack_1d0 = lStack_240;
        lStack_c0 = 0;
LAB_036e0cf0:
        uVar15 = func_0x0612bba4(&lStack_1d0,*(undefined8 *)PTR_DAT_07e6a8c8);
        lVar12 = lStack_1c0;
        if ((uVar15 & 1) != 0) {
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar15 = Object+MarshalledUnityObject_op_Implicit(lVar12,0);
          if ((uVar15 & 1) != 0) {
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar15 = AudioSource_120(lVar12,0);
            if ((uVar15 & 1) != 0) {
              uVar16 = AudioSource_92(lVar12,0);
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar15 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
              if ((uVar15 & 1) != 0) {
                lVar18 = AudioSource_92(lVar12,0);
                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar16 = Object+MarshalledUnityObject_4(lVar18,0);
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar25 = (float)GameAudio+Runner_MixOf(uVar16);
                fVar23 = (float)GameAudio+Runner_236();
                fVar26 = (float)AudioSource_120(lVar12,0);
                fVar23 = fVar25 * fVar23;
                fVar27 = (float)NEON_fminnm(fVar23,0x3f800000);
                fVar24 = fVar33;
                if (fVar33 <= fVar27) {
                  fVar24 = fVar27;
                }
                lVar18 = AudioSource_92(lVar12,0);
                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar16 = Object+MarshalledUnityObject_4(lVar18,0);
                lVar18 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x110);
                uVar17 = AudioSource_92(lVar12,0);
                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940(uVar17,uVar17);
                }
                uVar15 = func_0x048c6164(lVar18,uVar17,*(undefined8 *)PTR_DAT_07e6ab40);
                puVar1 = (undefined8 *)PTR_DAT_07e6aab0;
                if ((uVar15 & 1) == 0) {
                  puVar1 = (undefined8 *)PTR_DAT_07e6a878;
                }
                uVar17 = *puVar1;
                fVar27 = fVar26 / fVar24;
                if (fVar23 <= 0.0) {
                  fVar27 = 0.0;
                }
                lVar18 = AudioSource_92(lVar12,0);
                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                fVar28 = (float)AudioClip+PCMSetPositionCallback_120(lVar18,0);
                fVar29 = (float)AudioSource_120(lVar12,0);
                fVar30 = (float)AudioSource_4(lVar12,0);
                fVar31 = fVar22;
                if (fVar22 <= ABS(fVar30)) {
                  fVar31 = ABS(fVar30);
                }
                plStack_238 = (long *)0x0;
                lStack_240 = 0;
                uStack_228 = 0;
                lStack_230 = 0;
                func_0x05866f24(fVar27,fVar25,fVar23 * (fVar26 / fVar24),(fVar28 - fVar29) / fVar31,
                                &lStack_240,uVar16,uVar17,*(undefined8 *)puVar11);
                if (param_1 != 0) {
                  lVar12 = *(long *)(param_1 + 0x10);
                  lVar18 = *(long *)puVar10;
                  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                  if (lVar12 != 0) {
                    uVar2 = *(uint *)(param_1 + 0x18);
                    if (uVar2 < *(uint *)(lVar12 + 0x18)) {
                      lVar12 = lVar12 + (long)(int)uVar2 * 0x20;
                      *(uint *)(param_1 + 0x18) = uVar2 + 1;
                      *(long **)(lVar12 + 0x28) = plStack_238;
                      *(long *)(lVar12 + 0x20) = lStack_240;
                      *(ulong *)(lVar12 + 0x38) = uStack_228;
                      *(long *)(lVar12 + 0x30) = lStack_230;
                      func_0x0349d638(lVar12 + 0x20,0);
                    }
                    else {
                      plStack_d8 = plStack_238;
                      lStack_e0 = lStack_240;
                      uStack_c8 = uStack_228;
                      lStack_d0 = lStack_230;
                      func_0x04c13ba0(param_1,&lStack_e0,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                    }
                    goto LAB_036e0cf0;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
            }
          }
          goto LAB_036e0cf0;
        }
        func_0x0612bba0(&lStack_1d0,*(undefined8 *)PTR_DAT_07e6a8c0);
        lVar12 = *(long *)puVar4;
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814();
          lVar12 = *(long *)puVar4;
        }
        lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x120);
        if (lVar12 != 0) {
          func_0x05f7e010(&lStack_240,lVar12,*(undefined8 *)PTR_DAT_07e6aba0);
          uStack_1e0 = uStack_220;
          plStack_258 = &lStack_200;
          plStack_1f8 = plStack_238;
          lStack_200 = lStack_240;
          uStack_1e8 = uStack_228;
          lStack_1f0 = lStack_230;
          lStack_260 = 0;
LAB_036e0fa0:
          uVar13 = func_0x061c7a3c(&lStack_200,*(undefined8 *)puVar8);
          uVar15 = uStack_1e8;
          lVar12 = lStack_1f0;
          if ((uVar13 & 1) != 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
            if ((uVar13 & 1) != 0) {
              if (uVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar13 = AudioSource_120(uVar15,0);
              if ((uVar13 & 1) != 0) {
                lVar18 = *(long *)puVar4;
                if (*(int *)(lVar18 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar18 = *(long *)puVar4;
                }
                lVar18 = *(long *)(*(long *)(lVar18 + 0xb8) + 0x130);
                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar13 = func_0x05fab5f0(lVar18,lVar12,&uStack_204,*(undefined8 *)puVar5);
                uVar16 = *(undefined8 *)puVar7;
                uVar34 = uStack_204;
                if ((uVar13 & 1) == 0) {
                  uVar34 = 0;
                }
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar32 = GameAudio+Runner_MixOf(lVar12);
                fVar33 = (float)AudioSource_120(uVar15,0);
                fVar24 = (float)GameAudio+Runner_OutOf(lVar12);
                fVar22 = 1.0;
                if (1.0 <= fVar24) {
                  fVar22 = fVar24;
                }
                plStack_238 = (long *)0x0;
                lStack_240 = 0;
                uStack_228 = 0;
                lStack_230 = 0;
                func_0x05866f24(uVar34,uVar32,fVar33 * fVar22,0xbf800000,&lStack_240,lVar12,uVar16,
                                *(undefined8 *)puVar11);
                if (param_1 != 0) {
                  lVar12 = *(long *)(param_1 + 0x10);
                  lVar18 = *(long *)puVar10;
                  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                  if (lVar12 != 0) {
                    uVar2 = *(uint *)(param_1 + 0x18);
                    if (uVar2 < *(uint *)(lVar12 + 0x18)) {
                      lVar12 = lVar12 + (long)(int)uVar2 * 0x20;
                      *(uint *)(param_1 + 0x18) = uVar2 + 1;
                      *(long **)(lVar12 + 0x28) = plStack_238;
                      *(long *)(lVar12 + 0x20) = lStack_240;
                      *(ulong *)(lVar12 + 0x38) = uStack_228;
                      *(long *)(lVar12 + 0x30) = lStack_230;
                      func_0x0349d638(lVar12 + 0x20,0);
                    }
                    else {
                      plStack_b8 = plStack_238;
                      lStack_c0 = lStack_240;
                      uStack_a8 = uStack_228;
                      lStack_b0 = lStack_230;
                      func_0x04c13ba0(param_1,&lStack_c0,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                    }
                    goto LAB_036e0fa0;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
            }
            goto LAB_036e0fa0;
          }
          func_0x061c7b5c(&lStack_200,*(undefined8 *)PTR_DAT_07e6abc8);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar12 = GameAudio+Runner_MusicSource();
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar15 = Object+MarshalledUnityObject_op_Implicit(lVar12,0);
          if ((uVar15 & 1) != 0) {
            if (lVar12 == 0) goto LAB_036e15e8;
            uVar15 = AudioSource_120(lVar12,0);
            if ((uVar15 & 1) != 0) {
              lVar18 = *(long *)puVar4;
              if (*(int *)(lVar18 + 0xe4) == 0) {
                func_0x0349d814();
                lVar18 = *(long *)puVar4;
              }
              lVar19 = *(long *)(*(long *)(lVar18 + 0xb8) + 0x138);
              if (lVar19 != 0) {
                if (*(int *)(lVar18 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar19 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x138);
                }
                uVar34 = GameAudio+Runner_MixOf(lVar19);
                uVar32 = GameAudio+Runner_LevelOf(lVar12);
                plStack_258 = (long *)0x0;
                lStack_260 = 0;
                uStack_248 = 0;
                lStack_250 = 0;
                func_0x05866f24(0x3f800000,uVar34,uVar32,0xbf800000,&lStack_260,lVar19,
                                *(undefined8 *)PTR_DAT_07e6aaa8,*(undefined8 *)puVar11);
                if (param_1 == 0) goto LAB_036e15e8;
                lVar12 = *(long *)(param_1 + 0x10);
                lVar18 = *(long *)puVar10;
                *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                if (lVar12 == 0) goto LAB_036e15e8;
                uVar2 = *(uint *)(param_1 + 0x18);
                if (uVar2 < *(uint *)(lVar12 + 0x18)) {
                  lVar12 = lVar12 + (long)(int)uVar2 * 0x20;
                  *(uint *)(param_1 + 0x18) = uVar2 + 1;
                  *(long **)(lVar12 + 0x28) = plStack_258;
                  *(long *)(lVar12 + 0x20) = lStack_260;
                  *(ulong *)(lVar12 + 0x38) = uStack_248;
                  *(long *)(lVar12 + 0x30) = lStack_250;
                  func_0x0349d638(lVar12 + 0x20,0);
                }
                else {
                  plStack_238 = plStack_258;
                  lStack_240 = lStack_260;
                  uStack_228 = uStack_248;
                  lStack_230 = lStack_250;
                  func_0x04c13ba0(param_1,&lStack_240,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
            }
          }
          lVar12 = *(long *)puVar4;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x0349d814();
            lVar12 = *(long *)puVar4;
          }
          uVar16 = *(undefined8 *)(*(long *)(lVar12 + 0xb8) + 0x150);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar15 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
          if ((uVar15 & 1) == 0) {
            return;
          }
          lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6ac50,4);
          lVar18 = *(long *)puVar4;
          if (*(int *)(lVar18 + 0xe4) == 0) {
            func_0x0349d814(lVar18);
            lVar18 = *(long *)puVar4;
          }
          puVar5 = PTR_DAT_07e6ac58;
          lStack_240 = 0;
          plStack_238 = (long *)0x0;
          lStack_230 = 0;
          func_0x057e07c0(*(undefined4 *)(*(long *)(lVar18 + 0xb8) + 0x178),&lStack_240,
                          *(undefined8 *)(*(long *)(lVar18 + 0xb8) + 0x158),
                          *(undefined8 *)PTR_DAT_07e6ab68,*(undefined8 *)PTR_DAT_07e6ac58);
          if (lVar12 != 0) {
            if (*(int *)(lVar12 + 0x18) != 0) {
              *(long **)(lVar12 + 0x28) = plStack_238;
              *(long *)(lVar12 + 0x20) = lStack_240;
              *(long *)(lVar12 + 0x30) = lStack_230;
              func_0x0349d638(lVar12 + 0x20,0);
              lVar18 = *(long *)(*(long *)puVar4 + 0xb8);
              lStack_260 = 0;
              plStack_258 = (long *)0x0;
              lStack_250 = 0;
              func_0x057e07c0(*(float *)(lVar18 + 0x178) * (1.0 - *(float *)(lVar18 + 0x180)),
                              &lStack_260,*(undefined8 *)(lVar18 + 0x160),
                              *(undefined8 *)PTR_DAT_07e6ab60,*(undefined8 *)puVar5);
              if ((*(uint *)(lVar12 + 0x18) & 0xfffffffe) != 0) {
                *(long *)(lVar12 + 0x48) = lStack_250;
                *(long **)(lVar12 + 0x40) = plStack_258;
                *(long *)(lVar12 + 0x38) = lStack_260;
                func_0x0349d638(lVar12 + 0x38,0);
                lVar18 = *(long *)(*(long *)puVar4 + 0xb8);
                uStack_278 = 0;
                uStack_270 = 0;
                uStack_268 = 0;
                func_0x057e07c0(*(float *)(lVar18 + 0x178) * *(float *)(lVar18 + 0x180),&uStack_278,
                                *(undefined8 *)(lVar18 + 0x168),*(undefined8 *)PTR_DAT_07e6ab58,
                                *(undefined8 *)puVar5);
                if (2 < *(uint *)(lVar12 + 0x18)) {
                  *(undefined8 *)(lVar12 + 0x60) = uStack_268;
                  *(undefined8 *)(lVar12 + 0x58) = uStack_270;
                  *(undefined8 *)(lVar12 + 0x50) = uStack_278;
                  func_0x0349d638(lVar12 + 0x50,0);
                  lVar18 = *(long *)(*(long *)puVar4 + 0xb8);
                  uStack_290 = 0;
                  uStack_288 = 0;
                  uStack_280 = 0;
                  func_0x057e07c0(*(float *)(lVar18 + 0x17c) * *(float *)(lVar18 + 0x178),
                                  &uStack_290,*(undefined8 *)(lVar18 + 0x170),
                                  *(undefined8 *)PTR_DAT_07e65f38,*(undefined8 *)puVar5);
                  if ((*(uint *)(lVar12 + 0x18) & 0xfffffffc) != 0) {
                    *(undefined8 *)(lVar12 + 0x78) = uStack_280;
                    *(undefined8 *)(lVar12 + 0x70) = uStack_288;
                    *(undefined8 *)(lVar12 + 0x68) = uStack_290;
                    func_0x0349d638(lVar12 + 0x68,0);
                    puVar5 = PTR_DAT_07e6aaa8;
                    fVar22 = _UNK_0159db8c;
                    if ((int)*(ulong *)(lVar12 + 0x18) < 1) {
                      return;
                    }
                    uVar15 = 0;
                    uVar13 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
                    puVar21 = (undefined4 *)(lVar12 + 0x30);
                    while (uVar15 < uVar13) {
                      lVar18 = *(long *)(puVar21 + -4);
                      uVar16 = *(undefined8 *)(puVar21 + -2);
                      uVar34 = *puVar21;
                      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar13 = Object+MarshalledUnityObject_op_Implicit(lVar18,0);
                      if ((uVar13 & 1) != 0) {
                        if (lVar18 == 0) goto LAB_036e15e8;
                        uVar13 = AudioSource_120(lVar18,0);
                        if (((uVar13 & 1) != 0) &&
                           (fVar33 = (float)AudioSource_120(lVar18,0), fVar22 < fVar33)) {
                          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          uVar32 = GameAudio+Runner_MixOf(uVar16);
                          uVar35 = GameAudio+Runner_LevelOf(lVar18);
                          plStack_258 = (long *)0x0;
                          lStack_260 = 0;
                          uStack_248 = 0;
                          lStack_250 = 0;
                          func_0x05866f24(uVar34,uVar32,uVar35,0xbf800000,&lStack_260,uVar16,
                                          *(undefined8 *)puVar5,*(undefined8 *)puVar11);
                          if (param_1 == 0) goto LAB_036e15e8;
                          lVar18 = *(long *)(param_1 + 0x10);
                          lVar19 = *(long *)puVar10;
                          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                          if (lVar18 == 0) goto LAB_036e15e8;
                          uVar2 = *(uint *)(param_1 + 0x18);
                          if (uVar2 < *(uint *)(lVar18 + 0x18)) {
                            lVar18 = lVar18 + (long)(int)uVar2 * 0x20;
                            *(uint *)(param_1 + 0x18) = uVar2 + 1;
                            *(long **)(lVar18 + 0x28) = plStack_258;
                            *(long *)(lVar18 + 0x20) = lStack_260;
                            *(ulong *)(lVar18 + 0x38) = uStack_248;
                            *(long *)(lVar18 + 0x30) = lStack_250;
                            func_0x0349d638(lVar18 + 0x20,0);
                          }
                          else {
                            plStack_238 = plStack_258;
                            lStack_240 = lStack_260;
                            uStack_228 = uStack_248;
                            lStack_230 = lStack_250;
                            func_0x04c13ba0(param_1,&lStack_240,
                                            *(undefined8 *)
                                             (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
                          }
                        }
                      }
                      uVar13 = (ulong)*(uint *)(lVar12 + 0x18);
                      uVar15 = uVar15 + 1;
                      puVar21 = puVar21 + 6;
                      if ((long)(int)*(uint *)(lVar12 + 0x18) <= (long)uVar15) {
                        return;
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
      }
    }
  }
LAB_036e15e8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.Louder :: public static AudioClip Louder(AudioClip clip, float gain) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long GameAudio+Runner_Louder(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  float fVar12;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083077f8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a900);
    func_0x0349d694(PTR_DAT_07e6a908);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a910);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6a918);
    bRam00000000083077f8 = 1;
  }
  uStack_60 = 0;
  lStack_58 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  puVar2 = PTR_DAT_07e65720;
  if ((param_1 <= _UNK_0159dc64) || ((uVar7 & 1) == 0)) {
    return param_2;
  }
  lVar8 = *(long *)PTR_DAT_07e65720;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar2;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x108);
  if (lVar8 != 0) {
    fVar12 = (float)NEON_fminnm(param_1,_UNK_0159d5c8);
    uVar7 = func_0x05f1a5a0(lVar8,param_2,&uStack_60,*(undefined8 *)PTR_DAT_07e6a900);
    lVar8 = lStack_58;
    if ((uVar7 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
      if (((uVar7 & 1) != 0) && (ABS((float)uStack_60 - fVar12) < _UNK_0159d9a0)) {
        return lStack_58;
      }
    }
    if (param_2 != 0) {
      iVar3 = AudioClip+PCMSetPositionCallback_120(param_2,0);
      if (iVar3 != 2) {
        AudioClip+PCMSetPositionCallback_LoadAudioData(param_2,0);
      }
      iVar3 = AudioClip+PCMSetPositionCallback_120(param_2,0);
      if (iVar3 < 2) {
        iVar3 = 1;
      }
      iVar4 = AudioClip+PCMSetPositionCallback_120(param_2,0);
      uVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,iVar3 * iVar4);
      iVar4 = AudioClip+PCMSetPositionCallback_120(param_2,0);
      if ((iVar4 < 1) || (uVar7 = AudioClip+PCMSetPositionCallback_GetData(param_2,uVar9,0,0), (uVar7 & 1) == 0)) {
        return 0;
      }
      uVar5 = AudioClip+PCMSetPositionCallback_120(param_2,0);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      GameAudio+Runner_Limit(fVar12,uVar9,iVar3,uVar5);
      uVar10 = Object+MarshalledUnityObject_4(param_2,0);
      uVar5 = AudioClip+PCMSetPositionCallback_120(param_2,0);
      uVar6 = AudioClip+PCMSetPositionCallback_120(param_2,0);
      lVar8 = AudioClip+PCMSetPositionCallback_Create(uVar10,uVar5,iVar3,uVar6,0,0);
      if (lVar8 != 0) {
        AudioClip+PCMSetPositionCallback_SetData(lVar8,uVar9,0,0);
        lVar11 = lStack_58;
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar11,0);
        if ((uVar7 & 1) != 0) {
          lVar11 = *(long *)puVar2;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *(long *)puVar2;
          }
          lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x110);
          if (lVar11 == 0) goto LAB_036d9534;
          func_0x048c6334(lVar11,lStack_58,*(undefined8 *)PTR_DAT_07e6a910);
          lVar11 = lStack_58;
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Object+MarshalledUnityObject_Destroy(lVar11,0);
        }
        lVar11 = *(long *)puVar2;
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
          lVar11 = *(long *)puVar2;
        }
        lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x108);
        uStack_70 = 0;
        uStack_68 = 0;
        func_0x057ab794(fVar12,&uStack_70,lVar8,*(undefined8 *)PTR_DAT_07e6a918);
        if (lVar11 != 0) {
          func_0x05f18ae4(lVar11,param_2,uStack_70,uStack_68,*(undefined8 *)PTR_DAT_07e6a908);
          return lVar8;
        }
      }
    }
  }
LAB_036d9534:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.LowPassed :: private static Single[] LowPassed(Single[] d, int ch, int rate, float fc) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long GameAudio+Runner_LowPassed(float param_1,long param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  
  if ((bRam00000000083077c5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65220);
    bRam00000000083077c5 = 1;
  }
  if (param_2 == 0) {
LAB_036d9d00:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = Array+SorterObjectArray_Clone(param_2,0);
  if (lVar3 == 0) {
    lVar4 = 0;
  }
  else {
    uVar7 = *(undefined8 *)PTR_DAT_07e65220;
    lVar4 = func_0x0349d818(lVar3,uVar7);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(lVar3,uVar7);
    }
  }
  fVar8 = (float)func_0x07a3c3e0((param_1 * _UNK_0159d670) / (float)param_4);
  iVar5 = 0;
  do {
    if (0 < (int)param_3) {
      if (lVar4 == 0) goto LAB_036d9d00;
      uVar2 = *(uint *)(lVar4 + 0x18);
      uVar6 = 0;
      do {
        if ((int)uVar6 < (int)uVar2) {
          fVar9 = 0.0;
          uVar1 = uVar6;
          do {
            if (uVar2 <= uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            lVar3 = lVar4 + (long)(int)uVar1 * 4;
            uVar1 = uVar1 + param_3;
            fVar9 = fVar9 + (1.0 - fVar8) * (*(float *)(lVar3 + 0x20) - fVar9);
            *(float *)(lVar3 + 0x20) = fVar9;
          } while ((int)uVar1 < (int)uVar2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != param_3);
    }
    iVar5 = iVar5 + 1;
    if (iVar5 == 2) {
      return lVar4;
    }
  } while( true );
}
//## GameAudio+Runner.MadeClip :: public static AudioClip MadeClip(string name) { }
undefined8 GameAudio+Runner_MadeClip(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_18;
  
  if ((bRam00000000083077f6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077f6 = 1;
  }
  puVar1 = PTR_DAT_07e65720;
  uStack_18 = 0;
  if (param_1 == 0) {
    uStack_18 = 0;
  }
  else {
    lVar2 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xf0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = func_0x05f7f744(lVar2,param_1,&uStack_18,*(undefined8 *)PTR_DAT_07e6a868);
    if ((uVar3 & 1) == 0) {
      uStack_18 = 0;
    }
  }
  return uStack_18;
}
//## GameAudio+Runner.MadeLengthOf :: public static float MadeLengthOf(string name) { }
undefined4 GameAudio+Runner_MadeLengthOf(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  long lStack_28;
  
  if ((bRam00000000083077cc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077cc = 1;
  }
  lStack_28 = 0;
  uVar2 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  puVar1 = PTR_DAT_07e65720;
  uVar4 = 0;
  if ((uVar2 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xf0);
    if (lVar3 == 0) {
LAB_036db410:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar2 = func_0x05f7f744(lVar3,param_1,&lStack_28,*(undefined8 *)PTR_DAT_07e6a868);
    lVar3 = lStack_28;
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar2 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
      if ((uVar2 & 1) != 0) {
        if (lStack_28 == 0) goto LAB_036db410;
        uVar4 = AudioClip+PCMSetPositionCallback_120(lStack_28,0);
      }
    }
  }
  return uVar4;
}
//## GameAudio+Runner.MixOf :: public static float MixOf(string name) { }
undefined4 GameAudio+Runner_MixOf(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uStack_14;
  
  if ((bRam00000000083077d7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6a8b8);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077d7 = 1;
  }
  puVar1 = PTR_DAT_07e65720;
  uStack_14 = 0;
  if (param_1 == 0) {
    return 0x3f800000;
  }
  lVar3 = *(long *)PTR_DAT_07e65720;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xa8);
  if (lVar3 != 0) {
    iVar2 = func_0x05fa9774(lVar3,*(undefined8 *)PTR_DAT_07e6a8b8);
    if (0 < iVar2) {
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xa8);
      if (lVar3 == 0) goto LAB_036d8c08;
      uVar4 = func_0x05fab5f0(lVar3,param_1,&uStack_14,*(undefined8 *)PTR_DAT_07e6a860);
      if ((uVar4 & 1) != 0) {
        return uStack_14;
      }
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x90);
    if (lVar3 != 0) {
      uVar4 = func_0x05fab5f0(lVar3,param_1,&uStack_14,*(undefined8 *)PTR_DAT_07e6a860);
      if ((uVar4 & 1) == 0) {
        return 0x3f800000;
      }
      return uStack_14;
    }
  }
LAB_036d8c08:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.MusicSource :: private static AudioSource MusicSource() { }
undefined8 GameAudio+Runner_MusicSource(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_07e65720;
  if ((bRam0000000008307801 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6aa30);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6aa38);
    bRam0000000008307801 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  lVar5 = *(long *)puVar1;
  uVar6 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x140);
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814(lVar5);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
  if ((uVar4 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Application+MemoryUsageChangedCallback_40(0);
    if ((uVar4 & 1) != 0) {
      lVar3 = GameObject_Find(*(undefined8 *)PTR_DAT_07e6aa38,0);
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814(lVar5);
      }
      uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
      if ((uVar4 & 1) != 0) {
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar6 = GameObject_GetComponent(lVar3,*(undefined8 *)PTR_DAT_07e6aa30);
        lVar3 = *(long *)puVar2;
        if (*(int *)(lVar3 + 0xe4) == 0) {
          func_0x0349d814(lVar3);
          lVar3 = *(long *)puVar2;
        }
        lVar3 = *(long *)(lVar3 + 0xb8);
        *(undefined8 *)(lVar3 + 0x140) = uVar6;
        func_0x0349d638(lVar3 + 0x140,uVar6);
      }
    }
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  return *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x140);
}
//## GameAudio+Runner.OutOf :: public static float OutOf(string name) { }
float GameAudio+Runner_OutOf(undefined8 param_1)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077d6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077d6 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)GameAudio+Runner_MixOf(param_1);
  fVar3 = (float)GameAudio+Runner_236();
  return fVar2 * fVar3;
}
//## GameAudio+Runner.OwnSource :: internal static AudioSource OwnSource(GameObject host, string name) { }
long GameAudio+Runner_OwnSource(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07e64020;
  if ((bRam00000000083077c1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a858);
    func_0x0349d694(PTR_DAT_07e64020);
    bRam00000000083077c1 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  GameObject_GameObject(lVar2,param_2,0);
  if (((lVar2 != 0) && (lVar3 = GameObject_148(lVar2,0), param_1 != 0)) &&
     (uVar4 = GameObject_148(param_1,0), puVar1 = PTR_DAT_07e6a858, lVar3 != 0)) {
    Transform+Enumerator_SetParent(lVar3,uVar4,0,0);
    lVar2 = GameObject_AddComponent(lVar2,*(undefined8 *)puVar1);
    if (lVar2 != 0) {
      AudioSource_128(lVar2,0,0);
      AudioSource_136(0,lVar2,0);
      return lVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.PanelClose :: public static void PanelClose() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_PanelClose(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077ce & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e65808);
    bRam00000000083077ce = 1;
  }
  fVar8 = (float)Time_40(0);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07e65808;
  if (fVar8 - *(float *)(*(long *)(lVar5 + 0xb8) + 100) < _UNK_0159d08c) {
    return;
  }
  uVar9 = Time_40(0);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  lVar6 = *(long *)puVar2;
  *(undefined4 *)(*(long *)(lVar5 + 0xb8) + 100) = uVar9;
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077e2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam00000000083077e2 = 1;
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x50);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar7 = *(long *)PTR_DAT_07e63b58;
  if (lVar6 != 0) {
    lVar7 = lVar6;
  }
  uVar4 = func_0x048c6164(lVar5,lVar7,*(undefined8 *)PTR_DAT_07e69f70);
  fVar8 = 1.0;
  if ((uVar4 & 1) != 0) {
    fVar8 = (float)Random+State_40(0);
    fVar8 = fVar8 * _UNK_0159d5a0 + _UNK_0159d828;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam00000000083077e3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6aab0);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam00000000083077e3 = 1;
  }
  uStack_48 = 0;
  uStack_58 = 0;
  uVar4 = String+ProbabilisticMap_IsNullOrEmpty(lVar6,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar4 & 1) != 0) {
    return;
  }
  lVar5 = *(long *)PTR_DAT_07e65720;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x58);
  if (lVar5 != 0) {
    uVar4 = func_0x048c6164(lVar5,lVar6,*(undefined8 *)PTR_DAT_07e69f70);
    if ((uVar4 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_DuckFor(lVar6);
    uVar4 = String+ProbabilisticMap_op_Equality(lVar6,*(undefined8 *)PTR_DAT_07e65728,0);
    if ((uVar4 & 1) == 0) {
      lVar5 = *(long *)puVar1;
    }
    else {
      fVar10 = (float)Time_40(0);
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      if (fVar10 - *(float *)(*(long *)(lVar5 + 0xb8) + 0x60) < _UNK_0159d598) {
        return;
      }
      fVar10 = (float)Time_40(0);
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      if (fVar10 - *(float *)(*(long *)(lVar5 + 0xb8) + 0x68) < _UNK_0159d08c) {
        return;
      }
      uVar9 = Time_40(0);
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      *(undefined4 *)(*(long *)(lVar5 + 0xb8) + 0x60) = uVar9;
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_07e6a860;
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x78);
    if (lVar5 != 0) {
      uVar4 = func_0x05fab5f0(lVar5,lVar6,(long)&uStack_48 + 4,*(undefined8 *)PTR_DAT_07e6a860);
      if ((uVar4 & 1) != 0) {
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x70);
        if (lVar5 == 0) goto code_r0x036dd718;
        func_0x05fab5f0(lVar5,lVar6,&uStack_48,*(undefined8 *)puVar2);
        fVar10 = (float)Time_40(0);
        if ((0.0 < (float)uStack_48) && (fVar10 - (float)uStack_48 < uStack_48._4_4_)) {
          return;
        }
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x70);
        Time_40(0);
        if (lVar5 == 0) goto code_r0x036dd718;
        func_0x05fa9aa8(lVar5,lVar6,*(undefined8 *)PTR_DAT_07e6a870);
      }
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xc0);
      if (lVar7 != 0) {
        (**(code **)(lVar7 + 0x18))
                  (*(undefined8 *)(lVar7 + 0x40),lVar6,*(undefined8 *)(lVar7 + 0x28));
        lVar5 = *(long *)puVar1;
      }
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xf0);
      if (lVar5 != 0) {
        uVar4 = func_0x05f7f744(lVar5,lVar6,&uStack_58,*(undefined8 *)PTR_DAT_07e6a868);
        uVar3 = uStack_58;
        if ((uVar4 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
          uVar3 = uStack_58;
          if ((uVar4 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_VariantOf(lVar6,uVar3);
            GameAudio+Runner_PlayMade(0x3f800000,fVar8);
            return;
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = GameAudio+Runner_Known(lVar6);
        if ((uVar4 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar4 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar4 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar10 = (float)GameAudio+Runner_MixOf(lVar6);
            fVar11 = (float)GameAudio+Runner_236();
            puVar2 = PTR_DAT_07e6aab0;
            fVar11 = fVar10 * fVar11;
            GameAudio+Runner_Report(0x3f800000,fVar10,lVar6,*(undefined8 *)PTR_DAT_07e6aab0);
            if (1.0 < fVar11) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar4 = GameAudio+Runner_PlayLouder(0x3f800000,fVar11,fVar8,lVar6,0);
              if ((uVar4 & 1) != 0) {
                return;
              }
            }
            if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
            if (lVar5 == 0) goto code_r0x036dd718;
            AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar11 * 1.0,fVar8,lVar5,lVar6,0,0);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_Sounding(0x3f800000,fVar10,fVar8,lVar6,*(undefined8 *)puVar2,0);
          }
        }
        return;
      }
    }
  }
code_r0x036dd718:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.PanelOpen :: public static void PanelOpen() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_PanelOpen(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077cd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6aa08);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam00000000083077cd = 1;
  }
  fVar9 = (float)Time_40(0);
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_07e6aa08;
  puVar2 = PTR_DAT_07e65728;
  if (fVar9 - *(float *)(*(long *)(lVar4 + 0xb8) + 100) < _UNK_0159d08c) {
    return;
  }
  uVar10 = Time_40(0);
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 100) = uVar10;
  uVar10 = Time_40(0);
  uVar5 = *(undefined8 *)puVar2;
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x68) = uVar10;
  GameAudio+Runner_StopNow(uVar5);
  puVar1 = PTR_DAT_07e65720;
  lVar4 = *(long *)puVar3;
  if ((bRam00000000083077e2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam00000000083077e2 = 1;
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x50);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar8 = *(long *)PTR_DAT_07e63b58;
  if (lVar4 != 0) {
    lVar8 = lVar4;
  }
  uVar7 = func_0x048c6164(lVar6,lVar8,*(undefined8 *)PTR_DAT_07e69f70);
  fVar9 = 1.0;
  if ((uVar7 & 1) != 0) {
    fVar9 = (float)Random+State_40(0);
    fVar9 = fVar9 * _UNK_0159d5a0 + _UNK_0159d828;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam00000000083077e3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6aab0);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam00000000083077e3 = 1;
  }
  uStack_48 = 0;
  uStack_58 = 0;
  uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar4,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar7 & 1) != 0) {
    return;
  }
  lVar6 = *(long *)PTR_DAT_07e65720;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x58);
  if (lVar6 != 0) {
    uVar7 = func_0x048c6164(lVar6,lVar4,*(undefined8 *)PTR_DAT_07e69f70);
    if ((uVar7 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_DuckFor(lVar4);
    uVar7 = String+ProbabilisticMap_op_Equality(lVar4,*(undefined8 *)PTR_DAT_07e65728,0);
    if ((uVar7 & 1) == 0) {
      lVar6 = *(long *)puVar1;
    }
    else {
      fVar11 = (float)Time_40(0);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar1;
      }
      if (fVar11 - *(float *)(*(long *)(lVar6 + 0xb8) + 0x60) < _UNK_0159d598) {
        return;
      }
      fVar11 = (float)Time_40(0);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar1;
      }
      if (fVar11 - *(float *)(*(long *)(lVar6 + 0xb8) + 0x68) < _UNK_0159d08c) {
        return;
      }
      uVar10 = Time_40(0);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar1;
      }
      *(undefined4 *)(*(long *)(lVar6 + 0xb8) + 0x60) = uVar10;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_07e6a860;
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x78);
    if (lVar6 != 0) {
      uVar7 = func_0x05fab5f0(lVar6,lVar4,(long)&uStack_48 + 4,*(undefined8 *)PTR_DAT_07e6a860);
      if ((uVar7 & 1) != 0) {
        lVar6 = *(long *)puVar1;
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814();
          lVar6 = *(long *)puVar1;
        }
        lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x70);
        if (lVar6 == 0) goto code_r0x036dd718;
        func_0x05fab5f0(lVar6,lVar4,&uStack_48,*(undefined8 *)puVar2);
        fVar11 = (float)Time_40(0);
        if ((0.0 < (float)uStack_48) && (fVar11 - (float)uStack_48 < uStack_48._4_4_)) {
          return;
        }
        lVar6 = *(long *)puVar1;
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814();
          lVar6 = *(long *)puVar1;
        }
        lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x70);
        Time_40(0);
        if (lVar6 == 0) goto code_r0x036dd718;
        func_0x05fa9aa8(lVar6,lVar4,*(undefined8 *)PTR_DAT_07e6a870);
      }
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar1;
      }
      lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xc0);
      if (lVar8 != 0) {
        (**(code **)(lVar8 + 0x18))
                  (*(undefined8 *)(lVar8 + 0x40),lVar4,*(undefined8 *)(lVar8 + 0x28));
        lVar6 = *(long *)puVar1;
      }
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar1;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xf0);
      if (lVar6 != 0) {
        uVar7 = func_0x05f7f744(lVar6,lVar4,&uStack_58,*(undefined8 *)PTR_DAT_07e6a868);
        uVar5 = uStack_58;
        if ((uVar7 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
          uVar5 = uStack_58;
          if ((uVar7 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_VariantOf(lVar4,uVar5);
            GameAudio+Runner_PlayMade(0x3f800000,fVar9);
            return;
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar7 = GameAudio+Runner_Known(lVar4);
        if ((uVar7 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar7 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar7 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar11 = (float)GameAudio+Runner_MixOf(lVar4);
            fVar12 = (float)GameAudio+Runner_236();
            puVar2 = PTR_DAT_07e6aab0;
            fVar12 = fVar11 * fVar12;
            GameAudio+Runner_Report(0x3f800000,fVar11,lVar4,*(undefined8 *)PTR_DAT_07e6aab0);
            if (1.0 < fVar12) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar7 = GameAudio+Runner_PlayLouder(0x3f800000,fVar12,fVar9,lVar4,0);
              if ((uVar7 & 1) != 0) {
                return;
              }
            }
            if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar6 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
            if (lVar6 == 0) goto code_r0x036dd718;
            AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar12 * 1.0,fVar9,lVar6,lVar4,0,0);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_Sounding(0x3f800000,fVar11,fVar9,lVar4,*(undefined8 *)puVar2,0);
          }
        }
        return;
      }
    }
  }
code_r0x036dd718:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.Play :: public static void Play(string name, float k, float pitch) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_Play(float param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam00000000083077e3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6aab0);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam00000000083077e3 = 1;
  }
  uStack_48 = 0;
  uStack_58 = 0;
  uVar4 = String+ProbabilisticMap_IsNullOrEmpty(param_3,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar4 & 1) != 0) {
    return;
  }
  lVar5 = *(long *)PTR_DAT_07e65720;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x58);
  if (lVar5 != 0) {
    uVar4 = func_0x048c6164(lVar5,param_3,*(undefined8 *)PTR_DAT_07e69f70);
    if ((uVar4 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_DuckFor(param_3);
    uVar4 = String+ProbabilisticMap_op_Equality(param_3,*(undefined8 *)PTR_DAT_07e65728,0);
    if ((uVar4 & 1) == 0) {
      lVar5 = *(long *)puVar1;
    }
    else {
      fVar7 = (float)Time_40(0);
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      if (fVar7 - *(float *)(*(long *)(lVar5 + 0xb8) + 0x60) < _UNK_0159d598) {
        return;
      }
      fVar7 = (float)Time_40(0);
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      if (fVar7 - *(float *)(*(long *)(lVar5 + 0xb8) + 0x68) < _UNK_0159d08c) {
        return;
      }
      uVar8 = Time_40(0);
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      *(undefined4 *)(*(long *)(lVar5 + 0xb8) + 0x60) = uVar8;
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_07e6a860;
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x78);
    if (lVar5 != 0) {
      uVar4 = func_0x05fab5f0(lVar5,param_3,(long)&uStack_48 + 4,*(undefined8 *)PTR_DAT_07e6a860);
      if ((uVar4 & 1) != 0) {
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x70);
        if (lVar5 == 0) goto LAB_036dd718;
        func_0x05fab5f0(lVar5,param_3,&uStack_48,*(undefined8 *)puVar2);
        fVar7 = (float)Time_40(0);
        if ((0.0 < (float)uStack_48) && (fVar7 - (float)uStack_48 < uStack_48._4_4_)) {
          return;
        }
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x70);
        Time_40(0);
        if (lVar5 == 0) goto LAB_036dd718;
        func_0x05fa9aa8(lVar5,param_3,*(undefined8 *)PTR_DAT_07e6a870);
      }
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xc0);
      if (lVar6 != 0) {
        (**(code **)(lVar6 + 0x18))
                  (*(undefined8 *)(lVar6 + 0x40),param_3,*(undefined8 *)(lVar6 + 0x28));
        lVar5 = *(long *)puVar1;
      }
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xf0);
      if (lVar5 != 0) {
        uVar4 = func_0x05f7f744(lVar5,param_3,&uStack_58,*(undefined8 *)PTR_DAT_07e6a868);
        uVar3 = uStack_58;
        if ((uVar4 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
          uVar3 = uStack_58;
          if ((uVar4 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_VariantOf(param_3,uVar3);
            GameAudio+Runner_PlayMade(param_1,param_2);
            return;
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = GameAudio+Runner_Known(param_3);
        if ((uVar4 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar4 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar4 & 1) != 0) {
            fVar7 = 1.0;
            if (param_1 <= 1.0) {
              fVar7 = param_1;
            }
            fVar10 = 0.0;
            if (0.0 <= param_1) {
              fVar10 = fVar7;
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar7 = (float)GameAudio+Runner_MixOf(param_3);
            fVar9 = (float)GameAudio+Runner_236();
            puVar2 = PTR_DAT_07e6aab0;
            fVar9 = fVar7 * fVar9;
            GameAudio+Runner_Report(fVar10,fVar7,param_3,*(undefined8 *)PTR_DAT_07e6aab0);
            if (1.0 < fVar9) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar4 = GameAudio+Runner_PlayLouder(fVar10,fVar9,param_2,param_3,0);
              if ((uVar4 & 1) != 0) {
                return;
              }
            }
            if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
            if (lVar5 == 0) goto LAB_036dd718;
            AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar10 * fVar9,param_2,lVar5,param_3,0,0);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_Sounding(fVar10,fVar7,param_2,param_3,*(undefined8 *)puVar2,0);
          }
        }
        return;
      }
    }
  }
LAB_036dd718:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.Play :: public static void Play(string name, float k = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_Play(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077e2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam00000000083077e2 = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x50);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)PTR_DAT_07e63b58;
  if (param_2 != 0) {
    lVar6 = param_2;
  }
  uVar5 = func_0x048c6164(lVar4,lVar6,*(undefined8 *)PTR_DAT_07e69f70);
  fVar7 = 1.0;
  if ((uVar5 & 1) != 0) {
    fVar7 = (float)Random+State_40(0);
    fVar7 = fVar7 * _UNK_0159d5a0 + _UNK_0159d828;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam00000000083077e3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6aab0);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam00000000083077e3 = 1;
  }
  uStack_48 = 0;
  uStack_58 = 0;
  uVar5 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar5 & 1) != 0) {
    return;
  }
  lVar4 = *(long *)PTR_DAT_07e65720;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x58);
  if (lVar4 != 0) {
    uVar5 = func_0x048c6164(lVar4,param_2,*(undefined8 *)PTR_DAT_07e69f70);
    if ((uVar5 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_DuckFor(param_2);
    uVar5 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07e65728,0);
    if ((uVar5 & 1) == 0) {
      lVar4 = *(long *)puVar1;
    }
    else {
      fVar8 = (float)Time_40(0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      if (fVar8 - *(float *)(*(long *)(lVar4 + 0xb8) + 0x60) < _UNK_0159d598) {
        return;
      }
      fVar8 = (float)Time_40(0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      if (fVar8 - *(float *)(*(long *)(lVar4 + 0xb8) + 0x68) < _UNK_0159d08c) {
        return;
      }
      uVar9 = Time_40(0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 0x60) = uVar9;
    }
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_07e6a860;
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x78);
    if (lVar4 != 0) {
      uVar5 = func_0x05fab5f0(lVar4,param_2,(long)&uStack_48 + 4,*(undefined8 *)PTR_DAT_07e6a860);
      if ((uVar5 & 1) != 0) {
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x70);
        if (lVar4 == 0) goto LAB_036dd718;
        func_0x05fab5f0(lVar4,param_2,&uStack_48,*(undefined8 *)puVar2);
        fVar8 = (float)Time_40(0);
        if ((0.0 < (float)uStack_48) && (fVar8 - (float)uStack_48 < uStack_48._4_4_)) {
          return;
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x70);
        Time_40(0);
        if (lVar4 == 0) goto LAB_036dd718;
        func_0x05fa9aa8(lVar4,param_2,*(undefined8 *)PTR_DAT_07e6a870);
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xc0);
      if (lVar6 != 0) {
        (**(code **)(lVar6 + 0x18))
                  (*(undefined8 *)(lVar6 + 0x40),param_2,*(undefined8 *)(lVar6 + 0x28));
        lVar4 = *(long *)puVar1;
      }
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xf0);
      if (lVar4 != 0) {
        uVar5 = func_0x05f7f744(lVar4,param_2,&uStack_58,*(undefined8 *)PTR_DAT_07e6a868);
        uVar3 = uStack_58;
        if ((uVar5 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
          uVar3 = uStack_58;
          if ((uVar5 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_VariantOf(param_2,uVar3);
            GameAudio+Runner_PlayMade(param_1,fVar7);
            return;
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar5 = GameAudio+Runner_Known(param_2);
        if ((uVar5 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar5 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar5 & 1) != 0) {
            fVar8 = 1.0;
            if (param_1 <= 1.0) {
              fVar8 = param_1;
            }
            fVar11 = 0.0;
            if (0.0 <= param_1) {
              fVar11 = fVar8;
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar8 = (float)GameAudio+Runner_MixOf(param_2);
            fVar10 = (float)GameAudio+Runner_236();
            puVar2 = PTR_DAT_07e6aab0;
            fVar10 = fVar8 * fVar10;
            GameAudio+Runner_Report(fVar11,fVar8,param_2,*(undefined8 *)PTR_DAT_07e6aab0);
            if (1.0 < fVar10) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar5 = GameAudio+Runner_PlayLouder(fVar11,fVar10,fVar7,param_2,0);
              if ((uVar5 & 1) != 0) {
                return;
              }
            }
            if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar4 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
            if (lVar4 == 0) goto LAB_036dd718;
            AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar11 * fVar10,fVar7,lVar4,param_2,0,0);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_Sounding(fVar11,fVar8,fVar7,param_2,*(undefined8 *)puVar2,0);
          }
        }
        return;
      }
    }
  }
LAB_036dd718:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.PlayCollection :: public static void PlayCollection(string name, float k = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_PlayCollection(float param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_58;
  
  if ((bRam00000000083077e5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6aab0);
    bRam00000000083077e5 = 1;
  }
  uStack_58 = 0;
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = GameAudio+Runner_ClipNamed(param_2);
  uVar5 = GameAudio+Runner_CollectionName();
  uVar3 = GameAudio+Runner_120();
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Application+MemoryUsageChangedCallback_40(0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = GameAudio+Runner_Known(uVar4);
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07e6a860;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x78);
  if (lVar6 == 0) goto LAB_036de4b8;
  uVar3 = func_0x05fab5f0(lVar6,uVar4,(long)&uStack_58 + 4,*(undefined8 *)PTR_DAT_07e6a860);
  if ((uVar3 & 1) != 0) {
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x70);
    if (lVar6 == 0) goto LAB_036de4b8;
    func_0x05fab5f0(lVar6,uVar4,&uStack_58,*(undefined8 *)puVar2);
    fVar8 = (float)Time_40(0);
    if ((0.0 < (float)uStack_58) && (fVar8 - (float)uStack_58 < uStack_58._4_4_)) {
      return;
    }
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x70);
    Time_40(0);
    if (lVar6 == 0) goto LAB_036de4b8;
    func_0x05fa9aa8(lVar6,uVar4,*(undefined8 *)PTR_DAT_07e6a870);
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xc0);
  if (lVar7 != 0) {
    (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),uVar4,*(undefined8 *)(lVar7 + 0x28));
    lVar6 = *(long *)puVar1;
  }
  fVar8 = 1.0;
  if (param_1 <= 1.0) {
    fVar8 = param_1;
  }
  fVar11 = 0.0;
  if (0.0 <= param_1) {
    fVar11 = fVar8;
  }
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  GameAudio+Runner_DuckFor(uVar5);
  fVar8 = (float)GameAudio+Runner_MixOf(uVar5);
  fVar9 = (float)GameAudio+Runner_236();
  puVar2 = PTR_DAT_07e6aab0;
  fVar9 = fVar8 * fVar9;
  GameAudio+Runner_Report(fVar11,fVar8,uVar5,*(undefined8 *)PTR_DAT_07e6aab0);
  fVar10 = (float)Random+State_40(0);
  fVar10 = fVar10 * _UNK_0159d4e8 + _UNK_0159d8e0;
  if (1.0 < fVar9) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = GameAudio+Runner_PlayLouder(fVar11,fVar9,fVar10,uVar4,uVar5);
    if ((uVar3 & 1) != 0) {
      return;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
  if (lVar6 != 0) {
    AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar11 * fVar9,fVar10,lVar6,uVar4,0,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Sounding(fVar11,fVar8,fVar10,uVar5,*(undefined8 *)puVar2,uVar4);
    return;
  }
LAB_036de4b8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.PlayedWithin :: public static bool PlayedWithin(string name, float seconds) { }
bool GameAudio+Runner_PlayedWithin(float param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  float fStack_24;
  
  if ((bRam00000000083077e4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077e4 = 1;
  }
  puVar1 = PTR_DAT_07e65720;
  fStack_24 = 0.0;
  if (param_2 == 0) {
    bVar2 = false;
  }
  else {
    lVar3 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x70);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar4 = func_0x05fab5f0(lVar3,param_2,&fStack_24,*(undefined8 *)PTR_DAT_07e6a860);
    bVar2 = false;
    if (((uVar4 & 1) != 0) && (0.0 < fStack_24)) {
      fVar5 = (float)Time_40(0);
      bVar2 = fVar5 - fStack_24 < param_1;
    }
  }
  return bVar2;
}
//## GameAudio+Runner.PlayLoop :: public static void PlayLoop(string name, float k = 1) { }
void GameAudio+Runner_PlayLoop(float param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_38;
  
  if ((bRam00000000083077e8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e6ab30);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07e6ab38);
    bRam00000000083077e8 = 1;
  }
  uVar2 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar2 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xc0);
    if (lVar4 != 0) {
      (**(code **)(lVar4 + 0x18))
                (*(undefined8 *)(lVar4 + 0x40),param_2,*(undefined8 *)(lVar4 + 0x28));
      lVar3 = *(long *)puVar1;
    }
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = GameAudio+Runner_Known(param_2);
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar2 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar2 & 1) != 0) {
        fVar5 = 1.0;
        if (param_1 <= 1.0) {
          fVar5 = param_1;
        }
        fVar7 = 0.0;
        if (0.0 <= param_1) {
          fVar7 = fVar5;
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar5 = (float)GameAudio+Runner_MixOf(param_2);
        GameAudio+Runner_Report(fVar7,fVar5,param_2,*(undefined8 *)PTR_DAT_07e6ab38);
        if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar3 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
        fVar6 = (float)GameAudio+Runner_236();
        if (lVar3 == 0) {
LAB_036de8f4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfxLoop(fVar7 * fVar5 * fVar6,lVar3,param_2,0);
        uVar2 = GameAudio+Runner_120();
        if ((0.0 < fVar7 * fVar5) && ((uVar2 & 1) == 0)) {
          lVar3 = *(long *)puVar1;
          if (*(int *)(lVar3 + 0xe4) == 0) {
            func_0x0349d814();
            lVar3 = *(long *)puVar1;
          }
          lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xe0);
          uStack_38 = 0;
          func_0x057ac55c(fVar7,fVar5,&uStack_38,*(undefined8 *)PTR_DAT_07e69658);
          if (lVar3 == 0) goto LAB_036de8f4;
          func_0x05f1c238((undefined4)uStack_38,uStack_38._4_4_,lVar3,param_2,
                          *(undefined8 *)PTR_DAT_07e6ab30);
        }
      }
    }
  }
  return;
}
//## GameAudio+Runner.PlayLouder :: private static bool PlayLouder(string name, float k, float vol, float pitch, string own = null) { }
undefined8
GameAudio+Runner_PlayLouder(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  puVar2 = PTR_DAT_07e65720;
  if ((bRam00000000083077fa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a868);
    func_0x0349d694(PTR_DAT_07e6aaf0);
    func_0x0349d694(PTR_DAT_07e6a7b0);
    func_0x0349d694(PTR_DAT_07e6aaf8);
    func_0x0349d694(PTR_DAT_07e6a700);
    func_0x0349d694(PTR_DAT_07e6a708);
    func_0x0349d694(PTR_DAT_07e6a710);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6ab00);
    func_0x0349d694(PTR_DAT_07e6a750);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ab08);
    func_0x0349d694(PTR_DAT_07e6ab10);
    bRam00000000083077fa = 1;
  }
  lVar5 = *(long *)puVar2;
  lStack_70 = 0;
  uStack_68 = 0;
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x118) == 0) {
    uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6aaf8);
    func_0x05f7ce44(uVar6,*(undefined8 *)PTR_DAT_07e6aaf0);
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = *(long *)(lVar5 + 0xb8);
    *(undefined8 *)(lVar5 + 0x118) = uVar6;
    func_0x0349d638(lVar5 + 0x118,uVar6);
    lVar5 = Resources_Load(*(undefined8 *)PTR_DAT_07e6ab10,*(undefined8 *)PTR_DAT_07e6ab08);
    puVar1 = PTR_DAT_07e639f0;
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
    if ((uVar7 & 1) != 0) {
      if ((lVar5 == 0) || (*(long *)(lVar5 + 0x18) == 0)) goto LAB_036dde40;
      func_0x04d03ae0(&uStack_98,*(long *)(lVar5 + 0x18),*(undefined8 *)PTR_DAT_07e6a750);
      puVar4 = PTR_DAT_07e6a7b0;
      puVar3 = PTR_DAT_07e6a708;
      puStack_78 = puStack_90;
      uStack_80 = uStack_98;
      lStack_70 = lStack_88;
      uStack_98 = 0;
      puStack_90 = &uStack_80;
      while (uVar7 = func_0x0612bba4(&uStack_80,*(undefined8 *)puVar3), lVar5 = lStack_70,
            (uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
        if ((uVar7 & 1) != 0) {
          lVar8 = *(long *)puVar2;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar2;
          }
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x118);
          uVar6 = Object+MarshalledUnityObject_4(lVar5,0);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940(uVar6,uVar6);
          }
          func_0x05f7dbc8(lVar8,uVar6,lVar5,*(undefined8 *)puVar4);
        }
      }
      func_0x0612bba0(&uStack_80,*(undefined8 *)PTR_DAT_07e6a700);
    }
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x118);
  if (lVar5 == 0) goto LAB_036dde40;
  uVar7 = func_0x05f7f744(lVar5,param_4,&uStack_68,*(undefined8 *)PTR_DAT_07e6a868);
  uVar6 = uStack_68;
  if ((uVar7 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar5 = GameAudio+Runner_Louder(param_2,uVar6);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
    if ((uVar7 & 1) != 0) {
      if (param_5 != 0) {
        if (lVar5 == 0) goto LAB_036dde40;
        Object+MarshalledUnityObject_4(lVar5,param_5,0);
      }
      lVar8 = *(long *)puVar2;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar2;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x110);
      if (lVar8 == 0) {
LAB_036dde40:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x048c6c54(lVar8,lVar5,*(undefined8 *)PTR_DAT_07e6ab00);
      uVar7 = GameAudio+Runner_120();
      if ((uVar7 & 1) == 0) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar8 = GameAudio+Runner_FreeMadeSource();
        if (lVar8 == 0) goto LAB_036dde40;
        AudioSource_4(lVar8,lVar5,0);
        AudioSource_4(param_3,lVar8,0);
        AudioSource_136(param_1,lVar8,0);
        AudioSource_Play(lVar8,0);
      }
      return 1;
    }
  }
  return 0;
}
//## GameAudio+Runner.PlayMade :: private static void PlayMade(AudioClip clip, float k, float pitch) { }
void GameAudio+Runner_PlayMade(float param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_07e64210;
  if ((bRam00000000083077f5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a878);
    bRam00000000083077f5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Application+MemoryUsageChangedCallback_40(0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  fVar6 = 1.0;
  if (param_1 <= 1.0) {
    fVar6 = param_1;
  }
  fVar8 = 0.0;
  if (0.0 <= param_1) {
    fVar8 = fVar6;
  }
  if (param_3 != 0) {
    uVar3 = Object+MarshalledUnityObject_4(param_3,0);
    puVar1 = PTR_DAT_07e65720;
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e65720);
    }
    fVar6 = (float)GameAudio+Runner_MixOf(uVar3);
    fVar7 = (float)GameAudio+Runner_236();
    uVar3 = Object+MarshalledUnityObject_4(param_3,0);
    GameAudio+Runner_Report(fVar8,fVar6,uVar3,*(undefined8 *)PTR_DAT_07e6a878);
    uVar2 = GameAudio+Runner_120();
    if ((uVar2 & 1) != 0) {
      return;
    }
    fVar6 = fVar6 * fVar7;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar4 = GameAudio+Runner_FreeMadeSource();
    if (1.0 < fVar6) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar5 = GameAudio+Runner_Louder(fVar6,param_3);
      if (lVar5 != 0) {
        param_3 = lVar5;
      }
    }
    if (lVar4 != 0) {
      AudioSource_4(lVar4,param_3,0);
      AudioSource_4(param_2,lVar4,0);
      fVar6 = (float)NEON_fminnm(fVar6,0x3f800000);
      AudioSource_136(fVar8 * fVar6,lVar4,0);
      if ((bRam00000000083192fa & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f01088);
        func_0x0349d694(PTR_DAT_07e9b228);
        bRam00000000083192fa = 1;
      }
      if (lVar4 == 0) {
        ThrowHelper_ThrowArgumentNullException(0,*(undefined8 *)PTR_DAT_07e9b228,0);
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar5 = *(long *)(lVar4 + 0x10);
      if (lVar5 == 0) {
        ThrowHelper_ThrowArgumentNullException(lVar4,*(undefined8 *)PTR_DAT_07e9b228,0);
      }
      if (pcRam0000000008319348 == (code *)0x0) {
        pcRam0000000008319348 = (code *)func_0x0349d650(&UNK_0158ae56);
      }
                    /* WARNING: Could not recover jumptable at 0x073826f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008319348)(lVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.PlayMusic :: public static void PlayMusic(string name) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_PlayMusic(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  
  puVar2 = PTR_DAT_07e64210;
  if ((bRam00000000083077ff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6aaa8);
    bRam00000000083077ff = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Application+MemoryUsageChangedCallback_40(0);
  puVar2 = PTR_DAT_07e65720;
  if ((uVar4 & 1) == 0) {
    return;
  }
  uVar4 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  lVar5 = *(long *)puVar2;
  uVar6 = 0;
  if ((uVar4 & 1) == 0) {
    uVar6 = param_1;
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(lVar5 + 0xb8);
  *(undefined8 *)(lVar5 + 0x138) = uVar6;
  func_0x0349d638(lVar5 + 0x138,uVar6);
  if (*(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x138) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
    puVar2 = PTR_DAT_07e639f0;
    if (lVar5 != 0) {
      if ((bRam000000000830a756 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e639f0,0);
        bRam000000000830a756 = 1;
      }
      *(undefined8 *)(lVar5 + 0x48) = 0;
      func_0x0349d638((undefined8 *)(lVar5 + 0x48),0);
      uVar6 = *(undefined8 *)(lVar5 + 0x38);
      iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
      *(undefined4 *)(lVar5 + 0x50) = 0x3da3d70a;
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      uVar4 = Object+MarshalledUnityObject_op_Inequality(uVar6,0,0);
      puVar2 = PTR_DAT_07e639f0;
      if ((uVar4 & 1) == 0) {
        return;
      }
      lVar5 = *(long *)(lVar5 + 0x38);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((bRam000000000830a76a & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e639f0);
        bRam000000000830a76a = 1;
      }
      lVar5 = AudioPlayer_160(lVar5);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      uVar4 = Object+MarshalledUnityObject_op_Equality(lVar5,0,0);
      if ((uVar4 & 1) != 0) {
        return;
      }
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((bRam00000000083192fd & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f01088);
        bRam00000000083192fd = 1;
      }
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar3 = *(long *)(lVar5 + 0x10);
      if (lVar3 == 0) {
        ThrowHelper_ThrowNullReferenceException(lVar5,0);
      }
      if (pcRam0000000008319360 == (code *)0x0) {
        pcRam0000000008319360 = (code *)func_0x0349d650(&UNK_0158df04);
      }
                    /* WARNING: Could not recover jumptable at 0x07382a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008319360)(lVar3,1);
      return;
    }
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar9 = (float)GameAudio+Runner_MixOf(param_1);
    GameAudio+Runner_Report(0x3f800000,fVar9,param_1,*(undefined8 *)PTR_DAT_07e6aaa8);
    if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
    fVar10 = (float)GameAudio+Runner_236();
    if (lVar5 != 0) {
      fVar9 = fVar9 * fVar10;
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
      fVar7 = _UNK_0159d9a0;
      if (_UNK_0159d9a0 <= fVar9) {
        fVar7 = fVar10;
      }
      AudioHandler+<PlaySequenceCoroutine>d__28_PlayMusic(fVar7,lVar5,param_1,0);
      puVar2 = PTR_DAT_07e65720;
      if ((bRam0000000008307802 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64210);
        func_0x0349d694(PTR_DAT_07e6aa10);
        func_0x0349d694(PTR_DAT_07e65720);
        bRam0000000008307802 = 1;
      }
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
      }
      if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x138) != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = Application+MemoryUsageChangedCallback_40(0);
        if ((uVar4 & 1) != 0) {
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = GameAudio+Runner_236();
          lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
          *(undefined4 *)(lVar5 + 0x148) = uVar8;
          fVar9 = (float)GameAudio+Runner_MixOf(*(undefined8 *)(lVar5 + 0x138));
          fVar10 = *(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x148);
          if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          fVar9 = fVar9 * fVar10;
          fVar10 = 1.0;
          if (fVar9 <= 1.0) {
            fVar10 = fVar9;
          }
          fVar7 = _UNK_0159d9a0;
          if (_UNK_0159d9a0 <= fVar9) {
            fVar7 = fVar10;
          }
          AudioHandler+<PlaySequenceCoroutine>d__28_PlayMusic(fVar7,lVar5,*(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x138),0);
          lVar5 = GameAudio+Runner_MusicSource();
          puVar2 = PTR_DAT_07e639f0;
          if ((bRam00000000083077bf & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e6a848);
            func_0x0349d694(PTR_DAT_07e6a850);
            func_0x0349d694(PTR_DAT_07e639f0);
            bRam00000000083077bf = 1;
          }
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
          if ((uVar4 & 1) != 0) {
            if (lVar5 == 0) {
code_r0x036d7b10:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            fVar10 = 1.0;
            if (fVar9 <= 1.0) {
              fVar10 = fVar9;
            }
            fVar7 = 0.0;
            if (0.0 <= fVar9) {
              fVar7 = fVar10;
            }
            AudioSource_136(fVar7,lVar5,0);
            lVar3 = Component_GetComponent(lVar5,*(undefined8 *)PTR_DAT_07e6a848);
            if (_UNK_0159dc64 < fVar9) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
              if ((uVar4 & 1) == 0) {
                lVar5 = Component_148(lVar5,0);
                if (lVar5 == 0) goto code_r0x036d7b10;
                lVar3 = GameObject_AddComponent(lVar5,*(undefined8 *)PTR_DAT_07e6a850);
              }
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
            if ((uVar4 & 1) != 0) {
              if (lVar3 == 0) goto code_r0x036d7b10;
              fVar10 = 1.0;
              if (1.0 <= fVar9) {
                fVar10 = fVar9;
              }
              fVar9 = _UNK_0159d5c8;
              if (fVar10 <= _UNK_0159d5c8) {
                fVar9 = fVar10;
              }
              func_0x0349d738();
              *(float *)(lVar3 + 0x20) = fVar9;
            }
          }
          return;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.PlayOwnClip :: public static AudioSource PlayOwnClip(AudioClip clip, string volName) { }
long GameAudio+Runner_PlayOwnClip(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  
  puVar1 = PTR_DAT_07e64210;
  if ((bRam00000000083077f7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a878);
    bRam00000000083077f7 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Application+MemoryUsageChangedCallback_40(0);
  lVar3 = 0;
  if ((uVar2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Object+MarshalledUnityObject_op_Implicit(param_1,0);
    puVar1 = PTR_DAT_07e65720;
    lVar3 = 0;
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar4 = (float)GameAudio+Runner_MixOf(param_2);
      fVar5 = (float)GameAudio+Runner_236();
      GameAudio+Runner_Report(0x3f800000,fVar4,param_2,*(undefined8 *)PTR_DAT_07e6a878);
      uVar2 = GameAudio+Runner_120();
      if ((uVar2 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar3 = GameAudio+Runner_FreeMadeSource();
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        AudioSource_4(lVar3,param_1,0);
        AudioSource_4(0x3f800000,lVar3,0);
        uVar6 = NEON_fminnm(fVar4 * fVar5,0x3f800000);
        AudioSource_136(uVar6,lVar3,0);
        AudioSource_128(lVar3,0,0);
        AudioSource_Play(lVar3,0);
      }
      else {
        lVar3 = 0;
      }
    }
  }
  return lVar3;
}
//## GameAudio+Runner.ReadGrainSource :: private static bool ReadGrainSource(AudioClip clip, out ValueTuple<AudioClip, Single[], Int32, Int32>& src) { }
undefined8 GameAudio+Runner_ReadGrainSource(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  float fVar25;
  float fVar26;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam00000000083077c4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6a920);
    bRam00000000083077c4 = 1;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if (param_1 == 0) {
LAB_036d9868:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = AudioClip+PCMSetPositionCallback_120(param_1,0);
  if ((int)uVar7 < 2) {
    uVar7 = 1;
  }
  uVar8 = AudioClip+PCMSetPositionCallback_120(param_1,0);
  if ((int)uVar8 < 2) {
    uVar8 = 1;
  }
  uVar9 = AudioClip+PCMSetPositionCallback_120(param_1,0);
  puVar6 = PTR_DAT_07e65220;
  if ((int)uVar9 < 1) {
    return 0;
  }
  iVar10 = AudioClip+PCMSetPositionCallback_120(param_1,0);
  if (iVar10 != 2) {
    AudioClip+PCMSetPositionCallback_LoadAudioData(param_1,0);
  }
  lVar11 = func_0x0349d784(*(undefined8 *)puVar6,uVar9 * uVar7);
  uVar12 = AudioClip+PCMSetPositionCallback_GetData(param_1,lVar11,0,0);
  if ((uVar12 & 1) == 0) {
    return 0;
  }
  uVar17 = uVar8 / 100;
  if (uVar8 / 100 < 2) {
    uVar17 = 1;
  }
  uVar8 = 0;
  if (uVar17 != 0) {
    uVar8 = uVar9 / uVar17;
  }
  if ((int)uVar8 < 2) {
    uVar8 = 1;
  }
  uVar24 = (ulong)uVar8;
  lVar13 = func_0x0349d784(*(undefined8 *)puVar6,uVar24);
  fVar25 = 0.0;
  iVar10 = 0;
  uVar18 = 0;
  uVar12 = 0;
  do {
    uVar1 = uVar12 + 1;
    iVar22 = uVar17 * (int)uVar12;
    fVar5 = 0.0;
    uVar15 = uVar17 * (int)uVar1;
    uVar2 = uVar9;
    if ((int)uVar15 <= (int)uVar9) {
      uVar2 = uVar15;
    }
    iVar4 = uVar2 - iVar22;
    if (iVar4 != 0 && iVar22 <= (int)uVar2) {
      if (lVar11 == 0) goto LAB_036d9868;
      uVar15 = uVar18;
      iVar14 = iVar10;
      do {
        uVar3 = uVar15;
        if (uVar15 <= *(uint *)(lVar11 + 0x18)) {
          uVar3 = *(uint *)(lVar11 + 0x18);
        }
        uVar23 = (ulong)uVar7;
        uVar16 = uVar15;
        do {
          if (uVar3 + iVar14 <= uVar7 - 1) goto LAB_036d9864;
          lVar19 = (long)(int)uVar16;
          uVar23 = uVar23 - 1;
          uVar16 = uVar16 + 1;
          fVar26 = *(float *)(lVar11 + lVar19 * 4 + 0x20);
          fVar5 = fVar5 + fVar26 * fVar26;
        } while (uVar23 != 0);
        iVar22 = iVar22 + 1;
        uVar15 = uVar15 + uVar7;
        iVar14 = iVar14 - uVar7;
      } while (iVar22 < (int)uVar2);
    }
    if (lVar13 == 0) goto LAB_036d9868;
    uVar23 = (ulong)*(uint *)(lVar13 + 0x18);
    if (uVar23 <= uVar12) goto LAB_036d9864;
    iVar4 = iVar4 * uVar7;
    uVar18 = uVar18 + uVar7 * uVar17;
    iVar10 = iVar10 - uVar7 * uVar17;
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    fVar5 = fVar5 / (float)iVar4;
    *(float *)(lVar13 + uVar12 * 4 + 0x20) = fVar5;
    if (fVar25 <= fVar5) {
      fVar25 = fVar5;
    }
    uVar12 = uVar1;
  } while (uVar1 != uVar24);
  if (uVar8 < 2) {
    uVar7 = 0;
  }
  else {
    lVar19 = 0;
    uVar12 = 0;
    uVar7 = uVar8 - 1;
    do {
      if (uVar23 == uVar12) goto LAB_036d9864;
      if (fVar25 * 0.0625 <= *(float *)(lVar13 + 0x20 + uVar12 * 4)) {
        uVar18 = (uint)uVar12;
        if ((int)uVar7 <= (int)uVar18) goto LAB_036d97f0;
        lVar20 = uVar24 + 7;
        goto LAB_036d97b8;
      }
      uVar12 = uVar12 + 1;
      lVar19 = lVar19 + 0x100000000;
    } while (uVar7 != uVar12);
  }
  goto LAB_036d97f4;
  while (lVar21 = lVar20 + -9, lVar20 = lVar20 + -1, lVar19 >> 0x20 < lVar21) {
LAB_036d97b8:
    if (uVar23 <= lVar20 - 8U) {
LAB_036d9864:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (fVar25 * 0.0625 <= *(float *)(lVar13 + lVar20 * 4)) {
      uVar8 = (int)lVar20 - 8;
      goto LAB_036d97ec;
    }
  }
  uVar8 = uVar18;
LAB_036d97ec:
  uVar8 = uVar8 + 1;
LAB_036d97f0:
  uVar7 = uVar18;
LAB_036d97f4:
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  if ((int)(uVar8 * uVar17) <= (int)uVar9) {
    uVar9 = uVar8 * uVar17;
  }
  func_0x05823080(&uStack_68,param_1,lVar11,uVar7 * uVar17,uVar9,*(undefined8 *)PTR_DAT_07e6a920);
  param_2[1] = uStack_60;
  *param_2 = uStack_68;
  param_2[2] = uStack_58;
  func_0x0349d638(param_2,0);
  return 1;
}
//## GameAudio+Runner.Report :: private static void Report(string name, string kind, float k, float vol) { }
void GameAudio+Runner_Report(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077dd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077dd = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xb0);
  if (lVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x036d8ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x18))
            (param_1,param_2,*(undefined8 *)(lVar2 + 0x40),param_3,param_4,
             *(undefined8 *)(lVar2 + 0x28));
  return;
}
//## GameAudio+Runner.Resume :: public static bool Resume(string name) { }
undefined8 GameAudio+Runner_Resume(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  
  puVar2 = PTR_DAT_07e65720;
  if ((bRam00000000083077ed & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077ed = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar3 = GameAudio+Runner_BackgroundSource(param_1);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
  if ((uVar4 & 1) != 0) {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar4 = AudioSource_120(lVar3,0);
    if ((uVar4 & 1) == 0) {
      AudioSource_UnPause(lVar3,0);
      uVar4 = AudioSource_120(lVar3,0);
      if ((uVar4 & 1) == 0) {
        lVar3 = *(long *)puVar2;
        if (*(int *)(lVar3 + 0xe4) == 0) {
          func_0x0349d814();
          lVar3 = *(long *)puVar2;
        }
        uVar4 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x138),0);
        if ((uVar4 & 1) != 0) {
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          GameAudio+Runner_PlayMusic(param_1);
        }
      }
      return 1;
    }
  }
  return 0;
}
//## GameAudio+Runner.SetLevel :: internal static void SetLevel(AudioSource s, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_SetLevel(float param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083077bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a848);
    func_0x0349d694(PTR_DAT_07e6a850);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077bf = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  if ((uVar2 & 1) != 0) {
    if (param_2 == 0) {
LAB_036d7b10:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar5 = 1.0;
    if (param_1 <= 1.0) {
      fVar5 = param_1;
    }
    fVar4 = 0.0;
    if (0.0 <= param_1) {
      fVar4 = fVar5;
    }
    AudioSource_136(fVar4,param_2,0);
    lVar3 = Component_GetComponent(param_2,*(undefined8 *)PTR_DAT_07e6a848);
    if (_UNK_0159dc64 < param_1) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar2 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
      if ((uVar2 & 1) == 0) {
        lVar3 = Component_148(param_2,0);
        if (lVar3 == 0) goto LAB_036d7b10;
        lVar3 = GameObject_AddComponent(lVar3,*(undefined8 *)PTR_DAT_07e6a850);
      }
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
    if ((uVar2 & 1) != 0) {
      if (lVar3 == 0) goto LAB_036d7b10;
      fVar5 = 1.0;
      if (1.0 <= param_1) {
        fVar5 = param_1;
      }
      fVar4 = _UNK_0159d5c8;
      if (fVar5 <= _UNK_0159d5c8) {
        fVar4 = fVar5;
      }
      func_0x0349d738();
      *(float *)(lVar3 + 0x20) = fVar4;
    }
  }
  return;
}
//## GameAudio+Runner.SetMaster :: public static void SetMaster(Nullable<Single> factor) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_SetMaster(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_28;
  ulong uStack_18;
  
  uStack_18 = param_1;
  if ((bRam00000000083077d4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e66ad0);
    bRam00000000083077d4 = 1;
  }
  puVar2 = PTR_DAT_07e65720;
  puVar1 = PTR_DAT_07e65320;
  if ((param_1 & 0xff) == 0) {
    uVar4 = 0;
  }
  else {
    fVar5 = (float)func_0x050a1d58(&uStack_18,*(undefined8 *)PTR_DAT_07e66ad0);
    uStack_28 = 0;
    fVar7 = 10.0;
    if (fVar5 <= 10.0) {
      fVar7 = fVar5;
    }
    fVar6 = _UNK_0159d278;
    if (_UNK_0159d278 <= fVar5) {
      fVar6 = fVar7;
    }
    func_0x050a1d40(fVar6,&uStack_28,*(undefined8 *)puVar1);
    uVar4 = uStack_28;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x98) = uVar4;
  GameAudio+Runner_ApplyMusicVolume();
  return;
}
//## GameAudio+Runner.SetMix :: public static void SetMix(string name, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_SetMix(float param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if ((bRam00000000083077d9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6aa40);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077d9 = 1;
  }
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
  puVar1 = PTR_DAT_07e65720;
  if ((uVar3 & 1) == 0) {
    fVar7 = _UNK_0159d5c8;
    if (param_1 <= _UNK_0159d5c8) {
      fVar7 = param_1;
    }
    fVar10 = 0.0;
    if (0.0 <= param_1) {
      fVar10 = fVar7;
    }
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar7 = (float)GameAudio+Runner_SettledOf(param_2);
    if (cRam00000000083073f3 == '\0') {
      func_0x0349d694(PTR_DAT_07e64318);
      cRam00000000083073f3 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    fVar5 = ABS(fVar10);
    if (ABS(fVar10) <= ABS(fVar7)) {
      fVar5 = ABS(fVar7);
    }
    fVar9 = **(float **)(*(long *)PTR_DAT_07e64318 + 0xb8) * 8.0;
    fVar8 = fVar5 * _UNK_0159d8d0;
    if (fVar5 * _UNK_0159d8d0 <= fVar9) {
      fVar8 = fVar9;
    }
    if (fVar8 <= ABS(fVar7 - fVar10)) {
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xa8);
      if (lVar4 == 0) goto LAB_036dc60c;
      func_0x05fa9aa8(fVar10,lVar4,param_2,*(undefined8 *)PTR_DAT_07e6a870);
    }
    else {
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xa8);
      if (lVar4 == 0) {
LAB_036dc60c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x05faafac(lVar4,param_2,*(undefined8 *)PTR_DAT_07e6aa40);
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar1;
    }
    uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x138),0);
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar1 = PTR_DAT_07e65720;
      if ((bRam0000000008307802 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64210);
        func_0x0349d694(PTR_DAT_07e6aa10);
        func_0x0349d694(PTR_DAT_07e65720);
        bRam0000000008307802 = 1;
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      if (*(long *)(*(long *)(lVar4 + 0xb8) + 0x138) != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar3 = Application+MemoryUsageChangedCallback_40(0);
        if ((uVar3 & 1) != 0) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar6 = GameAudio+Runner_236();
          lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
          *(undefined4 *)(lVar4 + 0x148) = uVar6;
          fVar7 = (float)GameAudio+Runner_MixOf(*(undefined8 *)(lVar4 + 0x138));
          fVar10 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x148);
          if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar4 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          fVar7 = fVar7 * fVar10;
          fVar10 = 1.0;
          if (fVar7 <= 1.0) {
            fVar10 = fVar7;
          }
          fVar5 = _UNK_0159d9a0;
          if (_UNK_0159d9a0 <= fVar7) {
            fVar5 = fVar10;
          }
          AudioHandler+<PlaySequenceCoroutine>d__28_PlayMusic(fVar5,lVar4,*(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x138),0);
          lVar4 = GameAudio+Runner_MusicSource();
          puVar1 = PTR_DAT_07e639f0;
          if ((bRam00000000083077bf & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e6a848);
            func_0x0349d694(PTR_DAT_07e6a850);
            func_0x0349d694(PTR_DAT_07e639f0);
            bRam00000000083077bf = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
          if ((uVar3 & 1) != 0) {
            if (lVar4 == 0) {
LAB_036d7b10:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            fVar10 = 1.0;
            if (fVar7 <= 1.0) {
              fVar10 = fVar7;
            }
            fVar5 = 0.0;
            if (0.0 <= fVar7) {
              fVar5 = fVar10;
            }
            AudioSource_136(fVar5,lVar4,0);
            lVar2 = Component_GetComponent(lVar4,*(undefined8 *)PTR_DAT_07e6a848);
            if (_UNK_0159dc64 < fVar7) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar2,0);
              if ((uVar3 & 1) == 0) {
                lVar4 = Component_148(lVar4,0);
                if (lVar4 == 0) goto LAB_036d7b10;
                lVar2 = GameObject_AddComponent(lVar4,*(undefined8 *)PTR_DAT_07e6a850);
              }
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar2,0);
            if ((uVar3 & 1) != 0) {
              if (lVar2 == 0) goto LAB_036d7b10;
              fVar10 = 1.0;
              if (1.0 <= fVar7) {
                fVar10 = fVar7;
              }
              fVar7 = _UNK_0159d5c8;
              if (fVar10 <= _UNK_0159d5c8) {
                fVar7 = fVar10;
              }
              func_0x0349d738();
              *(float *)(lVar2 + 0x20) = fVar7;
            }
          }
          return;
        }
      }
      return;
    }
  }
  return;
}
//## GameAudio+Runner.SetRain :: public static void SetRain(bool on) { }
void GameAudio+Runner_SetRain(byte param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam0000000008307804 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ab58);
    func_0x0349d694(PTR_DAT_07e6aaa8);
    func_0x0349d694(PTR_DAT_07e65f38);
    bRam0000000008307804 = 1;
  }
  lVar4 = *(long *)puVar1;
  if ((param_1 & 1) != 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar1;
    }
    lVar6 = *(long *)(lVar4 + 0xb8);
    if (*(char *)(lVar6 + 0x184) == '\0') {
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
      }
      uVar7 = *(undefined8 *)(lVar6 + 0x150);
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
      lVar4 = *(long *)puVar1;
      if ((uVar5 & 1) != 0) {
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar1;
        }
        puVar2 = PTR_DAT_07e65f38;
        uVar9 = *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 0x178);
        uVar8 = GameAudio+Runner_MixOf(*(undefined8 *)PTR_DAT_07e65f38);
        puVar3 = PTR_DAT_07e6aaa8;
        GameAudio+Runner_Report(uVar9,uVar8,*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_07e6aaa8);
        puVar2 = PTR_DAT_07e6ab58;
        uVar9 = *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x178);
        uVar8 = GameAudio+Runner_MixOf(*(undefined8 *)PTR_DAT_07e6ab58);
        GameAudio+Runner_Report(uVar9,uVar8,*(undefined8 *)puVar2,*(undefined8 *)puVar3);
        lVar4 = *(long *)puVar1;
      }
    }
  }
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  *(byte *)(*(long *)(lVar4 + 0xb8) + 0x184) = param_1 & 1;
  return;
}
//## GameAudio+Runner.SettledOf :: public static float SettledOf(string name) { }
undefined4 GameAudio+Runner_SettledOf(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uStack_14;
  
  if ((bRam00000000083077d8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077d8 = 1;
  }
  puVar1 = PTR_DAT_07e65720;
  uStack_14 = 0;
  if (param_1 == 0) {
    uStack_14 = 0x3f800000;
  }
  else {
    lVar2 = *(long *)PTR_DAT_07e65720;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x90);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = func_0x05fab5f0(lVar2,param_1,&uStack_14,*(undefined8 *)PTR_DAT_07e6a860);
    if ((uVar3 & 1) == 0) {
      uStack_14 = 0x3f800000;
    }
  }
  return uStack_14;
}
//## GameAudio+Runner.Sounding :: private static void Sounding(string name, string kind, float k, float vol, float pitch, string clip = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_Sounding(float param_1,float param_2,float param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077eb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6ab18);
    func_0x0349d694(PTR_DAT_07e6ab20);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6ab28);
    bRam00000000083077eb = 1;
  }
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = GameAudio+Runner_120();
  if ((0.0 < param_1 * param_2) && ((uVar3 & 1) == 0)) {
    lVar4 = param_4;
    if (param_6 != 0) {
      lVar4 = param_6;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar5 = (float)GameAudio+Runner_LengthOf(lVar4);
    fVar7 = _UNK_0159d270;
    if (_UNK_0159d270 <= ABS(param_3)) {
      fVar7 = ABS(param_3);
    }
    if (0.0 < fVar5 / fVar7) {
      fVar6 = (float)Time_40(0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xd8);
      if (lVar4 != 0) {
        fVar6 = fVar5 / fVar7 + fVar6;
        bVar2 = func_0x05f423b0(lVar4,param_4,&uStack_88,*(undefined8 *)PTR_DAT_07e6ab18);
        lVar4 = *(long *)puVar1;
        fVar7 = (float)uStack_88;
        if ((bVar2 & fVar6 < (float)uStack_88) == 0) {
          fVar7 = fVar6;
        }
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xd8);
        uStack_a0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        func_0x058359d0(fVar7,param_1,param_2,&uStack_a0,param_5,*(undefined8 *)PTR_DAT_07e6ab28);
        if (lVar4 != 0) {
          uStack_68 = uStack_98;
          uStack_70 = uStack_a0;
          uStack_60 = uStack_90;
          func_0x05f40680(lVar4,param_4,&uStack_70,*(undefined8 *)PTR_DAT_07e6ab20);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## GameAudio+Runner.StartAmbience :: public static void StartAmbience(Func<Boolean> soundOn, Func<Boolean> musicOn) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_StartAmbience(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  byte bVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  
  puVar4 = PTR_DAT_07e65720;
  if ((bRam0000000008307803 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6ac90);
    func_0x0349d694(PTR_DAT_07e64910);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6ac98);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6aca0);
    func_0x0349d694(PTR_DAT_07e6aca8);
    func_0x0349d694(PTR_DAT_07e6a820);
    func_0x0349d694(PTR_DAT_07e6ab58);
    func_0x0349d694(PTR_DAT_07e6aaa8);
    func_0x0349d694(PTR_DAT_07e6ab60);
    func_0x0349d694(PTR_DAT_07e6acb0);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e6ab68);
    bRam0000000008307803 = 1;
  }
  puVar3 = PTR_DAT_07e639f0;
  lVar11 = *(long *)puVar4;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar4;
  }
  uVar21 = *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x150);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar3);
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar21,0);
  puVar5 = PTR_DAT_07e6a820;
  if ((uVar12 & 1) != 0) {
    return;
  }
  if (param_1 == 0) {
    lVar11 = *(long *)PTR_DAT_07e6a820;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar5;
    }
    puVar15 = *(undefined8 **)(lVar11 + 0xb8);
    param_1 = puVar15[2];
    if (param_1 == 0) {
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        puVar15 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
      }
      uVar21 = *puVar15;
      param_1 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64910);
      func_0x063b8b50(param_1,uVar21,*(undefined8 *)PTR_DAT_07e6aca0,0);
      plVar13 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x10);
      *plVar13 = param_1;
      func_0x0349d638(plVar13,param_1);
    }
  }
  lVar11 = *(long *)puVar4;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar4;
  }
  lVar11 = *(long *)(lVar11 + 0xb8);
  *(long *)(lVar11 + 0x188) = param_1;
  func_0x0349d638(lVar11 + 0x188,param_1);
  puVar5 = PTR_DAT_07e6a820;
  if (param_2 == 0) {
    lVar11 = *(long *)PTR_DAT_07e6a820;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar5;
    }
    puVar15 = *(undefined8 **)(lVar11 + 0xb8);
    param_2 = puVar15[3];
    if (param_2 == 0) {
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        puVar15 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
      }
      uVar21 = *puVar15;
      param_2 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64910);
      func_0x063b8b50(param_2,uVar21,*(undefined8 *)PTR_DAT_07e6aca8,0);
      plVar13 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x18);
      *plVar13 = param_2;
      func_0x0349d638(plVar13,param_2);
    }
  }
  lVar11 = *(long *)puVar4;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar4;
  }
  lVar11 = *(long *)(lVar11 + 0xb8);
  *(long *)(lVar11 + 400) = param_2;
  func_0x0349d638(lVar11 + 400,param_2);
  uVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
  GameObject_GameObject(uVar21,*(undefined8 *)PTR_DAT_07e6acb0,0);
  lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
  *(undefined8 *)(lVar11 + 0x150) = uVar21;
  func_0x0349d638(lVar11 + 0x150,uVar21);
  if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Application+MemoryUsageChangedCallback_40(0);
  if ((uVar12 & 1) != 0) {
    lVar11 = *(long *)puVar4;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar4;
    }
    uVar21 = *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x150);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar3);
    }
    Object+MarshalledUnityObject_DontDestroyOnLoad(uVar21,0);
  }
  lVar11 = *(long *)puVar4;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar4;
  }
  lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x150);
  if (lVar11 != 0) {
    GameObject_AddComponent(lVar11,*(undefined8 *)PTR_DAT_07e6ac98);
    puVar7 = PTR_DAT_07e6ab68;
    uVar21 = GameAudio+Runner_<StartAmbience>g__Src|148_2(*(undefined8 *)PTR_DAT_07e6ab68);
    lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
    *(undefined8 *)(lVar11 + 0x158) = uVar21;
    func_0x0349d638(lVar11 + 0x158,uVar21);
    puVar15 = (undefined8 *)PTR_DAT_07e6ab60;
    uVar21 = GameAudio+Runner_<StartAmbience>g__Src|148_2(*(undefined8 *)PTR_DAT_07e6ab60);
    lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
    *(undefined8 *)(lVar11 + 0x160) = uVar21;
    func_0x0349d638(lVar11 + 0x160,uVar21);
    puVar6 = PTR_DAT_07e6ab58;
    uVar21 = GameAudio+Runner_<StartAmbience>g__Src|148_2(*(undefined8 *)PTR_DAT_07e6ab58);
    lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
    *(undefined8 *)(lVar11 + 0x168) = uVar21;
    func_0x0349d638(lVar11 + 0x168,uVar21);
    puVar5 = PTR_DAT_07e65f38;
    uVar21 = GameAudio+Runner_<StartAmbience>g__Src|148_2(*(undefined8 *)PTR_DAT_07e65f38);
    lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
    *(undefined8 *)(lVar11 + 0x170) = uVar21;
    func_0x0349d638(lVar11 + 0x170,uVar21);
    lVar11 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 400);
    if (lVar11 != 0) {
      bVar9 = (**(code **)(lVar11 + 0x18))
                        (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar11 + 0x28));
      lVar11 = *(long *)puVar4;
      iVar16 = *(int *)(lVar11 + 0xe4);
      uVar10 = 0x3f800000;
      if ((bVar9 & 1) == 0) {
        uVar10 = 0;
      }
      if (iVar16 == 0) {
        func_0x0349d814();
        lVar11 = *(long *)puVar4;
        iVar16 = *(int *)(lVar11 + 0xe4);
      }
      lVar11 = *(long *)(lVar11 + 0xb8);
      *(undefined4 *)(lVar11 + 0x178) = uVar10;
      uVar10 = 0x3f800000;
      if ((bVar9 & *(char *)(lVar11 + 0x184) != '\0') == 0) {
        uVar10 = 0;
      }
      if (iVar16 == 0) {
        func_0x0349d814();
        lVar22 = *(long *)puVar4;
        lVar11 = *(long *)(lVar22 + 0xb8);
        *(undefined4 *)(lVar11 + 0x17c) = uVar10;
        uVar10 = 0;
        if (*(char *)(lVar11 + 0x184) != '\0') {
          uVar10 = 0x3f800000;
        }
        if (*(int *)(lVar22 + 0xe4) == 0) {
          func_0x0349d814();
          lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
        }
      }
      else {
        *(undefined4 *)(lVar11 + 0x17c) = uVar10;
        uVar10 = 0;
        if (*(char *)(lVar11 + 0x184) != '\0') {
          uVar10 = 0x3f800000;
        }
      }
      puVar8 = PTR_DAT_07e6ac90;
      *(undefined4 *)(lVar11 + 0x180) = uVar10;
      lVar11 = func_0x0349d784(*(undefined8 *)puVar8,4);
      if (lVar11 != 0) {
        if (*(int *)(lVar11 + 0x18) != 0) {
          *(undefined8 *)(lVar11 + 0x20) =
               *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x158);
          func_0x0349d638((undefined8 *)(lVar11 + 0x20));
          if ((*(uint *)(lVar11 + 0x18) & 0xfffffffe) != 0) {
            *(undefined8 *)(lVar11 + 0x28) =
                 *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x160);
            func_0x0349d638((undefined8 *)(lVar11 + 0x28));
            if (2 < *(uint *)(lVar11 + 0x18)) {
              *(undefined8 *)(lVar11 + 0x30) =
                   *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x168);
              func_0x0349d638((undefined8 *)(lVar11 + 0x30));
              if ((*(uint *)(lVar11 + 0x18) & 0xfffffffc) != 0) {
                *(undefined8 *)(lVar11 + 0x38) =
                     *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x170);
                func_0x0349d638((undefined8 *)(lVar11 + 0x38));
                uVar1 = *(uint *)(lVar11 + 0x18);
                if (0 < (int)uVar1) {
                  lVar22 = 0;
                  do {
                    if (uVar1 <= (uint)lVar22) goto LAB_036e22f0;
                    lVar19 = *(long *)(lVar11 + 0x20 + lVar22 * 8);
                    if (lVar19 == 0) goto LAB_036e22ec;
                    uVar21 = AudioSource_92(lVar19,0);
                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)puVar3);
                    }
                    uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar21,0);
                    if ((uVar12 & 1) != 0) {
                      lVar14 = *(long *)puVar4;
                      if (*(int *)(lVar14 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar14 = *(long *)puVar4;
                      }
                      uVar21 = *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 0x160);
                      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                        func_0x0349d814(*(long *)puVar3);
                      }
                      uVar12 = Object+MarshalledUnityObject_op_Equality(lVar19,uVar21,0);
                      if ((uVar12 & 1) == 0) {
                        lVar14 = *(long *)puVar4;
                        if (*(int *)(lVar14 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar14 = *(long *)puVar4;
                        }
                        uVar21 = *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 0x168);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x0349d814(*(long *)puVar3);
                        }
                        uVar12 = Object+MarshalledUnityObject_op_Equality(lVar19,uVar21,0);
                        if ((uVar12 & 1) != 0) goto LAB_036e215c;
                      }
                      else {
LAB_036e215c:
                        lVar14 = AudioSource_92(lVar19,0);
                        if (lVar14 == 0) goto LAB_036e22ec;
                        uVar10 = AudioClip+PCMSetPositionCallback_120(lVar14,0);
                        uVar10 = Random+State_Range(0,uVar10,0);
                        AudioSource_128(lVar19,uVar10,0);
                      }
                      AudioSource_Play(lVar19,0);
                    }
                    uVar1 = *(uint *)(lVar11 + 0x18);
                    lVar22 = lVar22 + 1;
                  } while ((int)lVar22 < (int)uVar1);
                }
                lVar11 = *(long *)puVar4;
                if (*(int *)(lVar11 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar11 = *(long *)puVar4;
                }
                uVar24 = *(undefined4 *)(*(long *)(lVar11 + 0xb8) + 0x178);
                uVar10 = GameAudio+Runner_MixOf(*(undefined8 *)puVar7);
                puVar3 = PTR_DAT_07e6aaa8;
                GameAudio+Runner_Report(uVar24,uVar10,*(undefined8 *)puVar7,*(undefined8 *)PTR_DAT_07e6aaa8);
                uVar17 = *puVar15;
                uVar18 = *(undefined8 *)puVar6;
                lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
                cVar2 = *(char *)(lVar11 + 0x184);
                uVar21 = uVar17;
                if (cVar2 != '\0') {
                  uVar21 = uVar18;
                }
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                  uVar20 = *(undefined8 *)puVar3;
                  lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
                  uVar10 = *(undefined4 *)(lVar11 + 0x178);
                  if (*(char *)(lVar11 + 0x184) != '\0') {
                    puVar15 = (undefined8 *)puVar6;
                  }
                  uVar17 = *puVar15;
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                }
                else {
                  uVar10 = *(undefined4 *)(lVar11 + 0x178);
                  uVar20 = *(undefined8 *)puVar3;
                  if (cVar2 != '\0') {
                    uVar17 = uVar18;
                  }
                }
                uVar24 = GameAudio+Runner_MixOf(uVar17);
                GameAudio+Runner_Report(uVar10,uVar24,uVar21,uVar20);
                lVar11 = *(long *)puVar4;
                lVar22 = *(long *)(lVar11 + 0xb8);
                if (*(char *)(lVar22 + 0x184) != '\0') {
                  if (*(int *)(lVar11 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar22 = *(long *)(*(long *)puVar4 + 0xb8);
                  }
                  uVar24 = *(undefined4 *)(lVar22 + 0x178);
                  uVar10 = GameAudio+Runner_MixOf(*(undefined8 *)puVar5);
                  GameAudio+Runner_Report(uVar24,uVar10,*(undefined8 *)puVar5,*(undefined8 *)puVar3);
                  lVar11 = *(long *)puVar4;
                }
                if (*(int *)(lVar11 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                puVar4 = PTR_DAT_07e65720;
                if ((bRam0000000008307808 & 1) == 0) {
                  func_0x0349d694(PTR_DAT_07e65720);
                  func_0x0349d694(PTR_DAT_07e639f0);
                  func_0x0349d694(PTR_DAT_07e6ab58);
                  func_0x0349d694(PTR_DAT_07e6ab60);
                  func_0x0349d694(PTR_DAT_07e65f38);
                  func_0x0349d694(PTR_DAT_07e6ab68);
                  bRam0000000008307808 = 1;
                }
                puVar3 = PTR_DAT_07e639f0;
                lVar11 = *(long *)puVar4;
                if (*(int *)(lVar11 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar11 = *(long *)puVar4;
                }
                uVar21 = *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x150);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar3);
                }
                uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar21,0);
                puVar7 = PTR_DAT_07e6ab68;
                puVar6 = PTR_DAT_07e6ab60;
                puVar5 = PTR_DAT_07e6ab58;
                puVar3 = PTR_DAT_07e65f38;
                if ((uVar12 & 1) == 0) {
                  return;
                }
                lVar11 = *(long *)puVar4;
                if (*(int *)(lVar11 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar11 = *(long *)puVar4;
                }
                lVar11 = *(long *)(lVar11 + 0xb8);
                uVar21 = *(undefined8 *)(lVar11 + 0x158);
                fVar25 = *(float *)(lVar11 + 0x178);
                fVar26 = *(float *)(lVar11 + 0x1b0);
                fVar23 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar7);
                GameAudio+Runner_SetLevel(fVar25 * fVar26 * fVar23,uVar21);
                lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
                uVar21 = *(undefined8 *)(lVar11 + 0x160);
                fVar25 = *(float *)(lVar11 + 0x178);
                fVar26 = *(float *)(lVar11 + 0x180);
                fVar23 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar6);
                GameAudio+Runner_SetLevel(fVar25 * (1.0 - fVar26) * fVar23,uVar21);
                lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
                uVar21 = *(undefined8 *)(lVar11 + 0x168);
                fVar25 = *(float *)(lVar11 + 0x178);
                fVar26 = *(float *)(lVar11 + 0x180);
                fVar23 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar5);
                GameAudio+Runner_SetLevel(fVar25 * fVar26 * fVar23,uVar21);
                lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
                lVar22 = *(long *)(lVar11 + 0x170);
                fVar25 = *(float *)(lVar11 + 0x17c);
                fVar26 = *(float *)(lVar11 + 0x178);
                fVar23 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar3);
                puVar4 = PTR_DAT_07e639f0;
                fVar23 = fVar25 * fVar26 * fVar23;
                if ((bRam00000000083077bf & 1) == 0) {
                  func_0x0349d694(PTR_DAT_07e6a848);
                  func_0x0349d694(PTR_DAT_07e6a850);
                  func_0x0349d694(PTR_DAT_07e639f0);
                  bRam00000000083077bf = 1;
                }
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar22,0);
                if ((uVar12 & 1) != 0) {
                  if (lVar22 == 0) {
LAB_036d7b10:
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  fVar25 = 1.0;
                  if (fVar23 <= 1.0) {
                    fVar25 = fVar23;
                  }
                  fVar26 = 0.0;
                  if (0.0 <= fVar23) {
                    fVar26 = fVar25;
                  }
                  AudioSource_136(fVar26,lVar22,0);
                  lVar11 = Component_GetComponent(lVar22,*(undefined8 *)PTR_DAT_07e6a848);
                  if (_UNK_0159dc64 < fVar23) {
                    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar11,0);
                    if ((uVar12 & 1) == 0) {
                      lVar11 = Component_148(lVar22,0);
                      if (lVar11 == 0) goto LAB_036d7b10;
                      lVar11 = GameObject_AddComponent(lVar11,*(undefined8 *)PTR_DAT_07e6a850);
                    }
                  }
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar11,0);
                  if ((uVar12 & 1) != 0) {
                    if (lVar11 == 0) goto LAB_036d7b10;
                    fVar25 = 1.0;
                    if (1.0 <= fVar23) {
                      fVar25 = fVar23;
                    }
                    fVar23 = _UNK_0159d5c8;
                    if (fVar25 <= _UNK_0159d5c8) {
                      fVar23 = fVar25;
                    }
                    func_0x0349d738();
                    *(float *)(lVar11 + 0x20) = fVar23;
                  }
                }
                return;
              }
            }
          }
        }
LAB_036e22f0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_036e22ec:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.Stop :: public static void Stop(string name) { }
void GameAudio+Runner_Stop(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam00000000083077e9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e6aa18);
    func_0x0349d694(PTR_DAT_07e6aa20);
    func_0x0349d694(PTR_DAT_07e6a8c0);
    func_0x0349d694(PTR_DAT_07e6a8c8);
    func_0x0349d694(PTR_DAT_07e6a8d0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6ab40);
    func_0x0349d694(PTR_DAT_07e6a8e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077e9 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uVar5 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  if ((uVar5 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = Application+MemoryUsageChangedCallback_40(0);
    puVar2 = PTR_DAT_07e65720;
    if ((uVar5 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = GameAudio+Runner_InCollection(param_1);
      if ((uVar5 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar6 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
        if (lVar6 != 0) {
          AudioHandler+<PlaySequenceCoroutine>d__28_StopSfx(lVar6,param_1,1,0);
          lVar6 = *(long *)puVar2;
          if (*(int *)(lVar6 + 0xe4) == 0) {
            func_0x0349d814();
            lVar6 = *(long *)puVar2;
          }
          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xd8);
          if (lVar6 != 0) {
            func_0x05f41d44(lVar6,param_1,*(undefined8 *)PTR_DAT_07e6aa18);
            lVar6 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe0);
            if (lVar6 != 0) {
              func_0x05f1d764(lVar6,param_1,*(undefined8 *)PTR_DAT_07e6aa20);
              lVar6 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xf8);
              if (lVar6 != 0) {
                func_0x04d03ae0(&uStack_78,lVar6,*(undefined8 *)PTR_DAT_07e6a8e8);
                puVar4 = PTR_DAT_07e6ab40;
                puVar3 = PTR_DAT_07e6a8c8;
                puVar1 = PTR_DAT_07e639f0;
                uStack_58 = puStack_70;
                uStack_60 = uStack_78;
                puStack_70 = &uStack_60;
                lStack_50 = lStack_68;
                uStack_78 = 0;
                while( true ) {
                  do {
                    uVar5 = func_0x0612bba4(&uStack_60,*(undefined8 *)puVar3);
                    lVar6 = lStack_50;
                    if ((uVar5 & 1) == 0) {
                      func_0x0612bba0(&uStack_60,*(undefined8 *)PTR_DAT_07e6a8c0);
                      return;
                    }
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
                  } while ((uVar5 & 1) == 0);
                  if (lVar6 == 0) break;
                  uVar5 = AudioSource_120(lVar6,0);
                  if ((uVar5 & 1) != 0) {
                    uVar7 = AudioSource_92(lVar6,0);
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
                    if ((uVar5 & 1) != 0) {
                      lVar8 = AudioSource_92(lVar6,0);
                      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      uVar7 = Object+MarshalledUnityObject_4(lVar8,0);
                      uVar5 = String+ProbabilisticMap_op_Equality(uVar7,param_1,0);
                      if ((uVar5 & 1) != 0) {
                        lVar8 = *(long *)puVar2;
                        if (*(int *)(lVar8 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar8 = *(long *)puVar2;
                        }
                        lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x110);
                        uVar7 = AudioSource_92(lVar6,0);
                        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_0349d940(uVar7,uVar7);
                        }
                        uVar5 = func_0x048c6164(lVar8,uVar7,*(undefined8 *)puVar4);
                        if ((uVar5 & 1) != 0) {
                          AudioSource_Stop(lVar6,0);
                        }
                      }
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
    }
  }
  return;
}
//## GameAudio+Runner.StopBeds :: public static void StopBeds() { }
void GameAudio+Runner_StopBeds(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077fd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6ac68);
    func_0x0349d694(PTR_DAT_07e6ac70);
    func_0x0349d694(PTR_DAT_07e6ac78);
    func_0x0349d694(PTR_DAT_07e6ac80);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ac88);
    bRam00000000083077fd = 1;
  }
  lVar4 = *(long *)puVar1;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x120);
  if ((lVar4 == 0) ||
     (lVar4 = func_0x05f7da00(lVar4,*(undefined8 *)PTR_DAT_07e6ac68), puVar3 = PTR_DAT_07e6ac78,
     puVar2 = PTR_DAT_07e6ac70, puVar1 = PTR_DAT_07e639f0, lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x0572b520(&uStack_48,lVar4,*(undefined8 *)PTR_DAT_07e6ac88);
  while( true ) {
    do {
      uVar5 = func_0x061c85b8(&uStack_48,*(undefined8 *)puVar3);
      lVar4 = lStack_38;
      if ((uVar5 & 1) == 0) {
        func_0x061c85b4(&uStack_48,*(undefined8 *)puVar2);
        return;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
    } while ((uVar5 & 1) == 0);
    if (lVar4 == 0) break;
    uVar5 = AudioSource_120(lVar4,0);
    if ((uVar5 & 1) != 0) {
      AudioSource_Stop(lVar4,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.StopMusic :: public static void StopMusic() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_StopMusic(void)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  
  puVar2 = PTR_DAT_07e65720;
  if ((bRam0000000008307800 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam0000000008307800 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e64210;
  if ((bRam00000000083077ff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6aaa8);
    bRam00000000083077ff = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Application+MemoryUsageChangedCallback_40(0);
  puVar2 = PTR_DAT_07e65720;
  if ((uVar4 & 1) == 0) {
    return;
  }
  String+ProbabilisticMap_IsNullOrEmpty(0,0);
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(lVar5 + 0xb8);
  *(undefined8 *)(lVar5 + 0x138) = 0;
  func_0x0349d638(lVar5 + 0x138,0);
  if (*(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x138) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
    puVar2 = PTR_DAT_07e639f0;
    if (lVar5 != 0) {
      if ((bRam000000000830a756 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e639f0,0);
        bRam000000000830a756 = 1;
      }
      *(undefined8 *)(lVar5 + 0x48) = 0;
      func_0x0349d638((undefined8 *)(lVar5 + 0x48),0);
      uVar6 = *(undefined8 *)(lVar5 + 0x38);
      iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
      *(undefined4 *)(lVar5 + 0x50) = 0x3da3d70a;
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      uVar4 = Object+MarshalledUnityObject_op_Inequality(uVar6,0,0);
      puVar2 = PTR_DAT_07e639f0;
      if ((uVar4 & 1) == 0) {
        return;
      }
      lVar5 = *(long *)(lVar5 + 0x38);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((bRam000000000830a76a & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e639f0);
        bRam000000000830a76a = 1;
      }
      lVar5 = AudioPlayer_160(lVar5);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      uVar4 = Object+MarshalledUnityObject_op_Equality(lVar5,0,0);
      if ((uVar4 & 1) != 0) {
        return;
      }
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((bRam00000000083192fd & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f01088);
        bRam00000000083192fd = 1;
      }
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar3 = *(long *)(lVar5 + 0x10);
      if (lVar3 == 0) {
        ThrowHelper_ThrowNullReferenceException(lVar5,0);
      }
      if (pcRam0000000008319360 == (code *)0x0) {
        pcRam0000000008319360 = (code *)func_0x0349d650(&UNK_0158df04);
      }
                    /* WARNING: Could not recover jumptable at 0x07382a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008319360)(lVar3,1);
      return;
    }
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar9 = (float)GameAudio+Runner_MixOf(0);
    GameAudio+Runner_Report(0x3f800000,fVar9,0,*(undefined8 *)PTR_DAT_07e6aaa8);
    if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
    fVar10 = (float)GameAudio+Runner_236();
    if (lVar5 != 0) {
      fVar9 = fVar9 * fVar10;
      fVar10 = 1.0;
      if (fVar9 <= 1.0) {
        fVar10 = fVar9;
      }
      fVar7 = _UNK_0159d9a0;
      if (_UNK_0159d9a0 <= fVar9) {
        fVar7 = fVar10;
      }
      AudioHandler+<PlaySequenceCoroutine>d__28_PlayMusic(fVar7,lVar5,0,0);
      puVar2 = PTR_DAT_07e65720;
      if ((bRam0000000008307802 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64210);
        func_0x0349d694(PTR_DAT_07e6aa10);
        func_0x0349d694(PTR_DAT_07e65720);
        bRam0000000008307802 = 1;
      }
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
      }
      if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x138) != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = Application+MemoryUsageChangedCallback_40(0);
        if ((uVar4 & 1) != 0) {
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = GameAudio+Runner_236();
          lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
          *(undefined4 *)(lVar5 + 0x148) = uVar8;
          fVar9 = (float)GameAudio+Runner_MixOf(*(undefined8 *)(lVar5 + 0x138));
          fVar10 = *(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x148);
          if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          fVar9 = fVar9 * fVar10;
          fVar10 = 1.0;
          if (fVar9 <= 1.0) {
            fVar10 = fVar9;
          }
          fVar7 = _UNK_0159d9a0;
          if (_UNK_0159d9a0 <= fVar9) {
            fVar7 = fVar10;
          }
          AudioHandler+<PlaySequenceCoroutine>d__28_PlayMusic(fVar7,lVar5,*(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x138),0);
          lVar5 = GameAudio+Runner_MusicSource();
          puVar2 = PTR_DAT_07e639f0;
          if ((bRam00000000083077bf & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e6a848);
            func_0x0349d694(PTR_DAT_07e6a850);
            func_0x0349d694(PTR_DAT_07e639f0);
            bRam00000000083077bf = 1;
          }
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
          if ((uVar4 & 1) != 0) {
            if (lVar5 == 0) {
LAB_036d7b10:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            fVar10 = 1.0;
            if (fVar9 <= 1.0) {
              fVar10 = fVar9;
            }
            fVar7 = 0.0;
            if (0.0 <= fVar9) {
              fVar7 = fVar10;
            }
            AudioSource_136(fVar7,lVar5,0);
            lVar3 = Component_GetComponent(lVar5,*(undefined8 *)PTR_DAT_07e6a848);
            if (_UNK_0159dc64 < fVar9) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
              if ((uVar4 & 1) == 0) {
                lVar5 = Component_148(lVar5,0);
                if (lVar5 == 0) goto LAB_036d7b10;
                lVar3 = GameObject_AddComponent(lVar5,*(undefined8 *)PTR_DAT_07e6a850);
              }
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
            if ((uVar4 & 1) != 0) {
              if (lVar3 == 0) goto LAB_036d7b10;
              fVar10 = 1.0;
              if (1.0 <= fVar9) {
                fVar10 = fVar9;
              }
              fVar9 = _UNK_0159d5c8;
              if (fVar10 <= _UNK_0159d5c8) {
                fVar9 = fVar10;
              }
              func_0x0349d738();
              *(float *)(lVar3 + 0x20) = fVar9;
            }
          }
          return;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.StopNow :: public static void StopNow(string name) { }
void GameAudio+Runner_StopNow(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  long lStack_50;
  long lStack_38;
  
  if ((bRam00000000083077ec & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e6aa10);
    func_0x0349d694(PTR_DAT_07e6aa18);
    func_0x0349d694(PTR_DAT_07e6aa20);
    func_0x0349d694(PTR_DAT_07e6aa28);
    func_0x0349d694(PTR_DAT_07e6a8c0);
    func_0x0349d694(PTR_DAT_07e6a8c8);
    func_0x0349d694(PTR_DAT_07e6a8d0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a8e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077ec = 1;
  }
  lStack_38 = 0;
  uStack_60 = 0;
  puStack_58 = (undefined8 *)0x0;
  lStack_50 = 0;
  uVar4 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  if ((uVar4 & 1) != 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Application+MemoryUsageChangedCallback_40(0);
  puVar2 = PTR_DAT_07e65720;
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
    func_0x0349d814();
  }
  GameAudio+Runner_ClipNamed(param_1);
  uVar4 = GameAudio+Runner_InCollection();
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar2);
    }
    uVar6 = GameAudio+Runner_ClipNamed(param_1);
    if (lVar5 == 0) goto LAB_036db8f0;
    AudioHandler+<PlaySequenceCoroutine>d__28_StopSfx(lVar5,uVar6,1,0);
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xd8);
  if (lVar5 != 0) {
    func_0x05f41d44(lVar5,param_1,*(undefined8 *)PTR_DAT_07e6aa18);
    lVar5 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe0);
    if (lVar5 != 0) {
      func_0x05f1d764(lVar5,param_1,*(undefined8 *)PTR_DAT_07e6aa20);
      lVar5 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xf8);
      if (lVar5 != 0) {
        func_0x04d03ae0(&uStack_78,lVar5,*(undefined8 *)PTR_DAT_07e6a8e8);
        puVar3 = PTR_DAT_07e6a8c8;
        puVar1 = PTR_DAT_07e639f0;
        puStack_58 = puStack_70;
        uStack_60 = uStack_78;
        lStack_50 = lStack_68;
        uStack_78 = 0;
        puStack_70 = &uStack_60;
        while (uVar4 = func_0x0612bba4(&uStack_60,*(undefined8 *)puVar3), lVar5 = lStack_50,
              (uVar4 & 1) != 0) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
          if ((uVar4 & 1) != 0) {
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar4 = AudioSource_120(lVar5,0);
            if ((uVar4 & 1) != 0) {
              uVar6 = AudioSource_92(lVar5,0);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
              if ((uVar4 & 1) != 0) {
                lVar7 = AudioSource_92(lVar5,0);
                if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar6 = Object+MarshalledUnityObject_4(lVar7,0);
                uVar4 = String+ProbabilisticMap_op_Equality(uVar6,param_1,0);
                if ((uVar4 & 1) != 0) {
                  AudioSource_Stop(lVar5,0);
                }
              }
            }
          }
        }
        func_0x0612bba0(&uStack_60,*(undefined8 *)PTR_DAT_07e6a8c0);
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar2;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x120);
        if (lVar5 != 0) {
          uVar4 = func_0x05f7f744(lVar5,param_1,&lStack_38,*(undefined8 *)PTR_DAT_07e6aa28);
          lVar5 = lStack_38;
          if ((uVar4 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
            if ((uVar4 & 1) != 0) {
              if (lStack_38 == 0) goto LAB_036db8f0;
              uVar4 = AudioSource_120(lStack_38,0);
              if ((uVar4 & 1) != 0) {
                if (lStack_38 == 0) goto LAB_036db8f0;
                AudioSource_Stop(lStack_38,0);
              }
            }
          }
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar5 = GameAudio+Runner_BackgroundSource(param_1);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar1);
          }
          uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
          if ((uVar4 & 1) != 0) {
            if (lVar5 == 0) goto LAB_036db8f0;
            uVar4 = AudioSource_120(lVar5,0);
            if ((uVar4 & 1) != 0) {
              AudioSource_Pause(lVar5,0);
            }
          }
          return;
        }
      }
    }
  }
LAB_036db8f0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## GameAudio+Runner.Suspend :: public static void Suspend(bool on) { }
void GameAudio+Runner_Suspend(uint param_1)

{
  if (pcRam00000000083192d8 == (code *)0x0) {
    pcRam00000000083192d8 = (code *)func_0x0349d650(&UNK_0156e71e);
  }
                    /* WARNING: Could not recover jumptable at 0x073822fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000083192d8)(param_1 & 1);
  return;
}
//## GameAudio+Runner.TickAmbience :: private static void TickAmbience(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameAudio+Runner_TickAmbience(float param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  
  puVar3 = PTR_DAT_07e65720;
  if ((bRam0000000008307806 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6acd0);
    bRam0000000008307806 = 1;
  }
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar3;
  }
  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 400);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  bVar8 = (**(code **)(lVar10 + 0x18))
                    (*(undefined8 *)(lVar10 + 0x40),*(undefined8 *)(lVar10 + 0x28));
  lVar10 = *(long *)puVar3;
  lVar12 = *(long *)(lVar10 + 0xb8);
  fVar14 = 1.0;
  if ((bVar8 & 1) == 0) {
    fVar14 = 0.0;
  }
  fVar18 = *(float *)(lVar12 + 0x178);
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814(lVar10);
    lVar10 = *(long *)puVar3;
    lVar12 = *(long *)(lVar10 + 0xb8);
    bVar7 = *(int *)(lVar10 + 0xe4) == 0;
  }
  else {
    bVar7 = false;
  }
  fVar13 = (float)func_0x07a3c3e0(param_1 / _UNK_0159d5b0);
  cVar1 = *(char *)(lVar12 + 0x184);
  fVar15 = 1.0;
  if ((bVar8 & cVar1 != '\0') == 0) {
    fVar15 = 0.0;
  }
  fVar17 = *(float *)(lVar12 + 0x17c);
  *(float *)(lVar12 + 0x178) = fVar14 + fVar13 * (fVar18 - fVar14);
  if (bVar7) {
    func_0x0349d814(lVar10);
    lVar10 = *(long *)puVar3;
    lVar12 = *(long *)(lVar10 + 0xb8);
    cVar1 = *(char *)(lVar12 + 0x184);
    bVar7 = *(int *)(lVar10 + 0xe4) == 0;
  }
  else {
    bVar7 = false;
  }
  fVar14 = (float)func_0x07a3c3e0(param_1 / _UNK_0159ccdc);
  fVar13 = *(float *)(lVar12 + 0x180);
  fVar18 = 0.0;
  if (cVar1 != '\0') {
    fVar18 = 1.0;
  }
  *(float *)(lVar12 + 0x17c) = fVar15 + fVar14 * (fVar17 - fVar15);
  if (bVar7) {
    func_0x0349d814(lVar10);
    lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
  }
  *(float *)(lVar12 + 0x180) = fVar18 + fVar14 * (fVar13 - fVar18);
  GameAudio+Runner_TickTraffic(param_1);
  lVar10 = *(long *)puVar3;
  if (*(long *)(*(long *)(lVar10 + 0xb8) + 0x138) != 0) {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar14 = (float)GameAudio+Runner_236();
    lVar10 = *(long *)puVar3;
    fVar18 = *(float *)(*(long *)(lVar10 + 0xb8) + 0x148);
    if (cRam00000000083073f3 == '\0') {
      func_0x0349d694(PTR_DAT_07e64318);
      lVar10 = *(long *)puVar3;
      cRam00000000083073f3 = '\x01';
    }
    fVar15 = ABS(fVar18);
    fVar13 = ABS(fVar14);
    if (ABS(fVar14) <= fVar15) {
      fVar13 = fVar15;
    }
    fVar17 = **(float **)(*(long *)PTR_DAT_07e64318 + 0xb8) * 8.0;
    fVar15 = fVar13 * _UNK_0159d8d0;
    if (fVar13 * _UNK_0159d8d0 <= fVar17) {
      fVar15 = fVar17;
    }
    if (fVar15 <= ABS(fVar18 - fVar14)) {
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      GameAudio+Runner_ApplyMusicVolume();
      lVar10 = *(long *)puVar3;
    }
  }
  puVar2 = PTR_DAT_07e6acd0;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar3;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x150);
  uVar16 = *(undefined4 *)(*(long *)(lVar10 + 0xb8) + 0x178);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  PassingTrain+<>c__DisplayClass12_0_Tick(param_1,uVar16,uVar11,0);
  puVar3 = PTR_DAT_07e65720;
  if ((bRam0000000008307808 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6ab58);
    func_0x0349d694(PTR_DAT_07e6ab60);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e6ab68);
    bRam0000000008307808 = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar3;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x150);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar9 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
  puVar6 = PTR_DAT_07e6ab68;
  puVar5 = PTR_DAT_07e6ab60;
  puVar4 = PTR_DAT_07e6ab58;
  puVar2 = PTR_DAT_07e65f38;
  if ((uVar9 & 1) == 0) {
    return;
  }
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar3;
  }
  lVar10 = *(long *)(lVar10 + 0xb8);
  uVar11 = *(undefined8 *)(lVar10 + 0x158);
  fVar18 = *(float *)(lVar10 + 0x178);
  fVar13 = *(float *)(lVar10 + 0x1b0);
  fVar14 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar6);
  GameAudio+Runner_SetLevel(fVar18 * fVar13 * fVar14,uVar11);
  lVar10 = *(long *)(*(long *)puVar3 + 0xb8);
  uVar11 = *(undefined8 *)(lVar10 + 0x160);
  fVar18 = *(float *)(lVar10 + 0x178);
  fVar13 = *(float *)(lVar10 + 0x180);
  fVar14 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar5);
  GameAudio+Runner_SetLevel(fVar18 * (1.0 - fVar13) * fVar14,uVar11);
  lVar10 = *(long *)(*(long *)puVar3 + 0xb8);
  uVar11 = *(undefined8 *)(lVar10 + 0x168);
  fVar18 = *(float *)(lVar10 + 0x178);
  fVar13 = *(float *)(lVar10 + 0x180);
  fVar14 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar4);
  GameAudio+Runner_SetLevel(fVar18 * fVar13 * fVar14,uVar11);
  lVar10 = *(long *)(*(long *)puVar3 + 0xb8);
  lVar12 = *(long *)(lVar10 + 0x170);
  fVar18 = *(float *)(lVar10 + 0x17c);
  fVar13 = *(float *)(lVar10 + 0x178);
  fVar14 = (float)GameAudio+Runner_OutOf(*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_07e639f0;
  fVar14 = fVar18 * fVar13 * fVar14;
  if ((bRam00000000083077bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a848);
    func_0x0349d694(PTR_DAT_07e6a850);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083077bf = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = Object+MarshalledUnityObject_op_Implicit(lVar12,0);
  if ((uVar9 & 1) != 0) {
    if (lVar12 == 0) {
LAB_036d7b10:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar18 = 1.0;
    if (fVar14 <= 1.0) {
      fVar18 = fVar14;
    }
    fVar13 = 0.0;
    if (0.0 <= fVar14) {
      fVar13 = fVar18;
    }
    AudioSource_136(fVar13,lVar12,0);
    lVar10 = Component_GetComponent(lVar12,*(undefined8 *)PTR_DAT_07e6a848);
    if (_UNK_0159dc64 < fVar14) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = Object+MarshalledUnityObject_op_Implicit(lVar10,0);
      if ((uVar9 & 1) == 0) {
        lVar10 = Component_148(lVar12,0);
        if (lVar10 == 0) goto LAB_036d7b10;
        lVar10 = GameObject_AddComponent(lVar10,*(undefined8 *)PTR_DAT_07e6a850);
      }
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar9 = Object+MarshalledUnityObject_op_Implicit(lVar10,0);
    if ((uVar9 & 1) != 0) {
      if (lVar10 == 0) goto LAB_036d7b10;
      fVar18 = 1.0;
      if (1.0 <= fVar14) {
        fVar18 = fVar14;
      }
      fVar14 = _UNK_0159d5c8;
      if (fVar18 <= _UNK_0159d5c8) {
        fVar14 = fVar18;
      }
      func_0x0349d738();
      *(float *)(lVar10 + 0x20) = fVar14;
    }
  }
  return;
}
//## GameAudio+Runner.TickTraffic :: private static void TickTraffic(float dt) { }
void GameAudio+Runner_TickTraffic(float param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  puVar3 = PTR_DAT_07e65720;
  if ((bRam0000000008307807 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307807 = 1;
  }
  fVar9 = (float)Time_40(0);
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar7 = *(long *)(lVar5 + 0xb8);
  if (*(float *)(lVar7 + 0x1b4) < 0.0) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)(*(long *)puVar3 + 0xb8);
    }
    fVar10 = (float)Random+State_Range(*(undefined4 *)(lVar7 + 0x1a8),*(undefined4 *)(lVar7 + 0x1ac),0)
    ;
    lVar5 = *(long *)puVar3;
    *(float *)(*(long *)(lVar5 + 0xb8) + 0x1b4) = fVar9 + fVar10;
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar7 = *(long *)(lVar5 + 0xb8);
  fVar10 = *(float *)(lVar7 + 0x1b4);
  if (fVar10 <= fVar9) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar3;
      lVar7 = *(long *)(lVar5 + 0xb8);
      fVar10 = *(float *)(lVar7 + 0x1b4);
    }
    if (*(float *)(lVar7 + 0x1b8) < fVar10) {
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)(*(long *)puVar3 + 0xb8);
      }
      fVar10 = (float)Random+State_Range(*(undefined4 *)(lVar7 + 0x198),*(undefined4 *)(lVar7 + 0x19c),
                                      0);
      puVar2 = PTR_DAT_07e639f0;
      iVar1 = *(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4);
      uVar8 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x158);
      *(float *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x1b8) = fVar9 + fVar10;
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
      lVar5 = *(long *)puVar3;
      if ((uVar6 & 1) != 0) {
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar3;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x158);
        if (lVar5 == 0) {
LAB_036e2e84:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar8 = AudioSource_92(lVar5,0);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar2);
        }
        uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
        lVar5 = *(long *)puVar3;
        if ((uVar6 & 1) != 0) {
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar3;
          }
          lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x158);
          if ((lVar5 == 0) || (lVar7 = AudioSource_92(lVar5,0), lVar7 == 0)) goto LAB_036e2e84;
          uVar4 = AudioClip+PCMSetPositionCallback_120(lVar7,0);
          uVar4 = Random+State_Range(0,uVar4,0);
          AudioSource_128(lVar5,uVar4,0);
          lVar5 = *(long *)puVar3;
        }
      }
      goto LAB_036e2dd0;
    }
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar7 = *(long *)(lVar5 + 0xb8);
  fVar10 = *(float *)(lVar7 + 0x1b8);
  if (*(float *)(lVar7 + 0x1b4) <= fVar10) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar3;
      lVar7 = *(long *)(lVar5 + 0xb8);
      fVar10 = *(float *)(lVar7 + 0x1b8);
    }
    if (fVar10 <= fVar9) {
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)(*(long *)puVar3 + 0xb8);
      }
      fVar10 = (float)Random+State_Range(*(undefined4 *)(lVar7 + 0x1a0),*(undefined4 *)(lVar7 + 0x1a4),
                                      0);
      lVar5 = *(long *)puVar3;
      *(float *)(*(long *)(lVar5 + 0xb8) + 0x1b4) = fVar9 + fVar10;
    }
  }
LAB_036e2dd0:
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar7 = *(long *)(lVar5 + 0xb8);
  fVar10 = 0.0;
  if (*(float *)(lVar7 + 0x1b4) <= fVar9) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar3;
      lVar7 = *(long *)(lVar5 + 0xb8);
    }
    fVar10 = 0.0;
    if (fVar9 < *(float *)(lVar7 + 0x1b8)) {
      fVar10 = 1.0;
    }
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)(*(long *)puVar3 + 0xb8);
    fVar9 = *(float *)(lVar5 + 0x1b0);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)(*(long *)puVar3 + 0xb8);
    }
  }
  else {
    lVar5 = *(long *)(lVar5 + 0xb8);
    fVar9 = *(float *)(lVar5 + 0x1b0);
  }
  fVar11 = (float)func_0x07a3c3e0(param_1 * -2.0);
  *(float *)(lVar5 + 0x1b0) = fVar10 + fVar11 * (fVar9 - fVar10);
  return;
}
//## GameAudio+Runner.ToFullScale :: private static void ToFullScale(AudioClip c) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong GameAudio+Runner_ToFullScale(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar8;
  undefined8 uVar7;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 aauStack_50 [2] [16];
  
  if ((bRam00000000083077f4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65220);
    bRam00000000083077f4 = 1;
  }
  if (param_1 == 0) {
LAB_036df77c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = AudioClip+PCMSetPositionCallback_120(param_1,0);
  puVar8 = PTR_DAT_07e65220;
  if (0 < (int)uVar4) {
    iVar1 = AudioClip+PCMSetPositionCallback_120(param_1,0);
    iVar2 = AudioClip+PCMSetPositionCallback_120(param_1,0);
    lVar5 = func_0x0349d784(*(undefined8 *)puVar8,iVar2 * iVar1);
    uVar4 = AudioClip+PCMSetPositionCallback_GetData(param_1,lVar5,0,0);
    if ((uVar4 & 1) != 0) {
      if (lVar5 == 0) goto LAB_036df77c;
      fVar13 = 0.0;
      uVar3 = (uint)*(ulong *)(lVar5 + 0x18);
      uVar9 = *(ulong *)(lVar5 + 0x18) & 0xffffffff;
      if (0 < (int)uVar3) {
        uVar11 = (ulong)(uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU));
        pfVar10 = (float *)(lVar5 + 0x20);
        uVar12 = uVar9;
        do {
          if (uVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar11 = uVar11 - 1;
          uVar12 = uVar12 - 1;
          if (fVar13 <= ABS(*pfVar10)) {
            fVar13 = ABS(*pfVar10);
          }
          pfVar10 = pfVar10 + 1;
        } while (uVar11 != 0);
      }
      if ((_UNK_0159dae0 <= fVar13) && (_UNK_0159d9a0 <= ABS(fVar13 + -1.0))) {
        if (0 < (int)uVar3) {
          pfVar10 = (float *)(lVar5 + 0x20);
          do {
            uVar9 = uVar9 - 1;
            *pfVar10 = (1.0 / fVar13) * *pfVar10;
            pfVar10 = pfVar10 + 1;
          } while (uVar9 != 0);
        }
        if ((bRam0000000008319278 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e63a00,lVar5,0,0);
          func_0x0349d694(PTR_DAT_07f00ff0);
          func_0x0349d694(PTR_DAT_07f01008);
          func_0x0349d694(PTR_DAT_07f01010);
          func_0x0349d694(PTR_DAT_07f00ff8);
          bRam0000000008319278 = 1;
        }
        iVar1 = AudioClip+PCMSetPositionCallback_120(param_1);
        if (iVar1 < 1) {
          uVar6 = AudioClip+PCMSetPositionCallback_GetName(param_1);
          uVar6 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07f01010,uVar6,
                                  *(undefined8 *)PTR_DAT_07f00ff8,0);
          if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e63a00);
          }
          Debug_Log(uVar6,0);
          return 0;
        }
        iVar1 = AudioClip+PCMSetPositionCallback_120(param_1);
        puVar8 = PTR_DAT_07f01008;
        if (iVar1 < 1) {
          func_0x0349d6a8(PTR_DAT_07e7b090);
          uVar6 = func_0x0349d930();
          puVar8 = PTR_DAT_07f01018;
        }
        else {
          if ((lVar5 != 0) && (iVar1 = *(int *)(lVar5 + 0x18), iVar1 != 0)) {
            if (*(long *)(*(long *)PTR_DAT_07f00ff0 + 0x38) == 0) {
              func_0x034d6de8();
              iVar1 = *(int *)(lVar5 + 0x18);
            }
            auVar14 = func_0x0552d9bc(lVar5 + 0x20,iVar1,*(undefined8 *)puVar8);
            if ((bRam000000000831926d & 1) == 0) {
              func_0x0349d694(PTR_DAT_07f00fc0,auVar14._0_8_,auVar14._8_8_,0);
              func_0x0349d694(PTR_DAT_07f00fd8);
              func_0x0349d694(PTR_DAT_07f00fe0);
              func_0x0349d694(PTR_DAT_07e6aab0);
              bRam000000000831926d = 1;
            }
            puVar8 = PTR_DAT_07f00fd8;
            aauStack_50[0]._0_8_ = 0;
            aauStack_50[0]._8_8_ = 0;
            uStack_60 = 0;
            uStack_58 = 0;
            if (param_1 == 0) {
              ThrowHelper_ThrowArgumentNullException(0,*(undefined8 *)PTR_DAT_07e6aab0,0);
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar5 = *(long *)(param_1 + 0x10);
            if (lVar5 == 0) {
              ThrowHelper_ThrowArgumentNullException(param_1,*(undefined8 *)PTR_DAT_07e6aab0,0);
            }
            aauStack_50[0] = auVar14;
            uVar6 = func_0x05457928(aauStack_50,*(undefined8 *)puVar8);
            ManagedSpanWrapper_ManagedSpanWrapper(&uStack_60,uVar6,aauStack_50[0]._8_8_ & 0xffffffff,0);
            if (pcRam0000000008319288 == (code *)0x0) {
              pcRam0000000008319288 = (code *)func_0x0349d650(&UNK_0156acb7);
            }
            uVar3 = (*pcRam0000000008319288)(lVar5,&uStack_60,0);
            return (ulong)(uVar3 & 1);
          }
          func_0x0349d6a8(PTR_DAT_07e7b090);
          uVar6 = func_0x0349d930();
          puVar8 = PTR_DAT_07f01020;
        }
        uVar7 = func_0x0349d6a8(puVar8);
        ArgumentException_ArgumentException(uVar6,uVar7,0);
        uVar7 = func_0x0349d6a8(PTR_DAT_07f01028);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar6,uVar7);
      }
    }
  }
  return uVar4;
}
//## GameAudio+Runner.Toward :: private static float Toward(float x, float target, float tau, float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float GameAudio+Runner_Toward(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = _UNK_0159d9a0;
  if (_UNK_0159d9a0 <= param_3) {
    fVar1 = param_3;
  }
  fVar1 = (float)func_0x07a3c3e0(-param_4 / fVar1);
  return (param_1 - param_2) * fVar1 + param_2;
}
//## GameAudio+Runner.VariantOf :: private static AudioClip VariantOf(string name, AudioClip clip) { }
undefined8 GameAudio+Runner_VariantOf(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  int iStack_34;
  long lStack_28;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam00000000083077ca & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6aa00);
    func_0x0349d694(PTR_DAT_07e66d28);
    func_0x0349d694(PTR_DAT_07e66d68);
    func_0x0349d694(PTR_DAT_07e65720);
    bRam00000000083077ca = 1;
  }
  lVar3 = *(long *)puVar1;
  lStack_28 = 0;
  iStack_34 = 0;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x38);
  if (lVar3 != 0) {
    uVar4 = func_0x05f7f744(lVar3,param_1,&lStack_28,*(undefined8 *)PTR_DAT_07e6aa00);
    if ((uVar4 & 1) == 0) {
      return param_2;
    }
    if (lStack_28 != 0) {
      if (*(int *)(lStack_28 + 0x18) < 2) {
        return param_2;
      }
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x48);
      if ((lVar3 != 0) &&
         (func_0x05f71740(lVar3,param_1,&iStack_34,*(undefined8 *)PTR_DAT_07e66d28), lStack_28 != 0)
         ) {
        uVar2 = Random+State_Range(0,*(int *)(lStack_28 + 0x18) + -1,0);
        lVar3 = *(long *)puVar1;
        if (iStack_34 <= (int)uVar2) {
          uVar2 = uVar2 + 1;
        }
        if (*(int *)(lVar3 + 0xe4) == 0) {
          func_0x0349d814();
          lVar3 = *(long *)puVar1;
        }
        lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x48);
        if ((lVar3 != 0) &&
           (func_0x05f6fc04(lVar3,param_1,uVar2,*(undefined8 *)PTR_DAT_07e66d68), lStack_28 != 0)) {
          if (*(uint *)(lStack_28 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          return *(undefined8 *)(lStack_28 + (long)(int)uVar2 * 8 + 0x20);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
