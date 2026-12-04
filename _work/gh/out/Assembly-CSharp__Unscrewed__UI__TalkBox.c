//## TalkBox+<>c__DisplayClass37_0.<>c__DisplayClass37_0 :: public <>c__DisplayClass37_0() { }
void TalkBox+<>c__DisplayClass37_0_<>c__DisplayClass37_0(void)

{
  return;
}
//## TalkBox+<>c__DisplayClass37_0.<Talk>b__0 :: internal void <Talk>b__0() { }
void TalkBox+<>c__DisplayClass37_0_<Talk>b__0(long param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}
//## TalkBox+<Talk>d__37.MoveNext :: private override void MoveNext() { }
/* WARNING: Removing unreachable block (ram,0x038ef140) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TalkBox+<Talk>d__37_MoveNext(uint *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  uint *puStack_a8;
  uint **ppuStack_a0;
  undefined4 uStack_88;
  long *plStack_80;
  uint uStack_74;
  uint *puStack_68;
  
  puStack_68 = param_1;
  if ((bRam000000000830815c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64468);
    func_0x0349d694(PTR_DAT_07e775c0);
    func_0x0349d694(PTR_DAT_07e775c8);
    func_0x0349d694(PTR_DAT_07e775d0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e711e8);
    func_0x0349d694(PTR_DAT_07e775d8);
    func_0x0349d694(PTR_DAT_07e77510);
    func_0x0349d694(PTR_DAT_07e655a0);
    func_0x0349d694(PTR_DAT_07e775e0);
    func_0x0349d694(PTR_DAT_07e775e8);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e775f0);
    func_0x0349d694(PTR_DAT_07e775f8);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e6adc0);
    func_0x0349d694(PTR_DAT_07e77600);
    func_0x0349d694(PTR_DAT_07e77608);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam000000000830815c = 1;
  }
  uStack_74 = *param_1;
  lVar17 = *(long *)(param_1 + 6);
  plStack_80 = (long *)0x0;
  uStack_88 = 0;
  if (2 < uStack_74) {
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    TalkBox+<Talk>d__37_Drop(lVar17);
    TalkBox+<Talk>d__37_Build(lVar17);
    *(undefined8 *)(puStack_68 + 0x12) = *(undefined8 *)(lVar17 + 0x18);
    func_0x0349d638();
    *(undefined1 *)(lVar17 + 0x68) = 0;
    puVar11 = puStack_68 + 0x14;
    puVar11[0] = 0;
    puVar11[1] = 0;
    func_0x0349d638(puVar11,0);
    if (*(long *)(puStack_68 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04d03ae0(&uStack_c8,*(long *)(puStack_68 + 8),*(undefined8 *)PTR_DAT_07e775d8);
    puStack_a8 = (uint *)uStack_c0;
    uStack_b0 = uStack_c8;
    ppuStack_a0 = (uint **)uStack_b8;
    *(undefined8 *)(puStack_68 + 0x18) = uStack_c0;
    *(undefined8 *)(puStack_68 + 0x16) = uStack_c8;
    *(undefined8 *)(puStack_68 + 0x1a) = uStack_b8;
    func_0x0349d638(puStack_68 + 0x16,0);
  }
  puVar8 = PTR_DAT_07e775f8;
  puVar7 = PTR_DAT_07e775f0;
  puVar6 = PTR_DAT_07e775c8;
  puVar5 = PTR_DAT_07e77510;
  puVar4 = PTR_DAT_07e711e8;
  puVar3 = PTR_DAT_07e64468;
  puVar2 = PTR_DAT_07e64410;
  puStack_a8 = &uStack_74;
  uStack_b0 = 0;
  ppuStack_a0 = &puStack_68;
  if (uStack_74 == 0) {
    puVar11 = puStack_68 + 0x22;
    plVar14 = *(long **)puVar11;
    if ((plVar14 != (long *)0x0) && (*plVar14 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar14);
    }
    puVar11[0] = 0;
    puVar11[1] = 0;
    plStack_80 = plVar14;
    func_0x0349d638(puVar11,0);
    uStack_74 = 0xffffffff;
    *puStack_68 = 0xffffffff;
    if (plStack_80 != (long *)0x0) goto LAB_038eee18;
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (uStack_74 == 1) {
    puVar11 = puStack_68 + 0x22;
    plVar14 = *(long **)puVar11;
    if ((plVar14 != (long *)0x0) && (*plVar14 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar14);
    }
    puVar11[0] = 0;
    puVar11[1] = 0;
    plStack_80 = plVar14;
    func_0x0349d638(puVar11,0);
    uStack_74 = 0xffffffff;
    *puStack_68 = 0xffffffff;
    if (plStack_80 != (long *)0x0) goto LAB_038ef3a0;
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (uStack_74 != 2) goto LAB_038ef000;
  puVar11 = puStack_68 + 0x22;
  plVar14 = *(long **)puVar11;
  if ((plVar14 != (long *)0x0) && (*plVar14 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349dcc0(plVar14);
  }
  puVar11[0] = 0;
  puVar11[1] = 0;
  plStack_80 = plVar14;
  func_0x0349d638(puVar11,0);
  uStack_74 = 0xffffffff;
  *puStack_68 = 0xffffffff;
  if (plStack_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  do {
    TweenTask+<>c__DisplayClass10_0_GetResult(plStack_80,0);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar17 + 0x18) != *(long *)(puStack_68 + 0x12)) goto LAB_038ef020;
    puVar11 = puStack_68 + 0x10;
    puVar11[0] = 0;
    puVar11[1] = 0;
    func_0x0349d638(puVar11,0);
    puVar11 = puStack_68 + 0x1c;
    puVar11[0] = 0;
    puVar11[1] = 0;
    func_0x0349d638(puVar11,0);
    puVar11 = puStack_68 + 0x1e;
    puVar11[0] = 0;
    puVar11[1] = 0;
    func_0x0349d638(puVar11,0);
LAB_038ef000:
    uVar13 = func_0x0612bba4(puStack_68 + 0x16,*(undefined8 *)puVar6);
    if ((uVar13 & 1) == 0) {
LAB_038ef014:
      iVar10 = 0x21;
      goto LAB_038ef068;
    }
    lVar18 = *(long *)(puStack_68 + 0x1a);
    uVar12 = func_0x0349d930(*(undefined8 *)puVar8);
    Object+object_Object(uVar12,0);
    *(undefined8 *)(puStack_68 + 0x10) = uVar12;
    func_0x0349d638(puStack_68 + 0x10,uVar12);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((*(char *)(lVar17 + 0x68) != '\0') ||
       (*(long *)(lVar17 + 0x18) != *(long *)(puStack_68 + 0x12))) goto LAB_038ef014;
    if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar19 = *(long *)(lVar18 + 0x28);
    if (lVar19 == 0) {
      lVar19 = *(long *)(puStack_68 + 10);
    }
    uVar13 = String+ProbabilisticMap_op_Inequality(lVar19,*(undefined8 *)(puStack_68 + 0x14),0);
    if ((uVar13 & 1) != 0) {
      *(long *)(puStack_68 + 0x14) = lVar19;
      func_0x0349d638(puStack_68 + 0x14,lVar19);
      lVar15 = *(long *)(puStack_68 + 0xc);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar12 = (**(code **)(lVar15 + 0x18))
                         (*(undefined8 *)(lVar15 + 0x40),lVar19,*(undefined8 *)(lVar15 + 0x28));
      TalkBox+<Talk>d__37_SetTag(lVar17,lVar19,uVar12);
    }
    lVar19 = *(long *)(puStack_68 + 0xe);
    if (lVar19 != 0) {
      (**(code **)(lVar19 + 0x18))
                (*(undefined8 *)(lVar19 + 0x40),lVar18,*(undefined8 *)(lVar19 + 0x28));
    }
    *(undefined1 *)(lVar17 + 0x5c) = 0;
    if (*(long *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar19 = Component_148(*(long *)(lVar17 + 0x38),0);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    GameObject_SetActive(lVar19,0,0);
    lVar19 = TalkLine_120(lVar18,0);
    lVar18 = *(long *)PTR_DAT_07e63b58;
    if (lVar19 != 0) {
      lVar18 = lVar19;
    }
    *(long *)(lVar17 + 0x70) = lVar18;
    func_0x0349d638((long *)(lVar17 + 0x70),lVar18);
    uVar12 = *(undefined8 *)(lVar17 + 0x40);
    if (*(int *)(*(long *)PTR_DAT_07e655a0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    TextKit+StrokeSize_Words(uVar12,lVar18);
    plVar14 = *(long **)(lVar17 + 0x40);
    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar12 = (**(code **)(*plVar14 + 0x508))(plVar14,*(undefined8 *)(*plVar14 + 0x510));
    *(undefined8 *)(puStack_68 + 0x1c) = uVar12;
    func_0x0349d638();
    lVar19 = *(long *)(lVar17 + 0x40);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar15 = TMP_Text+TextProcessingElement_160(lVar19,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar21 = RectTransform+ReapplyDrivenProperties_132(lVar15,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    UiKit+<>c_Height(uVar21,lVar19,lVar18,0);
    TalkBox+<Talk>d__37_Resize(lVar17);
    if (*(long *)(puStack_68 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined1 *)(*(long *)(puStack_68 + 0x10) + 0x10) = 0;
    uVar12 = TalkBox+<Talk>d__37_NextTap(lVar17);
    *(undefined8 *)(puStack_68 + 0x1e) = uVar12;
    func_0x0349d638();
    lVar18 = *(long *)(puStack_68 + 0x1e);
    uVar20 = *(undefined8 *)(puStack_68 + 0x10);
    uVar12 = func_0x0349d930(*(undefined8 *)puVar3);
    Action_Action(uVar12,uVar20,*(undefined8 *)puVar7,0);
    if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar18,uVar12,0);
    uVar12 = *(undefined8 *)(puStack_68 + 0x1c);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = HindiText+Pre_Has(uVar12,0);
    if ((uVar13 & 1) == 0) {
      uVar16 = 1;
      while( true ) {
        lVar18 = *(long *)(puStack_68 + 0x1c);
        puStack_68[0x20] = uVar16;
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(int *)(lVar18 + 0x10) < (int)uVar16) goto LAB_038ef3e0;
        if (*(long *)(puStack_68 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(char *)(*(long *)(puStack_68 + 0x10) + 0x10) != '\0') goto LAB_038ef3e0;
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if ((*(char *)(lVar17 + 0x68) != '\0') ||
           (*(long *)(lVar17 + 0x18) != *(long *)(puStack_68 + 0x12))) break;
        if ((int)uVar16 < *(int *)(lVar18 + 0x10)) {
          uVar21 = String+ProbabilisticMap_60(lVar18,uVar16 - 1,0);
          puVar1 = PTR_DAT_07e63a58;
          if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0x88) + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = Char+char_IsHighSurrogate(uVar21,0);
          if ((uVar13 & 1) == 0) {
            if (*(long *)(puStack_68 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar21 = String+ProbabilisticMap_60(*(long *)(puStack_68 + 0x1c),puStack_68[0x20],0);
            if (*(int *)(*(long *)(puVar1 + 0x88) + 0xe4) == 0) {
              func_0x0349d814();
            }
            iVar10 = Char+char_GetUnicodeCategory(uVar21,0);
            if (iVar10 != 5) {
              lVar18 = *(long *)(puStack_68 + 0x1c);
              if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              goto LAB_038ef21c;
            }
          }
        }
        else {
LAB_038ef21c:
          plVar14 = *(long **)(lVar17 + 0x40);
          uVar12 = String+ProbabilisticMap_Substring(lVar18,0,puStack_68[0x20],0);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar12 = TalkBox+<Talk>d__37_Escape(uVar12);
          if (*(long *)(puStack_68 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          String+ProbabilisticMap_Substring(*(long *)(puStack_68 + 0x1c),puStack_68[0x20],0);
          uVar20 = TalkBox+<Talk>d__37_Escape();
          uVar12 = String+ProbabilisticMap_Concat(uVar12,*(undefined8 *)PTR_DAT_07e77600,uVar20,
                                   *(undefined8 *)PTR_DAT_07e77608,0);
          if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940(uVar12,uVar12);
          }
          (**(code **)(*plVar14 + 0x518))(plVar14,uVar12,*(undefined8 *)(*plVar14 + 0x520));
          if (puStack_68[0x20] * -0x55555555 + 0x2aaaaaaa < 0x55555555) {
            if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6adc0,0);
          }
          lVar18 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e775e8,2);
          if (*(long *)(lVar17 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar12 = Tweens+Job_Wait(_UNK_0159d470,*(long *)(lVar17 + 0x10),0);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(int *)(lVar18 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(undefined8 *)(lVar18 + 0x20) = uVar12;
          func_0x0349d638();
          if ((*(uint *)(lVar18 + 0x18) & 0xfffffffe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(undefined8 *)(lVar18 + 0x28) = *(undefined8 *)(puStack_68 + 0x1e);
          func_0x0349d638();
          lVar18 = Await_Race(lVar18,0);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          plStack_80 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar18,0);
          if (plStack_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((char)plStack_80[2] == '\0') {
            uStack_74 = 1;
            *puStack_68 = 1;
            *(long **)(puStack_68 + 0x22) = plStack_80;
            func_0x0349d638();
            func_0x0468a83c(puStack_68 + 2,&plStack_80,puStack_68,*(undefined8 *)PTR_DAT_07e775e0);
            goto LAB_038ef060;
          }
LAB_038ef3a0:
          TweenTask+<>c__DisplayClass10_0_GetResult(plStack_80,0);
        }
        uVar16 = puStack_68[0x20] + 1;
      }
    }
    else {
      uVar9 = TalkBox+<Talk>d__37_Glyphs(lVar17,*(undefined8 *)(puStack_68 + 0x1c));
      puStack_68[0x20] = uVar9;
      uVar16 = 1;
      while (puStack_68[0x21] = uVar16, (int)uVar16 <= (int)uVar9) {
        if (*(long *)(puStack_68 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(char *)(*(long *)(puStack_68 + 0x10) + 0x10) != '\0') break;
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if ((*(char *)(lVar17 + 0x68) != '\0') ||
           (*(long *)(lVar17 + 0x18) != *(long *)(puStack_68 + 0x12))) goto LAB_038eeef8;
        if (*(long *)(lVar17 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        TMP_Text+TextProcessingElement_48(*(long *)(lVar17 + 0x40),uVar16,0);
        if (puStack_68[0x21] * -0x55555555 + 0x2aaaaaaa < 0x55555555) {
          if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
            func_0x0349d814();
          }
          GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6adc0,0);
        }
        lVar18 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e775e8,2);
        if (*(long *)(lVar17 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar12 = Tweens+Job_Wait(_UNK_0159d470,*(long *)(lVar17 + 0x10),0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(int *)(lVar18 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(undefined8 *)(lVar18 + 0x20) = uVar12;
        func_0x0349d638();
        if ((*(uint *)(lVar18 + 0x18) & 0xfffffffe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(undefined8 *)(lVar18 + 0x28) = *(undefined8 *)(puStack_68 + 0x1e);
        func_0x0349d638();
        lVar18 = Await_Race(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        plStack_80 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar18,0);
        if (plStack_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if ((char)plStack_80[2] == '\0') {
          uStack_74 = 0;
          *puStack_68 = 0;
          *(long **)(puStack_68 + 0x22) = plStack_80;
          func_0x0349d638();
          func_0x0468a83c(puStack_68 + 2,&plStack_80,puStack_68,*(undefined8 *)PTR_DAT_07e775e0);
          goto LAB_038ef060;
        }
LAB_038eee18:
        TweenTask+<>c__DisplayClass10_0_GetResult(plStack_80,0);
        uVar9 = puStack_68[0x20];
        uVar16 = puStack_68[0x21] + 1;
      }
LAB_038ef3e0:
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
LAB_038eeef8:
    if (*(long *)(lVar17 + 0x18) != *(long *)(puStack_68 + 0x12)) {
LAB_038ef020:
      iVar10 = 0x1d;
      goto LAB_038ef068;
    }
    if (*(long *)(lVar17 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    TMP_Text+TextProcessingElement_48(*(long *)(lVar17 + 0x40),99999,0);
    plVar14 = *(long **)(lVar17 + 0x40);
    uVar12 = *(undefined8 *)(puStack_68 + 0x1c);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar12 = TalkBox+<Talk>d__37_Escape(uVar12);
    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940(uVar12,uVar12);
    }
    (**(code **)(*plVar14 + 0x518))(plVar14,uVar12,*(undefined8 *)(*plVar14 + 0x520));
    *(undefined4 *)(lVar17 + 0x58) = 0;
    *(undefined1 *)(lVar17 + 0x5c) = 1;
    if (*(char *)(lVar17 + 0x68) != '\0') goto LAB_038ef014;
    if (*(long *)(lVar17 + 0x18) != *(long *)(puStack_68 + 0x12)) goto LAB_038ef020;
    lVar18 = TalkBox+<Talk>d__37_NextTap(lVar17);
    if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plStack_80 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar18,0);
    if (plStack_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  } while ((char)plStack_80[2] != '\0');
  uStack_74 = 2;
  *puStack_68 = 2;
  *(long **)(puStack_68 + 0x22) = plStack_80;
  func_0x0349d638();
  func_0x0468a83c(puStack_68 + 2,&plStack_80,puStack_68,*(undefined8 *)PTR_DAT_07e775e0);
LAB_038ef060:
  iVar10 = 0x14;
LAB_038ef068:
  if ((int)uStack_74 < 0) {
    func_0x0612bba0(*ppuStack_a0 + 0x16,*(undefined8 *)PTR_DAT_07e775c0);
  }
  if (iVar10 != 0x21) {
    if (iVar10 == 0x1d) goto LAB_038ef0d0;
    if (iVar10 != 0) {
      return;
    }
  }
  puStack_68[0x18] = 0;
  puStack_68[0x19] = 0;
  puStack_68[0x1a] = 0;
  puStack_68[0x1b] = 0;
  puStack_68[0x16] = 0;
  puStack_68[0x17] = 0;
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar17 + 0x18) == *(long *)(puStack_68 + 0x12)) {
    TalkBox+<Talk>d__37_Drop(lVar17);
  }
LAB_038ef0d0:
  *puStack_68 = 0xfffffffe;
  puVar11 = puStack_68 + 0x12;
  puVar11[0] = 0;
  puVar11[1] = 0;
  func_0x0349d638(puVar11,0);
  puVar11 = puStack_68 + 0x14;
  puVar11[0] = 0;
  puVar11[1] = 0;
  func_0x0349d638(puVar11,0);
  TweenTaskBuilder_SetResult(puStack_68 + 2,0);
  return;
}
//## TalkBox+<Talk>d__37.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void TalkBox+<Talk>d__37_SetStateMachine(long param_1,undefined8 param_2)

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
//## TalkBox+<Talk>d__37.32 :: get { } //Length: 32
bool TalkBox+<Talk>d__37_32(long param_1)

{
  if (*(long *)(param_1 + 0x18) == 0) {
    return false;
  }
  return *(char *)(param_1 + 0x5c) != '\0';
}
//## TalkBox+<Talk>d__37.8 :: get { } //Length: 8
undefined8 TalkBox+<Talk>d__37_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x70);
}
//## TalkBox+<Talk>d__37.8 :: private set { } //Length: 8
void TalkBox+<Talk>d__37_8(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x70);
  *puVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## TalkBox+<Talk>d__37.16 :: get { } //Length: 16
bool TalkBox+<Talk>d__37_16(long param_1)

{
  return *(long *)(param_1 + 0x18) != 0;
}
//## TalkBox+<Talk>d__37.184 :: get { } //Length: 184
undefined1  [16] TalkBox+<Talk>d__37_184(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((bRam0000000008308152 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65d88);
    func_0x0349d694(PTR_DAT_07e655c8);
    bRam0000000008308152 = 1;
  }
  uVar2 = TalkBox+<Talk>d__37_152(param_1);
  puVar1 = PTR_DAT_07e65d88;
  if ((uVar2 & 1) == 0) {
    uStack_28 = 0;
    uStack_30 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    uVar3 = *(undefined8 *)(param_1 + 0x78);
    if (*(int *)(*(long *)PTR_DAT_07e655c8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    UiInput+Target_Centre(uVar4,uVar3,0);
    uStack_30 = 0;
    uStack_28 = 0;
    func_0x050a41b8(&uStack_30,*(undefined8 *)puVar1);
  }
  auVar5._8_4_ = uStack_28;
  auVar5._0_8_ = uStack_30;
  auVar5._12_4_ = 0;
  return auVar5;
}
//## TalkBox+<Talk>d__37.152 :: get { } //Length: 152
undefined8 TalkBox+<Talk>d__37_152(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000008308151 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008308151 = 1;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x78);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
    if ((uVar1 & 1) != 0) {
      if ((*(long *)(param_1 + 0x78) == 0) ||
         (lVar2 = Component_148(*(long *)(param_1 + 0x78),0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((bRam000000000831c1d8 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f02400,0);
        bRam000000000831c1d8 = 1;
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar3 = *(long *)(lVar2 + 0x10);
      if (lVar3 == 0) {
        ThrowHelper_ThrowNullReferenceException(lVar2,0);
      }
      if (pcRam000000000831c250 == (code *)0x0) {
        pcRam000000000831c250 = (code *)func_0x0349d650(&UNK_015833ec);
      }
                    /* WARNING: Could not recover jumptable at 0x073f2f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam000000000831c250)(lVar3);
      return uVar4;
    }
  }
  return 0;
}
//## TalkBox+<Talk>d__37.TalkBox :: private static TalkBox() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TalkBox+<Talk>d__37_TalkBox(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  
  puVar2 = PTR_DAT_07e77510;
  if ((bRam000000000830815a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e77510);
    bRam000000000830815a = 1;
  }
  uVar1 = _UNK_015a1c00;
  puVar3 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
  puVar3[1] = _UNK_015a1c08;
  *puVar3 = uVar1;
  return;
}
//## TalkBox+<Talk>d__37.TalkBox :: public TalkBox(Tweens tw) { }
void TalkBox+<Talk>d__37_TalkBox(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  Object+object_Object(param_1,0);
  puVar1 = (undefined8 *)(param_1 + 0x10);
  *puVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## TalkBox+<Talk>d__37.<BuildSkip>b__35_1 :: private bool <BuildSkip>b__35_1() { }
undefined8 TalkBox+<Talk>d__37_<BuildSkip>b__35_1(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000830815b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000830815b = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if ((*(long *)(param_1 + 0x78) == 0) ||
     (lVar3 = Component_148(*(long *)(param_1 + 0x78),0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c1d8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,0);
    bRam000000000831c1d8 = 1;
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)(lVar3 + 0x10);
  if (lVar4 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar3,0);
  }
  if (pcRam000000000831c250 == (code *)0x0) {
    pcRam000000000831c250 = (code *)func_0x0349d650(&UNK_015833ec);
  }
                    /* WARNING: Could not recover jumptable at 0x073f2f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*pcRam000000000831c250)(lVar4);
  return uVar5;
}
//## TalkBox+<Talk>d__37.AutoTap :: public void AutoTap() { }
void TalkBox+<Talk>d__37_AutoTap(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *unaff_x21;
  undefined1 auVar7 [12];
  long lStack_88;
  long *plStack_80;
  long lStack_78;
  undefined4 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    return;
  }
  plVar4 = (long *)(param_1 + 0x60);
  lVar5 = *plVar4;
  *plVar4 = 0;
  func_0x0349d638(plVar4,0);
  if (lVar5 == 0) {
    return;
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,0);
  }
  if ((bRam0000000008307f01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647b8,0);
    func_0x0349d694(PTR_DAT_07e647c0);
    func_0x0349d694(PTR_DAT_07e647c8);
    func_0x0349d694(PTR_DAT_07e647d0);
    bRam0000000008307f01 = 1;
  }
  lStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uStack_68 = 0;
  if (*(char *)(lVar5 + 0x10) == '\0') {
    plVar4 = (long *)(lVar5 + 0x18);
    lVar6 = *plVar4;
    *(undefined1 *)(lVar5 + 0x10) = 1;
    if (lVar6 != 0) {
      *plVar4 = 0;
      func_0x0349d638(plVar4,0);
      func_0x04d03ae0(&lStack_88,lVar6,*(undefined8 *)PTR_DAT_07e647d0);
      puVar1 = PTR_DAT_07e647c0;
      uStack_58 = plStack_80;
      lStack_60 = lStack_88;
      plStack_80 = &lStack_60;
      lStack_50 = lStack_78;
      lStack_88 = 0;
      while (uVar2 = func_0x0612bba4(&lStack_60,*(undefined8 *)puVar1), (uVar2 & 1) != 0) {
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        (**(code **)(lStack_50 + 0x18))
                  (*(undefined8 *)(lStack_50 + 0x40),*(undefined8 *)(lStack_50 + 0x28));
      }
      lVar5 = lStack_88;
      while (func_0x0612bba0(plStack_80,*(undefined8 *)PTR_DAT_07e647b8), lVar5 != 0) {
        func_0x0349d938(lVar5);
        puVar3 = (undefined8 *)func_0x07a3c310(8);
        *puVar3 = *unaff_x21;
        auVar7 = func_0x07a3c320(puVar3,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__07a42888,0);
        unaff_x21 = auVar7._0_8_;
        func_0x07a3c2f0();
        if (auVar7._8_4_ != 1) {
          func_0x030448b8(&lStack_88);
          func_0x035bfffc(unaff_x21);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar4 = (long *)func_0x07a3c2e0(unaff_x21);
        lVar5 = *plVar4;
        lStack_88 = lVar5;
        func_0x07a3c2f0();
      }
    }
  }
  return;
}
//## TalkBox+<Talk>d__37.Build :: private void Build() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TalkBox+<Talk>d__37_Build(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  float *pfVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long *plVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  
  if ((bRam000000000830814d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e71350);
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e77508);
    func_0x0349d694(PTR_DAT_07e77510);
    func_0x0349d694(PTR_DAT_07e655a0);
    func_0x0349d694(PTR_DAT_07e655c8);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e64400);
    func_0x0349d694(PTR_DAT_07e65e68);
    func_0x0349d694(PTR_DAT_07e65e70);
    func_0x0349d694(PTR_DAT_07e77518);
    func_0x0349d694(PTR_DAT_07e65ea0);
    func_0x0349d694(PTR_DAT_07e77520);
    func_0x0349d694(PTR_DAT_07e76c10);
    func_0x0349d694(PTR_DAT_07e77528);
    func_0x0349d694(PTR_DAT_07e77530);
    func_0x0349d694(PTR_DAT_07e77538);
    func_0x0349d694(PTR_DAT_07e65960);
    func_0x0349d694(PTR_DAT_07e77540);
    func_0x0349d694(PTR_DAT_07e6b370);
    func_0x0349d694(PTR_DAT_07e77548);
    func_0x0349d694(PTR_DAT_07e75d60);
    func_0x0349d694(PTR_DAT_07e77550);
    func_0x0349d694(PTR_DAT_07e65600);
    func_0x0349d694(PTR_DAT_07e77558);
    func_0x0349d694(PTR_DAT_07e77560);
    bRam000000000830814d = 1;
  }
  puVar5 = PTR_DAT_07e77558;
  puVar4 = PTR_DAT_07e64410;
  puVar3 = PTR_DAT_07e64400;
  plVar12 = (long *)(param_1 + 0x50);
  if (*plVar12 == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar8 = UiKit+<>c_Json(*(undefined8 *)PTR_DAT_07e77520,0);
    *plVar12 = lVar8;
    func_0x0349d638(plVar12,lVar8);
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar3);
  UiLayer_UiLayer(lVar8,*(undefined8 *)puVar5,0x12,0,0);
  plVar15 = (long *)(param_1 + 0x18);
  *plVar15 = lVar8;
  func_0x0349d638(plVar15,lVar8);
  puVar3 = PTR_DAT_07e64420;
  lVar8 = *plVar15;
  if (lVar8 != 0) {
    uVar13 = *(undefined8 *)(lVar8 + 0x18);
    fVar16 = (float)UiLayer_140(lVar8,0);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam00000000083073f6 == '\0') {
      func_0x0349d694(PTR_DAT_07e64420);
      cRam00000000083073f6 = '\x01';
    }
    lVar8 = *(long *)puVar3;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar3;
    }
    puVar6 = PTR_DAT_07e65ea0;
    puVar5 = PTR_DAT_07e65e70;
    puVar3 = PTR_DAT_07e65e68;
    fVar25 = *(float *)(*(long *)(lVar8 + 0xb8) + 4);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar4);
    }
    lVar8 = UiKit+<>c_Rect(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,fVar25 * _UNK_0159cfe8,
                            fVar16,fVar25 * _UNK_0159ca40,*(undefined8 *)puVar6,uVar13,0,0);
    lVar9 = func_0x0349d784(*(undefined8 *)puVar3,3);
    fVar24 = _UNK_0159d9dc;
    uVar1 = _UNK_0159d858;
    fVar25 = _UNK_0159c9c0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    func_0x057a9608(0,_UNK_0159d858,_UNK_0159d9dc,_UNK_0159c9c0,0,&uStack_a8,*(undefined8 *)puVar5);
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 0x18) != 0) {
        *(undefined4 *)(lVar9 + 0x30) = uStack_98;
        *(undefined8 *)(lVar9 + 0x28) = uStack_a0;
        *(undefined8 *)(lVar9 + 0x20) = uStack_a8;
        uVar17 = UiKit+<>c_DarkAlpha(_UNK_0159cd6c,0);
        uVar2 = _UNK_0159d8dc;
        uStack_c0 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        func_0x057a9608(_UNK_0159d8dc,uVar1,fVar24,fVar25,uVar17,&uStack_c0,*(undefined8 *)puVar5);
        if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) != 0) {
          *(undefined4 *)(lVar9 + 0x44) = uStack_b0;
          *(undefined8 *)(lVar9 + 0x3c) = uStack_b8;
          *(undefined8 *)(lVar9 + 0x34) = uStack_c0;
          uVar17 = UiKit+<>c_DarkAlpha(_UNK_0159d4ec,0);
          uStack_d8 = 0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          func_0x057a9608(0x3f800000,uVar1,fVar24,fVar25,uVar17,&uStack_d8,*(undefined8 *)puVar5);
          if (2 < *(uint *)(lVar9 + 0x18)) {
            *(undefined4 *)(lVar9 + 0x58) = uStack_c8;
            *(undefined8 *)(lVar9 + 0x50) = uStack_d0;
            *(undefined8 *)(lVar9 + 0x48) = uStack_d8;
            uVar10 = UiKit+<>c_VGradient(lVar9,0);
            puVar3 = PTR_DAT_07e76c10;
            if (lVar8 != 0) {
              Image_880(lVar8,uVar10,0);
              fVar20 = 520.0;
              fVar26 = 520.0;
              if (fVar16 + -24.0 <= 520.0) {
                fVar26 = fVar16 + -24.0;
              }
              uVar13 = UiKit+<>c_NewRect(*(undefined8 *)puVar3,uVar13,0);
              puVar14 = (undefined8 *)(param_1 + 0x20);
              *puVar14 = uVar13;
              func_0x0349d638(puVar14,uVar13);
              puVar4 = PTR_DAT_07e77510;
              if (*(long *)(param_1 + 0x50) != 0) {
                uVar13 = JObject+<>c_128(*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e77538,0
                                        );
                lVar8 = *(long *)puVar4;
                if (*(int *)(lVar8 + 0xe4) == 0) {
                  func_0x0349d814(lVar8);
                }
                fVar18 = (float)TalkBox+<Talk>d__37_R(uVar13);
                puVar7 = PTR_DAT_07e77548;
                puVar6 = PTR_DAT_07e6b370;
                puVar5 = PTR_DAT_07e64768;
                if (*plVar12 != 0) {
                  fVar21 = 0.5;
                  fVar23 = fVar25;
                  fVar22 = fVar24;
                  JObject+<>c_128(*plVar12,*(undefined8 *)puVar3,0);
                  fVar19 = (float)TalkBox+<Talk>d__37_R();
                  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  UiKit+<>c_Place((fVar16 - fVar26) * 0.5,0,fVar26,fVar23,*puVar14,0);
                  uVar10 = *puVar14;
                  uVar13 = UiKit+<>c_Load(*(undefined8 *)puVar7,0);
                  lVar8 = UiKit+<>c_Img(-(fVar19 - fVar18),-(fVar21 - fVar20),
                                          fVar26 + (fVar19 - fVar18) +
                                          ((fVar24 + fVar18) - (fVar22 + fVar19)),
                                          fVar23 + (fVar21 - fVar20) +
                                          ((fVar25 + fVar20) - (fVar23 + fVar21)),
                                          *(undefined8 *)puVar6,uVar10,uVar13,1,0);
                  if ((lVar8 != 0) && (lVar8 = Graphic_108(lVar8,0), lVar8 != 0)) {
                    Transform+Enumerator_SetAsFirstSibling(lVar8,0);
                    if ((*plVar12 != 0) &&
                       (plVar15 = (long *)JObject+<>c_128(*plVar12,*(undefined8 *)PTR_DAT_07e77518,0
                                                         ), puVar6 = PTR_DAT_07e77540,
                       puVar5 = PTR_DAT_07e655a0, puVar3 = PTR_DAT_07e64170, plVar15 != (long *)0x0)
                       ) {
                      uVar10 = *puVar14;
                      uVar13 = (**(code **)(*plVar15 + 0x248))
                                         (plVar15,*(undefined8 *)PTR_DAT_07e77550,
                                          *(undefined8 *)(*plVar15 + 0x250));
                      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                        func_0x0349d814(*(long *)puVar3);
                      }
                      uVar13 = JToken+LineInfoAnnotation_op_Explicit(uVar13,0);
                      pfVar11 = *(float **)(*(long *)puVar4 + 0xb8);
                      fVar16 = *pfVar11;
                      fVar25 = pfVar11[1];
                      fVar24 = pfVar11[2];
                      lVar8 = UiKit+<>c_Txt(uVar13,fVar16,fVar25,fVar24,pfVar11[3],0x41d00000,
                                              0x42280000,fVar26 + -52.0,*(undefined8 *)puVar6,uVar10
                                              ,0,1,0);
                      plVar15 = (long *)(param_1 + 0x40);
                      *plVar15 = lVar8;
                      func_0x0349d638(plVar15,lVar8);
                      lVar8 = *plVar15;
                      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      if (lVar8 != 0) {
                        TMP_Text+TextProcessingElement_80(lVar8,1,0);
                        UiKit+<>c_LineHeight(_UNK_0159d37c,*plVar15,0);
                        puVar4 = PTR_DAT_07e77528;
                        puVar3 = PTR_DAT_07e65600;
                        if (*plVar12 != 0) {
                          JObject+<>c_128(*plVar12,*(undefined8 *)PTR_DAT_07e77530,0);
                          fVar20 = (float)TalkBox+<Talk>d__37_R();
                          uVar10 = *(undefined8 *)(param_1 + 0x20);
                          uVar13 = UiKit+<>c_Load(*(undefined8 *)puVar4,0);
                          lVar8 = UiKit+<>c_Img(fVar26 + (fVar20 - (fVar22 + fVar19)),
                                                  fVar16 - fVar21,fVar25,fVar24,
                                                  *(undefined8 *)puVar3,uVar10,uVar13,0,0);
                          plVar12 = (long *)(param_1 + 0x38);
                          *plVar12 = lVar8;
                          func_0x0349d638(plVar12,lVar8);
                          if ((*plVar12 != 0) &&
                             (lVar8 = Component_148(*plVar12,0), puVar5 = PTR_DAT_07e77560,
                             puVar4 = PTR_DAT_07e75d60, puVar3 = PTR_DAT_07e65960, lVar8 != 0)) {
                            GameObject_SetActive(lVar8,0,0);
                            uVar13 = UiKit+<>c_NewRect(*(undefined8 *)puVar3,
                                                     *(undefined8 *)(param_1 + 0x20),0);
                            puVar14 = (undefined8 *)(param_1 + 0x28);
                            *puVar14 = uVar13;
                            func_0x0349d638(puVar14,uVar13);
                            uVar13 = UiKit+<>c_Img(0,0,0x41200000,0x41200000,*(undefined8 *)puVar4
                                                     ,*puVar14,0,1,0);
                            *(undefined8 *)(param_1 + 0x30) = uVar13;
                            func_0x0349d638();
                            uVar13 = UiKit+<>c_Txt(0x41a00000,0x3f800000,0x3f800000,0x3f800000,
                                                     0x3f800000,0,0,0x41200000,*(undefined8 *)puVar5
                                                     ,*puVar14,3,1,0);
                            puVar14 = (undefined8 *)(param_1 + 0x48);
                            *puVar14 = uVar13;
                            func_0x0349d638(puVar14,uVar13);
                            TextKit+StrokeSize_NoStroke(*puVar14);
                            UiKit+<>c_Stroke(0x3f800000,0x3f800000,0x3f800000,0x3f800000,uVar2,
                                            *puVar14,0);
                            UiKit+<>c_TextShadow(0,0,0,0x3f800000,0,0x40000000,*puVar14,0);
                            puVar4 = PTR_DAT_07e77508;
                            puVar3 = PTR_DAT_07e655c8;
                            lVar8 = *(long *)(param_1 + 0x18);
                            if (lVar8 != 0) {
                              uVar10 = *(undefined8 *)(lVar8 + 0x18);
                              uVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e71350);
                              func_0x060d4978(uVar13,param_1,*(undefined8 *)puVar4,0);
                              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              UiInput+Target_Add(lVar8,uVar10,0,uVar13,0,0,1,0);
                              TalkBox+<Talk>d__37_Resize(0,param_1);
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
            goto LAB_038ecf1c;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_038ecf1c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TalkBox+<Talk>d__37.BuildSkip :: private void BuildSkip() { }
void TalkBox+<Talk>d__37_BuildSkip(undefined1 param_1 [16],float param_2,undefined1 param_3 [16],float param_4,
                 long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((bRam0000000008308153 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e71350);
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e64910);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e77570);
    func_0x0349d694(PTR_DAT_07e77578);
    func_0x0349d694(PTR_DAT_07e77510);
    func_0x0349d694(PTR_DAT_07e655a0);
    func_0x0349d694(PTR_DAT_07e655c8);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76c10);
    func_0x0349d694(PTR_DAT_07e77580);
    func_0x0349d694(PTR_DAT_07e77588);
    func_0x0349d694(PTR_DAT_07e74840);
    func_0x0349d694(PTR_DAT_07e77590);
    func_0x0349d694(PTR_DAT_07e6f910);
    func_0x0349d694(PTR_DAT_07e77598);
    func_0x0349d694(PTR_DAT_07e775a0);
    func_0x0349d694(PTR_DAT_07e75d60);
    func_0x0349d694(PTR_DAT_07e71460);
    func_0x0349d694(PTR_DAT_07e77560);
    bRam0000000008308153 = 1;
  }
  puVar1 = PTR_DAT_07e77510;
  uStack_a0 = 0;
  uStack_98 = 0;
  if (*(long *)(param_5 + 0x50) != 0) {
    uVar6 = JObject+<>c_128(*(long *)(param_5 + 0x50),*(undefined8 *)PTR_DAT_07e76c10,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    fVar14 = (float)TalkBox+<Talk>d__37_R(uVar6);
    if (*(long *)(param_5 + 0x50) != 0) {
      fVar18 = param_2;
      JObject+<>c_128(*(long *)(param_5 + 0x50),*(undefined8 *)PTR_DAT_07e77560,0);
      fVar15 = (float)TalkBox+<Talk>d__37_R();
      puVar1 = PTR_DAT_07e63c38;
      if (*(long *)(param_5 + 0x20) != 0) {
        fVar16 = (float)RectTransform+ReapplyDrivenProperties_132(*(long *)(param_5 + 0x20),0);
        lVar9 = *(long *)puVar1;
        lVar8 = *(long *)(lVar9 + 0x38);
        if (lVar8 == 0) {
          func_0x034d6de8(lVar9);
          lVar8 = *(long *)(lVar9 + 0x38);
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = func_0x034d6d8c();
        }
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar1 = PTR_DAT_07e64678;
        lVar8 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
        if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = func_0x034d6d8c();
        }
        puVar4 = PTR_DAT_07e77598;
        puVar3 = PTR_DAT_07e77580;
        puVar2 = PTR_DAT_07e64768;
        uVar6 = **(undefined8 **)(lVar8 + 0xb8);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar1);
        }
        puVar1 = PTR_DAT_07e64410;
        uVar6 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar4,*(undefined8 *)puVar3,uVar6,0);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar2);
        }
        puVar2 = PTR_DAT_07e74840;
        uVar10 = *(undefined8 *)(param_5 + 0x20);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar8 = UiKit+<>c_Txt(0x41900000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,
                                0x41200000,*(undefined8 *)puVar2,uVar10,3,0,0);
        fVar17 = (float)UiKit+<>c_Width(lVar8,uVar6,0);
        puVar2 = PTR_DAT_07e71460;
        puVar1 = PTR_DAT_07e639f0;
        if (lVar8 != 0) {
          uVar10 = Component_148(lVar8,0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar1);
          }
          Object+MarshalledUnityObject_DestroyImmediate(uVar10,0);
          fVar19 = fVar17 + 16.0 + 16.0;
          uVar10 = UiKit+<>c_NewRect(*(undefined8 *)puVar2,*(undefined8 *)(param_5 + 0x20),0);
          puVar11 = (undefined8 *)(param_5 + 0x78);
          *puVar11 = uVar10;
          func_0x0349d638(puVar11,uVar10);
          param_2 = fVar18 - param_2;
          UiKit+<>c_Place((fVar16 - (fVar15 - fVar14)) - fVar19,param_2,fVar19,param_4,*puVar11,0);
          puVar2 = PTR_DAT_07e77588;
          puVar1 = PTR_DAT_07e75d60;
          if (*(long *)(param_5 + 0x50) != 0) {
            JObject+<>c_128(*(long *)(param_5 + 0x50),*(undefined8 *)PTR_DAT_07e775a0,0);
            fVar14 = (float)TalkBox+<Talk>d__37_R();
            uVar13 = *puVar11;
            fVar15 = fVar15 - fVar14;
            fVar18 = fVar18 - param_2;
            uVar10 = UiKit+<>c_Load(*(undefined8 *)puVar2,0);
            plVar7 = (long *)UiKit+<>c_Img(-fVar15,-fVar18,fVar19 + fVar15 + fVar15,
                                             param_4 + fVar18 + fVar18,*(undefined8 *)puVar1,uVar13,
                                             uVar10,1,0);
            if (plVar7 != (long *)0x0) {
              (**(code **)(*plVar7 + 0x2c8))(plVar7,0,*(undefined8 *)(*plVar7 + 0x2d0));
              if (*(long *)(param_5 + 0x50) != 0) {
                plVar7 = (long *)JObject+<>c_128(*(long *)(param_5 + 0x50),
                                                 *(undefined8 *)PTR_DAT_07e77590,0);
                puVar1 = PTR_DAT_07e63a58;
                uStack_44 = 9;
                uVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_44);
                if (plVar7 != (long *)0x0) {
                  plVar7 = (long *)(**(code **)(*plVar7 + 0x248))
                                             (plVar7,uVar10,*(undefined8 *)(*plVar7 + 0x250));
                  uStack_48 = 1;
                  uVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_48);
                  puVar3 = PTR_DAT_07e6f910;
                  puVar2 = PTR_DAT_07e655a0;
                  puVar1 = PTR_DAT_07e64170;
                  if (plVar7 != (long *)0x0) {
                    uVar10 = (**(code **)(*plVar7 + 0x248))
                                       (plVar7,uVar10,*(undefined8 *)(*plVar7 + 0x250));
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)puVar1);
                    }
                    uVar10 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                    ColorUtility_TryParseHtmlString(uVar10,&uStack_a0,0);
                    plVar7 = (long *)UiKit+<>c_Txt(0x41900000,0x3f800000,0x3f800000,0x3f800000,
                                                     0x3f800000,0x41800000,0,fVar17 + 4.0,
                                                     *(undefined8 *)puVar3,*puVar11,3,1,0);
                    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)puVar2);
                    }
                    TextKit+StrokeSize_NoStroke(plVar7);
                    UiKit+<>c_Stroke(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f000000,plVar7,0)
                    ;
                    UiKit+<>c_TextShadow((undefined4)uStack_a0,uStack_a0._4_4_,(undefined4)uStack_98,
                                    uStack_98._4_4_,0,0x40000000,plVar7,0);
                    puVar5 = PTR_DAT_07e77578;
                    puVar4 = PTR_DAT_07e77570;
                    puVar3 = PTR_DAT_07e71350;
                    puVar2 = PTR_DAT_07e655c8;
                    puVar1 = PTR_DAT_07e64910;
                    if (plVar7 != (long *)0x0) {
                      (**(code **)(*plVar7 + 0x518))(plVar7,uVar6,*(undefined8 *)(*plVar7 + 0x520));
                      uVar13 = *(undefined8 *)(param_5 + 0x18);
                      uVar12 = *(undefined8 *)(param_5 + 0x78);
                      uVar6 = func_0x0349d930(*(undefined8 *)puVar3);
                      func_0x060d4978(uVar6,param_5,*(undefined8 *)puVar4,0);
                      uVar10 = func_0x0349d930(*(undefined8 *)puVar1);
                      func_0x063b8b50(uVar10,param_5,*(undefined8 *)puVar5,0);
                      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      UiInput+Target_Add(uVar13,uVar12,0,uVar6,uVar10,1,0,0);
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
//## TalkBox+<Talk>d__37.Drop :: public void Drop() { }
/* WARNING: Possible PIC construction at 0x038ec58c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x038ec590) */

void TalkBox+<Talk>d__37_Drop(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000830814c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e655c8);
    bRam000000000830814c = 1;
  }
  plVar1 = (long *)(param_1 + 0x18);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e655c8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  UiInput+Target_RemoveAll(lVar2,0);
  if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  UiLayer_Destroy(*plVar1,0);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)plVar1 >> 0xc & 0x3f),
                    ((ulong)plVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## TalkBox+<Talk>d__37.Escape :: private static string Escape(string s) { }
/* WARNING: Possible PIC construction at 0x065cef08: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x065cef0c) */

long TalkBox+<Talk>d__37_Escape(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 in_x4;
  short *psVar11;
  uint uVar12;
  short *psVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  undefined *puVar17;
  uint uVar18;
  ulong unaff_x24;
  int iVar19;
  ulong unaff_x25;
  undefined *unaff_x26;
  short *unaff_x27;
  uint uVar20;
  long unaff_x28;
  undefined *puVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auStack_2a0 [512];
  undefined1 auStack_a0 [8];
  undefined *puStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  
  if ((bRam0000000008308156 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e775b0);
    func_0x0349d694(PTR_DAT_07e721f0);
    bRam0000000008308156 = 1;
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar10 = 0;
  puVar7 = *(undefined **)PTR_DAT_07e721f0;
  lVar8 = *(long *)PTR_DAT_07e775b0;
  puVar3 = auStack_a0;
  puVar17 = (undefined *)tpidr_el0;
  uVar15 = 0x8311000;
  uStack_68 = *(long *)(puVar17 + 0x28);
  if ((bRam0000000008311712 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e87970);
    func_0x0349d694(PTR_DAT_07eb5c38);
    func_0x0349d694(PTR_DAT_07eb5c40);
    func_0x0349d694(PTR_DAT_07eb5c48);
    func_0x0349d694(PTR_DAT_07eb5c50);
    func_0x0349d694(PTR_DAT_07eb5c58);
    bRam0000000008311712 = 1;
  }
  puVar2 = PTR_DAT_07eb5c50;
  uStack_88 = 0;
  lStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (puVar7 == (undefined *)0x0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    lVar5 = func_0x0349d930();
    uVar6 = func_0x0349d6a8(PTR_DAT_07eb5c60);
    lVar9 = 0;
    ArgumentNullException_ArgumentNullException(lVar5,uVar6);
code_r0x065cefe4:
    if (*(long *)(puVar17 + 0x28) == uStack_68) {
      uVar10 = func_0x0349d6a8(PTR_DAT_07eb5c70);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(lVar5,uVar10);
    }
  }
  else {
    if (*(int *)(puVar7 + 0x10) == 0) {
      func_0x0349d6a8(PTR_DAT_07e7b090);
      lVar5 = func_0x0349d930();
      lVar8 = func_0x0349d6a8(PTR_DAT_07eb5c68);
      lVar9 = func_0x0349d6a8(PTR_DAT_07eb5c60);
      uVar10 = 0;
      ArgumentException_ArgumentException(lVar5,lVar8);
      goto code_r0x065cefe4;
    }
    if (lVar8 == 0) {
      lVar8 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
    puVar3 = auStack_2a0;
    puStack_98 = puVar17;
    func_0x07a3c480(puVar3,0,0x200);
    uVar10 = *(undefined8 *)puVar2;
    lVar9 = 0x80;
    ValueListBuilder`1+ValueListBuilder_1(&lStack_90,puVar3);
    puVar21 = PTR_DAT_07eb5c38;
    uVar16 = (ulong)*(uint *)(puVar7 + 0x10);
    uVar1 = *(int *)(param_1 + 0x10) - *(uint *)(puVar7 + 0x10);
    unaff_x24 = (ulong)uVar1;
    puVar17 = puVar2;
    lVar5 = param_1;
    if (-1 < (int)uVar1) {
      unaff_x25 = 0;
      unaff_x27 = (short *)(puVar7 + 0x14);
      unaff_x28 = param_1 + 0x14;
      do {
        iVar19 = (int)unaff_x25;
        unaff_x26 = puVar21;
        if (0 < (int)uVar16) {
          psVar11 = (short *)(unaff_x28 + (long)iVar19 * 2);
          uVar15 = uVar16;
          psVar13 = unaff_x27;
          do {
            if (*psVar11 != *psVar13) {
              uVar18 = iVar19 + 1;
              goto code_r0x065ceec8;
            }
            uVar15 = uVar15 - 1;
            psVar11 = psVar11 + 1;
            psVar13 = psVar13 + 1;
          } while (uVar15 != 0);
        }
        uVar15 = *(ulong *)puVar21;
        uVar18 = (uint)uStack_78;
        puVar17 = (undefined *)(long)(int)(uint)uStack_78;
        if ((*(ushort *)(*(long *)(uVar15 + 0x20) + 0x135) & 1) == 0) {
          func_0x034d6d8c();
        }
        if ((int)(uint)uStack_88 <= (int)uVar18) {
          lVar4 = *(long *)(uVar15 + 0x20);
          if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = func_0x034d6d8c();
          }
          ValueListBuilder`1+ValueListBuilder_Grow(&lStack_90,*(undefined8 *)(*(long *)(lVar4 + 0xc0) + 0x28));
        }
        if ((uint)uStack_88 <= uVar18) {
          if (*(long *)(puStack_98 + 0x28) == uStack_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          goto code_r0x065cf00c;
        }
        *(int *)(lStack_90 + (long)puVar17 * 4) = iVar19;
        uVar16 = (ulong)*(uint *)(puVar7 + 0x10);
        uStack_78 = CONCAT44(uStack_78._4_4_,uVar18 + 1);
        uVar18 = *(uint *)(puVar7 + 0x10) + iVar19;
code_r0x065ceec8:
        unaff_x25 = (ulong)uVar18;
      } while ((int)uVar18 <= (int)uVar1);
    }
    puVar2 = PTR_DAT_07eb5c48;
    uVar15 = uVar16;
    if ((uint)uStack_78 != 0) {
      auVar22 = ValueListBuilder`1+ValueListBuilder_AsSpan(&lStack_90,*(undefined8 *)PTR_DAT_07eb5c40);
      puVar21 = &UNK_065cef0c;
      lVar9 = lVar8;
      puVar7 = puVar2;
      goto code_r0x065cf010;
    }
    if (*(long *)(puStack_98 + 0x28) == uStack_68) {
      return param_1;
    }
  }
code_r0x065cf00c:
  puVar21 = &UNK_065cf010;
  auVar23 = func_0x07a3c3f0();
  auVar22._8_8_ = in_x4;
  auVar22._0_8_ = uVar10;
  uVar16 = auVar23._8_8_;
  param_1 = auVar23._0_8_;
code_r0x065cf010:
  *(undefined1 **)(puVar3 + -0x60) = auStack_a0 + 0x40;
  *(undefined **)(puVar3 + -0x58) = puVar21;
  *(long *)(puVar3 + -0x50) = unaff_x28;
  *(short **)(puVar3 + -0x48) = unaff_x27;
  *(undefined **)(puVar3 + -0x40) = unaff_x26;
  *(ulong *)(puVar3 + -0x38) = unaff_x25;
  *(ulong *)(puVar3 + -0x30) = unaff_x24;
  *(undefined **)(puVar3 + -0x28) = puVar17;
  *(ulong *)(puVar3 + -0x20) = uVar15;
  *(undefined **)(puVar3 + -0x18) = puVar7;
  *(long *)(puVar3 + -0x10) = lVar8;
  *(long *)(puVar3 + -8) = lVar5;
  *(int *)(puVar3 + -0x74) = (int)uVar16;
  if ((bRam0000000008311713 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e8d850);
    func_0x0349d694(PTR_DAT_07e87ea0);
    func_0x0349d694(PTR_DAT_07eb5c78);
    func_0x0349d694(PTR_DAT_07ea3ec8);
    bRam0000000008311713 = 1;
  }
  *(undefined8 *)(puVar3 + -0x70) = 0;
  *(undefined8 *)(puVar3 + -0x68) = 0;
  if (lVar9 != 0) {
    if (0x7fffffff <
        (long)*(int *)(param_1 + 0x10) +
        (long)auVar22._8_4_ * (long)(*(int *)(lVar9 + 0x10) - *(int *)(puVar3 + -0x74))) {
      func_0x0349d6a8(PTR_DAT_07ea1b60);
      uVar10 = func_0x0349d930();
      OutOfMemoryException_OutOfMemoryException(uVar10,0);
      uVar6 = func_0x0349d6a8(PTR_DAT_07eb5c80);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar10,uVar6);
    }
    lVar8 = func_0x034b4760();
    if (lVar8 != 0) {
      uVar1 = *(uint *)(lVar8 + 0x10);
      lVar5 = lVar8 + 0x14;
      *(long *)(puVar3 + -0x90) = lVar8;
      *(long *)(puVar3 + -0x80) = param_1;
      if (auVar22._8_4_ < 1) {
        uVar20 = 0;
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        uVar20 = 0;
        uVar15 = auVar22._8_8_ & 0xffffffff;
        *(long *)(puVar3 + -0x88) = param_1 + 0x14;
        piVar14 = auVar22._0_8_;
        do {
          iVar19 = *piVar14;
          uVar12 = iVar19 - uVar18;
          if (uVar12 != 0) {
            if (cRam000000000831045e == '\0') {
              func_0x0349d694(PTR_DAT_07e86b18);
              cRam000000000831045e = '\x01';
            }
            if ((*(uint *)(*(long *)(puVar3 + -0x80) + 0x10) < uVar18) ||
               (*(uint *)(*(long *)(puVar3 + -0x80) + 0x10) - uVar18 < uVar12)) {
              ThrowHelper_ThrowArgumentOutOfRangeException(0x18,0);
            }
            lVar8 = *(long *)PTR_DAT_07eb5c78;
            *(long *)(puVar3 + -0x70) = *(long *)(puVar3 + -0x88) + (long)(int)uVar18 * 2;
            *(ulong *)(puVar3 + -0x68) = (ulong)uVar12;
            if (uVar1 < uVar20) {
              ThrowHelper_ThrowArgumentOutOfRangeException(0);
            }
            if ((*(ushort *)(*(long *)(lVar8 + 0x20) + 0x135) & 1) == 0) {
              func_0x034d6d8c();
            }
            func_0x0542ecfc(puVar3 + -0x70,lVar5 + (long)(int)uVar20 * 2,uVar1 - uVar20,
                            *(undefined8 *)PTR_DAT_07e8d850);
            uVar20 = uVar12 + uVar20;
          }
          if (cRam000000000830a17d == '\0') {
            func_0x0349d694(PTR_DAT_07e86b18);
            cRam000000000830a17d = '\x01';
          }
          uVar18 = *(uint *)(lVar9 + 0x10);
          *(long *)(puVar3 + -0x70) = lVar9 + 0x14;
          *(ulong *)(puVar3 + -0x68) = (ulong)uVar18;
          lVar8 = *(long *)PTR_DAT_07eb5c78;
          if (uVar1 < uVar20) {
            ThrowHelper_ThrowArgumentOutOfRangeException(0);
          }
          if ((*(ushort *)(*(long *)(lVar8 + 0x20) + 0x135) & 1) == 0) {
            func_0x034d6d8c();
          }
          uVar18 = iVar19 + *(int *)(puVar3 + -0x74);
          func_0x0542ecfc(puVar3 + -0x70,lVar5 + (long)(int)uVar20 * 2,uVar1 - uVar20,
                          *(undefined8 *)PTR_DAT_07e8d850);
          uVar15 = uVar15 - 1;
          uVar20 = *(int *)(lVar9 + 0x10) + uVar20;
          piVar14 = piVar14 + 1;
        } while (uVar15 != 0);
      }
      if (cRam000000000831045f == '\0') {
        func_0x0349d694(PTR_DAT_07e86b18);
        cRam000000000831045f = '\x01';
      }
      lVar8 = *(long *)(puVar3 + -0x80);
      if (lVar8 == 0) {
        if (uVar18 != 0) {
          ThrowHelper_ThrowArgumentOutOfRangeException(0x18,0);
        }
        lVar8 = 0;
        uVar15 = 0;
      }
      else {
        uVar12 = *(uint *)(lVar8 + 0x10);
        if (uVar12 < uVar18) {
          ThrowHelper_ThrowArgumentOutOfRangeException(0x18,0);
          uVar12 = *(uint *)(lVar8 + 0x10);
        }
        uVar15 = (ulong)(uVar12 - uVar18);
        lVar8 = lVar8 + (long)(int)uVar18 * 2 + 0x14;
      }
      *(long *)(puVar3 + -0x70) = lVar8;
      *(ulong *)(puVar3 + -0x68) = uVar15;
      lVar8 = *(long *)PTR_DAT_07eb5c78;
      if (uVar1 < uVar20) {
        ThrowHelper_ThrowArgumentOutOfRangeException(0);
      }
      if ((*(ushort *)(*(long *)(lVar8 + 0x20) + 0x135) & 1) == 0) {
        func_0x034d6d8c();
      }
      func_0x0542ecfc(puVar3 + -0x70,lVar5 + (long)(int)uVar20 * 2,uVar1 - uVar20,
                      *(undefined8 *)PTR_DAT_07e8d850);
      return *(long *)(puVar3 + -0x90);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TalkBox+<Talk>d__37.Glyphs :: private int Glyphs(string shown) { }
undefined4 TalkBox+<Talk>d__37_Glyphs(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
  if ((bRam0000000008308157 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e77510);
    bRam0000000008308157 = 1;
  }
  puVar1 = PTR_DAT_07e77510;
  if (*(long *)(param_1 + 0x40) != 0) {
    TMP_Text+TextProcessingElement_48(*(long *)(param_1 + 0x40),0,0);
    plVar4 = *(long **)(param_1 + 0x40);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = TalkBox+<Talk>d__37_Escape(param_2);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x518))(plVar4,uVar2,*(undefined8 *)(*plVar4 + 0x520));
      plVar4 = *(long **)(param_1 + 0x40);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x788))(plVar4,0,0,*(undefined8 *)(*plVar4 + 0x790));
        if ((*(long *)(param_1 + 0x40) != 0) &&
           (lVar3 = TMP_Text+TextProcessingElement_116(*(long *)(param_1 + 0x40),0), lVar3 != 0)) {
          return *(undefined4 *)(lVar3 + 0x18);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TalkBox+<Talk>d__37.NextTap :: private TweenTask NextTap() { }
undefined8 TalkBox+<Talk>d__37_NextTap(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_07e713f0;
  if ((bRam0000000008308150 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e713f0);
    bRam0000000008308150 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  Signal_Signal(lVar2,0);
  plVar3 = (long *)(param_1 + 0x60);
  *plVar3 = lVar2;
  func_0x0349d638(plVar3,lVar2);
  if (*plVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined8 *)(*plVar3 + 0x10);
}
//## TalkBox+<Talk>d__37.OnTap :: private void OnTap() { }
void TalkBox+<Talk>d__37_OnTap(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *unaff_x21;
  undefined1 auVar7 [12];
  long lStack_88;
  long *plStack_80;
  long lStack_78;
  undefined4 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  plVar4 = (long *)(param_1 + 0x60);
  lVar5 = *plVar4;
  *plVar4 = 0;
  func_0x0349d638(plVar4,0);
  if (lVar5 == 0) {
    return;
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,0);
  }
  if ((bRam0000000008307f01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647b8,0);
    func_0x0349d694(PTR_DAT_07e647c0);
    func_0x0349d694(PTR_DAT_07e647c8);
    func_0x0349d694(PTR_DAT_07e647d0);
    bRam0000000008307f01 = 1;
  }
  lStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uStack_68 = 0;
  if (*(char *)(lVar5 + 0x10) == '\0') {
    plVar4 = (long *)(lVar5 + 0x18);
    lVar6 = *plVar4;
    *(undefined1 *)(lVar5 + 0x10) = 1;
    if (lVar6 != 0) {
      *plVar4 = 0;
      func_0x0349d638(plVar4,0);
      func_0x04d03ae0(&lStack_88,lVar6,*(undefined8 *)PTR_DAT_07e647d0);
      puVar1 = PTR_DAT_07e647c0;
      uStack_58 = plStack_80;
      lStack_60 = lStack_88;
      plStack_80 = &lStack_60;
      lStack_50 = lStack_78;
      lStack_88 = 0;
      while (uVar2 = func_0x0612bba4(&lStack_60,*(undefined8 *)puVar1), (uVar2 & 1) != 0) {
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        (**(code **)(lStack_50 + 0x18))
                  (*(undefined8 *)(lStack_50 + 0x40),*(undefined8 *)(lStack_50 + 0x28));
      }
      lVar5 = lStack_88;
      while (func_0x0612bba0(plStack_80,*(undefined8 *)PTR_DAT_07e647b8), lVar5 != 0) {
        func_0x0349d938(lVar5);
        puVar3 = (undefined8 *)func_0x07a3c310(8);
        *puVar3 = *unaff_x21;
        auVar7 = func_0x07a3c320(puVar3,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__07a42888,0);
        unaff_x21 = auVar7._0_8_;
        func_0x07a3c2f0();
        if (auVar7._8_4_ != 1) {
          func_0x030448b8(&lStack_88);
          func_0x035bfffc(unaff_x21);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar4 = (long *)func_0x07a3c2e0(unaff_x21);
        lVar5 = *plVar4;
        lStack_88 = lVar5;
        func_0x07a3c2f0();
      }
    }
  }
  return;
}
//## TalkBox+<Talk>d__37.R :: private static Rect R(JToken t) { }
undefined4 TalkBox+<Talk>d__37_R(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  if ((bRam000000000830814e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64798);
    func_0x0349d694(PTR_DAT_07e65e28);
    func_0x0349d694(PTR_DAT_07e65e30);
    func_0x0349d694(PTR_DAT_07e65e38);
    bRam000000000830814e = 1;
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
//## TalkBox+<Talk>d__37.Resize :: private void Resize(float textH) { }
/* WARNING: Possible PIC construction at 0x038ed32c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x038ed330) */
/* WARNING: Removing unreachable block (ram,0x038ed338) */
/* WARNING: Removing unreachable block (ram,0x038ed354) */
/* WARNING: Removing unreachable block (ram,0x038ed388) */
/* WARNING: Removing unreachable block (ram,0x038ed390) */
/* WARNING: Removing unreachable block (ram,0x038ed3a0) */
/* WARNING: Removing unreachable block (ram,0x038ed3c4) */
/* WARNING: Removing unreachable block (ram,0x038ed4c4) */
/* WARNING: Removing unreachable block (ram,0x038ed3dc) */
/* WARNING: Removing unreachable block (ram,0x038ed408) */
/* WARNING: Removing unreachable block (ram,0x038ed40c) */
/* WARNING: Removing unreachable block (ram,0x038ed43c) */
/* WARNING: Removing unreachable block (ram,0x038ed45c) */
/* WARNING: Removing unreachable block (ram,0x038ed470) */
/* WARNING: Removing unreachable block (ram,0x038ed484) */
/* WARNING: Removing unreachable block (ram,0x038ed490) */

void TalkBox+<Talk>d__37_Resize(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined4 uStack_78;
  float fStack_74;
  long lStack_70;
  long lStack_68;
  
  if ((bRam000000000830814f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e65740);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e77510);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76c10);
    func_0x0349d694(PTR_DAT_07e77530);
    func_0x0349d694(PTR_DAT_07e77538);
    func_0x0349d694(PTR_DAT_07e6b370);
    bRam000000000830814f = 1;
  }
  fVar9 = 130.0;
  if (130.0 <= param_1) {
    fVar9 = param_1;
  }
  if (*(long *)(param_2 + 0x20) != 0) {
    uVar6 = RectTransform+ReapplyDrivenProperties_132(*(long *)(param_2 + 0x20),0);
    puVar2 = PTR_DAT_07e64420;
    lVar5 = *(long *)(param_2 + 0x20);
    if (lVar5 != 0) {
      uVar8 = RectTransform+ReapplyDrivenProperties_132(lVar5,0);
      RectTransform+ReapplyDrivenProperties_128(uVar8,fVar9 + 68.0,lVar5,0);
      lVar5 = *(long *)(param_2 + 0x20);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (cRam00000000083073f6 == '\0') {
        func_0x0349d694(PTR_DAT_07e64420);
        cRam00000000083073f6 = '\x01';
      }
      puVar1 = PTR_DAT_07e64410;
      lVar3 = *(long *)puVar2;
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar2;
      }
      lVar4 = *(long *)puVar1;
      fVar10 = *(float *)(*(long *)(lVar3 + 0xb8) + 4);
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814(lVar4);
        lVar4 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x30);
      if (lVar3 == 0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = *(float *)(lVar3 + 0x40);
      }
      if (lVar5 != 0) {
        fStack_74 = -(((fVar10 + -26.0) - fVar7) - (fVar9 + 68.0));
        uStack_78 = uVar6;
        lStack_70 = lVar5;
        lStack_68 = param_2;
        if ((bRam000000000831c8a2 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f028e0,0);
          bRam000000000831c8a2 = 1;
        }
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar3 = *(long *)(lVar5 + 0x10);
        if (lVar3 == 0) {
          auVar11 = ThrowHelper_ThrowNullReferenceException(lVar5);
          if (pcRam000000000831c8e0 == (code *)0x0) {
            pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
          }
                    /* WARNING: Could not recover jumptable at 0x0740179c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000831c8e0)(auVar11._0_8_,auVar11._8_8_);
          return;
        }
        if (pcRam000000000831c8e0 == (code *)0x0) {
          pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
        }
        (*pcRam000000000831c8e0)(lVar3,&uStack_78);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TalkBox+<Talk>d__37.SetTag :: private void SetTag(string who, string name) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TalkBox+<Talk>d__37_SetTag(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  uint uStack_38;
  uint uStack_34;
  
  if ((bRam0000000008308158 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e77510);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76c10);
    func_0x0349d694(PTR_DAT_07e77590);
    func_0x0349d694(PTR_DAT_07e775a0);
    func_0x0349d694(PTR_DAT_07e775b8);
    func_0x0349d694(PTR_DAT_07e77560);
    bRam0000000008308158 = 1;
  }
  uStack_34 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) < 1) {
      uVar9 = 0;
    }
    else {
      iVar8 = 0;
      uVar9 = 0;
      do {
        uVar4 = String+ProbabilisticMap_60(param_2,iVar8,0);
        iVar8 = iVar8 + 1;
        uVar9 = uVar9 * 0x1f + (uVar4 & 0xffff);
      } while (iVar8 < *(int *)(param_2 + 0x10));
      uVar9 = uVar9 % 10;
    }
    uStack_34 = uVar9;
    if (*(long *)(param_1 + 0x50) != 0) {
      plVar5 = (long *)JObject+<>c_128(*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e77590,0);
      puVar1 = PTR_DAT_07e63a58;
      uStack_38 = uVar9;
      uVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_38);
      if (plVar5 != (long *)0x0) {
        plVar5 = (long *)(**(code **)(*plVar5 + 0x248))
                                   (plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x250));
        uStack_94 = 1;
        uVar6 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_94);
        puVar3 = PTR_DAT_07e775b8;
        puVar2 = PTR_DAT_07e64410;
        puVar1 = PTR_DAT_07e64170;
        if (plVar5 != (long *)0x0) {
          uVar6 = (**(code **)(*plVar5 + 0x248))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x250));
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar1);
          }
          uVar6 = JToken+LineInfoAnnotation_op_Explicit(uVar6,0);
          ColorUtility_TryParseHtmlString(uVar6,&uStack_90,0);
          lVar7 = *(long *)(param_1 + 0x30);
          uVar6 = Int32+int_ToString(&uStack_34,0);
          uVar6 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar6,0);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar2);
          }
          uVar6 = UiKit+<>c_Load(uVar6,0);
          if (lVar7 != 0) {
            Image_880(lVar7,uVar6,0);
            plVar5 = *(long **)(param_1 + 0x48);
            if (plVar5 != (long *)0x0) {
              (**(code **)(*plVar5 + 0x518))(plVar5,param_3,*(undefined8 *)(*plVar5 + 0x520));
              fVar14 = uStack_90._4_4_;
              fVar16 = uStack_88._4_4_;
              UiKit+<>c_TextShadow(uStack_90 & 0xffffffff,uStack_90._4_4_,(undefined4)uStack_88,
                              uStack_88._4_4_,0,0x40000000,*(undefined8 *)(param_1 + 0x48),0);
              puVar1 = PTR_DAT_07e77510;
              if (*(long *)(param_1 + 0x50) != 0) {
                uVar6 = JObject+<>c_128(*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e775a0,0)
                ;
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar1);
                }
                fVar10 = (float)TalkBox+<Talk>d__37_R(uVar6);
                if (*(long *)(param_1 + 0x50) != 0) {
                  fVar17 = fVar14;
                  JObject+<>c_128(*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e77560,0);
                  fVar11 = (float)TalkBox+<Talk>d__37_R();
                  if (*(long *)(param_1 + 0x50) != 0) {
                    fVar15 = fVar17;
                    JObject+<>c_128(*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e76c10,0);
                    fVar12 = (float)TalkBox+<Talk>d__37_R();
                    fVar13 = (float)UiKit+<>c_Width(*(undefined8 *)(param_1 + 0x48),param_3,0);
                    if (param_3 != 0) {
                      fVar13 = fVar13 + (float)*(int *)(param_3 + 0x10) * _UNK_0159da3c;
                      fVar18 = fVar13 + 32.0 + 8.0;
                      if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      UiKit+<>c_Place(fVar11 - fVar12,fVar17 - fVar15,fVar18,fVar16,
                                      *(undefined8 *)(param_1 + 0x28),0);
                      if (*(long *)(param_1 + 0x30) != 0) {
                        fVar17 = fVar17 - fVar14;
                        fVar11 = fVar11 - fVar10;
                        uVar6 = Graphic_108(*(long *)(param_1 + 0x30),0);
                        UiKit+<>c_Place(-fVar11,-fVar17,fVar11 + fVar11 + fVar18,
                                        fVar16 + fVar17 + fVar17,uVar6,0);
                        if (*(long *)(param_1 + 0x48) != 0) {
                          uVar6 = TMP_Text+TextProcessingElement_160(*(long *)(param_1 + 0x48),0);
                          UiKit+<>c_Place(0x41a00000,0x40e00000,fVar13 + 4.0,fVar16 + -15.0,uVar6,0)
                          ;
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TalkBox+<Talk>d__37.Skip :: private void Skip() { }
void TalkBox+<Talk>d__37_Skip(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *unaff_x21;
  undefined1 auVar7 [12];
  long lStack_88;
  long *plStack_80;
  long lStack_78;
  undefined4 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam0000000008308154 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam0000000008308154 = 1;
  }
  puVar1 = PTR_DAT_07e65720;
  if (*(char *)(param_1 + 0x68) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x68) = 1;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e65728,0);
  plVar4 = (long *)(param_1 + 0x60);
  lVar5 = *plVar4;
  *plVar4 = 0;
  func_0x0349d638(plVar4,0);
  if (lVar5 == 0) {
    return;
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,0);
  }
  if ((bRam0000000008307f01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647b8,0);
    func_0x0349d694(PTR_DAT_07e647c0);
    func_0x0349d694(PTR_DAT_07e647c8);
    func_0x0349d694(PTR_DAT_07e647d0);
    bRam0000000008307f01 = 1;
  }
  lStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uStack_68 = 0;
  if (*(char *)(lVar5 + 0x10) == '\0') {
    plVar4 = (long *)(lVar5 + 0x18);
    lVar6 = *plVar4;
    *(undefined1 *)(lVar5 + 0x10) = 1;
    if (lVar6 != 0) {
      *plVar4 = 0;
      func_0x0349d638(plVar4,0);
      func_0x04d03ae0(&lStack_88,lVar6,*(undefined8 *)PTR_DAT_07e647d0);
      puVar1 = PTR_DAT_07e647c0;
      uStack_58 = plStack_80;
      lStack_60 = lStack_88;
      plStack_80 = &lStack_60;
      lStack_50 = lStack_78;
      lStack_88 = 0;
      while (uVar2 = func_0x0612bba4(&lStack_60,*(undefined8 *)puVar1), (uVar2 & 1) != 0) {
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        (**(code **)(lStack_50 + 0x18))
                  (*(undefined8 *)(lStack_50 + 0x40),*(undefined8 *)(lStack_50 + 0x28));
      }
      lVar5 = lStack_88;
      while (func_0x0612bba0(plStack_80,*(undefined8 *)PTR_DAT_07e647b8), lVar5 != 0) {
        func_0x0349d938(lVar5);
        puVar3 = (undefined8 *)func_0x07a3c310(8);
        *puVar3 = *unaff_x21;
        auVar7 = func_0x07a3c320(puVar3,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__07a42888,0);
        unaff_x21 = auVar7._0_8_;
        func_0x07a3c2f0();
        if (auVar7._8_4_ != 1) {
          func_0x030448b8(&lStack_88);
          func_0x035bfffc(unaff_x21);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar4 = (long *)func_0x07a3c2e0(unaff_x21);
        lVar5 = *plVar4;
        lStack_88 = lVar5;
        func_0x07a3c2f0();
      }
    }
  }
  return;
}
//## TalkBox+<Talk>d__37.Talk :: public TweenTask Talk(List<TalkLine> lines, string defaultWho, Func<String, String> nameOf, Action<TalkLine> onLine, bool skippable = false) { }
undefined8
TalkBox+<Talk>d__37_Talk(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  undefined *puVar1;
  undefined4 auStack_d0 [2];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 auStack_98 [11];
  
  puVar1 = PTR_DAT_07e775a8;
  if ((bRam0000000008308155 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e775a8);
    bRam0000000008308155 = 1;
  }
  func_0x07a3c480(auStack_d0,0,0x90);
  auStack_c8 = TweenTaskBuilder_Create(0);
  func_0x0349d638(auStack_c8,0);
  uStack_b8 = param_1;
  func_0x0349d638(&uStack_b8,param_1);
  uStack_b0 = param_2;
  func_0x0349d638(&uStack_b0,param_2);
  uStack_a8 = param_3;
  func_0x0349d638(&uStack_a8,param_3);
  uStack_a0 = param_4;
  func_0x0349d638(&uStack_a0,param_4);
  auStack_98[0] = param_5;
  func_0x0349d638(auStack_98,param_5);
  auStack_d0[0] = 0xffffffff;
  func_0x0468ebf8(auStack_c8,auStack_d0,*(undefined8 *)puVar1);
  return auStack_c8._0_8_;
}
//## TalkBox+<Talk>d__37.Tick :: public void Tick(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TalkBox+<Talk>d__37_Tick(float param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  
  if ((bRam0000000008308159 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64410);
    bRam0000000008308159 = 1;
  }
  puVar1 = PTR_DAT_07e64410;
  if (*(long *)(param_2 + 0x18) != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
      func_0x0349d814();
    }
    UiKit+<>c_LayoutAll(0);
    *(float *)(param_2 + 0x58) = *(float *)(param_2 + 0x58) + param_1;
    if (*(char *)(param_2 + 0x5c) != '\0') {
      if ((*(long *)(param_2 + 0x38) != 0) &&
         (lVar2 = Component_148(*(long *)(param_2 + 0x38),0), lVar2 != 0)) {
        GameObject_SetActive(lVar2,1,0);
        fVar4 = (float)func_0x07a3c3c0(*(undefined4 *)(param_2 + 0x58),0x3f800000);
        if (0.5 <= fVar4) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar4 = (float)UiKit+<>c_EaseCss(fVar4 + -0.5 + fVar4 + -0.5,0);
          fVar4 = 1.0 - fVar4;
        }
        else {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar4 = (float)UiKit+<>c_EaseCss(fVar4 + fVar4,0);
        }
        plVar3 = *(long **)(param_2 + 0x38);
        if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x038ee5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 0x2a8))
                    (0x3f800000,0x3f800000,0x3f800000,fVar4 * _UNK_0159d324 + 1.0,plVar3,
                     *(undefined8 *)(*plVar3 + 0x2b0));
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
