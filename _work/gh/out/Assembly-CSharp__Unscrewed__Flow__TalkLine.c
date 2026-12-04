//## TalkLine.120 :: get { } //Length: 120
long TalkLine_120(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  int iVar17;
  undefined2 auStack_54 [2];
  
  if ((bRam0000000008308350 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64678);
    bRam0000000008308350 = 1;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    return *(long *)(param_1 + 0x38);
  }
  uVar16 = *(undefined8 *)(param_1 + 0x30);
  lVar12 = *(long *)(param_1 + 0x10);
  lVar11 = *(long *)(param_1 + 0x18);
  if (*(int *)(*(long *)PTR_DAT_07e64678 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e64678;
  if ((bRam000000000830839c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e71278);
    bRam000000000830839c = 1;
  }
  puVar5 = PTR_DAT_07e71278;
  LevelLangSources_Ensure(0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = Lang+<>c__DisplayClass14_0_92();
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar5);
  }
  puVar3 = PTR_DAT_07e79f10;
  if ((bRam0000000008323554 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e71278);
    func_0x0349d694(PTR_DAT_07e79f10);
    func_0x0349d694(PTR_DAT_07e71328);
    bRam0000000008323554 = 1;
  }
  uVar10 = String+ProbabilisticMap_op_Equality(uVar9,*(undefined8 *)puVar3,0);
  if ((uVar10 & 1) == 0) {
    uVar10 = String+ProbabilisticMap_op_Equality(uVar9,*(undefined8 *)PTR_DAT_07e71328,0);
    if ((uVar10 & 1) == 0) {
      uVar10 = String+ProbabilisticMap_IsNullOrEmpty(lVar11,0);
      puVar3 = PTR_DAT_07e71278;
      if ((uVar10 & 1) == 0) {
        lVar12 = lVar11;
      }
      if (*(int *)(*(long *)PTR_DAT_07e71278 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar11 = LevelLang_Get(uVar16,uVar9,lVar12);
      if (lVar11 != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar3 = PTR_DAT_07e76a00;
        if ((bRam0000000008323558 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e76a00);
          bRam0000000008323558 = 1;
        }
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar10 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar9,0);
        if ((uVar10 & 1) == 0) {
          return lVar11;
        }
        if ((bRam000000000832355e & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e64680);
          func_0x0349d694(PTR_DAT_07e640b8);
          func_0x0349d694(PTR_DAT_07e6b5e8);
          func_0x0349d694(PTR_DAT_07e6b5f0);
          func_0x0349d694(PTR_DAT_07e640b0);
          func_0x0349d694(PTR_DAT_07e63a90);
          func_0x0349d694(PTR_DAT_07e65d48);
          func_0x0349d694(PTR_DAT_07ea1438);
          bRam000000000832355e = 1;
        }
        auStack_54[0] = 0;
        uVar10 = RtlText_Has(lVar11);
        puVar5 = PTR_DAT_07ea1438;
        puVar3 = PTR_DAT_07e65d48;
        if ((uVar10 & 1) == 0) {
          return lVar11;
        }
        if ((lVar11 != 0) &&
           (lVar12 = String+ProbabilisticMap_Replace(lVar11,*(undefined8 *)PTR_DAT_07ea1438,
                                     *(undefined8 *)PTR_DAT_07e65d48,0), lVar12 != 0)) {
          uVar10 = String+ProbabilisticMap_60(lVar12,0,0);
          auStack_54[0] = (undefined2)uVar10;
          if ((((uint)uVar10 & 0xffff) < 0x40) &&
             ((1L << (uVar10 & 0x3f) & 0x8000400200000000U) != 0)) {
            uVar16 = String+ProbabilisticMap_Substring(lVar12,1,0);
            if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0x88) + 0xe4) == 0) {
              func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0x88));
            }
            uVar9 = Char+char_ToString(auStack_54,0);
            lVar12 = String+ProbabilisticMap_Concat(uVar16,uVar9,0);
          }
          lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e640b0);
          func_0x04d02684(lVar11,*(undefined8 *)PTR_DAT_07e640b8);
          puVar2 = PTR_DAT_07e63a90;
          if (lVar12 != 0) {
            uVar7 = *(undefined4 *)(lVar12 + 0x10);
            plVar13 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e63a90);
            StringBuilder_StringBuilder(plVar13,uVar7,0);
            puVar4 = PTR_DAT_07e64680;
            if (*(int *)(lVar12 + 0x10) < 1) {
              if (plVar13 == (long *)0x0) goto code_r0x0778fb44;
            }
            else {
              if (lVar11 == 0) goto code_r0x0778fb44;
              iVar17 = 0;
              do {
                if ((*(int *)(lVar11 + 0x18) < 0x30) &&
                   (iVar6 = RtlText_PieceEnd(lVar12,iVar17), -1 < iVar6)) {
                  if (plVar13 == (long *)0x0) goto code_r0x0778fb44;
                  StringBuilder_Append(plVar13,-5 - (uint)*(ushort *)(lVar11 + 0x18),0);
                  uVar16 = String+ProbabilisticMap_Substring(lVar12,iVar17,(iVar6 - iVar17) + 1,0);
                  lVar14 = *(long *)(lVar11 + 0x10);
                  lVar15 = *(long *)puVar4;
                  *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                  if (lVar14 == 0) goto code_r0x0778fb44;
                  uVar8 = *(uint *)(lVar11 + 0x18);
                  if (uVar8 < *(uint *)(lVar14 + 0x18)) {
                    *(uint *)(lVar11 + 0x18) = uVar8 + 1;
                    *(undefined8 *)(lVar14 + (long)(int)uVar8 * 8 + 0x20) = uVar16;
                    func_0x0349d638();
                  }
                  else {
                    func_0x04d02eec(lVar11,uVar16,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                  }
                  iVar17 = iVar6;
                }
                else {
                  uVar7 = String+ProbabilisticMap_60(lVar12,iVar17,0);
                  if (plVar13 == (long *)0x0) goto code_r0x0778fb44;
                  StringBuilder_Append(plVar13,uVar7,0);
                }
                iVar17 = iVar17 + 1;
              } while (iVar17 < *(int *)(lVar12 + 0x10));
            }
            uVar16 = (**(code **)(*plVar13 + 0x168))(plVar13,*(undefined8 *)(*plVar13 + 0x170));
            lVar12 = RTLFixer_Fix(uVar16,1,0,0);
            if ((lVar12 != 0) &&
               (lVar12 = String+ProbabilisticMap_Replace(lVar12,*(undefined8 *)puVar5,*(undefined8 *)puVar3,0),
               lVar11 != 0)) {
              if (*(int *)(lVar11 + 0x18) == 0) {
                return lVar12;
              }
              lVar14 = RtlText_Partners(lVar11);
              if (lVar12 != 0) {
                iVar17 = *(int *)(lVar12 + 0x10);
                iVar6 = *(int *)(lVar11 + 0x18);
                plVar13 = (long *)func_0x0349d930(*(undefined8 *)puVar2);
                StringBuilder_StringBuilder(plVar13,iVar17 + iVar6 * 0x10,0);
                puVar3 = PTR_DAT_07e6b5f0;
                if (*(int *)(lVar12 + 0x10) < 1) {
                  if (plVar13 == (long *)0x0) goto code_r0x0778fb44;
                }
                else {
                  iVar17 = 0;
                  do {
                    uVar8 = String+ProbabilisticMap_60(lVar12,iVar17,0);
                    if (((uVar8 & 0xffff) < 0xfffc) &&
                       (uVar1 = 0xfffb - (uVar8 & 0xffff), (int)uVar1 < *(int *)(lVar11 + 0x18))) {
                      if (lVar14 == 0) goto code_r0x0778fb44;
                      if (*(uint *)(lVar14 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      uVar8 = *(uint *)(lVar14 + (ulong)uVar1 * 4 + 0x20);
                      if (-1 < (int)uVar8) {
                        uVar1 = uVar8;
                      }
                      uVar16 = func_0x04d02c1c(lVar11,uVar1,*(undefined8 *)puVar3);
                      if (plVar13 == (long *)0x0) goto code_r0x0778fb44;
                      StringBuilder_Append(plVar13,uVar16,0);
                    }
                    else {
                      if (plVar13 == (long *)0x0) goto code_r0x0778fb44;
                      StringBuilder_Append(plVar13,uVar8,0);
                    }
                    iVar17 = iVar17 + 1;
                  } while (iVar17 < *(int *)(lVar12 + 0x10));
                }
                lVar12 = (**(code **)(*plVar13 + 0x168))(plVar13,*(undefined8 *)(*plVar13 + 0x170));
                return lVar12;
              }
            }
          }
        }
code_r0x0778fb44:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
    else {
      lVar12 = lVar11;
    }
  }
  return lVar12;
}
//## TalkLine.TalkLine :: public TalkLine() { }
void TalkLine_TalkLine(void)

{
  return;
}
