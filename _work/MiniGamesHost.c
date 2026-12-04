//## MiniGamesHost+<>c.<>c :: private static <>c() { }
void MiniGamesHost+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e7b518;
  if ((bRam000000000830845a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b518);
    bRam000000000830845a = 1;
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
//## MiniGamesHost+<>c.<>c :: public <>c() { }
void MiniGamesHost+<>c_<>c(void)

{
  return;
}
//## MiniGamesHost+<>c.<Wire>b__0_0 :: internal string <Wire>b__0_0() { }
undefined8 MiniGamesHost+<>c_<Wire>b__0_0(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e64678;
  if ((bRam000000000830845b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64678);
    bRam000000000830845b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e64678;
  if ((bRam000000000830838c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64678);
    bRam000000000830838c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Lang+<>c__DisplayClass14_0_Load();
  return *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
}
//## MiniGamesHost+<>c.<Wire>b__0_1 :: internal Font <Wire>b__0_1() { }
undefined8 MiniGamesHost+<>c_<Wire>b__0_1(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07e711e8;
  if ((bRam000000000830845c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e711e8);
    bRam000000000830845c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e711f8;
  puVar1 = PTR_DAT_07e711f0;
  if ((bRam0000000008307be4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e711f8);
    func_0x0349d694(PTR_DAT_07e711f0);
    bRam0000000008307be4 = 1;
  }
  lVar3 = Resources_Load(*(undefined8 *)puVar1,*(undefined8 *)puVar2);
  uVar4 = 0;
  if (lVar3 != 0) {
    uVar4 = *(undefined8 *)(lVar3 + 0x100);
  }
  return uVar4;
}
//## MiniGamesHost+<>c.<Wire>b__0_10 :: internal float <Wire>b__0_10() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float MiniGamesHost+<>c_<Wire>b__0_10(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_07e65720;
  if ((bRam0000000008308461 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam0000000008308461 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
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
//## MiniGamesHost+<>c.<Wire>b__0_11 :: internal void <Wire>b__0_11() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MiniGamesHost+<>c_<Wire>b__0_11(void)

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
  if ((bRam0000000008308462 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    bRam0000000008308462 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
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
//## MiniGamesHost+<>c.<Wire>b__0_12 :: internal int <Wire>b__0_12(int index) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MiniGamesHost+<>c_<Wire>b__0_12(undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  
  puVar2 = PTR_DAT_07e64458;
  if ((bRam0000000008308463 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e64458);
    bRam0000000008308463 = 1;
  }
  puVar1 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = MiniGames+SkipOffer_WebPrice(param_2,0);
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814(lVar4);
  }
  if (cRam000000000830807e == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam000000000830807e = '\x01';
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar5 = (double)(int)(param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) * _UNK_015a4f18;
  dVar5 = (double)Math_Round(((dVar5 + 8.0) / (dVar5 + 28.0)) * (double)iVar3,0,1,0);
  iVar3 = (int)dVar5;
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  if (dVar5 == INFINITY) {
    iVar3 = 1;
  }
  return iVar3;
}
//## MiniGamesHost+<>c.<Wire>b__0_2 :: internal float <Wire>b__0_2() { }
undefined4 MiniGamesHost+<>c_<Wire>b__0_2(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e711e8;
  if ((bRam000000000830845d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e711e8);
    bRam000000000830845d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e711e8;
  if ((bRam0000000008307be6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e711e8);
    bRam0000000008307be6 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = HindiText+Pre_136();
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(lVar2 + 0x30);
}
//## MiniGamesHost+<>c.<Wire>b__0_3 :: internal void <Wire>b__0_3(Action<Boolean> done) { }
void MiniGamesHost+<>c_<Wire>b__0_3(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  
  puVar5 = PTR_DAT_07e7b5f8;
  if ((bRam000000000830845e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b5f8);
    bRam000000000830845e = 1;
  }
  puVar6 = PTR_DAT_07e74670;
  uVar11 = *(undefined8 *)puVar5;
  if ((bRam0000000008307f92 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e648e0,param_2,0);
    func_0x0349d694(PTR_DAT_07e74658);
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e74678);
    func_0x0349d694(PTR_DAT_07e74670);
    func_0x0349d694(PTR_DAT_07e74680);
    func_0x0349d694(PTR_DAT_07e74688);
    func_0x0349d694(PTR_DAT_07e74690);
    func_0x0349d694(PTR_DAT_07e74698);
    func_0x0349d694(PTR_DAT_07e746a0);
    func_0x0349d694(PTR_DAT_07e746a8);
    bRam0000000008307f92 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar9,0);
  puVar5 = PTR_DAT_07e74658;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  puVar15 = (undefined8 *)(lVar9 + 0x18);
  *puVar15 = uVar11;
  func_0x0349d638(puVar15,uVar11);
  plVar14 = (long *)(lVar9 + 0x20);
  *plVar14 = param_2;
  func_0x0349d638(plVar14,param_2);
  if (cRam0000000008307fdb == '\0') {
    func_0x0349d694(PTR_DAT_07e74658);
    cRam0000000008307fdb = '\x01';
  }
  cVar2 = cRam0000000008307fdc;
  lVar12 = *(long *)(*(long *)puVar5 + 0xb8);
  *(undefined1 *)(lVar12 + 0x12) = 0;
  if (cVar2 == '\0') {
    func_0x0349d694(puVar5);
    cRam0000000008307fdc = '\x01';
    lVar12 = *(long *)(*(long *)puVar5 + 0xb8);
  }
  if (*(char *)(lVar12 + 0x13) == '\0') {
    uVar10 = Ads+<>c__DisplayClass36_0_52();
    if ((uVar10 & 1) != 0) {
      lVar9 = *plVar14;
      if (lVar9 == 0) {
        return;
      }
      bVar7 = true;
      goto code_r0x038a72c4;
    }
    uVar10 = Ads+<>c__DisplayClass36_0_92();
    plVar13 = *(long **)(*(long *)puVar5 + 0xb8);
    if ((uVar10 & 1) != 0) {
      cVar2 = *(char *)((long)plVar13 + 0x11);
      bVar4 = (char)plVar13[2] == '\0';
      bVar7 = bVar4 && cVar2 == '\0';
      cVar3 = cVar2;
      if (cRam0000000008307fdb == '\0') {
        func_0x0349d694(puVar5);
        cRam0000000008307fdb = '\x01';
        plVar13 = *(long **)(*(long *)puVar5 + 0xb8);
        cVar3 = *(char *)((long)plVar13 + 0x11);
      }
      puVar5 = PTR_DAT_07e74698;
      puVar1 = (undefined8 *)PTR_DAT_07e74690;
      *(char *)((long)plVar13 + 0x12) = cVar2;
      if (!bVar4 || cVar2 != '\0') {
        puVar1 = (undefined8 *)puVar5;
      }
      uVar11 = *puVar1;
      if (cVar3 != '\0') {
        uVar11 = *(undefined8 *)PTR_DAT_07e746a8;
      }
      uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e74680,*puVar15,
                               *(undefined8 *)PTR_DAT_07e74688,uVar11,0);
      if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e63a00);
      }
      Debug_Log(uVar11,0);
      lVar9 = *plVar14;
      if (lVar9 == 0) {
        return;
      }
      goto code_r0x038a72c4;
    }
    if (*plVar13 != 0) {
      if (cRam0000000008307fdd == '\0') {
        func_0x0349d694(puVar5);
        cRam0000000008307fdd = '\x01';
        plVar13 = *(long **)(*(long *)puVar5 + 0xb8);
      }
      lVar12 = plVar13[1];
      bVar8 = 1;
      *(undefined1 *)(lVar9 + 0x10) = 0;
      *(undefined1 *)((long)plVar13 + 0x13) = 1;
      if (lVar12 != 0) {
        bVar8 = (**(code **)(lVar12 + 0x18))
                          (*(undefined8 *)(lVar12 + 0x40),*puVar15,*(undefined8 *)(lVar12 + 0x28));
        plVar13 = *(long **)(*(long *)puVar5 + 0xb8);
      }
      puVar5 = PTR_DAT_07e648e0;
      lVar12 = *plVar13;
      uVar16 = *(undefined8 *)(lVar9 + 0x18);
      *(byte *)(lVar9 + 0x28) = bVar8 & 1;
      uVar11 = func_0x0349d930(*(undefined8 *)puVar5);
      func_0x060ce3a4(uVar11,lVar9,*(undefined8 *)PTR_DAT_07e74678,0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      (**(code **)(lVar12 + 0x18))
                (*(undefined8 *)(lVar12 + 0x40),uVar16,uVar11,*(undefined8 *)(lVar12 + 0x28));
      return;
    }
    if (cRam0000000008307fdb == '\0') {
      func_0x0349d694(puVar5);
      cRam0000000008307fdb = '\x01';
      plVar13 = *(long **)(*(long *)puVar5 + 0xb8);
    }
    puVar6 = PTR_DAT_07e746a0;
    puVar5 = PTR_DAT_07e74680;
    uVar11 = *puVar15;
    *(undefined1 *)((long)plVar13 + 0x12) = 1;
    uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar5,uVar11,*(undefined8 *)puVar6,0);
    if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e63a00);
    }
    Debug_LogWarning(uVar11,0);
  }
  lVar9 = *plVar14;
  if (lVar9 == 0) {
    return;
  }
  bVar7 = false;
code_r0x038a72c4:
                    /* WARNING: Could not recover jumptable at 0x038a72e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar9 + 0x18))(*(undefined8 *)(lVar9 + 0x40),bVar7,*(undefined8 *)(lVar9 + 0x28));
  return;
}
//## MiniGamesHost+<>c.<Wire>b__0_4 :: internal bool <Wire>b__0_4() { }
undefined8 MiniGamesHost+<>c_<Wire>b__0_4(void)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar2 = 0;
  if ((bRam0000000008307f91 & 1) == 0) {
    uVar2 = func_0x0349d694(PTR_DAT_07e74658);
    bRam0000000008307f91 = 1;
  }
  uVar1 = Ads+<>c__DisplayClass36_0_52(uVar2);
  if (((uVar1 & 1) == 0) && (uVar1 = Ads+<>c__DisplayClass36_0_92(), (uVar1 & 1) == 0)) {
    if (**(long **)(*(long *)PTR_DAT_07e74658 + 0xb8) == 0) {
      return 0;
    }
    lVar3 = (*(long **)(*(long *)PTR_DAT_07e74658 + 0xb8))[3];
    if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x038a705c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(lVar3 + 0x18))
                        (*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
      return uVar2;
    }
  }
  return 1;
}
//## MiniGamesHost+<>c.<Wire>b__0_5 :: internal bool <Wire>b__0_5() { }
uint MiniGamesHost+<>c_<Wire>b__0_5(void)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_07e6a8f8;
  if ((bRam000000000830845f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a8f8);
    func_0x0349d694(PTR_DAT_07e7b5f8);
    bRam000000000830845f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = RemoteValues_116(0);
  if (((uVar3 & 1) == 0) || (uVar3 = MiniGamesHost+<>c_SkipJobReached(), (uVar3 & 1) == 0)) {
    return 0;
  }
  uVar4 = *(undefined8 *)PTR_DAT_07e7b5f8;
  if ((bRam0000000008307f93 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74658,0);
    bRam0000000008307f93 = 1;
  }
  uVar3 = Ads+<>c__DisplayClass36_0_52();
  if (((uVar3 & 1) == 0) &&
     (lVar5 = *(long *)(*(long *)(*(long *)PTR_DAT_07e74658 + 0xb8) + 0x20), lVar5 != 0)) {
    uVar2 = (**(code **)(lVar5 + 0x18))
                      (*(undefined8 *)(lVar5 + 0x40),uVar4,*(undefined8 *)(lVar5 + 0x28));
  }
  else {
    uVar2 = 1;
  }
  return uVar2 & 1;
}
//## MiniGamesHost+<>c.<Wire>b__0_6 :: internal bool <Wire>b__0_6() { }
bool MiniGamesHost+<>c_<Wire>b__0_6(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  puVar3 = PTR_DAT_07e6a8f8;
  if ((bRam0000000008308460 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a8f8);
    bRam0000000008308460 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = RemoteValues_116(0);
  puVar3 = PTR_DAT_07e64730;
  if ((uVar7 & 1) == 0) {
    return false;
  }
  if ((bRam0000000008308457 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64730);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a8f8);
    bRam0000000008308457 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073fa == '\0') {
    func_0x0349d694(PTR_DAT_07e64730);
    cRam00000000083073fa = '\x01';
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = **(long **)(lVar6 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
  if ((uVar7 & 1) == 0) {
    bVar4 = true;
  }
  else {
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar1 = *(int *)(lVar6 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_07e6a8f8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar5 = RemoteValues_124(0);
    bVar4 = iVar5 <= iVar1 + 1;
  }
  return bVar4;
}
//## MiniGamesHost+<>c.<Wire>b__0_8 :: internal bool <Wire>b__0_8() { }
undefined1 MiniGamesHost+<>c_<Wire>b__0_8(void)

{
  if (cRam000000000830834c == '\0') {
    func_0x0349d694(PTR_DAT_07e74658);
    cRam000000000830834c = '\x01';
  }
  return *(undefined1 *)(*(long *)(*(long *)PTR_DAT_07e74658 + 0xb8) + 0x12);
}
//## MiniGamesHost+<>c.<Wire>b__0_9 :: internal bool <Wire>b__0_9() { }
undefined1 MiniGamesHost+<>c_<Wire>b__0_9(void)

{
  long lVar1;
  
  lVar1 = Save_92(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined1 *)(lVar1 + 0x39);
}
//## MiniGamesHost+<>c.MiniGamesHost :: public MiniGamesHost() { }
undefined1  [16] MiniGamesHost+<>c_MiniGamesHost(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(param_1 + 0x20) = 0xbf800000;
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
//## MiniGamesHost+<>c.SkipJobReached :: private static bool SkipJobReached() { }
bool MiniGamesHost+<>c_SkipJobReached(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  puVar3 = PTR_DAT_07e64730;
  if ((bRam0000000008308457 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64730);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a8f8);
    bRam0000000008308457 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073fa == '\0') {
    func_0x0349d694(PTR_DAT_07e64730);
    cRam00000000083073fa = '\x01';
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = **(long **)(lVar6 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
  if ((uVar7 & 1) == 0) {
    bVar4 = true;
  }
  else {
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar1 = *(int *)(lVar6 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_07e6a8f8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar5 = RemoteValues_124(0);
    bVar4 = iVar5 <= iVar1 + 1;
  }
  return bVar4;
}
//## MiniGamesHost+<>c.Spawn :: private static void Spawn() { }
long * MiniGamesHost+<>c_Spawn(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long *plStack_28;
  
  puVar2 = PTR_DAT_07e7b5e8;
  puVar1 = PTR_DAT_07e64020;
  if ((bRam0000000008308458 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b5f0);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e7b5e8);
    bRam0000000008308458 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  GameObject_GameObject(lVar5,*(undefined8 *)puVar2,0);
  puVar2 = PTR_DAT_07e7b5f0;
  puVar1 = PTR_DAT_07e639f0;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Object+MarshalledUnityObject_172(lVar5,0x3d,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Object+MarshalledUnityObject_DontDestroyOnLoad(lVar5,0);
  lVar7 = *(long *)puVar2;
  puVar8 = *(undefined8 **)(lVar7 + 0x38);
  if (puVar8 == (undefined8 *)0x0) {
    func_0x034d6de8(lVar7);
    puVar8 = *(undefined8 **)(lVar7 + 0x38);
  }
  uVar9 = *puVar8;
  if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = Type_GetTypeFromHandle(uVar9,0);
  plVar6 = (long *)GameObject_AddComponent(lVar5,uVar9,0);
  lVar5 = *(long *)(*(long *)(lVar7 + 0x38) + 8);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = func_0x034d6d8c(lVar5);
  }
  if (plVar6 != (long *)0x0) {
    lVar7 = *plVar6;
    uVar4 = func_0x035007ec(lVar5,lVar7);
    if ((uVar4 & 1) == 0) {
      if ((*(ushort *)(lVar7 + 0x135) >> 0xc & 1) == 0) {
        plVar6 = (long *)0x0;
      }
      else {
        if (((((*(byte *)(lVar5 + 0x118) >> 5 & 1) != 0) || (*(char *)(lVar5 + 0x2a) == '\x1e')) ||
            (*(char *)(lVar5 + 0x2a) == '\x13')) &&
           ((*(long *)(lVar5 + 0x70) != 0 &&
            (lVar7 = *(long *)(*(long *)(lVar5 + 0x70) + 0x28), lVar7 != 0)))) {
          plStack_28 = (long *)func_0x034ea068(plVar6,lVar7);
          if (plStack_28 != (long *)0x0) {
            return plVar6;
          }
          iVar3 = (*(code *)**(undefined8 **)plVar6[2])((undefined8 *)plVar6[2],lVar7,&plStack_28);
          if (-1 < iVar3) {
            uVar4 = func_0x034ea0f8(plVar6,lVar7,plStack_28);
            if ((uVar4 & 1) == 0) {
              (**(code **)(*plStack_28 + 0x10))();
              plStack_28 = (long *)func_0x034ea068(plVar6,lVar7);
            }
            if (plStack_28 != (long *)0x0) {
              return plVar6;
            }
          }
        }
        if (lRam0000000008325008 != lVar5) {
          plVar6 = (long *)0x0;
        }
      }
    }
  }
  return plVar6;
}
//## MiniGamesHost+<>c.Update :: private void Update() { }
void MiniGamesHost+<>c_Update(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar7;
  undefined4 uVar8;
  float fVar9;
  
  puVar2 = PTR_DAT_07e64730;
  if ((bRam0000000008308459 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64730);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008308459 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073fa == '\0') {
    func_0x0349d694(PTR_DAT_07e64730);
    cRam00000000083073fa = '\x01';
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  lVar7 = *(long *)puVar1;
  lVar4 = **(long **)(lVar4 + 0xb8);
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814(lVar7);
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
  if ((uVar5 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = MiniGames+SkipOffer_292(0);
    if ((uVar5 & 1) == 0) {
      if (lVar4 == 0) {
LAB_03972a80:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((*(long *)(lVar4 + 0x78) == 0) ||
         (uVar5 = DayCard+<Lift>d__34_16(*(long *)(lVar4 + 0x78),0), (uVar5 & 1) == 0)) {
        bVar3 = *(char *)(lVar4 + 0x2c) == '\0';
      }
      else if (*(char *)(lVar4 + 0x161) == '\0') {
        bVar3 = 1;
      }
      else {
        lVar4 = *(long *)(lVar4 + 0x78);
        if (lVar4 == 0) goto LAB_03972a80;
        if (*(char *)(lVar4 + 0x60) == '\0') {
          bVar3 = DayCard+<Lift>d__34_92(lVar4,0);
        }
        else {
          bVar3 = 0;
        }
      }
      if (*(float *)(param_1 + 0x20) < 0.0) {
        uVar8 = Time_40(0);
        *(undefined4 *)(param_1 + 0x20) = uVar8;
      }
      if ((((bVar3 & 1) == 0) ||
          (fVar9 = (float)Time_40(0), 6.0 <= fVar9 - *(float *)(param_1 + 0x20))) &&
         (uVar5 = MiniGameView+<>c_Prewarm(0), (uVar5 & 1) != 0)) {
        lVar4 = Component_148(param_1,0);
        lVar7 = *(long *)puVar1;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814(lVar7);
        }
        puVar2 = PTR_DAT_07e639f0;
        uVar6 = 0;
        if ((bRam000000000831c3dc & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e639f0,0);
          bRam000000000831c3dc = 1;
          uVar6 = extraout_x1;
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
          uVar6 = extraout_x1_00;
        }
        puVar2 = PTR_DAT_07f01090;
        if ((bRam000000000831c3db & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f01090,uVar6);
          func_0x0349d694(PTR_DAT_07e639f0);
          bRam000000000831c3db = 1;
        }
        if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
          func_0x034d6de8();
        }
        uVar6 = 0;
        if (lVar4 != 0) {
          uVar6 = *(undefined8 *)(lVar4 + 0x10);
        }
        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (pcRam000000000831c438 == (code *)0x0) {
          pcRam000000000831c438 = (code *)func_0x0349d650(&UNK_0155d8a2);
        }
                    /* WARNING: Could not recover jumptable at 0x073f93ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831c438)(0,uVar6);
        return;
      }
    }
  }
  return;
}
//## MiniGamesHost+<>c.Wire :: private static void Wire() { }
/* WARNING: Possible PIC construction at 0x03971dd4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03971e08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03971e38: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03971eb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03971ed4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03971f4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03971f70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03971ff8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0397201c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972094: Changing call to branch */
/* WARNING: Possible PIC construction at 0x039720b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972130: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972154: Changing call to branch */
/* WARNING: Possible PIC construction at 0x039721cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972208: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972248: Changing call to branch */
/* WARNING: Possible PIC construction at 0x039722c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x039722e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0397235c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972380: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972400: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972434: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972464: Changing call to branch */
/* WARNING: Possible PIC construction at 0x039724dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972510: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03972540: Changing call to branch */
/* WARNING: Possible PIC construction at 0x039725b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x039725fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0397262c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x039726a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03972600) */
/* WARNING: Removing unreachable block (ram,0x03972544) */
/* WARNING: Removing unreachable block (ram,0x03972550) */
/* WARNING: Removing unreachable block (ram,0x03972558) */
/* WARNING: Removing unreachable block (ram,0x039725bc) */
/* WARNING: Removing unreachable block (ram,0x039725e0) */
/* WARNING: Removing unreachable block (ram,0x039725e8) */
/* WARNING: Removing unreachable block (ram,0x03972564) */
/* WARNING: Removing unreachable block (ram,0x0397256c) */
/* WARNING: Removing unreachable block (ram,0x03972578) */
/* WARNING: Removing unreachable block (ram,0x03972514) */
/* WARNING: Removing unreachable block (ram,0x03972468) */
/* WARNING: Removing unreachable block (ram,0x03972474) */
/* WARNING: Removing unreachable block (ram,0x0397247c) */
/* WARNING: Removing unreachable block (ram,0x039724e0) */
/* WARNING: Removing unreachable block (ram,0x039724fc) */
/* WARNING: Removing unreachable block (ram,0x03972504) */
/* WARNING: Removing unreachable block (ram,0x03972488) */
/* WARNING: Removing unreachable block (ram,0x03972490) */
/* WARNING: Removing unreachable block (ram,0x0397249c) */
/* WARNING: Removing unreachable block (ram,0x03972438) */
/* WARNING: Removing unreachable block (ram,0x03972384) */
/* WARNING: Removing unreachable block (ram,0x03972390) */
/* WARNING: Removing unreachable block (ram,0x03972398) */
/* WARNING: Removing unreachable block (ram,0x03972404) */
/* WARNING: Removing unreachable block (ram,0x03972420) */
/* WARNING: Removing unreachable block (ram,0x03972428) */
/* WARNING: Removing unreachable block (ram,0x039723ac) */
/* WARNING: Removing unreachable block (ram,0x039723b4) */
/* WARNING: Removing unreachable block (ram,0x039723c0) */
/* WARNING: Removing unreachable block (ram,0x039722e8) */
/* WARNING: Removing unreachable block (ram,0x039722f4) */
/* WARNING: Removing unreachable block (ram,0x039722fc) */
/* WARNING: Removing unreachable block (ram,0x03972360) */
/* WARNING: Removing unreachable block (ram,0x0397236c) */
/* WARNING: Removing unreachable block (ram,0x03972374) */
/* WARNING: Removing unreachable block (ram,0x03972308) */
/* WARNING: Removing unreachable block (ram,0x03972310) */
/* WARNING: Removing unreachable block (ram,0x0397231c) */
/* WARNING: Removing unreachable block (ram,0x0397224c) */
/* WARNING: Removing unreachable block (ram,0x03972258) */
/* WARNING: Removing unreachable block (ram,0x03972260) */
/* WARNING: Removing unreachable block (ram,0x039722c4) */
/* WARNING: Removing unreachable block (ram,0x039722d0) */
/* WARNING: Removing unreachable block (ram,0x039722d8) */
/* WARNING: Removing unreachable block (ram,0x0397226c) */
/* WARNING: Removing unreachable block (ram,0x03972274) */
/* WARNING: Removing unreachable block (ram,0x03972280) */
/* WARNING: Removing unreachable block (ram,0x0397220c) */
/* WARNING: Removing unreachable block (ram,0x03972234) */
/* WARNING: Removing unreachable block (ram,0x0397223c) */
/* WARNING: Removing unreachable block (ram,0x03972158) */
/* WARNING: Removing unreachable block (ram,0x03972164) */
/* WARNING: Removing unreachable block (ram,0x0397216c) */
/* WARNING: Removing unreachable block (ram,0x039721d0) */
/* WARNING: Removing unreachable block (ram,0x039721f4) */
/* WARNING: Removing unreachable block (ram,0x039721fc) */
/* WARNING: Removing unreachable block (ram,0x03972178) */
/* WARNING: Removing unreachable block (ram,0x03972180) */
/* WARNING: Removing unreachable block (ram,0x0397218c) */
/* WARNING: Removing unreachable block (ram,0x039720bc) */
/* WARNING: Removing unreachable block (ram,0x039720c8) */
/* WARNING: Removing unreachable block (ram,0x039720d0) */
/* WARNING: Removing unreachable block (ram,0x03972134) */
/* WARNING: Removing unreachable block (ram,0x03972140) */
/* WARNING: Removing unreachable block (ram,0x03972148) */
/* WARNING: Removing unreachable block (ram,0x039720dc) */
/* WARNING: Removing unreachable block (ram,0x039720e4) */
/* WARNING: Removing unreachable block (ram,0x039720f0) */
/* WARNING: Removing unreachable block (ram,0x03972020) */
/* WARNING: Removing unreachable block (ram,0x0397202c) */
/* WARNING: Removing unreachable block (ram,0x03972034) */
/* WARNING: Removing unreachable block (ram,0x03972098) */
/* WARNING: Removing unreachable block (ram,0x039720a4) */
/* WARNING: Removing unreachable block (ram,0x039720ac) */
/* WARNING: Removing unreachable block (ram,0x03972040) */
/* WARNING: Removing unreachable block (ram,0x03972048) */
/* WARNING: Removing unreachable block (ram,0x03972054) */
/* WARNING: Removing unreachable block (ram,0x03971f74) */
/* WARNING: Removing unreachable block (ram,0x03971f90) */
/* WARNING: Removing unreachable block (ram,0x03971f98) */
/* WARNING: Removing unreachable block (ram,0x03971ffc) */
/* WARNING: Removing unreachable block (ram,0x03972008) */
/* WARNING: Removing unreachable block (ram,0x03972010) */
/* WARNING: Removing unreachable block (ram,0x03971fa4) */
/* WARNING: Removing unreachable block (ram,0x03971fac) */
/* WARNING: Removing unreachable block (ram,0x03971fb8) */
/* WARNING: Removing unreachable block (ram,0x03971ed8) */
/* WARNING: Removing unreachable block (ram,0x03971ee4) */
/* WARNING: Removing unreachable block (ram,0x03971eec) */
/* WARNING: Removing unreachable block (ram,0x03971f50) */
/* WARNING: Removing unreachable block (ram,0x03971f5c) */
/* WARNING: Removing unreachable block (ram,0x03971f64) */
/* WARNING: Removing unreachable block (ram,0x03971ef8) */
/* WARNING: Removing unreachable block (ram,0x03971f00) */
/* WARNING: Removing unreachable block (ram,0x03971f0c) */
/* WARNING: Removing unreachable block (ram,0x03971e3c) */
/* WARNING: Removing unreachable block (ram,0x03971e48) */
/* WARNING: Removing unreachable block (ram,0x03971e50) */
/* WARNING: Removing unreachable block (ram,0x03971eb4) */
/* WARNING: Removing unreachable block (ram,0x03971ec0) */
/* WARNING: Removing unreachable block (ram,0x03971ec8) */
/* WARNING: Removing unreachable block (ram,0x03971e5c) */
/* WARNING: Removing unreachable block (ram,0x03971e64) */
/* WARNING: Removing unreachable block (ram,0x03971e70) */
/* WARNING: Removing unreachable block (ram,0x03971e0c) */
/* WARNING: Removing unreachable block (ram,0x03972630) */
/* WARNING: Removing unreachable block (ram,0x0397263c) */
/* WARNING: Removing unreachable block (ram,0x03972644) */
/* WARNING: Removing unreachable block (ram,0x039726a8) */
/* WARNING: Removing unreachable block (ram,0x039726b4) */
/* WARNING: Removing unreachable block (ram,0x039726bc) */
/* WARNING: Removing unreachable block (ram,0x03972650) */
/* WARNING: Removing unreachable block (ram,0x03972658) */
/* WARNING: Removing unreachable block (ram,0x03972664) */

void MiniGamesHost+<>c_Wire(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_07e7b518;
  if ((bRam0000000008308456 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f2c8);
    func_0x0349d694(PTR_DAT_07e7b520);
    func_0x0349d694(PTR_DAT_07e64468);
    func_0x0349d694(PTR_DAT_07e7b528);
    func_0x0349d694(PTR_DAT_07e68870);
    func_0x0349d694(PTR_DAT_07e64910);
    func_0x0349d694(PTR_DAT_07e79290);
    func_0x0349d694(PTR_DAT_07e7b530);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07e7b538);
    func_0x0349d694(PTR_DAT_07e644e0);
    func_0x0349d694(PTR_DAT_07e6f438);
    func_0x0349d694(PTR_DAT_07e7b540);
    func_0x0349d694(PTR_DAT_07e7b548);
    func_0x0349d694(PTR_DAT_07e7b550);
    func_0x0349d694(PTR_DAT_07e7b558);
    func_0x0349d694(PTR_DAT_07e7b560);
    func_0x0349d694(PTR_DAT_07e7b568);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e67f28);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e7b578);
    func_0x0349d694(PTR_DAT_07e7b580);
    func_0x0349d694(PTR_DAT_07e7b588);
    func_0x0349d694(PTR_DAT_07e7b590);
    func_0x0349d694(PTR_DAT_07e7b598);
    func_0x0349d694(PTR_DAT_07e7b5a0);
    func_0x0349d694(PTR_DAT_07e7b5a8);
    func_0x0349d694(PTR_DAT_07e7b5b0);
    func_0x0349d694(PTR_DAT_07e7b5b8);
    func_0x0349d694(PTR_DAT_07e7b5c0);
    func_0x0349d694(PTR_DAT_07e7b5c8);
    func_0x0349d694(PTR_DAT_07e7b5d0);
    func_0x0349d694(PTR_DAT_07e7b5d8);
    func_0x0349d694(PTR_DAT_07e7b518);
    func_0x0349d694(PTR_DAT_07e7b5e0);
    bRam0000000008308456 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_07e64458;
  puVar5 = *(undefined8 **)(lVar3 + 0xb8);
  lVar6 = puVar5[1];
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      puVar5 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar7 = *puVar5;
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e79290);
    func_0x063b9bd0(lVar3,uVar7,*(undefined8 *)PTR_DAT_07e7b578,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar3;
  }
  else {
    lVar3 = *(long *)PTR_DAT_07e64458;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    plVar4 = (long *)(*(long *)(lVar3 + 0xb8) + 0xc0);
    *plVar4 = lVar6;
  }
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)plVar4 >> 0xc & 0x3f),
                    ((ulong)plVar4 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
