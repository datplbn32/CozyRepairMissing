//## Css+<>c__DisplayClass4_0.Css :: private static Css() { }
void Css+<>c__DisplayClass4_0_Css(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  puVar3 = PTR_DAT_07f183b8;
  puVar2 = PTR_DAT_07f183b0;
  puVar1 = PTR_DAT_07f18398;
  if ((bRam0000000008323565 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f183b8);
    func_0x0349d694(PTR_DAT_07f183b0);
    bRam0000000008323565 = 1;
  }
  uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x05f59874(uVar4,*(undefined8 *)puVar3);
  **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar4;
  uVar5 = *(ulong *)(*(long *)puVar1 + 0xb8);
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (uVar5 >> 0xc & 0x3f),(uVar5 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## Css+<>c__DisplayClass4_0.<Mix>g__Ch|4_0 :: internal static float <Mix>g__Ch|4_0(float u, float v, ref <>c__DisplayClass4_0 unnamed_param_2) { }
float Css+<>c__DisplayClass4_0_<Mix>g__Ch|4_0(float param_1,float param_2,float *param_3)

{
  double dVar1;
  float fVar2;
  float fVar3;
  double dStack_18;
  
  fVar3 = ((param_2 - param_1) * *param_3 + param_1) * 255.0;
  dVar1 = (double)func_0x07a3c350((double)fVar3,&dStack_18);
  if (0.0 <= fVar3) {
    if (dVar1 != 0.5) {
      fVar3 = (float)(int)(fVar3 + 0.5);
      goto LAB_077911e0;
    }
    fVar2 = 1.0;
  }
  else {
    if (dVar1 != -0.5) {
      fVar3 = (float)(int)(fVar3 + -0.5);
      goto LAB_077911e0;
    }
    fVar2 = -1.0;
  }
  fVar3 = (float)dStack_18;
  if (((long)dStack_18 & 1U) != 0) {
    fVar3 = (float)dStack_18 + fVar2;
  }
LAB_077911e0:
  return fVar3 / 255.0;
}
//## Css+<>c__DisplayClass4_0.<Parse>g__P|2_0 :: internal static float <Parse>g__P|2_0(int i, ref <>c__DisplayClass2_0 unnamed_param_1) { }
/* WARNING: Possible PIC construction at 0x0675b450: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0675b454) */
/* WARNING: Removing unreachable block (ram,0x0675b458) */
/* WARNING: Removing unreachable block (ram,0x0675b690) */
/* WARNING: Removing unreachable block (ram,0x0675b46c) */
/* WARNING: Removing unreachable block (ram,0x0675b4a0) */
/* WARNING: Removing unreachable block (ram,0x0675b484) */
/* WARNING: Removing unreachable block (ram,0x0675b4b8) */
/* WARNING: Removing unreachable block (ram,0x0675b488) */
/* WARNING: Removing unreachable block (ram,0x0675b4bc) */
/* WARNING: Removing unreachable block (ram,0x0675b4c8) */
/* WARNING: Removing unreachable block (ram,0x0675b4e8) */
/* WARNING: Removing unreachable block (ram,0x0675b4f0) */
/* WARNING: Removing unreachable block (ram,0x0675b4f4) */
/* WARNING: Removing unreachable block (ram,0x0675b520) */
/* WARNING: Removing unreachable block (ram,0x0675b548) */
/* WARNING: Removing unreachable block (ram,0x0675b52c) */
/* WARNING: Removing unreachable block (ram,0x0675b560) */
/* WARNING: Removing unreachable block (ram,0x0675b530) */
/* WARNING: Removing unreachable block (ram,0x0675b564) */
/* WARNING: Removing unreachable block (ram,0x0675b56c) */
/* WARNING: Removing unreachable block (ram,0x0675b58c) */
/* WARNING: Removing unreachable block (ram,0x0675b594) */
/* WARNING: Removing unreachable block (ram,0x0675b598) */
/* WARNING: Removing unreachable block (ram,0x0675b5c4) */
/* WARNING: Removing unreachable block (ram,0x0675b5ec) */
/* WARNING: Removing unreachable block (ram,0x0675b5d0) */
/* WARNING: Removing unreachable block (ram,0x0675b604) */
/* WARNING: Removing unreachable block (ram,0x0675b5d4) */
/* WARNING: Removing unreachable block (ram,0x0675b608) */
/* WARNING: Removing unreachable block (ram,0x0675b610) */
/* WARNING: Removing unreachable block (ram,0x0675b630) */
/* WARNING: Removing unreachable block (ram,0x0675b638) */
/* WARNING: Removing unreachable block (ram,0x0675b63c) */
/* WARNING: Removing unreachable block (ram,0x0675b688) */
/* WARNING: Removing unreachable block (ram,0x0675b660) */
/* WARNING: Removing unreachable block (ram,0x0675b5bc) */
/* WARNING: Removing unreachable block (ram,0x0675b518) */
/* WARNING: Removing unreachable block (ram,0x0675b664) */
/* WARNING: Removing unreachable block (ram,0x0675b66c) */
/* WARNING: Removing unreachable block (ram,0x0675b670) */

float * Css+<>c__DisplayClass4_0_<Parse>g__P|2_0(uint param_1,long *param_2)

{
  ushort *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  uint uVar6;
  undefined **ppuVar5;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  ulong uVar10;
  ushort *puVar11;
  undefined8 uVar12;
  float *pfVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  float *pfVar17;
  float *pfVar18;
  undefined8 uVar19;
  float *pfVar20;
  float *pfVar21;
  long lVar22;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  int iVar23;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  float *pfVar24;
  undefined8 unaff_x23;
  undefined *puVar25;
  undefined8 unaff_x24;
  undefined *puVar26;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined *puVar27;
  undefined *unaff_x30;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [12];
  undefined *apuStack_b0 [2];
  undefined *puStack_60;
  undefined8 uStack_48;
  undefined *apuStack_30 [2];
  
  if ((bRam0000000008323566 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d0);
    bRam0000000008323566 = 1;
  }
  puVar25 = PTR_DAT_07e673d0;
  lVar22 = *param_2;
  if (lVar22 == 0) {
LAB_07790e24:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar22 + 0x18) <= param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar22 = *(long *)(lVar22 + (long)(int)param_1 * 8 + 0x20);
  if (lVar22 == 0) goto LAB_07790e24;
  lVar22 = String+ProbabilisticMap_Trim(lVar22,0);
  if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar25);
  }
  uVar15 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
  uVar19 = 0;
  apuStack_30[0] = unaff_x30;
  if ((bRam00000000083124ca & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ebb488);
    bRam00000000083124ca = 1;
  }
  puVar25 = PTR_DAT_07ebb488;
  if (lVar22 == 0) {
    auVar28 = ThrowHelper_ThrowArgumentNullException(0x30);
    lVar22 = auVar28._0_8_;
    puStack_60 = &UNK_0675b284;
    uStack_48 = 0x8312000;
    pfVar18 = (float *)(auVar28._8_8_ & 0xffffffff);
    if ((bRam00000000083124cb & 1) == 0) {
      func_0x0349d694(PTR_DAT_07ebb488);
      bRam00000000083124cb = 1;
    }
    NumberFormatInfo_ValidateParseStyleFloatingPoint(pfVar18,0);
    puVar25 = PTR_DAT_07ebb488;
    if (lVar22 == 0) {
      auVar28 = ThrowHelper_ThrowArgumentNullException(0x30);
      pfVar18 = auVar28._8_8_;
      lVar22 = auVar28._0_8_;
      if (lVar22 == 0) {
        *pfVar18 = 0.0;
        return (float *)0x0;
      }
      if (cRam00000000083090c3 == '\0') {
        func_0x0349d694(PTR_DAT_07e86b18);
        cRam00000000083090c3 = '\x01';
      }
      uVar16 = String+ProbabilisticMap_GetRawStringData(lVar22,0);
      pfVar9 = (float *)(ulong)*(uint *)(lVar22 + 0x10);
      auVar29._8_4_ = *(uint *)(lVar22 + 0x10);
      auVar29._0_8_ = uVar16;
      auVar29._12_4_ = 0;
      puVar14 = (undefined1 *)NumberFormatInfo_232(0);
      puVar25 = PTR_DAT_07ebb488;
      ppuVar5 = apuStack_b0;
      apuStack_b0[0] = &UNK_0675b358;
      puVar26 = (undefined *)0x8312000;
      uVar8 = 0xe7;
      auVar28._8_8_ = puVar14;
      auVar28._0_8_ = 0xe7;
      if ((bRam00000000083124cc & 1) == 0) {
        func_0x0349d694(PTR_DAT_07ebb488);
        bRam00000000083124cc = 1;
      }
      if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar27 = &UNK_0675b454;
      pfVar13 = pfVar18;
      goto code_r0x06755f10;
    }
    if (cRam00000000083090c3 == '\0') {
      func_0x0349d694(PTR_DAT_07e86b18);
      cRam00000000083090c3 = '\x01';
    }
    uVar12 = String+ProbabilisticMap_GetRawStringData(lVar22,0);
    uVar6 = *(uint *)(lVar22 + 0x10);
    pfVar13 = (float *)NumberFormatInfo_GetInstance(uVar19,0);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar25);
    }
    register0x00000008 = (BADSPACEBASE *)apuStack_30;
    unaff_x20 = 0;
    unaff_x21 = uStack_48;
    apuStack_30[0] = puStack_60;
  }
  else {
    if (cRam00000000083090c3 == '\0') {
      func_0x0349d694(PTR_DAT_07e86b18);
      cRam00000000083090c3 = '\x01';
    }
    uVar12 = String+ProbabilisticMap_GetRawStringData(lVar22,0);
    uVar6 = *(uint *)(lVar22 + 0x10);
    pfVar13 = (float *)NumberFormatInfo_GetInstance(uVar15,0);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar25);
    }
    pfVar18 = (float *)0xe7;
    uVar15 = unaff_x19;
  }
  puVar25 = PTR_DAT_07ebb488;
  uVar16 = CONCAT44(0,uVar6);
  auVar3._8_8_ = uVar12;
  auVar3._0_8_ = uVar16;
  auVar2._8_8_ = uVar12;
  auVar2._0_8_ = uVar16;
  *(undefined **)((long)register0x00000008 + -0x50) = apuStack_30[0];
  *(undefined8 *)((long)register0x00000008 + -0x48) = unaff_x27;
  *(undefined8 *)((long)register0x00000008 + -0x40) = unaff_x26;
  *(undefined8 *)((long)register0x00000008 + -0x38) = unaff_x25;
  *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x24;
  *(undefined8 *)((long)register0x00000008 + -0x28) = unaff_x23;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x22;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -8) = uVar15;
  lVar22 = tpidr_el0;
  pfVar24 = (float *)0x8312000;
  *(undefined8 *)((long)register0x00000008 + -0x58) = *(undefined8 *)(lVar22 + 0x28);
  if ((bRam0000000008312482 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ebb488);
    func_0x0349d694(PTR_DAT_07ebeb08);
    bRam0000000008312482 = 1;
  }
  lVar7 = *(long *)puVar25;
  *(undefined8 *)((long)register0x00000008 + -0xe8) = 0;
  iVar23 = *(int *)(lVar7 + 0xe4);
  *(undefined8 *)((long)register0x00000008 + -0x6e) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x76) = 0;
  *(undefined8 *)((long)register0x00000008 + -200) = 0;
  *(undefined8 *)((long)register0x00000008 + -0xd0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0xb8) = 0;
  *(undefined8 *)((long)register0x00000008 + -0xc0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0xa8) = 0;
  *(undefined8 *)((long)register0x00000008 + -0xb0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x98) = 0;
  *(undefined8 *)((long)register0x00000008 + -0xa0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x88) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x90) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x78) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x80) = 0;
  *(undefined8 *)((long)register0x00000008 + -0xd8) = 0;
  *(undefined8 *)((long)register0x00000008 + -0xe0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x78) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x80) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x6e) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x76) = 0;
  if (iVar23 == 0) {
    func_0x0349d814();
  }
  pfVar20 = (float *)((long)register0x00000008 + -0xe0);
  pfVar17 = pfVar18;
  pfVar21 = pfVar13;
  uVar8 = Number+DigitsAndNullTerminator_TryStringToNumber(uVar12,uVar16);
  if ((uVar8 & 1) != 0) {
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x0349d814();
    }
    pfVar9 = (float *)Number+DigitsAndNullTerminator_NumberBufferToDouble((undefined1 *)((long)register0x00000008 + -0xe0),
                                      (undefined1 *)((long)register0x00000008 + -0xe8));
    if ((((ulong)pfVar9 & 1) == 0) ||
       (auVar28 = auVar3, ABS((float)*(double *)((long)register0x00000008 + -0xe8)) == INFINITY)) {
      if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (*(long *)(lVar22 + 0x28) == *(long *)((long)register0x00000008 + -0x58)) {
        Number+DigitsAndNullTerminator_ThrowOverflowOrFormatException(1,*(undefined8 *)PTR_DAT_07ebeb08);
        goto code_r0x06755a88;
      }
      goto code_r0x06755d04;
    }
    goto code_r0x06755c98;
  }
code_r0x06755a88:
  MemoryExtensions_TrimStart(uVar12,uVar16);
  auVar28 = MemoryExtensions_TrimEnd();
  uVar15 = auVar28._8_8_;
  auVar28._0_8_ = auVar28._0_8_;
  if (pfVar13 == (float *)0x0) {
    auVar2 = auVar3;
    if (*(long *)(lVar22 + 0x28) == *(long *)((long)register0x00000008 + -0x58)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  else {
    pfVar18 = *(float **)(pfVar13 + 0x1c);
    if (cRam00000000083090c3 == '\0') {
      pfVar9 = (float *)func_0x0349d694(PTR_DAT_07e86b18);
      cRam00000000083090c3 = '\x01';
      if (pfVar18 == (float *)0x0) goto code_r0x06755ae8;
code_r0x06755ab8:
      pfVar9 = (float *)String+ProbabilisticMap_GetRawStringData(pfVar18,0);
      pfVar18 = (float *)(ulong)(uint)pfVar18[4];
      pfVar24 = pfVar9;
    }
    else {
      pfVar9 = auVar28._0_8_;
      if (pfVar18 != (float *)0x0) goto code_r0x06755ab8;
code_r0x06755ae8:
      pfVar24 = (float *)0x0;
    }
    unaff_x26 = 0x8311000;
    if (cRam0000000008311e12 == '\0') {
      func_0x0349d694(PTR_DAT_07ea75b8);
      pfVar9 = (float *)func_0x0349d694(PTR_DAT_07e871a0);
      cRam0000000008311e12 = '\x01';
    }
    iVar23 = auVar28._8_4_;
    if (iVar23 == (int)pfVar18) {
      if (iVar23 != 0) {
        pfVar21 = *(float **)PTR_DAT_07ea75b8;
        pfVar17 = pfVar24;
        pfVar20 = pfVar18;
        pfVar9 = (float *)func_0x063db0b0(auVar28._0_8_,uVar15);
        if (((ulong)pfVar9 & 1) == 0) goto code_r0x06755b50;
      }
    }
    else {
code_r0x06755b50:
      pfVar18 = *(float **)(pfVar13 + 0x1e);
      if (cRam00000000083090c3 == '\0') {
        pfVar9 = (float *)func_0x0349d694(PTR_DAT_07e86b18);
        cRam00000000083090c3 = '\x01';
        if (pfVar18 == (float *)0x0) goto code_r0x06755b90;
code_r0x06755b60:
        pfVar9 = (float *)String+ProbabilisticMap_GetRawStringData(pfVar18,0);
        pfVar18 = (float *)(ulong)(uint)pfVar18[4];
        pfVar24 = pfVar9;
      }
      else {
        if (pfVar18 != (float *)0x0) goto code_r0x06755b60;
code_r0x06755b90:
        pfVar24 = (float *)0x0;
      }
      if (cRam0000000008311e12 == '\0') {
        func_0x0349d694(PTR_DAT_07ea75b8);
        pfVar9 = (float *)func_0x0349d694(PTR_DAT_07e871a0);
        cRam0000000008311e12 = '\x01';
      }
      if (iVar23 == (int)pfVar18) {
        if (iVar23 != 0) {
          pfVar21 = *(float **)PTR_DAT_07ea75b8;
          pfVar17 = pfVar24;
          pfVar20 = pfVar18;
          pfVar9 = (float *)func_0x063db0b0(auVar28._0_8_,uVar15);
          if (((ulong)pfVar9 & 1) == 0) goto code_r0x06755bf4;
        }
      }
      else {
code_r0x06755bf4:
        pfVar13 = *(float **)(pfVar13 + 0x1a);
        if (cRam00000000083090c3 == '\0') {
          pfVar9 = (float *)func_0x0349d694(PTR_DAT_07e86b18);
          cRam00000000083090c3 = '\x01';
          if (pfVar13 == (float *)0x0) goto code_r0x06755c34;
code_r0x06755c04:
          pfVar9 = (float *)String+ProbabilisticMap_GetRawStringData(pfVar13,0);
          pfVar13 = (float *)(ulong)(uint)pfVar13[4];
          pfVar18 = pfVar9;
        }
        else {
          if (pfVar13 != (float *)0x0) goto code_r0x06755c04;
code_r0x06755c34:
          pfVar18 = (float *)0x0;
        }
        if (cRam0000000008311e12 == '\0') {
          func_0x0349d694(PTR_DAT_07ea75b8);
          pfVar9 = (float *)func_0x0349d694(PTR_DAT_07e871a0);
          cRam0000000008311e12 = '\x01';
        }
        if (iVar23 != (int)pfVar13) {
code_r0x06755cd8:
          if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
            func_0x0349d814();
          }
          auVar2 = auVar28;
          if (*(long *)(lVar22 + 0x28) == *(long *)((long)register0x00000008 + -0x58)) {
            Number+DigitsAndNullTerminator_ThrowOverflowOrFormatException(0,0);
          }
          goto code_r0x06755d04;
        }
        if (iVar23 != 0) {
          pfVar21 = *(float **)PTR_DAT_07ea75b8;
          pfVar17 = pfVar18;
          pfVar20 = pfVar13;
          pfVar9 = (float *)func_0x063db0b0(auVar28._0_8_,uVar15);
          if (((ulong)pfVar9 & 1) == 0) goto code_r0x06755cd8;
        }
      }
    }
code_r0x06755c98:
    auVar2 = auVar28;
    if (*(long *)(lVar22 + 0x28) == *(long *)((long)register0x00000008 + -0x58)) {
      return pfVar9;
    }
  }
code_r0x06755d04:
  auVar29 = func_0x07a3c3f0();
  puVar27 = PTR_DAT_07ebb488;
  pfVar9 = (float *)((long)register0x00000008 + -0x1d0);
  *(undefined **)((long)register0x00000008 + -0x140) = &UNK_06755d08;
  *(undefined8 *)((long)register0x00000008 + -0x130) = unaff_x26;
  *(undefined **)((long)register0x00000008 + -0x128) = puVar25;
  *(long *)((long)register0x00000008 + -0x120) = lVar22;
  *(float **)((long)register0x00000008 + -0x118) = pfVar24;
  *(float **)((long)register0x00000008 + -0x110) = pfVar18;
  *(long *)((long)register0x00000008 + -0x108) = auVar2._8_8_;
  *(long *)((long)register0x00000008 + -0x100) = auVar2._0_8_;
  *(float **)((long)register0x00000008 + -0xf8) = pfVar13;
  lVar22 = tpidr_el0;
  *(undefined8 *)((long)register0x00000008 + -0x148) = *(undefined8 *)(lVar22 + 0x28);
  if ((bRam0000000008312483 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ebb488);
    bRam0000000008312483 = 1;
  }
  pfVar21[0] = 0.0;
  pfVar21[1] = 0.0;
  pfVar21[2] = 0.0;
  pfVar21[3] = 0.0;
  iVar23 = *(int *)(*(long *)puVar27 + 0xe4);
  *(undefined8 *)((long)register0x00000008 + -0x15e) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x166) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x1b8) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x1c0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x1a8) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x1b0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x198) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x1a0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x188) = 0;
  *(undefined8 *)((long)register0x00000008 + -400) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x178) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x180) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x168) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x170) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x1c8) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x1d0) = 0;
  if (iVar23 == 0) {
    func_0x0349d814();
  }
  uVar16 = (ulong)pfVar17 & 0xffffffff;
  pfVar13 = pfVar20;
  uVar8 = Number+DigitsAndNullTerminator_TryStringToNumber(auVar29._0_8_,auVar29._8_8_);
  if ((uVar8 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Number+DigitsAndNullTerminator_NumberBufferToDecimal((undefined1 *)((long)register0x00000008 + -0x1d0),pfVar21);
  }
  if (*(long *)(lVar22 + 0x28) == *(long *)((long)register0x00000008 + -0x148)) {
    return (float *)(ulong)(uVar6 & 1);
  }
  auVar28 = func_0x07a3c3f0();
  puVar26 = PTR_DAT_07ebb488;
  ppuVar5 = (undefined **)((long)register0x00000008 + -0x2b0);
  puVar14 = (undefined1 *)((long)register0x00000008 + -0x2b0);
  *(undefined **)((long)register0x00000008 + -0x220) = &UNK_06755e0c;
  *(undefined8 *)((long)register0x00000008 + -0x210) = 0x8312000;
  *(undefined **)((long)register0x00000008 + -0x208) = puVar27;
  *(long *)((long)register0x00000008 + -0x200) = lVar22;
  *(undefined1 (*) [16])((long)register0x00000008 + -0x1f8) = auVar29;
  *(ulong *)((long)register0x00000008 + -0x1e8) = (ulong)pfVar17 & 0xffffffff;
  *(float **)((long)register0x00000008 + -0x1e0) = pfVar20;
  *(float **)((long)register0x00000008 + -0x1d8) = pfVar21;
  puVar25 = (undefined *)tpidr_el0;
  unaff_x26 = 0x8312000;
  uVar16 = uVar16 & 0xffffffff;
  *(undefined8 *)((long)register0x00000008 + -0x228) = *(undefined8 *)(puVar25 + 0x28);
  if ((bRam0000000008312484 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ebb488);
    bRam0000000008312484 = 1;
  }
  lVar22 = *(long *)puVar26;
  pfVar13[0] = 0.0;
  pfVar13[1] = 0.0;
  iVar23 = *(int *)(lVar22 + 0xe4);
  *(undefined8 *)((long)register0x00000008 + -0x23e) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x246) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x298) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x2a0) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x288) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x290) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x278) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x280) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x268) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x270) = 0;
  *(undefined8 *)((long)register0x00000008 + -600) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x260) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x248) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x250) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x2a8) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x2b0) = 0;
  if (iVar23 == 0) {
    func_0x0349d814();
  }
  uVar8 = uVar16;
  pfVar18 = pfVar9;
  uVar10 = Number+DigitsAndNullTerminator_TryStringToNumber(auVar28._0_8_,auVar28._8_8_,uVar16,
                           (undefined1 *)((long)register0x00000008 + -0x2b0),pfVar9,0);
  uVar6 = 0;
  if ((uVar10 & 1) != 0) {
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Number+DigitsAndNullTerminator_NumberBufferToDouble((undefined1 *)((long)register0x00000008 + -0x2b0),pfVar13);
  }
  if (*(long *)(puVar25 + 0x28) == *(long *)((long)register0x00000008 + -0x228)) {
    return (float *)(ulong)(uVar6 & 1);
  }
  puVar27 = &UNK_06755f10;
  auVar29 = func_0x07a3c3f0();
code_r0x06755f10:
  puVar4 = PTR_DAT_07ebb488;
  *(undefined **)((long)ppuVar5 + -0x50) = puVar27;
  *(undefined8 *)((long)ppuVar5 + -0x40) = unaff_x26;
  *(undefined **)((long)ppuVar5 + -0x38) = puVar26;
  *(undefined **)((long)ppuVar5 + -0x30) = puVar25;
  *(undefined1 (*) [16])((long)ppuVar5 + -0x28) = auVar28;
  *(ulong *)((long)ppuVar5 + -0x18) = uVar16;
  *(float **)((long)ppuVar5 + -0x10) = pfVar9;
  *(float **)((long)ppuVar5 + -8) = pfVar13;
  lVar22 = tpidr_el0;
  *(undefined8 *)((long)ppuVar5 + -0x58) = *(undefined8 *)(lVar22 + 0x28);
  if ((bRam0000000008312485 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ebb488);
    bRam0000000008312485 = 1;
  }
  lVar7 = *(long *)puVar4;
  *(undefined8 *)((long)ppuVar5 + -0xe8) = 0;
  *pfVar18 = 0.0;
  iVar23 = *(int *)(lVar7 + 0xe4);
  *(undefined8 *)((long)ppuVar5 + -0x6e) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x76) = 0;
  *(undefined8 *)((long)ppuVar5 + -200) = 0;
  *(undefined8 *)((long)ppuVar5 + -0xd0) = 0;
  *(undefined8 *)((long)ppuVar5 + -0xb8) = 0;
  *(undefined8 *)((long)ppuVar5 + -0xc0) = 0;
  *(undefined8 *)((long)ppuVar5 + -0xa8) = 0;
  *(undefined8 *)((long)ppuVar5 + -0xb0) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x98) = 0;
  *(undefined8 *)((long)ppuVar5 + -0xa0) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x88) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x90) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x78) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x80) = 0;
  *(undefined8 *)((long)ppuVar5 + -0xd8) = 0;
  *(undefined8 *)((long)ppuVar5 + -0xe0) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x78) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x80) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x6e) = 0;
  *(undefined8 *)((long)ppuVar5 + -0x76) = 0;
  if (iVar23 == 0) {
    func_0x0349d814();
  }
  uVar16 = Number+DigitsAndNullTerminator_TryStringToNumber(auVar29._0_8_,auVar29._8_8_,uVar8 & 0xffffffff,
                           (undefined1 *)((long)ppuVar5 + -0xe0),puVar14,0);
  pfVar9 = (float *)0x0;
  if ((uVar16 & 1) != 0) {
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar16 = Number+DigitsAndNullTerminator_NumberBufferToDouble((undefined1 *)((long)ppuVar5 + -0xe0),
                             (undefined1 *)((long)ppuVar5 + -0xe8));
    if (((uVar16 & 1) == 0) || (ABS((float)*(double *)((long)ppuVar5 + -0xe8)) == INFINITY)) {
      pfVar9 = (float *)0x0;
    }
    else {
      pfVar9 = (float *)0x1;
      *pfVar18 = (float)*(double *)((long)ppuVar5 + -0xe8);
    }
  }
  if (*(long *)(lVar22 + 0x28) == *(long *)((long)ppuVar5 + -0x58)) {
    return pfVar9;
  }
  auVar30 = func_0x07a3c3f0(pfVar9);
  puVar11 = auVar30._0_8_;
  puVar1 = puVar11 + auVar30._8_4_;
  uVar6 = (uint)*puVar11;
  while( true ) {
    puVar11 = puVar11 + 1;
    if (puVar1 <= puVar11) break;
    uVar6 = (uint)*puVar11 + (uVar6 - 0x30) * 10;
  }
  return (float *)(ulong)(uVar6 - 0x30);
}
//## Css+<>c__DisplayClass4_0.C :: public static Color C(string s) { }
undefined4
Css+<>c__DisplayClass4_0_C(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07f18398;
  if ((bRam0000000008323562 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f183a0);
    func_0x0349d694(PTR_DAT_07f183a8);
    bRam0000000008323562 = 1;
  }
  lVar2 = *(long *)puVar1;
  uStack_30 = 0;
  uStack_28 = 0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) == 0) {
LAB_07790b8c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = func_0x05f5c0f8(**(long **)(lVar2 + 0xb8),param_5,&uStack_30,
                          *(undefined8 *)PTR_DAT_07f183a0);
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Css+<>c__DisplayClass4_0_Parse(param_5);
    uStack_30 = CONCAT44(param_2,uVar4);
    uStack_28 = CONCAT44(param_4,param_3);
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_07790b8c;
    func_0x05f5a610(**(long **)(*(long *)puVar1 + 0xb8),param_5,*(undefined8 *)PTR_DAT_07f183a8);
  }
  return (undefined4)uStack_30;
}
//## Css+<>c__DisplayClass4_0.Mix :: public static Color Mix(string a, string b, float k) { }
undefined4
Css+<>c__DisplayClass4_0_Mix(float param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5)

{
  undefined *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fStack_24;
  
  puVar1 = PTR_DAT_07f18398;
  if ((bRam0000000008323564 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    bRam0000000008323564 = 1;
  }
  fStack_24 = param_1;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)Css+<>c__DisplayClass4_0_C(param_4);
  uVar4 = param_2;
  uVar6 = param_3;
  uVar3 = Css+<>c__DisplayClass4_0_C(param_5);
  fVar5 = 1.0;
  if (param_1 <= 1.0) {
    fVar5 = param_1;
  }
  fStack_24 = 0.0;
  if (0.0 <= param_1) {
    fStack_24 = fVar5;
  }
  uVar3 = Css+<>c__DisplayClass4_0_<Mix>g__Ch|4_0((fVar2 * 255.0) / 255.0,uVar3,&fStack_24);
  Css+<>c__DisplayClass4_0_<Mix>g__Ch|4_0(param_2,uVar4,&fStack_24);
  Css+<>c__DisplayClass4_0_<Mix>g__Ch|4_0(param_3,uVar6,&fStack_24);
  return uVar3;
}
//## Css+<>c__DisplayClass4_0.Parse :: private static Color Parse(string s) { }
float Css+<>c__DisplayClass4_0_Parse(long param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  float fVar7;
  long lStack_38;
  
  if ((bRam0000000008323563 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e654c0);
    bRam0000000008323563 = 1;
  }
  lStack_38 = 0;
  if ((param_1 != 0) && (lVar4 = String+ProbabilisticMap_Trim(param_1,0), lVar4 != 0)) {
    uVar5 = String+ProbabilisticMap_StartsWith(lVar4,*(undefined8 *)PTR_DAT_07e654c0,0);
    if ((uVar5 & 1) != 0) {
      uVar6 = String+ProbabilisticMap_Substring(lVar4,1,2,0);
      iVar2 = Int32+int_Parse(uVar6,0x203,0);
      uVar6 = String+ProbabilisticMap_Substring(lVar4,3,2,0);
      Int32+int_Parse(uVar6,0x203,0);
      uVar6 = String+ProbabilisticMap_Substring(lVar4,5,2,0);
      Int32+int_Parse(uVar6,0x203,0);
      fVar7 = (float)iVar2;
LAB_07790d60:
      return fVar7 / 255.0;
    }
    uVar3 = String+ProbabilisticMap_IndexOf(lVar4,0x28,0);
    iVar2 = String+ProbabilisticMap_LastIndexOf(lVar4,0x29,0);
    lVar4 = String+ProbabilisticMap_Substring(lVar4,uVar3 + 1,iVar2 + ~uVar3,0);
    if (lVar4 != 0) {
      lStack_38 = String+ProbabilisticMap_Split(lVar4,0x2c,0,0);
      func_0x0349d638(&lStack_38,lStack_38);
      puVar1 = PTR_DAT_07f18398;
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar7 = (float)Css+<>c__DisplayClass4_0_<Parse>g__P|2_0(0,&lStack_38);
      Css+<>c__DisplayClass4_0_<Parse>g__P|2_0(1,&lStack_38);
      Css+<>c__DisplayClass4_0_<Parse>g__P|2_0(2,&lStack_38);
      if (lStack_38 != 0) {
        if (3 < *(int *)(lStack_38 + 0x18)) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_<Parse>g__P|2_0(3,&lStack_38);
        }
        goto LAB_07790d60;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Css+<>c__DisplayClass4_0.Rgba :: public static Color Rgba(float r, float g, float b, float a) { }
float Css+<>c__DisplayClass4_0_Rgba(float param_1,float param_2,float param_3)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dStack_8;
  
  fVar4 = 255.0;
  if (param_1 <= 255.0) {
    fVar4 = param_1;
  }
  fVar2 = 0.0;
  if (0.0 <= param_1) {
    fVar2 = fVar4;
  }
  dVar1 = (double)func_0x07a3c350((double)fVar2,&dStack_8);
  if (0.0 <= fVar2) {
    if (dVar1 != 0.5) {
      fVar4 = (float)(int)(fVar2 + 0.5);
      goto LAB_07790ed4;
    }
    fVar2 = 1.0;
  }
  else {
    if (dVar1 != -0.5) {
      fVar4 = (float)(int)(fVar2 + -0.5);
      goto LAB_07790ed4;
    }
    fVar2 = -1.0;
  }
  fVar4 = (float)dStack_8;
  if (((long)dStack_8 & 1U) != 0) {
    fVar4 = (float)dStack_8 + fVar2;
  }
LAB_07790ed4:
  fVar2 = 255.0;
  if (param_2 <= 255.0) {
    fVar2 = param_2;
  }
  fVar3 = 0.0;
  if (0.0 <= param_2) {
    fVar3 = fVar2;
  }
  func_0x07a3c350((double)fVar3,&dStack_8);
  fVar2 = 255.0;
  if (param_3 <= 255.0) {
    fVar2 = param_3;
  }
  fVar3 = 0.0;
  if (0.0 <= param_3) {
    fVar3 = fVar2;
  }
  func_0x07a3c350((double)fVar3,&dStack_8);
  return fVar4 / 255.0;
}
