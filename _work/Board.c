//## Board+Grid.Board :: private static Board() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Board+Grid_Board(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  long lVar15;
  long lVar16;
  undefined4 uVar17;
  
  puVar2 = PTR_DAT_07f18398;
  if ((bRam0000000008323b4a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f27cf0);
    func_0x0349d694(PTR_DAT_07f1df50);
    func_0x0349d694(PTR_DAT_07f24ec8);
    func_0x0349d694(PTR_DAT_07f24ee8);
    func_0x0349d694(PTR_DAT_07f24ef8);
    func_0x0349d694(PTR_DAT_07f27cf8);
    func_0x0349d694(PTR_DAT_07f24fa0);
    func_0x0349d694(PTR_DAT_07f1df60);
    func_0x0349d694(PTR_DAT_07f27d00);
    func_0x0349d694(PTR_DAT_07f25068);
    func_0x0349d694(PTR_DAT_07f250e0);
    func_0x0349d694(PTR_DAT_07f25170);
    func_0x0349d694(PTR_DAT_07f25200);
    func_0x0349d694(PTR_DAT_07f252b0);
    bRam0000000008323b4a = 1;
  }
  puVar12 = PTR_DAT_07f27d00;
  puVar11 = PTR_DAT_07f27cf8;
  puVar10 = PTR_DAT_07f27cf0;
  puVar9 = PTR_DAT_07f252b0;
  puVar8 = PTR_DAT_07f25200;
  puVar7 = PTR_DAT_07f250e0;
  puVar6 = PTR_DAT_07f25068;
  puVar5 = PTR_DAT_07f24fa0;
  puVar4 = PTR_DAT_07f24ef8;
  puVar3 = PTR_DAT_07f24ec8;
  puVar1 = PTR_DAT_07e7b8e0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar17 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
  puVar14 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
  *puVar14 = uVar17;
  puVar14[1] = param_2;
  uVar13 = *(undefined8 *)puVar12;
  puVar14[2] = param_3;
  puVar14[3] = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  uVar13 = *(undefined8 *)puVar3;
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x10) = uVar17;
  *(undefined4 *)(lVar15 + 0x14) = param_2;
  *(undefined4 *)(lVar15 + 0x18) = param_3;
  *(undefined4 *)(lVar15 + 0x1c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  uVar13 = *(undefined8 *)puVar5;
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x20) = uVar17;
  *(undefined4 *)(lVar15 + 0x24) = param_2;
  *(undefined4 *)(lVar15 + 0x28) = param_3;
  *(undefined4 *)(lVar15 + 0x2c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  uVar13 = *(undefined8 *)puVar11;
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x30) = uVar17;
  *(undefined4 *)(lVar15 + 0x34) = param_2;
  *(undefined4 *)(lVar15 + 0x38) = param_3;
  *(undefined4 *)(lVar15 + 0x3c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  uVar13 = *(undefined8 *)puVar9;
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x40) = uVar17;
  *(undefined4 *)(lVar15 + 0x44) = param_2;
  *(undefined4 *)(lVar15 + 0x48) = param_3;
  *(undefined4 *)(lVar15 + 0x4c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  uVar13 = *(undefined8 *)puVar10;
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x50) = uVar17;
  *(undefined4 *)(lVar15 + 0x54) = param_2;
  *(undefined4 *)(lVar15 + 0x58) = param_3;
  *(undefined4 *)(lVar15 + 0x5c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  uVar13 = *(undefined8 *)puVar8;
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x60) = uVar17;
  *(undefined4 *)(lVar15 + 100) = param_2;
  *(undefined4 *)(lVar15 + 0x68) = param_3;
  *(undefined4 *)(lVar15 + 0x6c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  uVar13 = *(undefined8 *)puVar7;
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x70) = uVar17;
  *(undefined4 *)(lVar15 + 0x74) = param_2;
  *(undefined4 *)(lVar15 + 0x78) = param_3;
  *(undefined4 *)(lVar15 + 0x7c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x80) = uVar17;
  *(undefined4 *)(lVar15 + 0x84) = param_2;
  puVar2 = PTR_DAT_07f1df60;
  *(undefined4 *)(lVar15 + 0x88) = param_3;
  *(undefined4 *)(lVar15 + 0x8c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0x90) = uVar17;
  *(undefined4 *)(lVar15 + 0x94) = param_2;
  puVar2 = PTR_DAT_07f1df50;
  *(undefined4 *)(lVar15 + 0x98) = param_3;
  *(undefined4 *)(lVar15 + 0x9c) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
  uVar13 = *(undefined8 *)puVar4;
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0xa0) = uVar17;
  *(undefined4 *)(lVar15 + 0xa4) = param_2;
  *(undefined4 *)(lVar15 + 0xa8) = param_3;
  *(undefined4 *)(lVar15 + 0xac) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(uVar13,0);
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0xb0) = uVar17;
  *(undefined4 *)(lVar15 + 0xb4) = param_2;
  puVar2 = PTR_DAT_07f25170;
  *(undefined4 *)(lVar15 + 0xb8) = param_3;
  *(undefined4 *)(lVar15 + 0xbc) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
  lVar15 = *(long *)(*(long *)puVar1 + 0xb8);
  *(undefined4 *)(lVar15 + 0xc0) = uVar17;
  *(undefined4 *)(lVar15 + 0xc4) = param_2;
  puVar2 = PTR_DAT_07f24ee8;
  *(undefined4 *)(lVar15 + 200) = param_3;
  *(undefined4 *)(lVar15 + 0xcc) = param_4;
  uVar17 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
  lVar15 = *(long *)puVar1;
  lVar16 = *(long *)(lVar15 + 0xb8);
  *(undefined4 *)(lVar16 + 0xd0) = uVar17;
  *(undefined4 *)(lVar16 + 0xd4) = param_2;
  *(undefined4 *)(lVar16 + 0xd8) = param_3;
  *(undefined4 *)(lVar16 + 0xdc) = param_4;
  uVar13 = _UNK_0159fcb0;
  lVar15 = *(long *)(lVar15 + 0xb8);
  *(undefined8 *)(lVar15 + 0xe8) = _UNK_0159fcb8;
  *(undefined8 *)(lVar15 + 0xe0) = uVar13;
  return;
}
//## Board+Grid.<BoardTraces>g__Corner|20_0 :: internal static void <BoardTraces>g__Corner|20_0(float sx, float sy, bool top, ref <>c__DisplayClass20_0 unnamed_param_3) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Board+Grid_<BoardTraces>g__Corner|20_0(float param_1,float param_2,ulong param_3,long *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined4 *puVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  long lStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long lStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  long lStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  long lStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  long lStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long lStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long lStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  
  if ((bRam0000000008323b4b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f27c90);
    func_0x0349d694(PTR_DAT_07f27c98);
    func_0x0349d694(PTR_DAT_07f27ca0);
    func_0x0349d694(PTR_DAT_07f27ca8);
    func_0x0349d694(PTR_DAT_07f27cb0);
    func_0x0349d694(PTR_DAT_07f27cb8);
    func_0x0349d694(PTR_DAT_07f27cc0);
    func_0x0349d694(PTR_DAT_07e7b908);
    func_0x0349d694(PTR_DAT_07f27cc8);
    func_0x0349d694(PTR_DAT_07f27cd0);
    func_0x0349d694(PTR_DAT_07f1ae10);
    func_0x0349d694(PTR_DAT_07f27cd8);
    bRam0000000008323b4b = 1;
  }
  uStack_c0 = 0;
  uStack_b8 = 0;
  lStack_b0 = 0;
  if (*param_4 != 0) {
    VCanvas+Sub_Save(*param_4,0);
    fVar21 = *(float *)(param_4 + 1);
    if (param_1 <= 0.0) {
      fVar21 = fVar21 + *(float *)(param_4 + 2);
    }
    fVar22 = *(float *)((long)param_4 + 0xc);
    if (param_2 <= 0.0) {
      fVar22 = fVar22 + *(float *)((long)param_4 + 0x14);
    }
    if (*param_4 != 0) {
      VCanvas+Sub_Translate(fVar21,fVar22,*param_4,0);
      puVar9 = PTR_DAT_07f27cc0;
      puVar8 = PTR_DAT_07f27cb8;
      puVar7 = PTR_DAT_07e7b908;
      if (*param_4 != 0) {
        VCanvas+Sub_Scale(param_1,param_2,*param_4,0);
        lVar13 = func_0x0349d930(*(undefined8 *)puVar9);
        func_0x04d02684(lVar13,*(undefined8 *)puVar8);
        lVar14 = func_0x0349d784(*(undefined8 *)puVar7,4);
        if (lVar14 != 0) {
          uVar1 = *(uint *)(lVar14 + 0x18);
          if ((((uVar1 == 0) || (*(undefined8 *)(lVar14 + 0x20) = _UNK_015a2dd8, uVar1 == 1)) ||
              (*(undefined8 *)(lVar14 + 0x28) = _UNK_015a3818, uVar1 < 3)) ||
             (*(undefined8 *)(lVar14 + 0x30) = _UNK_015a42a8, uVar1 == 3)) goto LAB_0790c0dc;
          *(undefined8 *)(lVar14 + 0x38) = _UNK_015a3540;
          puVar7 = PTR_DAT_07f27ca8;
          if (lVar13 != 0) {
            lVar17 = *(long *)(lVar13 + 0x10);
            lVar19 = *(long *)PTR_DAT_07f27ca8;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
            if (lVar17 != 0) {
              uVar1 = *(uint *)(lVar13 + 0x18);
              if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                *(long *)(lVar17 + (long)(int)uVar1 * 8 + 0x20) = lVar14;
                func_0x0349d638();
              }
              else {
                func_0x04d02eec(lVar13,lVar14,
                                *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
              }
              lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e7b908,2);
              if (lVar14 != 0) {
                if ((*(int *)(lVar14 + 0x18) == 0) ||
                   (*(undefined8 *)(lVar14 + 0x20) = _UNK_015a5178, *(int *)(lVar14 + 0x18) == 1))
                goto LAB_0790c0dc;
                *(undefined8 *)(lVar14 + 0x28) = _UNK_015a2a20;
                lVar17 = *(long *)(lVar13 + 0x10);
                lVar19 = *(long *)puVar7;
                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                if (lVar17 == 0) goto LAB_0790c0d8;
                uVar1 = *(uint *)(lVar13 + 0x18);
                if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                  *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                  *(long *)(lVar17 + (long)(int)uVar1 * 8 + 0x20) = lVar14;
                  func_0x0349d638();
                }
                else {
                  func_0x04d02eec(lVar13,lVar14,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                if ((param_3 & 1) != 0) {
                  lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e7b908,4);
                  if (lVar14 == 0) goto LAB_0790c0d8;
                  uVar1 = *(uint *)(lVar14 + 0x18);
                  if (((uVar1 == 0) || (*(undefined8 *)(lVar14 + 0x20) = _UNK_015a2b68, uVar1 == 1))
                     || ((*(undefined8 *)(lVar14 + 0x28) = _UNK_015a36d0, uVar1 < 3 ||
                         (*(undefined8 *)(lVar14 + 0x30) = _UNK_015a3e90, uVar1 == 3)))) {
LAB_0790c0dc:
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  *(undefined8 *)(lVar14 + 0x38) = _UNK_015a3ab8;
                  lVar17 = *(long *)(lVar13 + 0x10);
                  lVar19 = *(long *)puVar7;
                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                  if (lVar17 == 0) goto LAB_0790c0d8;
                  uVar1 = *(uint *)(lVar13 + 0x18);
                  if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                    *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                    *(long *)(lVar17 + (long)(int)uVar1 * 8 + 0x20) = lVar14;
                    func_0x0349d638();
                  }
                  else {
                    func_0x04d02eec(lVar13,lVar14,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e7b908,2);
                  if (lVar14 == 0) goto LAB_0790c0d8;
                  if ((*(int *)(lVar14 + 0x18) == 0) ||
                     (*(undefined8 *)(lVar14 + 0x20) = _UNK_015a3548, *(int *)(lVar14 + 0x18) == 1))
                  goto LAB_0790c0dc;
                  *(undefined8 *)(lVar14 + 0x28) = _UNK_015a2a28;
                  lVar17 = *(long *)(lVar13 + 0x10);
                  lVar19 = *(long *)puVar7;
                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                  if (lVar17 == 0) goto LAB_0790c0d8;
                  uVar1 = *(uint *)(lVar13 + 0x18);
                  if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                    *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                    *(long *)(lVar17 + (long)(int)uVar1 * 8 + 0x20) = lVar14;
                    func_0x0349d638();
                  }
                  else {
                    func_0x04d02eec(lVar13,lVar14,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
                  }
                }
                if (*param_4 != 0) {
                  VCanvas+Sub_8(*param_4,1,0);
                  puVar12 = PTR_DAT_07f27cd8;
                  puVar11 = PTR_DAT_07f27cd0;
                  puVar10 = PTR_DAT_07f27cc8;
                  puVar9 = PTR_DAT_07f27cb0;
                  puVar8 = PTR_DAT_07f27c98;
                  puVar7 = PTR_DAT_07f18398;
                  if (*param_4 != 0) {
                    VCanvas+Sub_8(*param_4,1,0);
                    func_0x04d03ae0(&uStack_f0,lVar13,*(undefined8 *)puVar9);
                    uVar6 = _UNK_0159d4f0;
                    uVar5 = _UNK_0159cf5c;
                    uVar4 = _UNK_0159ce0c;
                    uVar3 = _UNK_0159cae0;
                    uVar2 = _UNK_0159c860;
                    lStack_b0 = lStack_e0;
                    puStack_c8 = &uStack_c0;
                    uStack_b8 = uStack_e8;
                    uStack_c0 = uStack_f0;
                    uStack_d0 = 0;
                    while (uVar15 = func_0x0612bba4(&uStack_c0,*(undefined8 *)puVar8),
                          lVar13 = lStack_b0, (uVar15 & 1) != 0) {
                      if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      VCanvas+Sub_BeginPath(*param_4,0);
                      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      if (0 < (int)*(ulong *)(lVar13 + 0x18)) {
                        uVar15 = 0;
                        uVar18 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
                        puVar20 = (undefined4 *)(lVar13 + 0x24);
                        do {
                          lVar14 = *param_4;
                          if (uVar15 == 0) {
                            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_0349d940();
                            }
                            VCanvas+Sub_MoveTo(*(undefined4 *)(lVar13 + 0x20),
                                            *(undefined4 *)(lVar13 + 0x24),lVar14,0);
                          }
                          else {
                            if (uVar18 <= uVar15) {
                    /* WARNING: Subroutine does not return */
                              FUN_0349d948();
                            }
                            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_0349d940();
                            }
                            VCanvas+Sub_LineTo(puVar20[-1],*puVar20,lVar14,0);
                          }
                          uVar18 = (ulong)*(uint *)(lVar13 + 0x18);
                          uVar15 = uVar15 + 1;
                          puVar20 = puVar20 + 2;
                        } while ((long)uVar15 < (long)(int)*(uint *)(lVar13 + 0x18));
                      }
                      lVar14 = *param_4;
                      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1ae10,0);
                      Paint_op_Implicit(&uStack_110,0);
                      uStack_e8 = uStack_108;
                      uStack_f0 = uStack_110;
                      uStack_d8 = uStack_f8;
                      lStack_e0 = lStack_100;
                      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      uStack_128 = uStack_108;
                      uStack_130 = uStack_110;
                      uStack_118 = uStack_f8;
                      lStack_120 = lStack_100;
                      VCanvas+Sub_32(lVar14,&uStack_130,0);
                      if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      VCanvas+Sub_8(uVar5,*param_4,0);
                      if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      VCanvas+Sub_Stroke(*param_4,0);
                      lVar14 = *param_4;
                      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar11,0);
                      Paint_op_Implicit(&uStack_150,0);
                      uStack_108 = uStack_148;
                      uStack_110 = uStack_150;
                      uStack_f8 = uStack_138;
                      lStack_100 = lStack_140;
                      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      uStack_168 = uStack_148;
                      uStack_170 = uStack_150;
                      uStack_158 = uStack_138;
                      lStack_160 = lStack_140;
                      VCanvas+Sub_32(lVar14,&uStack_170,0);
                      if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      VCanvas+Sub_8(uVar6,*param_4,0);
                      if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      VCanvas+Sub_Stroke(*param_4,0);
                      lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e7b908,2);
                      if (*(int *)(lVar13 + 0x18) == 0) {
LAB_0790c0ac:
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      iVar16 = (int)*(ulong *)(lVar14 + 0x18);
                      if (iVar16 == 0) goto LAB_0790c0ac;
                      *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)(lVar13 + 0x20);
                      if ((*(uint *)(lVar13 + 0x18) == 0) || (iVar16 == 1)) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      *(undefined8 *)(lVar14 + 0x28) =
                           *(undefined8 *)
                            (lVar13 + ((long)(((ulong)*(uint *)(lVar13 + 0x18) << 0x20) +
                                             -0x100000000) >> 0x1d) + 0x20);
                      if (0 < iVar16) {
                        uVar15 = 0;
                        uVar18 = *(ulong *)(lVar14 + 0x18) & 0xffffffff;
                        puVar20 = (undefined4 *)(lVar14 + 0x24);
                        do {
                          if (uVar18 <= uVar15) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          uVar23 = puVar20[-1];
                          uVar24 = *puVar20;
                          lVar13 = *param_4;
                          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar12,0);
                          Paint_op_Implicit(&uStack_110,0);
                          uStack_e8 = uStack_108;
                          uStack_f0 = uStack_110;
                          uStack_d8 = uStack_f8;
                          lStack_e0 = lStack_100;
                          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          uStack_188 = uStack_108;
                          uStack_190 = uStack_110;
                          uStack_178 = uStack_f8;
                          lStack_180 = lStack_100;
                          VCanvas+Sub_32(lVar13,&uStack_190,0);
                          if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          VCanvas+Sub_BeginPath(*param_4,0);
                          if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          VCanvas+Sub_Arc(uVar23,uVar24,uVar3,0,uVar2,*param_4,0,0);
                          if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          VCanvas+Sub_Fill(*param_4,0);
                          lVar13 = *param_4;
                          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar10,0);
                          Paint_op_Implicit(&uStack_150,0);
                          uStack_108 = uStack_148;
                          uStack_110 = uStack_150;
                          uStack_f8 = uStack_138;
                          lStack_100 = lStack_140;
                          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          uStack_1a8 = uStack_148;
                          uStack_1b0 = uStack_150;
                          uStack_198 = uStack_138;
                          lStack_1a0 = lStack_140;
                          VCanvas+Sub_32(lVar13,&uStack_1b0,0);
                          if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          VCanvas+Sub_BeginPath(*param_4,0);
                          if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          VCanvas+Sub_Arc(uVar23,uVar24,uVar4,0,uVar2,*param_4,0,0);
                          if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          VCanvas+Sub_Fill(*param_4,0);
                          uVar18 = (ulong)*(uint *)(lVar14 + 0x18);
                          uVar15 = uVar15 + 1;
                          puVar20 = puVar20 + 2;
                        } while ((long)uVar15 < (long)(int)*(uint *)(lVar14 + 0x18));
                      }
                    }
                    func_0x0612bba0(&uStack_c0,*(undefined8 *)PTR_DAT_07f27c90);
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
LAB_0790c0d8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Board+Grid.<Trace>g__Path|23_0 :: internal static void <Trace>g__Path|23_0(ref <>c__DisplayClass23_0 unnamed_param_0) { }
void Board+Grid_<Trace>g__Path|23_0(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  
  if ((bRam0000000008323b4c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e7b900);
    bRam0000000008323b4c = 1;
  }
  if (*param_1 != 0) {
    VCanvas+Sub_BeginPath(*param_1,0);
    puVar1 = PTR_DAT_07e7b900;
    lVar2 = param_1[1];
    if (lVar2 != 0) {
      iVar3 = 0;
      do {
        if (*(int *)(lVar2 + 0x18) <= iVar3) {
          return;
        }
        lVar4 = *param_1;
        if (iVar3 == 0) {
          uVar5 = func_0x04d226c0(lVar2,0,*(undefined8 *)puVar1);
          if ((param_1[1] == 0) || (func_0x04d226c0(param_1[1],0,*(undefined8 *)puVar1), lVar4 == 0)
             ) break;
          VCanvas+Sub_MoveTo(uVar5,lVar4,0);
        }
        else {
          uVar5 = func_0x04d226c0(lVar2,iVar3,*(undefined8 *)puVar1);
          if ((param_1[1] == 0) ||
             (func_0x04d226c0(param_1[1],iVar3,*(undefined8 *)puVar1), lVar4 == 0)) break;
          VCanvas+Sub_LineTo(uVar5,lVar4,0);
        }
        lVar2 = param_1[1];
        iVar3 = iVar3 + 1;
      } while (lVar2 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Board+Grid.Below :: public static Box Below(Box b) { }
void Board+Grid_Below(void)

{
  return;
}
//## Board+Grid.BoardTraces :: private static void BoardTraces(VCanvas ctx, Box b) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Board+Grid_BoardTraces(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323b46 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1ad80);
    bRam0000000008323b46 = 1;
  }
  puVar2 = PTR_DAT_07f18398;
  uStack_48 = 0;
  uStack_50 = 0;
  lStack_58 = param_5;
  func_0x0349d638(&lStack_58,param_5);
  uStack_50 = CONCAT44(param_2,param_1);
  uStack_48 = CONCAT44(param_4,param_3);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07f1ad80;
  Board+Grid_<BoardTraces>g__Corner|20_0(0x3f800000,0x3f800000,1,&lStack_58);
  Board+Grid_<BoardTraces>g__Corner|20_0(0xbf800000,0x3f800000,1,&lStack_58);
  Board+Grid_<BoardTraces>g__Corner|20_0(0x3f800000,0xbf800000,0,&lStack_58);
  Board+Grid_<BoardTraces>g__Corner|20_0(0xbf800000,0xbf800000,0,&lStack_58);
  lVar3 = lStack_58;
  fVar5 = (float)uStack_50;
  fVar6 = (float)uStack_48;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
  Paint_op_Implicit(&uStack_78,0);
  if (lVar3 != 0) {
    uStack_98 = uStack_70;
    uStack_a0 = uStack_78;
    uStack_88 = uStack_60;
    uStack_90 = uStack_68;
    VCanvas+Sub_32(lVar3,&uStack_a0,0);
    if (lStack_58 != 0) {
      fVar5 = fVar5 + fVar6 * 0.5;
      VCanvas+Sub_8(_UNK_0159d59c,lStack_58,0);
      iVar4 = 0;
      while (lStack_58 != 0) {
        VCanvas+Sub_BeginPath(lStack_58,0);
        if (lStack_58 == 0) break;
        fVar6 = (float)iVar4;
        VCanvas+Sub_MoveTo(fVar5 + -30.0 + fVar6,uStack_50._4_4_ + 6.0 + fVar6,lStack_58,0);
        if (lStack_58 == 0) break;
        VCanvas+Sub_LineTo((fVar5 + 30.0) - fVar6,uStack_50._4_4_ + 6.0 + fVar6,lStack_58,0);
        if (lStack_58 == 0) break;
        VCanvas+Sub_Stroke(lStack_58,0);
        iVar4 = iVar4 + 5;
        if (iVar4 == 0xf) {
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Board+Grid.DrawPCB :: public static void DrawPCB(VCanvas ctx, Box b, string label = "") { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Board+Grid_DrawPCB(float param_1,float param_2,float param_3,float param_4,long param_5,
                 undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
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
  
  if ((bRam0000000008323b47 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bc90);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07f1a6b0);
    func_0x0349d694(PTR_DAT_07f20b08);
    func_0x0349d694(PTR_DAT_07f27ce0);
    func_0x0349d694(PTR_DAT_07f20b38);
    func_0x0349d694(PTR_DAT_07f20b40);
    func_0x0349d694(PTR_DAT_07f27ce8);
    func_0x0349d694(PTR_DAT_07f20b50);
    bRam0000000008323b47 = 1;
  }
  puVar1 = PTR_DAT_07f1a6b0;
  puVar4 = PTR_DAT_07f18398;
  puVar3 = PTR_DAT_07e7b8e0;
  if (param_5 != 0) {
    VCanvas+Sub_Save(param_5,0);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
    VCanvas+Sub_20(param_5,0);
    VCanvas+Sub_8(0x41b00000,param_5,0);
    VCanvas+Sub_8(0x41000000,param_5,0);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar14 = param_2 + -10.0;
    VCanvas+Sub_RoundRect(param_1 + -10.0,fVar14,param_3 + 20.0,param_4 + 20.0,0x41b00000,param_5,1,0);
    fVar12 = param_2 + param_4;
    lVar6 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar14,0,fVar12 + 10.0,0);
    if ((lVar6 != 0) &&
       (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f20b40,0),
       puVar5 = PTR_DAT_07f20b50, puVar2 = PTR_DAT_07e6bc90, puVar1 = PTR_DAT_07e69658, lVar6 != 0))
    {
      uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f20b38,0);
      Paint_op_Implicit(&uStack_c0,uVar7,0);
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      uStack_c8 = uStack_a8;
      uStack_d0 = uStack_b0;
      VCanvas+Sub_32(param_5,&uStack_e0,0);
      VCanvas+Sub_Fill(param_5,0);
      VCanvas+Sub_Restore(param_5,0);
      VCanvas+Sub_8(0x40400000,param_5,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_100,0);
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      VCanvas+Sub_32(param_5,&uStack_120,0);
      VCanvas+Sub_RoundRect(param_1 + -10.0,fVar14,param_3 + 20.0,param_4 + 20.0,0x41b00000,param_5,1,0);
      VCanvas+Sub_Stroke(param_5,0);
      lVar6 = func_0x0349d784(*(undefined8 *)puVar2,4);
      uStack_1c0 = 0;
      func_0x057ac55c(param_1 + -5.0,param_2 + -5.0,&uStack_1c0,*(undefined8 *)puVar1);
      if (lVar6 != 0) {
        if (*(int *)(lVar6 + 0x18) != 0) {
          fVar14 = param_1 + param_3;
          *(undefined8 *)(lVar6 + 0x20) = uStack_1c0;
          uStack_128 = 0;
          func_0x057ac55c(fVar14 + 5.0,param_2 + -5.0,&uStack_128,*(undefined8 *)puVar1);
          if ((*(uint *)(lVar6 + 0x18) & 0xfffffffe) != 0) {
            *(undefined8 *)(lVar6 + 0x28) = uStack_128;
            uStack_130 = 0;
            func_0x057ac55c(param_1 + -5.0,fVar12 + 5.0,&uStack_130,*(undefined8 *)puVar1);
            if (2 < *(uint *)(lVar6 + 0x18)) {
              *(undefined8 *)(lVar6 + 0x30) = uStack_130;
              uStack_138 = 0;
              func_0x057ac55c(fVar14 + 5.0,fVar12 + 5.0,&uStack_138,*(undefined8 *)puVar1);
              uVar8 = *(ulong *)(lVar6 + 0x18);
              if ((uVar8 & 0xfffffffc) != 0) {
                uVar9 = uVar8 & 0xffffffff;
                *(undefined8 *)(lVar6 + 0x38) = uStack_138;
                puVar5 = PTR_DAT_07f20b08;
                uVar13 = _UNK_0159c860;
                if (0 < (int)uVar8) {
                  uVar8 = 0;
                  puVar11 = (undefined4 *)(lVar6 + 0x24);
                  do {
                    if (uVar9 <= uVar8) goto LAB_0790ca94;
                    uVar15 = puVar11[-1];
                    uVar16 = *puVar11;
                    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
                    Paint_op_Implicit(&uStack_c0,0);
                    uStack_158 = uStack_b8;
                    uStack_160 = uStack_c0;
                    uStack_148 = uStack_a8;
                    uStack_150 = uStack_b0;
                    VCanvas+Sub_32(param_5,&uStack_160,0);
                    VCanvas+Sub_BeginPath(param_5,0);
                    VCanvas+Sub_Arc(uVar15,uVar16,0x40600000,0,uVar13,param_5,0,0);
                    VCanvas+Sub_Fill(param_5,0);
                    uVar9 = (ulong)*(uint *)(lVar6 + 0x18);
                    uVar8 = uVar8 + 1;
                    puVar11 = puVar11 + 2;
                  } while ((long)uVar8 < (long)(int)*(uint *)(lVar6 + 0x18));
                }
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                VCanvas+Sub_RoundRect(param_1,param_2,param_3,param_4,0x41600000,param_5,1,0);
                lVar6 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 + param_3 * _UNK_0159da3c,
                                        param_2 + param_4 * _UNK_0159d78c,0x41a00000,
                                        param_1 + param_3 * 0.5,param_2 + param_4 * 0.5,
                                        param_4 * _UNK_0159cd68,0);
                if (lVar6 != 0) {
                  lVar10 = *(long *)(*(long *)puVar3 + 0xb8);
                  lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,*(undefined4 *)(lVar10 + 0x10),
                                          *(undefined4 *)(lVar10 + 0x14),
                                          *(undefined4 *)(lVar10 + 0x18),
                                          *(undefined4 *)(lVar10 + 0x1c),lVar6,0);
                  if (lVar6 != 0) {
                    puVar11 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
                    lVar6 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159ccd4,*puVar11,puVar11[1],puVar11[2],puVar11[3],
                                            lVar6,0);
                    puVar5 = PTR_DAT_07f27ce0;
                    if (lVar6 != 0) {
                      lVar10 = *(long *)(*(long *)puVar3 + 0xb8);
                      uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,*(undefined4 *)(lVar10 + 0x20),
                                              *(undefined4 *)(lVar10 + 0x24),
                                              *(undefined4 *)(lVar10 + 0x28),
                                              *(undefined4 *)(lVar10 + 0x2c),lVar6,0);
                      Paint_op_Implicit(&uStack_c0,uVar7,0);
                      uStack_178 = uStack_b8;
                      uStack_180 = uStack_c0;
                      uStack_168 = uStack_a8;
                      uStack_170 = uStack_b0;
                      VCanvas+Sub_32(param_5,&uStack_180,0);
                      VCanvas+Sub_Fill(param_5,0);
                      Paint_Pat(&uStack_100,0x42c00000,0,0);
                      uStack_198 = uStack_f8;
                      uStack_1a0 = uStack_100;
                      uStack_188 = uStack_e8;
                      uStack_190 = uStack_f0;
                      VCanvas+Sub_32(param_5,&uStack_1a0,0);
                      VCanvas+Sub_Fill(param_5,0);
                      VCanvas+Sub_8(0x40200000,param_5,0);
                      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
                      Paint_op_Implicit(&uStack_1c0,0);
                      uStack_1d8 = uStack_1b8;
                      uStack_1e0 = uStack_1c0;
                      uStack_1c8 = uStack_1a8;
                      uStack_1d0 = uStack_1b0;
                      VCanvas+Sub_32(param_5,&uStack_1e0,0);
                      VCanvas+Sub_Stroke(param_5,0);
                      lVar6 = func_0x0349d784(*(undefined8 *)puVar2,4);
                      uStack_128 = 0;
                      func_0x057ac55c(param_1 + 16.0,param_2 + 16.0,&uStack_128,
                                      *(undefined8 *)puVar1);
                      if (lVar6 != 0) {
                        if (*(int *)(lVar6 + 0x18) != 0) {
                          *(undefined8 *)(lVar6 + 0x20) = uStack_128;
                          uStack_130 = 0;
                          func_0x057ac55c(fVar14 + -16.0,param_2 + 16.0,&uStack_130,
                                          *(undefined8 *)puVar1);
                          if ((*(uint *)(lVar6 + 0x18) & 0xfffffffe) != 0) {
                            *(undefined8 *)(lVar6 + 0x28) = uStack_130;
                            uStack_138 = 0;
                            func_0x057ac55c(param_1 + 16.0,fVar12 + -16.0,&uStack_138,
                                            *(undefined8 *)puVar1);
                            if (2 < *(uint *)(lVar6 + 0x18)) {
                              *(undefined8 *)(lVar6 + 0x30) = uStack_138;
                              uStack_1e8 = 0;
                              func_0x057ac55c(fVar14 + -16.0,fVar12 + -16.0,&uStack_1e8,
                                              *(undefined8 *)puVar1);
                              uVar8 = *(ulong *)(lVar6 + 0x18);
                              if ((uVar8 & 0xfffffffc) != 0) {
                                uVar9 = uVar8 & 0xffffffff;
                                *(undefined8 *)(lVar6 + 0x38) = uStack_1e8;
                                if (0 < (int)uVar8) {
                                  uVar8 = 0;
                                  puVar11 = (undefined4 *)(lVar6 + 0x24);
                                  do {
                                    if (uVar9 <= uVar8) goto LAB_0790ca94;
                                    uVar13 = puVar11[-1];
                                    uVar15 = *puVar11;
                                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    uStack_200 = 0;
                                    uStack_1f8 = 0;
                                    uStack_1f0 = 0;
                                    Board+Grid_Pad(uVar13,uVar15,0x40e00000,0x40400000,param_5,
                                                    &uStack_200);
                                    uVar9 = (ulong)*(uint *)(lVar6 + 0x18);
                                    uVar8 = uVar8 + 1;
                                    puVar11 = puVar11 + 2;
                                  } while ((long)uVar8 < (long)(int)*(uint *)(lVar6 + 0x18));
                                }
                                puVar4 = PTR_DAT_07f27ce8;
                                lVar6 = *(long *)puVar3;
                                if (*(int *)(lVar6 + 0xe4) == 0) {
                                  func_0x0349d814();
                                  lVar6 = *(long *)puVar3;
                                }
                                lVar6 = *(long *)(lVar6 + 0xb8);
                                Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar6 + 0x40),
                                                *(undefined4 *)(lVar6 + 0x44),
                                                *(undefined4 *)(lVar6 + 0x48),
                                                *(undefined4 *)(lVar6 + 0x4c),0);
                                uStack_218 = uStack_b8;
                                uStack_220 = uStack_c0;
                                uStack_208 = uStack_a8;
                                uStack_210 = uStack_b0;
                                VCanvas+Sub_32(param_5,&uStack_220,0);
                                uStack_100 = 0;
                                uStack_f8 = 0;
                                FontSpec_FontSpec(0x41200000,&uStack_100,2,700,0,0);
                                VCanvas+Sub_12(param_5,uStack_100,uStack_f8,0);
                                VCanvas+Sub_8(param_5,0,0);
                                VCanvas+Sub_FillText(param_1 + 30.0,fVar12 + -12.0,0,0,param_5,param_6,0)
                                ;
                                VCanvas+Sub_8(param_5,2,0);
                                VCanvas+Sub_FillText(fVar14 + -30.0,fVar12 + -12.0,0,0,param_5,
                                                *(undefined8 *)puVar4,0);
                                Board+Grid_BoardTraces(param_1,param_2,param_3,param_4,param_5);
                                return;
                              }
                            }
                          }
                        }
                        goto LAB_0790ca94;
                      }
                    }
                  }
                }
                goto LAB_0790ca98;
              }
            }
          }
        }
LAB_0790ca94:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_0790ca98:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Board+Grid.Ease :: public static float Ease(float cur, float to, float dt, float rate = 18) { }
float Board+Grid_Ease(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = (float)func_0x07a3c3e0(-(param_3 * param_4));
  return (param_2 - param_1) * (1.0 - fVar1) + param_1;
}
//## Board+Grid.FitGrid :: public static Grid FitGrid(int cols, int rows, Box b, float pad = 30) { }
int Board+Grid_FitGrid(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
                float param_5,int param_6,int param_7)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (param_3 - (param_5 + param_5)) / (float)param_6;
  fVar1 = (param_4 - (param_5 + param_5)) / (float)param_7;
  if (fVar1 <= fVar2) {
    fVar2 = fVar1;
  }
  return (int)fVar2;
}
//## Board+Grid.Pad :: public static void Pad(VCanvas ctx, float x, float y, float r, float hole, Nullable<Color> tint = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Board+Grid_Pad(float param_1,float param_2,float param_3,float param_4,long param_5,char *param_6
                 )

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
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
  
  puVar5 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323b48 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e64818);
    func_0x0349d694(PTR_DAT_07e64820);
    func_0x0349d694(PTR_DAT_07f27cc8);
    bRam0000000008323b48 = 1;
  }
  lVar6 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 - param_3 * _UNK_0159d468,param_2 - param_3 * _UNK_0159d468,
                          param_3 * _UNK_0159d6fc,param_1,param_2,param_3,0);
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar5);
  }
  if (lVar6 != 0) {
    lVar8 = *(long *)(*(long *)puVar5 + 0xb8);
    lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,*(undefined4 *)(lVar8 + 0x90),*(undefined4 *)(lVar8 + 0x94),
                            *(undefined4 *)(lVar8 + 0x98),*(undefined4 *)(lVar8 + 0x9c),lVar6,0);
    if (*param_6 == '\0') {
      lVar8 = *(long *)puVar5;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar5;
      }
      lVar8 = *(long *)(lVar8 + 0xb8);
      param_6 = (char *)(lVar8 + 0x80);
      pcVar3 = (char *)(lVar8 + 0x84);
      pcVar2 = (char *)(lVar8 + 0x88);
      pcVar1 = (char *)(lVar8 + 0x8c);
    }
    else {
      pcVar1 = param_6 + 0x10;
      pcVar2 = param_6 + 0xc;
      pcVar3 = param_6 + 8;
      param_6 = param_6 + 4;
    }
    if (lVar6 != 0) {
      lVar6 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8dc,*(undefined4 *)param_6,*(undefined4 *)pcVar3,
                              *(undefined4 *)pcVar2,*(undefined4 *)pcVar1,lVar6,0);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar5);
      }
      if (lVar6 != 0) {
        lVar8 = *(long *)(*(long *)puVar5 + 0xb8);
        uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,*(undefined4 *)(lVar8 + 0xa0),
                                *(undefined4 *)(lVar8 + 0xa4),*(undefined4 *)(lVar8 + 0xa8),
                                *(undefined4 *)(lVar8 + 0xac),lVar6,0);
        Paint_op_Implicit(&uStack_70,uVar7,0);
        if (param_5 != 0) {
          uStack_88 = uStack_68;
          uStack_90 = uStack_70;
          uStack_78 = uStack_58;
          uStack_80 = uStack_60;
          VCanvas+Sub_32(param_5,&uStack_90,0);
          VCanvas+Sub_BeginPath(param_5,0);
          uVar4 = _UNK_0159c860;
          VCanvas+Sub_Arc(param_1,param_2,param_3,0,_UNK_0159c860,param_5,0,0);
          VCanvas+Sub_Fill(param_5,0);
          if (0.0 < param_4) {
            if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f27cc8,0);
            Paint_op_Implicit(&uStack_70,0);
            uStack_a8 = uStack_68;
            uStack_b0 = uStack_70;
            uStack_98 = uStack_58;
            uStack_a0 = uStack_60;
            VCanvas+Sub_32(param_5,&uStack_b0,0);
            VCanvas+Sub_BeginPath(param_5,0);
            VCanvas+Sub_Arc(param_1,param_2,param_4,0,uVar4,param_5,0,0);
            VCanvas+Sub_Fill(param_5,0);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Board+Grid.RR :: public static void RR(VCanvas ctx, float x, float y, float w, float h, float r, bool fresh = true) { }
void Board+Grid_RR(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 ,uint param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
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
  VCanvas+Sub_MoveTo(param_1 + param_5,param_2,param_6);
  fVar2 = param_1 + param_3;
  fVar3 = param_2 + param_4;
  VCanvas+Sub_ArcTo(fVar2,param_2,fVar2,fVar3,param_5,param_6);
  VCanvas+Sub_ArcTo(fVar2,fVar3,param_1,fVar3,param_5,param_6);
  VCanvas+Sub_ArcTo(param_1,fVar3,param_1,param_2,param_5,param_6);
  VCanvas+Sub_ArcTo(param_1,param_2,fVar2,param_2,param_5,param_6);
  VCanvas+Sub_ClosePath(param_6);
  if (iVar1 == 0) {
    *(undefined4 *)(param_6 + 0x15c) = 2;
    fVar2 = ABS(param_3) * 0.5;
    fVar3 = ABS(param_4) * 0.5;
    *(float *)(param_6 + 0x168) = fVar2;
    *(float *)(param_6 + 0x16c) = fVar3;
    if (fVar3 <= fVar2) {
      fVar2 = fVar3;
    }
    *(float *)(param_6 + 0x160) = param_3 * 0.5 + param_1;
    *(float *)(param_6 + 0x164) = param_4 * 0.5 + param_2;
    if (fVar2 <= param_5) {
      param_5 = fVar2;
    }
    *(float *)(param_6 + 0x170) = param_5;
  }
  return;
}
//## Board+Grid.Trace :: public static void Trace(VCanvas ctx, List<Pt> pts, float w, Color color, float live, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Board+Grid_Trace(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float param_6,float param_7,long param_8,long param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  float fVar5;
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
  long lStack_80;
  long lStack_78;
  
  if ((bRam0000000008323b49 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f26b18);
    bRam0000000008323b49 = 1;
  }
  lStack_78 = 0;
  lStack_80 = param_8;
  func_0x0349d638(&lStack_80,param_8);
  lStack_78 = param_9;
  func_0x0349d638(&lStack_78,param_9);
  if (lStack_78 != 0) {
    if (*(int *)(lStack_78 + 0x18) < 2) {
      return;
    }
    if ((lStack_80 != 0) && (VCanvas+Sub_8(lStack_80,1,0), lStack_80 != 0)) {
      VCanvas+Sub_8(lStack_80,1,0);
      puVar1 = PTR_DAT_07e7b8e0;
      if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Board+Grid_<Trace>g__Path|23_0(&lStack_80);
      lVar3 = lStack_80;
      puVar2 = PTR_DAT_07f18398;
      if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a510,0);
      Paint_op_Implicit(&uStack_a0,0);
      if (lVar3 != 0) {
        uStack_b8 = uStack_98;
        uStack_c0 = uStack_a0;
        uStack_a8 = uStack_88;
        uStack_b0 = uStack_90;
        VCanvas+Sub_32(lVar3,&uStack_c0,0);
        if ((lStack_80 != 0) && (VCanvas+Sub_8(param_1 + 4.0,lStack_80,0), lStack_80 != 0)) {
          VCanvas+Sub_Stroke(lStack_80,0);
          if (0.0 < param_6) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Board+Grid_<Trace>g__Path|23_0(&lStack_80);
            if (lStack_80 == 0) goto LAB_0790d274;
            VCanvas+Sub_32(param_6 * _UNK_0159cec0,lStack_80,0);
            lVar3 = lStack_80;
            Paint_op_Implicit(&uStack_a0,param_2,param_3,param_4,param_5,0);
            if (lVar3 == 0) goto LAB_0790d274;
            uStack_d8 = uStack_98;
            uStack_e0 = uStack_a0;
            uStack_c8 = uStack_88;
            uStack_d0 = uStack_90;
            VCanvas+Sub_32(lVar3,&uStack_e0,0);
            if (((((lStack_80 == 0) ||
                  (VCanvas+Sub_8(param_1 * _UNK_0159cce8,lStack_80,0), lStack_80 == 0)) ||
                 (VCanvas+Sub_Stroke(lStack_80,0), lStack_80 == 0)) ||
                ((VCanvas+Sub_32(param_6 * _UNK_0159dc30,lStack_80,0), lStack_80 == 0 ||
                 (VCanvas+Sub_8(param_1 + param_1,lStack_80,0), lStack_80 == 0)))) ||
               (VCanvas+Sub_Stroke(lStack_80,0), lStack_80 == 0)) goto LAB_0790d274;
            VCanvas+Sub_32(0x3f800000,lStack_80,0);
          }
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Board+Grid_<Trace>g__Path|23_0(&lStack_80);
          lVar3 = lStack_80;
          Paint_op_Implicit(&uStack_a0,param_2,param_3,param_4,param_5,0);
          if (lVar3 != 0) {
            uStack_f8 = uStack_98;
            uStack_100 = uStack_a0;
            uStack_e8 = uStack_88;
            uStack_f0 = uStack_90;
            VCanvas+Sub_32(lVar3,&uStack_100,0);
            if ((lStack_80 != 0) && (VCanvas+Sub_8(param_1,lStack_80,0), lStack_80 != 0)) {
              VCanvas+Sub_Stroke(lStack_80,0);
              Board+Grid_<Trace>g__Path|23_0(&lStack_80);
              lVar3 = lStack_80;
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f26b18,0);
              Paint_op_Implicit(&uStack_120,0);
              if (lVar3 != 0) {
                uStack_138 = uStack_118;
                uStack_140 = uStack_120;
                uStack_128 = uStack_108;
                uStack_130 = uStack_110;
                VCanvas+Sub_32(lVar3,&uStack_140,0);
                if (lStack_80 != 0) {
                  fVar5 = 1.0;
                  if (1.0 <= param_1 * _UNK_0159dc30) {
                    fVar5 = param_1 * _UNK_0159dc30;
                  }
                  VCanvas+Sub_8(fVar5,lStack_80,0);
                  if (lStack_80 != 0) {
                    VCanvas+Sub_Stroke(lStack_80,0);
                    if (param_6 <= 0.0) {
                      return;
                    }
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Board+Grid_<Trace>g__Path|23_0(&lStack_80);
                    lVar3 = lStack_80;
                    lVar4 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,2);
                    if (lVar4 != 0) {
                      if ((*(int *)(lVar4 + 0x18) == 0) ||
                         (*(float *)(lVar4 + 0x20) = param_1 * 0.5, *(int *)(lVar4 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      *(float *)(lVar4 + 0x24) = param_1 * _UNK_0159d088;
                      if ((lVar3 != 0) && (VCanvas+Sub_SetLineDash(lVar3,lVar4,0), lStack_80 != 0)) {
                        VCanvas+Sub_8(param_7 * -60.0,lStack_80,0);
                        lVar3 = lStack_80;
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x437a0000,0x435c0000,param_6 * 0.75,0);
                        Paint_op_Implicit(&uStack_a0,0);
                        if (lVar3 != 0) {
                          uStack_158 = uStack_98;
                          uStack_160 = uStack_a0;
                          uStack_148 = uStack_88;
                          uStack_150 = uStack_90;
                          VCanvas+Sub_32(lVar3,&uStack_160,0);
                          if (lStack_80 != 0) {
                            fVar5 = 1.5;
                            if (1.5 <= param_1 * _UNK_0159d468) {
                              fVar5 = param_1 * _UNK_0159d468;
                            }
                            VCanvas+Sub_8(fVar5,lStack_80,0);
                            if ((lStack_80 != 0) && (VCanvas+Sub_Stroke(lStack_80,0), lStack_80 != 0))
                            {
                              VCanvas+Sub_SetLineDash(lStack_80,0,0);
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
LAB_0790d274:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
