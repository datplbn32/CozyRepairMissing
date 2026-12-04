//## RefinishCoat+<>c__DisplayClass38_0.<>c__DisplayClass38_0 :: public <>c__DisplayClass38_0() { }
void RefinishCoat+<>c__DisplayClass38_0_<>c__DisplayClass38_0(void)

{
  return;
}
//## RefinishCoat+<>c__DisplayClass38_0.<Suits>b__0 :: internal bool <Suits>b__0(Material m) { }
bool RefinishCoat+<>c__DisplayClass38_0_<Suits>b__0(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_07e6f800;
  if ((bRam0000000008307ea7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307ea7 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar2 = RefinishCoat+Sample_ClassOf(param_2);
  return iVar2 != *(int *)(param_1 + 0x10);
}
//## RefinishCoat+MeshInfo.MeshInfo :: public MeshInfo() { }
undefined1  [16] RefinishCoat+MeshInfo_MeshInfo(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_07e66cd8;
  puVar1 = PTR_DAT_07e66cc8;
  if ((bRam0000000008307ea6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66cc8);
    func_0x0349d694(PTR_DAT_07e66cd8);
    bRam0000000008307ea6 = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04dcdd34(uVar3,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  func_0x0349d638((undefined8 *)(param_1 + 0x28),uVar3);
  uVar3 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04dcdd34(uVar3,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  func_0x0349d638((undefined8 *)(param_1 + 0x30),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}
//## RefinishCoat+Sample.8 :: get { } //Length: 8
undefined1 RefinishCoat+Sample_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x79);
}
//## RefinishCoat+Sample.72 :: get { } //Length: 72
undefined4 RefinishCoat+Sample_72(long param_1)

{
  if ((bRam0000000008307e8d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73938);
    bRam0000000008307e8d = 1;
  }
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(*(long *)(param_1 + 0x88) + 0x18);
}
//## RefinishCoat+Sample.RefinishCoat :: private static RefinishCoat() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RefinishCoat+Sample_RefinishCoat(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  
  puVar7 = PTR_DAT_07e73aa8;
  puVar6 = PTR_DAT_07e73aa0;
  puVar5 = PTR_DAT_07e73a98;
  puVar4 = PTR_DAT_07e73a90;
  puVar3 = PTR_DAT_07e6f800;
  puVar2 = PTR_DAT_07e665a0;
  if ((bRam0000000008307ea3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f800);
    func_0x0349d694(PTR_DAT_07e665a0);
    func_0x0349d694(PTR_DAT_07e73a90);
    func_0x0349d694(PTR_DAT_07e73aa8);
    func_0x0349d694(PTR_DAT_07e73a98);
    func_0x0349d694(PTR_DAT_07e73aa0);
    bRam0000000008307ea3 = 1;
  }
  uVar8 = Shader_PropertyToID(*(undefined8 *)puVar4,0);
  uVar11 = *(undefined8 *)puVar5;
  **(undefined4 **)(*(long *)puVar3 + 0xb8) = uVar8;
  uVar8 = Shader_PropertyToID(uVar11,0);
  uVar11 = *(undefined8 *)puVar6;
  *(undefined4 *)(*(long *)(*(long *)puVar3 + 0xb8) + 4) = uVar8;
  uVar8 = Shader_PropertyToID(uVar11,0);
  uVar11 = *(undefined8 *)puVar7;
  *(undefined4 *)(*(long *)(*(long *)puVar3 + 0xb8) + 8) = uVar8;
  uVar8 = Shader_PropertyToID(uVar11,0);
  uVar11 = *(undefined8 *)puVar2;
  *(undefined4 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xc) = uVar8;
  lVar9 = func_0x0349d784(uVar11,4);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar9 + 0x18);
  if (uVar1 != 0) {
    *(undefined4 *)(lVar9 + 0x28) = 0x3f13cd36;
    *(undefined8 *)(lVar9 + 0x20) = 0x3f13cd363f13cd36;
    if (uVar1 != 1) {
      *(undefined8 *)(lVar9 + 0x2c) = _UNK_015a4b68;
      *(undefined4 *)(lVar9 + 0x34) = 0xbf13cd36;
      if (2 < uVar1) {
        *(undefined4 *)(lVar9 + 0x40) = 0xbf13cd36;
        *(undefined8 *)(lVar9 + 0x38) = _UNK_015a4588;
        if (uVar1 != 3) {
          *(undefined4 *)(lVar9 + 0x4c) = 0x3f13cd36;
          *(undefined8 *)(lVar9 + 0x44) = 0xbf13cd36bf13cd36;
          plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
          *plVar10 = lVar9;
          if (iRam0000000008537d10 != 0) {
            func_0x035bfd70(1L << ((ulong)plVar10 >> 0xc & 0x3f),
                            ((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RefinishCoat+Sample.RefinishCoat :: public RefinishCoat(Transform root, Kind kind, bool sand, Color tint, List<Material> targets, ICollection<Collider> own, int seed) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RefinishCoat+Sample_RefinishCoat(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,long param_6,undefined4 param_7,byte param_8,undefined8 param_9,
                 undefined8 param_10,undefined4 param_11)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  byte bVar13;
  undefined4 uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  ulong *puVar25;
  int iVar26;
  float *pfVar27;
  long *plVar28;
  byte bVar29;
  undefined8 *puVar30;
  uint uVar31;
  long lVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  ulong uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  ulong uVar43;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  
  puVar10 = PTR_DAT_07e73990;
  puVar9 = PTR_DAT_07e73988;
  puVar8 = PTR_DAT_07e73980;
  puVar7 = PTR_DAT_07e73978;
  puVar6 = PTR_DAT_07e663f8;
  puVar5 = PTR_DAT_07e663f0;
  if ((bRam0000000008307e91 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e66ee0);
    func_0x0349d694(PTR_DAT_07e66ee8);
    func_0x0349d694(PTR_DAT_07e73990);
    func_0x0349d694(PTR_DAT_07e73988);
    func_0x0349d694(PTR_DAT_07e73398);
    func_0x0349d694(PTR_DAT_07e733a8);
    func_0x0349d694(PTR_DAT_07e733b8);
    func_0x0349d694(PTR_DAT_07e68d38);
    func_0x0349d694(PTR_DAT_07e73998);
    func_0x0349d694(PTR_DAT_07e68a38);
    func_0x0349d694(PTR_DAT_07e739a0);
    func_0x0349d694(PTR_DAT_07e739a8);
    func_0x0349d694(PTR_DAT_07e73448);
    func_0x0349d694(PTR_DAT_07e663f0);
    func_0x0349d694(PTR_DAT_07e73980);
    func_0x0349d694(PTR_DAT_07e739b0);
    func_0x0349d694(PTR_DAT_07e739b8);
    func_0x0349d694(PTR_DAT_07e663f8);
    func_0x0349d694(PTR_DAT_07e739c0);
    func_0x0349d694(PTR_DAT_07e73978);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e739c8);
    func_0x0349d694(PTR_DAT_07e739d0);
    func_0x0349d694(PTR_DAT_07e739d8);
    bRam0000000008307e91 = 1;
  }
  puStack_98 = (undefined8 *)0x0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  lVar15 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04d02684(lVar15,*(undefined8 *)puVar5);
  plVar28 = (long *)(param_5 + 0x28);
  *plVar28 = lVar15;
  func_0x0349d638(plVar28,lVar15);
  uVar16 = *(undefined8 *)puVar7;
  *(undefined4 *)(param_5 + 0x80) = 0x3f800000;
  uVar16 = func_0x0349d930(uVar16);
  func_0x04ebd808(uVar16,*(undefined8 *)puVar8);
  *(undefined8 *)(param_5 + 0x88) = uVar16;
  func_0x0349d638((undefined8 *)(param_5 + 0x88),uVar16);
  uVar16 = func_0x0349d930(*(undefined8 *)puVar9);
  func_0x05f7ce44(uVar16,*(undefined8 *)puVar10);
  *(undefined8 *)(param_5 + 0x90) = uVar16;
  func_0x0349d638((undefined8 *)(param_5 + 0x90),uVar16);
  Object+object_Object(param_5,0);
  *(long *)(param_5 + 0x30) = param_6;
  func_0x0349d638((long *)(param_5 + 0x30),param_6);
  *(undefined4 *)(param_5 + 0x10) = param_7;
  *(undefined4 *)(param_5 + 0x18) = param_1;
  *(undefined4 *)(param_5 + 0x1c) = param_2;
  *(byte *)(param_5 + 0x14) = param_8 & 1;
  *(undefined4 *)(param_5 + 0x20) = param_3;
  *(undefined4 *)(param_5 + 0x24) = param_4;
  puVar6 = PTR_DAT_07e73998;
  puVar5 = PTR_DAT_07e68a38;
  if (*plVar28 != 0) {
    func_0x04d030fc(*plVar28,param_9,*(undefined8 *)PTR_DAT_07e739a0);
    lVar15 = func_0x0349d930(*(undefined8 *)puVar5);
    func_0x048c5b48(lVar15,param_9,*(undefined8 *)puVar6);
    if (cRam00000000083074f9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083074f9 = '\x01';
    }
    puVar7 = PTR_DAT_07e739c0;
    puVar6 = PTR_DAT_07e739b0;
    puVar5 = PTR_DAT_07e640a8;
    lVar24 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    uVar39 = *(ulong *)(lVar24 + 0x60);
    fVar41 = *(float *)(lVar24 + 0x68);
    if (cRam00000000083074fa == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083074fa = '\x01';
      lVar24 = *(long *)(*(long *)puVar5 + 0xb8);
    }
    uVar43 = *(ulong *)(lVar24 + 0x6c);
    fVar42 = *(float *)(lVar24 + 0x74);
    lVar24 = func_0x0349d930(*(undefined8 *)puVar7);
    func_0x04bab1fc(lVar24,*(undefined8 *)puVar6);
    if (param_6 != 0) {
      lVar17 = Component_GetComponentsInChildren(param_6,1,*(undefined8 *)PTR_DAT_07e66ee8);
      puVar5 = PTR_DAT_07e639f0;
      if (lVar17 != 0) {
        uVar23 = *(uint *)(lVar17 + 0x18);
        if (0 < (int)uVar23) {
          uVar31 = 0;
          puVar30 = (undefined8 *)PTR_DAT_07e66ee0;
          do {
            if (uVar23 <= uVar31) goto LAB_03875c58;
            lVar32 = *(long *)(lVar17 + (long)(int)uVar31 * 8 + 0x20);
            if (lVar32 == 0) goto LAB_03875b8c;
            lVar18 = Component_GetComponent(lVar32,*puVar30);
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar5);
            }
            uVar19 = Object+MarshalledUnityObject_op_Implicit(lVar18,0);
            if ((uVar19 & 1) != 0) {
              uVar16 = MeshFilter_148(lVar32,0);
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar5);
              }
              uVar19 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
              if ((uVar19 & 1) != 0) {
                uVar16 = MeshFilter_148(lVar32,0);
                lVar20 = RefinishCoat+Sample_Info(param_5,uVar16);
                if (lVar20 != 0) {
                  if (lVar18 == 0) goto LAB_03875b8c;
                  lVar18 = Renderer_4(lVar18,0);
                  lVar21 = MeshFilter_148(lVar32,0);
                  if (lVar21 == 0) goto LAB_03875b8c;
                  uVar14 = Mesh+MeshDataArray_120(lVar21,0);
                  lVar21 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar14);
                  if (lVar21 == 0) goto LAB_03875b8c;
                  if (0 < *(int *)(lVar21 + 0x18)) {
                    bVar29 = 0;
                    uVar19 = 0;
                    do {
                      if (lVar18 == 0) goto LAB_03875b8c;
                      if ((long)uVar19 < (long)(int)*(uint *)(lVar18 + 0x18)) {
                        if (*(uint *)(lVar18 + 0x18) <= uVar19) goto LAB_03875c58;
                        uVar16 = *(undefined8 *)(lVar18 + 0x20 + uVar19 * 8);
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        uVar22 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
                        if ((uVar22 & 1) == 0) goto LAB_038755ac;
                        if (*(uint *)(lVar18 + 0x18) <= uVar19) goto LAB_03875c58;
                        if (lVar15 == 0) goto LAB_03875b8c;
                        bVar13 = func_0x048c6164(lVar15,*(undefined8 *)(lVar18 + 0x20 + uVar19 * 8),
                                                 *(undefined8 *)PTR_DAT_07e68d38);
                      }
                      else {
LAB_038755ac:
                        bVar13 = 0;
                      }
                      uVar23 = *(uint *)(lVar21 + 0x18);
                      if (uVar23 <= uVar19) goto LAB_03875c58;
                      lVar1 = lVar21 + uVar19;
                      uVar19 = uVar19 + 1;
                      bVar29 = bVar29 | bVar13;
                      *(byte *)(lVar1 + 0x20) = bVar13 & 1;
                      puVar6 = PTR_DAT_07e733a8;
                    } while ((long)uVar19 < (long)(int)uVar23);
                    if ((bVar29 & 1) != 0) {
                      if (*(long *)(lVar20 + 0x28) != 0) {
                        func_0x04dcf26c(&uStack_c0,*(long *)(lVar20 + 0x28),
                                        *(undefined8 *)PTR_DAT_07e73448);
                        uStack_a0 = uStack_c0;
                        puVar30 = (undefined8 *)PTR_DAT_07e66ee0;
                        uStack_c0 = 0;
                        puStack_98 = puStack_b8;
                        uStack_88 = uStack_a8;
                        uStack_90 = uStack_b0;
                        puStack_b8 = &uStack_a0;
                        while (uVar19 = func_0x0614f104(&uStack_a0,*(undefined8 *)puVar6),
                              (uVar19 & 1) != 0) {
                          fVar37 = (float)(uStack_90 >> 0x20);
                          if ((float)uStack_88 <= fVar41) {
                            fVar41 = (float)uStack_88;
                          }
                          uVar39 = uVar39 ^ (uVar39 ^ uStack_90) &
                                            ~CONCAT44(-(uint)((float)(uVar39 >> 0x20) < fVar37),
                                                      -(uint)((float)uVar39 < (float)uStack_90));
                          uVar43 = uVar43 ^ (uVar43 ^ uStack_90) &
                                            ~CONCAT44(-(uint)(fVar37 < (float)(uVar43 >> 0x20)),
                                                      -(uint)((float)uStack_90 < (float)uVar43));
                          if (fVar42 <= (float)uStack_88) {
                            fVar42 = (float)uStack_88;
                          }
                        }
                        func_0x0614f100(&uStack_a0,*(undefined8 *)PTR_DAT_07e73398);
                        uStack_d8 = 0;
                        puStack_d0 = (undefined8 *)0x0;
                        uStack_c8 = 0;
                        func_0x057df7cc(&uStack_d8,lVar32,lVar20,lVar21,
                                        *(undefined8 *)PTR_DAT_07e739d0);
                        if (lVar24 != 0) {
                          lVar32 = *(long *)(lVar24 + 0x10);
                          lVar18 = *(long *)PTR_DAT_07e739a8;
                          *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
                          if (lVar32 != 0) {
                            uVar23 = *(uint *)(lVar24 + 0x18);
                            if (uVar23 < *(uint *)(lVar32 + 0x18)) {
                              lVar32 = lVar32 + (long)(int)uVar23 * 0x18;
                              *(uint *)(lVar24 + 0x18) = uVar23 + 1;
                              *(ulong *)(lVar32 + 0x30) = uStack_c8;
                              *(undefined8 **)(lVar32 + 0x28) = puStack_d0;
                              *(undefined8 *)(lVar32 + 0x20) = uStack_d8;
                              func_0x0349d638(lVar32 + 0x20,0);
                            }
                            else {
                              puStack_b8 = puStack_d0;
                              uStack_c0 = uStack_d8;
                              uStack_b0 = uStack_c8;
                              func_0x04babb20(lVar24,&uStack_c0,
                                              *(undefined8 *)
                                               (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                            }
                            goto LAB_03875674;
                          }
                        }
                      }
                      goto LAB_03875b8c;
                    }
                  }
                  puVar30 = (undefined8 *)PTR_DAT_07e66ee0;
                }
              }
            }
LAB_03875674:
            uVar23 = *(uint *)(lVar17 + 0x18);
            uVar31 = uVar31 + 1;
          } while ((int)uVar31 < (int)uVar23);
        }
        puVar6 = PTR_DAT_07e65220;
        puVar5 = PTR_DAT_07e640a8;
        if (lVar24 != 0) {
          if ((*(int *)(lVar24 + 0x18) == 0) || ((float)uVar43 < (float)uVar39)) {
            if (cRam00000000083073e8 == '\0') {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083073e8 = '\x01';
            }
            puVar25 = *(ulong **)(*(long *)puVar5 + 0xb8);
            uVar39 = *puVar25;
            fVar41 = *(float *)(puVar25 + 1);
            if (cRam00000000083073e9 == '\0') {
              func_0x0349d694(puVar5);
              cRam00000000083073e9 = '\x01';
              puVar25 = *(ulong **)(*(long *)puVar5 + 0xb8);
            }
            uVar43 = *(ulong *)((long)puVar25 + 0xc);
            fVar42 = *(float *)((long)puVar25 + 0x14);
          }
          lVar15 = func_0x0349d784(*(undefined8 *)puVar6,3);
          if (lVar15 != 0) {
            uVar23 = (uint)*(ulong *)(lVar15 + 0x18);
            if (uVar23 != 0) {
              fVar37 = (float)uVar43 - (float)uVar39;
              fVar40 = (float)(uVar39 >> 0x20);
              fVar38 = (float)(uVar43 >> 0x20) - fVar40;
              *(float *)(lVar15 + 0x20) = fVar37;
              if (uVar23 != 1) {
                fVar42 = fVar42 - fVar41;
                fVar36 = fVar38;
                if (fVar38 <= fVar42) {
                  fVar36 = fVar42;
                }
                *(float *)(lVar15 + 0x24) = fVar36;
                if (2 < uVar23) {
                  *(undefined4 *)(lVar15 + 0x28) = 0x38d1b717;
                  fVar36 = fVar37;
                  if (1 < (int)uVar23) {
                    lVar17 = (*(ulong *)(lVar15 + 0x18) & 0xffffffff) - 1;
                    pfVar27 = (float *)(lVar15 + 0x24);
                    do {
                      fVar33 = *pfVar27;
                      if (*pfVar27 <= fVar36) {
                        fVar33 = fVar36;
                      }
                      fVar36 = fVar33;
                      lVar17 = lVar17 + -1;
                      pfVar27 = pfVar27 + 1;
                    } while (lVar17 != 0);
                  }
                  fVar36 = fVar36 / 33.0;
                  if (cRam00000000083073e9 == '\0') {
                    func_0x0349d694(PTR_DAT_07e640a8);
                    cRam00000000083073e9 = '\x01';
                  }
                  lVar15 = *(long *)puVar5;
                  uVar34 = NEON_fmov(0xbfc00000,4);
                  lVar17 = *(long *)(lVar15 + 0xb8);
                  uVar16 = *(undefined8 *)(lVar17 + 0xc);
                  fVar33 = *(float *)(lVar17 + 0x14);
                  uVar35 = NEON_fmov(0x40400000,4);
                  *(ulong *)(param_5 + 0x54) =
                       CONCAT44(fVar40 + (float)((ulong)uVar16 >> 0x20) * fVar36 *
                                         (float)((ulong)uVar34 >> 0x20),
                                (float)uVar39 + (float)uVar16 * fVar36 * (float)uVar34);
                  *(float *)(param_5 + 0x5c) = fVar41 + fVar36 * fVar33 * -1.5;
                  cVar11 = cRam00000000083073fc;
                  lVar15 = *(long *)(lVar15 + 0xb8);
                  uVar16 = *(undefined8 *)(lVar15 + 0xc);
                  fVar41 = *(float *)(lVar15 + 0x14);
                  fVar37 = fVar37 + (float)uVar16 * fVar36 * (float)uVar35;
                  *(ulong *)(param_5 + 0x60) =
                       CONCAT44(fVar38 + (float)((ulong)uVar16 >> 0x20) * fVar36 *
                                         (float)((ulong)uVar35 >> 0x20),fVar37);
                  *(float *)(param_5 + 0x68) = fVar42 + fVar36 * fVar41 * 3.0;
                  if (cVar11 == '\0') {
                    func_0x0349d694(PTR_DAT_07e64368);
                    cRam00000000083073fc = '\x01';
                  }
                  puVar5 = PTR_DAT_07e64368;
                  fVar37 = fVar37 / fVar36;
                  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                    func_0x0349d814();
                    bVar12 = cRam00000000083073fc == '\0';
                  }
                  else {
                    bVar12 = false;
                  }
                  iVar26 = (int)fVar37;
                  fVar41 = *(float *)(param_5 + 100);
                  if (0x23 < iVar26) {
                    iVar26 = 0x24;
                  }
                  if (iVar26 < 5) {
                    iVar26 = 4;
                  }
                  iVar2 = 4;
                  if ((float)(int)fVar37 != INFINITY) {
                    iVar2 = iVar26;
                  }
                  *(int *)(param_5 + 0x48) = iVar2;
                  if (bVar12) {
                    func_0x0349d694(PTR_DAT_07e64368);
                    cRam00000000083073fc = '\x01';
                  }
                  fVar41 = fVar41 / fVar36;
                  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                    func_0x0349d814();
                    bVar12 = cRam00000000083073fc == '\0';
                  }
                  else {
                    bVar12 = false;
                  }
                  iVar26 = (int)fVar41;
                  fVar42 = *(float *)(param_5 + 0x68);
                  if (0x23 < iVar26) {
                    iVar26 = 0x24;
                  }
                  if (iVar26 < 5) {
                    iVar26 = 4;
                  }
                  iVar2 = 4;
                  if ((float)(int)fVar41 != INFINITY) {
                    iVar2 = iVar26;
                  }
                  *(int *)(param_5 + 0x4c) = iVar2;
                  if (bVar12) {
                    func_0x0349d694(PTR_DAT_07e64368);
                    cRam00000000083073fc = '\x01';
                  }
                  puVar6 = PTR_DAT_07e65a10;
                  fVar42 = fVar42 / fVar36;
                  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar35 = NEON_fmov(0x3f800000,4);
                  uVar16 = *(undefined8 *)puVar6;
                  uVar34 = NEON_fmaxnm(*(undefined8 *)(param_5 + 0x60),0x3727c5ac3727c5ac,4);
                  iVar26 = (int)fVar42;
                  fVar41 = *(float *)(param_5 + 0x68);
                  if (*(float *)(param_5 + 0x68) <= _UNK_0159dae0) {
                    fVar41 = _UNK_0159dae0;
                  }
                  if (0x23 < iVar26) {
                    iVar26 = 0x24;
                  }
                  if (iVar26 < 5) {
                    iVar26 = 4;
                  }
                  *(ulong *)(param_5 + 0x6c) =
                       CONCAT44((float)((ulong)uVar35 >> 0x20) / (float)((ulong)uVar34 >> 0x20),
                                (float)uVar35 / (float)uVar34);
                  iVar2 = 4;
                  if ((float)(int)fVar42 != INFINITY) {
                    iVar2 = iVar26;
                  }
                  *(int *)(param_5 + 0x50) = iVar2;
                  *(float *)(param_5 + 0x74) = 1.0 / fVar41;
                  lVar15 = func_0x0349d784(uVar16,*(int *)(param_5 + 0x48) * iVar2 *
                                                  *(int *)(param_5 + 0x4c));
                  plVar28 = (long *)(param_5 + 0x40);
                  *plVar28 = lVar15;
                  func_0x0349d638(plVar28,lVar15);
                  puVar6 = PTR_DAT_07e739d8;
                  puVar5 = PTR_DAT_07e739c8;
                  lVar15 = *plVar28;
                  if (lVar15 != 0) {
                    uVar39 = 0;
                    uVar14 = 0;
                    if ((param_8 & 1) == 0) {
                      uVar14 = 0x80808080;
                    }
                    do {
                      if ((long)(int)*(uint *)(lVar15 + 0x18) <= (long)uVar39) {
                        uVar14 = *(undefined4 *)(param_5 + 0x48);
                        uVar3 = *(undefined4 *)(param_5 + 0x4c);
                        uVar4 = *(undefined4 *)(param_5 + 0x50);
                        lVar15 = func_0x0349d930(*(undefined8 *)puVar5);
                        Texture3D_Texture3D(lVar15,uVar14,uVar3,uVar4,4,0,0);
                        if (lVar15 != 0) {
                          Texture_172(lVar15,1,0);
                          Texture_172(lVar15,1,0);
                          Object+MarshalledUnityObject_4(lVar15,*(undefined8 *)puVar6,0);
                          *(long *)(param_5 + 0x38) = lVar15;
                          func_0x0349d638((long *)(param_5 + 0x38),lVar15);
                          *(undefined1 *)(param_5 + 0x78) = 1;
                          *(byte *)(param_5 + 0x7a) = param_8 & 1;
                          RefinishCoat+Sample_Sampling(param_5,lVar24,param_10,param_11);
                          RefinishCoat+Sample_Flush(param_5);
                          return;
                        }
                        break;
                      }
                      if (*(uint *)(lVar15 + 0x18) <= uVar39) goto LAB_03875c58;
                      lVar17 = uVar39 * 4;
                      uVar39 = uVar39 + 1;
                      *(undefined4 *)(lVar15 + lVar17 + 0x20) = uVar14;
                      lVar15 = *plVar28;
                    } while (lVar15 != 0);
                  }
                  goto LAB_03875b8c;
                }
              }
            }
LAB_03875c58:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
        }
      }
    }
  }
LAB_03875b8c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RefinishCoat+Sample.Add :: private static byte Add(byte v, float a, int cap, ref float added) { }
void RefinishCoat+Sample_Add(float param_1,uint param_2,int param_3,float *param_4)

{
  int iVar1;
  
  if ((0.0 < param_1) && (param_2 = param_2 & 0xff, (int)param_2 < param_3)) {
    if (cRam00000000083073fc == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073fc = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar1 = -0x80000000;
    if ((float)(int)(param_1 * 255.0) != INFINITY) {
      iVar1 = (int)(param_1 * 255.0);
    }
    if ((int)(iVar1 + param_2) <= param_3) {
      param_3 = iVar1 + param_2;
    }
    *param_4 = (float)(int)(param_3 - param_2) / 255.0 + *param_4;
  }
  return;
}
//## RefinishCoat+Sample.Below :: public List<Vector3> Below(float level, int max = 7) { }
long RefinishCoat+Sample_Below(float param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long lStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  
  puVar6 = PTR_DAT_07e66ca8;
  puVar5 = PTR_DAT_07e66ca0;
  if ((bRam0000000008307ea2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66c10);
    func_0x0349d694(PTR_DAT_07e66ca8);
    func_0x0349d694(PTR_DAT_07e66c40);
    func_0x0349d694(PTR_DAT_07e73938);
    func_0x0349d694(PTR_DAT_07e73a88);
    func_0x0349d694(PTR_DAT_07e66ca0);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307ea2 = 1;
  }
  lVar14 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04dc87f4(lVar14,*(undefined8 *)puVar6);
  puVar7 = PTR_DAT_07e73a88;
  puVar6 = PTR_DAT_07e66c10;
  puVar5 = PTR_DAT_07e639f0;
  if (*(char *)(param_2 + 0x79) != '\0') {
    return lVar14;
  }
  lVar15 = *(long *)(param_2 + 0x88);
  if (lVar15 != 0) {
    iVar18 = 0;
    iVar1 = *(int *)(lVar15 + 0x18) / 0x61;
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    iVar19 = -iVar1;
    do {
      iVar2 = *(int *)(lVar15 + 0x18);
      iVar19 = iVar19 + iVar1;
      if (iVar2 <= iVar19) {
        return lVar14;
      }
      if (lVar14 == 0) break;
      if (param_3 <= *(int *)(lVar14 + 0x18)) {
        return lVar14;
      }
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = iVar18 / iVar2;
      }
      func_0x04ebdda0(&uStack_d8,lVar15,iVar18 - iVar4 * iVar2,*(undefined8 *)puVar7);
      uVar23 = uStack_b0;
      uVar22 = uStack_b4;
      uVar13 = uStack_b8;
      lVar15 = lStack_c0;
      uVar12 = uStack_c4;
      uVar11 = uStack_c8;
      uVar10 = uStack_cc;
      uVar9 = uStack_d0;
      uVar8 = uStack_d4;
      uVar21 = uStack_d8;
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar16 = Object+MarshalledUnityObject_op_Implicit(lVar15,0);
      if (((uVar16 & 1) != 0) &&
         (fVar20 = (float)RefinishCoat+Sample_LevelAt(uVar21,uVar8,uVar9,uVar10,uVar11,uVar12,param_2),
         fVar20 < param_1)) {
        if (lVar15 == 0) break;
        uVar21 = Transform+Enumerator_TransformPoint(uVar13,lVar15,0);
        lVar15 = *(long *)(lVar14 + 0x10);
        lVar17 = *(long *)puVar6;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        if (lVar15 == 0) break;
        uVar3 = *(uint *)(lVar14 + 0x18);
        if (uVar3 < *(uint *)(lVar15 + 0x18)) {
          lVar15 = lVar15 + (long)(int)uVar3 * 0xc;
          *(uint *)(lVar14 + 0x18) = uVar3 + 1;
          *(undefined4 *)(lVar15 + 0x20) = uVar21;
          *(undefined4 *)(lVar15 + 0x24) = uVar22;
          *(undefined4 *)(lVar15 + 0x28) = uVar23;
        }
        else {
          func_0x04dc90bc(lVar14,*(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
      lVar15 = *(long *)(param_2 + 0x88);
      iVar18 = iVar18 + iVar1 * 0x25;
    } while (lVar15 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RefinishCoat+Sample.Bind :: public void Bind() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RefinishCoat+Sample_Bind(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000008307e95 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66400);
    func_0x0349d694(PTR_DAT_07e66408);
    func_0x0349d694(PTR_DAT_07e66410);
    func_0x0349d694(PTR_DAT_07e66418);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307e95 = 1;
  }
  puVar5 = PTR_DAT_07e6f800;
  puVar4 = PTR_DAT_07e66408;
  puVar3 = PTR_DAT_07e66400;
  puVar2 = PTR_DAT_07e639f0;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uVar1 = _UNK_0159cec0;
  if (*(int *)(param_1 + 0x10) != 2) {
    uVar1 = *(undefined4 *)(&UNK_015a42e8 + (ulong)(*(int *)(param_1 + 0x10) == 0) * 4);
  }
  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_98,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_07e66418);
  lStack_70 = lStack_88;
  uStack_78 = puStack_90;
  uStack_80 = uStack_98;
  uStack_98 = 0;
  puStack_90 = &uStack_80;
  do {
    do {
      uVar7 = func_0x0612bba4(&uStack_80,*(undefined8 *)puVar4);
      lVar6 = lStack_70;
      if ((uVar7 & 1) == 0) {
        func_0x0612bba0(&uStack_80,*(undefined8 *)puVar3);
        return;
      }
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
    } while ((uVar7 & 1) == 0);
    if (*(char *)(param_1 + 0x79) == '\0') {
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Material_SetTexture(lVar6,**(undefined4 **)(*(long *)puVar5 + 0xb8),
                      *(undefined8 *)(param_1 + 0x38),0);
    }
    lVar8 = *(long *)puVar5;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar5;
    }
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar10 = 0x3f800000;
    if (*(char *)(param_1 + 0x79) != '\0') {
      uVar10 = 0x40000000;
    }
    Material_SetVector(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),
                    *(undefined4 *)(param_1 + 0x5c),uVar10,lVar6,
                    *(undefined4 *)(*(long *)(lVar8 + 0xb8) + 4),0);
    lVar8 = *(long *)puVar5;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar5;
    }
    Material_SetVector(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
                    *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x80),lVar6,
                    *(undefined4 *)(*(long *)(lVar8 + 0xb8) + 8),0);
    uVar10 = 0x3f800000;
    if (*(int *)(param_1 + 0x10) != 2) {
      uVar10 = 0;
    }
    uVar9 = 0;
    if (*(char *)(param_1 + 0x7a) != '\0') {
      uVar9 = 0x3f800000;
    }
    Material_SetVector(uVar9,uVar10,uVar1,*(undefined4 *)(param_1 + 0x7c),lVar6,
                    *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc),0);
  } while( true );
}
//## RefinishCoat+Sample.ClassOf :: private static OldClass ClassOf(Material m) { }
int RefinishCoat+Sample_ClassOf(long param_1)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dStack_38;
  
  puVar2 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e8e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e660f8);
    bRam0000000008307e8e = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Object+MarshalledUnityObject_op_Implicit(param_1,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = Material_184(param_1,0);
  if (*(int *)(*(long *)PTR_DAT_07e66308 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e66308);
  }
  uVar5 = DeviceLook+LookOrigin_256(0);
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814(lVar6);
  }
  uVar3 = Object+MarshalledUnityObject_op_Equality(uVar4,uVar5,0);
  puVar2 = PTR_DAT_07e660f8;
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  lVar6 = *(long *)PTR_DAT_07e660f8;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  uVar3 = Material_HasProperty(param_1,**(undefined4 **)(lVar6 + 0xb8),0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  fVar7 = (float)Material_GetFloat(param_1,**(undefined4 **)(lVar6 + 0xb8),0);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar9 = (double)fVar7;
  dVar8 = (double)func_0x07a3c350(dVar9,&dStack_38);
  if (0.0 <= fVar7) {
    if (dVar8 != 0.5) {
      dStack_38 = (double)(long)(dVar9 + 0.5);
      goto LAB_03874780;
    }
    dVar8 = 1.0;
  }
  else {
    if (dVar8 != -0.5) {
      dStack_38 = (double)(long)(dVar9 + -0.5);
      goto LAB_03874780;
    }
    dVar8 = -1.0;
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar8;
  }
LAB_03874780:
  iVar1 = -0x80000000;
  if (dStack_38 != INFINITY) {
    iVar1 = (int)dStack_38;
  }
  return iVar1;
}
//## RefinishCoat+Sample.Coverage :: public float Coverage(float level) { }
float RefinishCoat+Sample_Coverage(float param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  float fVar5;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam0000000008307ea0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73a68);
    func_0x0349d694(PTR_DAT_07e73a70);
    func_0x0349d694(PTR_DAT_07e73a78);
    func_0x0349d694(PTR_DAT_07e73a80);
    func_0x0349d694(PTR_DAT_07e73938);
    bRam0000000008307ea0 = 1;
  }
  fVar5 = 1.0;
  uStack_40 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(char *)(param_2 + 0x79) == '\0') {
    lVar2 = *(long *)(param_2 + 0x88);
    if (lVar2 == 0) {
LAB_03879fcc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(int *)(lVar2 + 0x18) != 0) {
      func_0x04ebf06c(&uStack_80,0x3f800000,lVar2,*(undefined8 *)PTR_DAT_07e73a80);
      puVar1 = PTR_DAT_07e73a70;
      iVar4 = 0;
      while (uVar3 = func_0x0616864c(&uStack_80,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
        fVar5 = (float)RefinishCoat+Sample_LevelAt((undefined4)uStack_70,uStack_70._4_4_,(undefined4)uStack_68,
                                       uStack_68._4_4_,(undefined4)uStack_60,uStack_60._4_4_,param_2
                                      );
        if (param_1 <= fVar5) {
          iVar4 = iVar4 + 1;
        }
      }
      func_0x06168648(&uStack_80,*(undefined8 *)PTR_DAT_07e73a68);
      if (*(long *)(param_2 + 0x88) == 0) goto LAB_03879fcc;
      fVar5 = (float)iVar4 / (float)*(int *)(*(long *)(param_2 + 0x88) + 0x18);
    }
  }
  return fVar5;
}
//## RefinishCoat+Sample.Coverage :: public float Coverage(Camera cam, float level) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
RefinishCoat+Sample_Coverage(float param_1,undefined1 param_2 [16],float param_3,long param_4,long param_5)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulong uVar14;
  long lVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float extraout_s0;
  undefined4 uVar24;
  undefined4 extraout_var;
  undefined8 uVar25;
  undefined1 auVar23 [16];
  undefined8 extraout_var_00;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uStack_138;
  undefined8 *puStack_130;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  
  if ((bRam0000000008307e9f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73a68);
    func_0x0349d694(PTR_DAT_07e73a70);
    func_0x0349d694(PTR_DAT_07e73a78);
    func_0x0349d694(PTR_DAT_07e73a80);
    func_0x0349d694(PTR_DAT_07e73938);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e9f = 1;
  }
  puVar3 = PTR_DAT_07e639f0;
  fVar26 = 0.0;
  fVar19 = 1.0;
  uVar24 = 0;
  uVar25 = 0;
  uStack_b0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  lStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  if (*(char *)(param_4 + 0x79) != '\0') {
LAB_03879a98:
    auVar23._4_4_ = uVar24;
    auVar23._0_4_ = fVar19;
    auVar23._8_8_ = uVar25;
    return auVar23;
  }
  if (*(long *)(param_4 + 0x88) != 0) {
    if (*(int *)(*(long *)(param_4 + 0x88) + 0x18) == 0) goto LAB_03879a98;
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      fVar26 = 0.0;
      func_0x0349d814(0x3f800000);
    }
    uVar14 = Object+MarshalledUnityObject_op_Implicit(param_5,0);
    if ((uVar14 & 1) == 0) {
      if ((bRam0000000008307ea0 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e73a68);
        func_0x0349d694(PTR_DAT_07e73a70);
        func_0x0349d694(PTR_DAT_07e73a78);
        func_0x0349d694(PTR_DAT_07e73a80);
        func_0x0349d694(PTR_DAT_07e73938);
        bRam0000000008307ea0 = 1;
      }
      fVar19 = 1.0;
      if (*(char *)(param_4 + 0x79) == '\0') {
        lVar15 = *(long *)(param_4 + 0x88);
        if (lVar15 == 0) {
LAB_03879fcc:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(int *)(lVar15 + 0x18) != 0) {
          func_0x04ebf06c(auStack_a8 + 0x28,0x3f800000,lVar15,*(undefined8 *)PTR_DAT_07e73a80);
          puVar3 = PTR_DAT_07e73a70;
          iVar17 = 0;
          while (uVar14 = func_0x0616864c(auStack_a8 + 0x28,*(undefined8 *)puVar3),
                (uVar14 & 1) != 0) {
            fVar19 = (float)RefinishCoat+Sample_LevelAt(0,0,0,0,0,0,param_4);
            if (param_1 <= fVar19) {
              iVar17 = iVar17 + 1;
            }
          }
          func_0x06168648(auStack_a8 + 0x28,*(undefined8 *)PTR_DAT_07e73a68);
          if (*(long *)(param_4 + 0x88) == 0) goto LAB_03879fcc;
          fVar19 = (float)iVar17 / (float)*(int *)(*(long *)(param_4 + 0x88) + 0x18);
        }
      }
      return ZEXT416((uint)fVar19);
    }
    if ((param_5 != 0) && (lVar15 = Component_148(param_5,0), lVar15 != 0)) {
      fVar19 = (float)Transform+Enumerator_148(lVar15,0);
      if (*(long *)(param_4 + 0x88) != 0) {
        func_0x04ebf06c(&uStack_138,*(long *)(param_4 + 0x88),*(undefined8 *)PTR_DAT_07e73a80);
        func_0x07a3c360(&uStack_f0,&uStack_138,0x48);
        puVar6 = PTR_DAT_07e73a70;
        puVar5 = PTR_DAT_07e64368;
        puVar4 = PTR_DAT_07e640a8;
        fVar2 = _UNK_0159dae0;
        fVar1 = _UNK_0159d148;
        iVar17 = 0;
        iVar18 = 0;
        uStack_138 = 0;
        puStack_130 = &uStack_f0;
        while (uVar14 = func_0x0616864c(&uStack_f0,*(undefined8 *)puVar6), lVar15 = lStack_c8,
              (uVar14 & 1) != 0) {
          uVar8 = (undefined4)uStack_d8;
          uVar9 = uStack_d8._4_4_;
          uVar24 = (undefined4)uStack_e0;
          uVar7 = uStack_e0._4_4_;
          uVar12 = (undefined4)uStack_c0;
          fVar27 = uStack_c0._4_4_;
          uVar10 = (undefined4)uStack_d0;
          uVar11 = uStack_d0._4_4_;
          fVar28 = (float)uStack_b8;
          uVar13 = uStack_b8._4_4_;
          fVar30 = (float)uStack_b0;
          fVar29 = uStack_b0._4_4_;
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar15,0);
          if ((uVar14 & 1) != 0) {
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            fVar20 = (float)Transform+Enumerator_TransformPoint(uVar12,lVar15,0);
            fVar21 = (float)Transform+Enumerator_TransformDirection(uVar13,lVar15,0);
            if (cRam00000000083073ed == '\0') {
              func_0x0349d694(puVar4);
              cRam00000000083073ed = '\x01';
            }
            if (cRam00000000083073ee == '\0') {
              func_0x0349d694(puVar5);
              cRam00000000083073ee = '\x01';
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar22 = SQRT(fVar29 * fVar29 + fVar21 * fVar21 + fVar30 * fVar30);
            if (fVar22 <= fVar2) {
              pfVar16 = *(float **)(*(long *)puVar4 + 0xb8);
              fVar30 = pfVar16[1];
              fVar29 = pfVar16[2];
              fVar21 = *pfVar16;
            }
            else {
              fVar21 = fVar21 / fVar22;
              fVar30 = fVar30 / fVar22;
              fVar29 = fVar29 / fVar22;
            }
            if (cRam00000000083073ed == '\0') {
              func_0x0349d694(puVar4);
              cRam00000000083073ed = '\x01';
            }
            if (cRam00000000083073ee == '\0') {
              func_0x0349d694(puVar5);
              cRam00000000083073ee = '\x01';
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar28 = param_3 - fVar28;
            fVar20 = fVar19 - fVar20;
            fVar27 = fVar26 - fVar27;
            fVar22 = SQRT(fVar28 * fVar28 + fVar20 * fVar20 + fVar27 * fVar27);
            if (fVar22 <= fVar2) {
              pfVar16 = *(float **)(*(long *)puVar4 + 0xb8);
              fVar27 = pfVar16[1];
              fVar28 = pfVar16[2];
              fVar20 = *pfVar16;
            }
            else {
              fVar20 = fVar20 / fVar22;
              fVar27 = fVar27 / fVar22;
              fVar28 = fVar28 / fVar22;
            }
            if (fVar1 <= fVar29 * fVar28 + fVar30 * fVar27 + fVar21 * fVar20) {
              iVar17 = iVar17 + 1;
              fVar27 = (float)RefinishCoat+Sample_LevelAt(uVar24,uVar7,uVar8,uVar9,uVar10,uVar11,param_4);
              if (param_1 <= fVar27) {
                iVar18 = iVar18 + 1;
              }
            }
          }
        }
        func_0x06168648(&uStack_f0,*(undefined8 *)PTR_DAT_07e73a68);
        if (iVar17 < 0xc) {
          RefinishCoat+Sample_Coverage(param_1,param_4);
          fVar19 = extraout_s0;
          uVar24 = extraout_var;
          uVar25 = extraout_var_00;
        }
        else {
          fVar19 = (float)iVar18 / (float)iVar17;
          uVar24 = 0;
          uVar25 = 0;
        }
        goto LAB_03879a98;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RefinishCoat+Sample.Dispose :: public void Dispose() { }
void RefinishCoat+Sample_Dispose(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar2 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e9a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66400);
    func_0x0349d694(PTR_DAT_07e66408);
    func_0x0349d694(PTR_DAT_07e66410);
    func_0x0349d694(PTR_DAT_07e66418);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307e9a = 1;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x38);
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar7 & 1) != 0) {
    uVar10 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Object+MarshalledUnityObject_Destroy(uVar10,0);
  }
  if (*(char *)(param_1 + 0x79) == '\0') {
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04d03ae0(&uStack_88,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_07e66418);
    puVar5 = PTR_DAT_07e6f800;
    puVar4 = PTR_DAT_07e66408;
    puVar3 = PTR_DAT_07e66128;
    uStack_68 = puStack_80;
    uStack_70 = uStack_88;
    puStack_80 = &uStack_70;
    lStack_60 = lStack_78;
    uStack_88 = 0;
    while (uVar7 = func_0x0612bba4(&uStack_70,*(undefined8 *)puVar4), lVar6 = lStack_60,
          (uVar7 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
      if ((uVar7 & 1) != 0) {
        lVar8 = *(long *)puVar5;
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)puVar5;
        }
        uVar1 = *(undefined4 *)(*(long *)(lVar8 + 0xb8) + 4);
        if (cRam00000000083074f3 == '\0') {
          func_0x0349d694(puVar3);
          cRam00000000083074f3 = '\x01';
        }
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        puVar9 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
        Material_SetVector(*puVar9,puVar9[1],puVar9[2],puVar9[3],lVar6,uVar1,0);
      }
    }
    func_0x0612bba0(&uStack_70,*(undefined8 *)PTR_DAT_07e66400);
  }
  return;
}
//## RefinishCoat+Sample.Escapes :: private static bool Escapes(Vector3 p, Vector3 n, List<Collider> cols, float size) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
RefinishCoat+Sample_Escapes(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  float *pfVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined8 uStack_114;
  float fStack_10c;
  undefined8 uStack_108;
  undefined8 *puStack_100;
  long lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  
  if ((bRam0000000008307e94 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b7d8);
    func_0x0349d694(PTR_DAT_07e6b7e0);
    func_0x0349d694(PTR_DAT_07e6b7e8);
    func_0x0349d694(PTR_DAT_07e6b7f0);
    func_0x0349d694(PTR_DAT_07e665a0);
    bRam0000000008307e94 = 1;
  }
  puVar1 = PTR_DAT_07e640a8;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  lStack_b0 = 0;
  uStack_cc = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_e0 = 0;
  if (_UNK_0159c990 <= ABS(param_5)) {
    if (cRam00000000083073f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f2 = '\x01';
    }
    lVar11 = *(long *)(*(long *)puVar1 + 0xb8);
    pfVar7 = (float *)(lVar11 + 0x3c);
    pfVar10 = (float *)(lVar11 + 0x40);
    pfVar12 = (float *)(lVar11 + 0x44);
  }
  else {
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    lVar11 = *(long *)(*(long *)puVar1 + 0xb8);
    pfVar7 = (float *)(lVar11 + 0x18);
    pfVar10 = (float *)(lVar11 + 0x1c);
    pfVar12 = (float *)(lVar11 + 0x20);
  }
  fVar22 = *pfVar12;
  fVar17 = *pfVar10;
  fVar20 = *pfVar7;
  if (cRam00000000083073ed == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073ed = '\x01';
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  puVar2 = PTR_DAT_07e64368;
  fVar16 = param_5 * fVar22 - param_6 * fVar17;
  fVar22 = param_6 * fVar20 - param_4 * fVar22;
  fVar17 = param_4 * fVar17 - param_5 * fVar20;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar20 = _UNK_0159dae0;
  fVar14 = SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar22 * fVar22);
  if (fVar14 <= _UNK_0159dae0) {
    pfVar7 = *(float **)(*(long *)puVar1 + 0xb8);
    fVar22 = pfVar7[1];
    fVar17 = pfVar7[2];
    fVar16 = *pfVar7;
  }
  else {
    fVar16 = fVar16 / fVar14;
    fVar22 = fVar22 / fVar14;
    fVar17 = fVar17 / fVar14;
  }
  lVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e665a0,5);
  if (lVar11 == 0) {
LAB_03877b68:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar11 + 0x18) != 0) {
    *(float *)(lVar11 + 0x20) = param_4;
    *(float *)(lVar11 + 0x24) = param_5;
    cVar5 = cRam00000000083073ed;
    fVar14 = _UNK_0159da40;
    *(float *)(lVar11 + 0x28) = param_6;
    if (cVar5 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073ed = '\x01';
    }
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    fVar23 = param_4 + fVar16 * fVar14;
    fVar21 = param_6 + fVar17 * fVar14;
    fVar18 = param_5 + fVar22 * fVar14;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    cVar5 = cRam00000000083073ed;
    fVar15 = SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar23 * fVar23);
    if (fVar15 <= fVar20) {
      pfVar7 = *(float **)(*(long *)puVar1 + 0xb8);
      fVar18 = pfVar7[1];
      fVar21 = pfVar7[2];
      fVar23 = *pfVar7;
    }
    else {
      fVar23 = fVar23 / fVar15;
      fVar18 = fVar18 / fVar15;
      fVar21 = fVar21 / fVar15;
    }
    if ((*(uint *)(lVar11 + 0x18) & 0xfffffffe) != 0) {
      *(float *)(lVar11 + 0x2c) = fVar23;
      *(float *)(lVar11 + 0x30) = fVar18;
      *(float *)(lVar11 + 0x34) = fVar21;
      if (cVar5 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073ed = '\x01';
      }
      if (cRam00000000083073ee == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083073ee = '\x01';
      }
      fVar23 = param_4 - fVar16 * fVar14;
      fVar21 = param_6 - fVar17 * fVar14;
      fVar18 = param_5 - fVar22 * fVar14;
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      cVar5 = cRam00000000083073ed;
      fVar15 = SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar23 * fVar23);
      if (fVar15 <= fVar20) {
        pfVar7 = *(float **)(*(long *)puVar1 + 0xb8);
        fVar18 = pfVar7[1];
        fVar21 = pfVar7[2];
        fVar23 = *pfVar7;
      }
      else {
        fVar23 = fVar23 / fVar15;
        fVar18 = fVar18 / fVar15;
        fVar21 = fVar21 / fVar15;
      }
      if (2 < *(uint *)(lVar11 + 0x18)) {
        *(float *)(lVar11 + 0x38) = fVar23;
        *(float *)(lVar11 + 0x3c) = fVar18;
        *(float *)(lVar11 + 0x40) = fVar21;
        if (cVar5 == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073ed = '\x01';
        }
        fVar21 = (param_5 * fVar17 - param_6 * fVar22) * fVar14;
        fVar17 = (param_6 * fVar16 - param_4 * fVar17) * fVar14;
        fVar14 = (param_4 * fVar22 - param_5 * fVar16) * fVar14;
        if (cRam00000000083073ee == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083073ee = '\x01';
        }
        fVar18 = param_4 + fVar21;
        fVar16 = param_5 + fVar17;
        fVar22 = param_6 + fVar14;
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        cVar5 = cRam00000000083073ed;
        fVar23 = SQRT(fVar22 * fVar22 + fVar18 * fVar18 + fVar16 * fVar16);
        if (fVar23 <= fVar20) {
          pfVar7 = *(float **)(*(long *)puVar1 + 0xb8);
          fVar16 = pfVar7[1];
          fVar22 = pfVar7[2];
          fVar18 = *pfVar7;
        }
        else {
          fVar18 = fVar18 / fVar23;
          fVar16 = fVar16 / fVar23;
          fVar22 = fVar22 / fVar23;
        }
        if ((*(uint *)(lVar11 + 0x18) & 0xfffffffc) != 0) {
          *(float *)(lVar11 + 0x44) = fVar18;
          *(float *)(lVar11 + 0x48) = fVar16;
          *(float *)(lVar11 + 0x4c) = fVar22;
          if (cVar5 == '\0') {
            func_0x0349d694(PTR_DAT_07e640a8);
            cRam00000000083073ed = '\x01';
          }
          if (cRam00000000083073ee == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083073ee = '\x01';
          }
          fVar21 = param_4 - fVar21;
          fVar17 = param_5 - fVar17;
          fVar14 = param_6 - fVar14;
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar22 = SQRT(fVar14 * fVar14 + fVar21 * fVar21 + fVar17 * fVar17);
          if (fVar22 <= fVar20) {
            pfVar7 = *(float **)(*(long *)puVar1 + 0xb8);
            fVar17 = pfVar7[1];
            fVar14 = pfVar7[2];
            fVar21 = *pfVar7;
          }
          else {
            fVar21 = fVar21 / fVar22;
            fVar17 = fVar17 / fVar22;
            fVar14 = fVar14 / fVar22;
          }
          uVar6 = (uint)*(ulong *)(lVar11 + 0x18);
          if (4 < uVar6) {
            *(float *)(lVar11 + 0x50) = fVar21;
            *(float *)(lVar11 + 0x54) = fVar17;
            *(float *)(lVar11 + 0x58) = fVar14;
            puVar4 = PTR_DAT_07e6b7f0;
            puVar3 = PTR_DAT_07e6b7e0;
            puVar1 = PTR_DAT_07e6b7d8;
            if (0 < (int)uVar6) {
              fVar17 = param_7 * _UNK_0159d794;
              uVar13 = 0;
              uVar8 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
              do {
                if (uVar8 <= uVar13) goto LAB_03877b64;
                lVar9 = lVar11 + uVar13 * 0xc;
                uVar19 = *(undefined8 *)(lVar9 + 0x20);
                fVar22 = *(float *)(lVar9 + 0x28);
                if (cRam00000000083073ee == '\0') {
                  func_0x0349d694(puVar2);
                  cRam00000000083073ee = '\x01';
                }
                if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar14 = (float)uVar19;
                fVar21 = (float)((ulong)uVar19 >> 0x20);
                fVar16 = SQRT(fVar14 * fVar14 + fVar21 * fVar21 + fVar22 * fVar22);
                if (fVar16 <= fVar20) {
                  uVar19 = 0;
                  fVar22 = 0.0;
                }
                else {
                  fVar22 = fVar22 / fVar16;
                  uVar19 = CONCAT44(fVar21 / fVar16,fVar14 / fVar16);
                }
                if (param_8 == 0) goto LAB_03877b68;
                func_0x04d03ae0(&uStack_108,param_8,*(undefined8 *)puVar4);
                uStack_c0 = uStack_108;
                uStack_108 = 0;
                puStack_b8 = puStack_100;
                lStack_b0 = lStack_f8;
                puStack_100 = &uStack_c0;
                do {
                  uVar8 = func_0x0612bba4(&uStack_c0,*(undefined8 *)puVar3);
                  if ((uVar8 & 1) == 0) {
                    func_0x0612bba0(&uStack_c0,*(undefined8 *)puVar1);
                    return 1;
                  }
                  if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  fStack_120 = param_1 + param_4 * fVar17;
                  fStack_11c = param_2 + param_5 * fVar17;
                  fStack_118 = param_3 + param_6 * fVar17;
                  uStack_114 = uVar19;
                  fStack_10c = fVar22;
                  uVar8 = Collider_Raycast(param_7 + param_7,lStack_b0,&fStack_120,&uStack_f0,0);
                } while ((uVar8 & 1) == 0);
                func_0x0612bba0(&uStack_c0,*(undefined8 *)puVar1);
                uVar8 = (ulong)*(uint *)(lVar11 + 0x18);
                uVar13 = uVar13 + 1;
              } while ((long)uVar13 < (long)(int)*(uint *)(lVar11 + 0x18));
            }
            return 0;
          }
        }
      }
    }
  }
LAB_03877b64:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RefinishCoat+Sample.Flush :: public void Flush() { }
void RefinishCoat+Sample_Flush(long param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((bRam0000000008307e99 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e99 = 1;
  }
  if ((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x79) == '\0')) {
    uVar4 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
    if ((uVar1 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x78) = 0;
      if (*(long *)(param_1 + 0x38) != 0) {
        Texture3D_SetPixels32(*(long *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),0);
        plVar2 = *(long **)(param_1 + 0x38);
        if (plVar2 != (long *)0x0) {
          uVar1 = (**(code **)(*plVar2 + 0x1e8))(plVar2,*(undefined8 *)(*plVar2 + 0x1f0));
          if ((uVar1 & 1) == 0) {
            uVar4 = Texture_CreateNonReadableException(plVar2,plVar2,0);
            uVar3 = func_0x0349d6a8(PTR_DAT_07f01ec0);
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar4,uVar3);
          }
          if ((bRam000000000831b9c8 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07f01ea0);
            bRam000000000831b9c8 = 1;
          }
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar5 = plVar2[2];
          if (lVar5 == 0) {
            ThrowHelper_ThrowNullReferenceException(plVar2,0);
          }
          if (pcRam000000000831b9e8 == (code *)0x0) {
            pcRam000000000831b9e8 = (code *)func_0x0349d650(&UNK_0156ba16);
          }
                    /* WARNING: Could not recover jumptable at 0x073d09a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000831b9e8)(lVar5,0,0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## RefinishCoat+Sample.Info :: private MeshInfo Info(Mesh m) { }
long RefinishCoat+Sample_Info(long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lStack_28;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e92 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e739e0);
    func_0x0349d694(PTR_DAT_07e739e8);
    func_0x0349d694(PTR_DAT_07e68e60);
    func_0x0349d694(PTR_DAT_07e739f0);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e92 = 1;
  }
  lStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  lVar5 = 0;
  if ((uVar4 & 1) != 0) {
    if (*(long *)(param_1 + 0x90) == 0) goto LAB_03875e6c;
    uVar4 = func_0x05f7f744(*(long *)(param_1 + 0x90),param_2,&lStack_28,
                            *(undefined8 *)PTR_DAT_07e739e0);
    if ((uVar4 & 1) == 0) {
      lStack_28 = 0;
      if (param_2 == 0) goto LAB_03875e6c;
      uVar4 = Mesh+MeshDataArray_120(param_2,0);
      if ((uVar4 & 1) != 0) {
        lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e739f0);
        RefinishCoat+MeshInfo_MeshInfo();
        if (lVar5 == 0) goto LAB_03875e6c;
        Mesh+MeshDataArray_GetUVs(param_2,1,*(undefined8 *)(lVar5 + 0x28),0);
        Mesh+MeshDataArray_GetUVs(param_2,2,*(undefined8 *)(lVar5 + 0x30),0);
        if (*(long *)(lVar5 + 0x28) == 0) goto LAB_03875e6c;
        iVar3 = *(int *)(*(long *)(lVar5 + 0x28) + 0x18);
        iVar2 = Mesh+MeshDataArray_120(param_2,0);
        if (iVar3 == iVar2) {
          if (*(long *)(lVar5 + 0x30) == 0) goto LAB_03875e6c;
          iVar3 = *(int *)(*(long *)(lVar5 + 0x30) + 0x18);
          iVar2 = Mesh+MeshDataArray_120(param_2,0);
          if ((iVar3 == iVar2) && (iVar3 = Mesh+MeshDataArray_120(param_2,0), 0 < iVar3)) {
            uVar6 = Mesh+MeshDataArray_120(param_2,0);
            *(undefined8 *)(lVar5 + 0x10) = uVar6;
            func_0x0349d638();
            uVar6 = Mesh+MeshDataArray_76(param_2,0);
            *(undefined8 *)(lVar5 + 0x18) = uVar6;
            func_0x0349d638();
            uVar6 = Mesh+MeshDataArray_76(param_2,0);
            *(undefined8 *)(lVar5 + 0x20) = uVar6;
            func_0x0349d638();
            lStack_28 = lVar5;
          }
        }
      }
      if (*(long *)(param_1 + 0x90) == 0) {
LAB_03875e6c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x05f7dbc8(*(long *)(param_1 + 0x90),param_2,lStack_28,*(undefined8 *)PTR_DAT_07e739e8);
    }
    lVar5 = lStack_28;
  }
  return lVar5;
}
//## RefinishCoat+Sample.KindOf :: private static WearKind KindOf(string s) { }
undefined4 RefinishCoat+Sample_KindOf(undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined4 uStack_14;
  
  if ((bRam0000000008307e8f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73940);
    bRam0000000008307e8f = 1;
  }
  uStack_14 = 0;
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  puVar1 = PTR_DAT_07e73940;
  uVar2 = 0;
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0x98) + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = func_0x04418448(param_1,1,&uStack_14,*(undefined8 *)puVar1);
    if ((uVar3 & 1) == 0) {
      uStack_14 = 0;
    }
    uVar2 = uStack_14;
  }
  return uVar2;
}
//## RefinishCoat+Sample.LevelAt :: public float LevelAt(Vector3 wp, Vector3 wn) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RefinishCoat+Sample_LevelAt(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,long param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulong uVar16;
  int iVar17;
  float fVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar8 = param_4;
  if ((bRam0000000008307e9e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307e9e = 1;
  }
  fVar13 = 1.0;
  if (*(char *)(param_7 + 0x79) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e6f800 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar7 = (float)RefinishCoat+Sample_Weights(param_4,0);
    fVar12 = fVar8 + param_6 + fVar7 + param_5;
    fVar13 = 0.0;
    if (_UNK_0159dae0 < fVar12) {
      iVar1 = *(int *)(param_7 + 0x48);
      uVar10 = *(undefined8 *)(param_7 + 0x4c);
      iVar9 = (int)uVar10;
      iVar11 = (int)((ulong)uVar10 >> 0x20);
      uVar10 = NEON_scvtf(uVar10,4);
      fVar13 = (param_2 - (float)*(undefined8 *)(param_7 + 0x58)) *
               (float)*(undefined8 *)(param_7 + 0x70) * (float)uVar10 + -0.5;
      fVar15 = (param_3 - (float)((ulong)*(undefined8 *)(param_7 + 0x58) >> 0x20)) *
               (float)((ulong)*(undefined8 *)(param_7 + 0x70) >> 0x20) *
               (float)((ulong)uVar10 >> 0x20) + -0.5;
      uVar16 = NEON_scvtf(CONCAT44(iVar11 + -1,iVar9 + -1),4);
      fVar18 = (param_1 - *(float *)(param_7 + 0x54)) * *(float *)(param_7 + 0x6c) * (float)iVar1 +
               -0.5;
      iVar3 = -(uint)((float)(uVar16 >> 0x20) < fVar15);
      iVar4 = -(uint)(fVar13 < 0.0);
      iVar17 = -(uint)(fVar15 < 0.0);
      uVar16 = CONCAT44(fVar15,fVar13) ^
               (CONCAT44(fVar15,fVar13) ^ uVar16) &
               CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,-(uint)((float)uVar16 < fVar13)))));
      fVar13 = (float)(iVar1 + -1);
      if (fVar18 <= (float)(iVar1 + -1)) {
        fVar13 = fVar18;
      }
      bVar19 = (byte)uVar16 & ~(byte)iVar4;
      bVar20 = (byte)(uVar16 >> 8) & ~(byte)((uint)iVar4 >> 8);
      bVar21 = (byte)(uVar16 >> 0x10) & ~(byte)((uint)iVar4 >> 0x10);
      bVar22 = (byte)(uVar16 >> 0x18) & ~(byte)((uint)iVar4 >> 0x18);
      bVar23 = (byte)(uVar16 >> 0x20) & ~(byte)iVar17;
      bVar24 = (byte)(uVar16 >> 0x28) & ~(byte)((uint)iVar17 >> 8);
      bVar25 = (byte)(uVar16 >> 0x30) & ~(byte)((uint)iVar17 >> 0x10);
      bVar26 = (byte)(uVar16 >> 0x38) & ~(byte)((uint)iVar17 >> 0x18);
      fVar14 = 0.0;
      iVar3 = (int)(float)CONCAT13(bVar22,CONCAT12(bVar21,CONCAT11(bVar20,bVar19)));
      iVar4 = (int)(float)CONCAT13(bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23)));
      uVar27 = (undefined1)((uint)iVar4 >> 8);
      uVar28 = (undefined1)((uint)iVar4 >> 0x10);
      uVar29 = (undefined1)((uint)iVar4 >> 0x18);
      fVar15 = 0.0;
      if (0.0 <= fVar18) {
        fVar15 = fVar13;
      }
      uVar10 = NEON_smin(CONCAT44(iVar11 + -2,iVar9 + -2),
                         CONCAT17(uVar29,CONCAT16(uVar28,CONCAT15(uVar27,CONCAT14((char)iVar4,iVar3)
                                                                 ))) ^
                         (CONCAT17(uVar29,CONCAT16(uVar28,CONCAT15(uVar27,CONCAT14((char)iVar4,iVar3
                                                                                  )))) ^
                         0x8000000080000000) &
                         CONCAT44(-(uint)((float)CONCAT13(bVar26,CONCAT12(bVar25,CONCAT11(bVar24,
                                                  bVar23))) == INFINITY),
                                  -(uint)((float)CONCAT13(bVar22,CONCAT12(bVar21,CONCAT11(bVar20,
                                                  bVar19))) == INFINITY)),4);
      iVar3 = -0x80000000;
      if (fVar15 != INFINITY) {
        iVar3 = (int)fVar15;
      }
      iVar17 = (int)((ulong)uVar10 >> 0x20);
      iVar4 = iVar1 + -2;
      if (iVar3 <= iVar1 + -2) {
        iVar4 = iVar3;
      }
      uVar16 = 0;
      fVar18 = (float)CONCAT13(bVar22,CONCAT12(bVar21,CONCAT11(bVar20,bVar19))) - (float)(int)uVar10
      ;
      fVar13 = (float)CONCAT13(bVar26,CONCAT12(bVar25,CONCAT11(bVar24,bVar23))) - (float)iVar17;
      do {
        uVar5 = (uint)uVar16;
        fVar30 = 1.0 - (fVar15 - (float)iVar4);
        if ((uVar16 & 1) != 0) {
          fVar30 = fVar15 - (float)iVar4;
        }
        fVar32 = 1.0 - fVar18;
        if ((uVar16 >> 1 & 1) != 0) {
          fVar32 = fVar18;
        }
        fVar31 = 1.0 - fVar13;
        if (3 < uVar5) {
          fVar31 = fVar13;
        }
        fVar31 = fVar31 * fVar30 * fVar32;
        if (0.0 < fVar31) {
          lVar6 = *(long *)(param_7 + 0x40);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar16 = CONCAT44(uVar5 >> 2,(int)(uVar16 >> 1)) & 0xffffffff00000001;
          uVar2 = (uVar5 & 1) + iVar4 +
                  ((int)uVar16 + (int)uVar10 + iVar9 * ((int)(uVar16 >> 0x20) + iVar17)) * iVar1;
          if (*(uint *)(lVar6 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar2 = *(uint *)(lVar6 + (long)(int)uVar2 * 4 + 0x20);
          fVar14 = fVar14 + fVar31 * (fVar8 * (float)(uVar2 >> 0x18) +
                                     param_6 * (float)(uVar2 >> 0x10 & 0xff) +
                                     fVar7 * (float)(uVar2 & 0xff) +
                                     param_5 * (float)(uVar2 >> 8 & 0xff));
        }
        uVar16 = (ulong)(uVar5 + 1);
      } while (uVar5 + 1 != 8);
      fVar13 = (fVar14 / fVar12) / 255.0;
    }
  }
  return fVar13;
}
//## RefinishCoat+Sample.RaiseAll :: public void RaiseAll(float level, float k = 1) { }
void RefinishCoat+Sample_RaiseAll(float param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  double dStack_68;
  
  if ((bRam0000000008307ea1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307ea1 = 1;
  }
  if (*(char *)(param_3 + 0x79) != '\0') {
    return;
  }
  fVar11 = 1.0;
  if (param_1 <= 1.0) {
    fVar11 = param_1;
  }
  fVar14 = 0.0;
  if (0.0 <= param_1) {
    fVar14 = fVar11 * 255.0;
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar13 = (double)fVar14;
  dVar12 = (double)func_0x07a3c350(dVar13,&dStack_68);
  puVar3 = PTR_DAT_07e6f800;
  if (0.0 <= fVar14) {
    if (dVar12 != 0.5) {
      dStack_68 = (double)(long)(dVar13 + 0.5);
      goto LAB_0387a144;
    }
    dVar12 = 1.0;
  }
  else {
    if (dVar12 != -0.5) {
      dStack_68 = (double)(long)(dVar13 + -0.5);
      goto LAB_0387a144;
    }
    dVar12 = -1.0;
  }
  if (((long)dStack_68 & 1U) != 0) {
    dStack_68 = dStack_68 + dVar12;
  }
LAB_0387a144:
  lVar8 = *(long *)(param_3 + 0x40);
  iVar1 = -0x80000000;
  if (dStack_68 != INFINITY) {
    iVar1 = (int)dStack_68;
  }
  if (lVar8 != 0) {
    lVar9 = 8;
    do {
      uVar10 = lVar9 - 8;
      if ((long)(int)*(uint *)(lVar8 + 0x18) <= (long)uVar10) {
        *(undefined1 *)(param_3 + 0x78) = 1;
        return;
      }
      if (*(uint *)(lVar8 + 0x18) <= uVar10) {
LAB_0387a258:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar2 = *(uint *)(lVar8 + lVar9 * 4);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = RefinishCoat+Sample_Up(param_2,uVar2,iVar1);
      uVar5 = RefinishCoat+Sample_Up(param_2,uVar2 >> 8,iVar1);
      uVar6 = RefinishCoat+Sample_Up(param_2,uVar2 >> 0x10,iVar1);
      iVar7 = RefinishCoat+Sample_Up(param_2,uVar2 >> 0x18,iVar1);
      lVar8 = *(long *)(param_3 + 0x40);
      if (lVar8 == 0) break;
      if (*(uint *)(lVar8 + 0x18) <= uVar10) goto LAB_0387a258;
      *(uint *)(lVar8 + lVar9 * 4) =
           (uVar6 & 0xff) << 0x10 | iVar7 << 0x18 | (uVar5 & 0xff) << 8 | uVar4 & 0xff;
      lVar9 = lVar9 + 1;
      lVar8 = *(long *)(param_3 + 0x40);
    } while (lVar8 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RefinishCoat+Sample.Sampling :: private void Sampling(List<ValueTuple`3<MeshFilter, MeshInfo, Boolean[]>> filters, ICollection<Collider> own, int seed) { }
/* WARNING: Removing unreachable block (ram,0x03876794) */
/* WARNING: Removing unreachable block (ram,0x038772c4) */
/* WARNING: Removing unreachable block (ram,0x038772f0) */
/* WARNING: Removing unreachable block (ram,0x038772f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RefinishCoat+Sample_Sampling(undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,long param_4,
                 long param_5,long *param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long **pplVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  float *pfVar22;
  long lVar23;
  long *plVar24;
  undefined8 *puVar25;
  int *piVar26;
  undefined8 *puVar27;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  double dVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined8 uVar49;
  float fVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined8 uVar60;
  float fVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  float fStack_240;
  float fStack_23c;
  float fStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  long lStack_1f8;
  long lStack_1f0;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  long lStack_1d0;
  long *plStack_1c8;
  undefined8 uStack_1c0;
  long lStack_1b8;
  long lStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  long lStack_190;
  long **pplStack_188;
  long lStack_180;
  long *plStack_178;
  long lStack_170;
  undefined8 uStack_168;
  long lStack_160;
  long lStack_158;
  long lStack_150;
  long lStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  long lStack_120;
  long *plStack_118;
  undefined8 uStack_110;
  long lStack_108;
  long lStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  long lStack_e0;
  undefined8 uStack_d8;
  float fStack_d0;
  float fStack_cc;
  long lStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  
  puVar6 = PTR_DAT_07e73a00;
  puVar5 = PTR_DAT_07e739f8;
  puVar4 = PTR_DAT_07e66ad8;
  if ((bRam0000000008307e93 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b7d8);
    func_0x0349d694(PTR_DAT_07e73a08);
    func_0x0349d694(PTR_DAT_07e6b7e0);
    func_0x0349d694(PTR_DAT_07e73a10);
    func_0x0349d694(PTR_DAT_07e6b7e8);
    func_0x0349d694(PTR_DAT_07e73a18);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e73a20);
    func_0x0349d694(PTR_DAT_07e73a28);
    func_0x0349d694(PTR_DAT_07e63b20);
    func_0x0349d694(PTR_DAT_07e73a30);
    func_0x0349d694(PTR_DAT_07e6bb58);
    func_0x0349d694(PTR_DAT_07e73a38);
    func_0x0349d694(PTR_DAT_07e73a40);
    func_0x0349d694(PTR_DAT_07e73a48);
    func_0x0349d694(PTR_DAT_07e6b7f0);
    func_0x0349d694(PTR_DAT_07e6bb70);
    func_0x0349d694(PTR_DAT_07e73a00);
    func_0x0349d694(PTR_DAT_07e73980);
    func_0x0349d694(PTR_DAT_07e73938);
    func_0x0349d694(PTR_DAT_07e73a50);
    func_0x0349d694(PTR_DAT_07e73a58);
    func_0x0349d694(PTR_DAT_07e68e70);
    func_0x0349d694(PTR_DAT_07e739f8);
    func_0x0349d694(PTR_DAT_07e6bb80);
    func_0x0349d694(PTR_DAT_07e73978);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66b90);
    func_0x0349d694(PTR_DAT_07e66ad8);
    func_0x0349d694(PTR_DAT_07e6f800);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e73a60);
    bRam0000000008307e93 = 1;
  }
  lStack_150 = 0;
  lStack_180 = 0;
  plStack_178 = (long *)0x0;
  lStack_190 = 0;
  pplStack_188 = (long **)0x0;
  uStack_1a0 = 0;
  lStack_1f8 = 0;
  fStack_1e8 = 0.0;
  fStack_1e4 = 0.0;
  lStack_1f0 = 0;
  plStack_1c8 = (long *)0x0;
  lStack_1d0 = 0;
  lStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_168 = 0;
  lStack_170 = 0;
  lStack_158 = 0;
  lStack_160 = 0;
  uStack_1a8 = 0;
  lStack_1b0 = 0;
  fStack_1e0 = 0.0;
  fStack_1dc = 0.0;
  plVar11 = (long *)func_0x0349d930(*(undefined8 *)puVar4);
  Random_Random(plVar11,param_7,0);
  lVar12 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04bda9ec(lVar12,*(undefined8 *)puVar6);
  if (param_5 != 0) {
    func_0x04bac960(&lStack_e0,param_5,*(undefined8 *)PTR_DAT_07e73a48);
    fVar53 = _UNK_0159dc54;
    uStack_168 = CONCAT44(uStack_d8._4_4_,(float)uStack_d8);
    lVar19 = CONCAT44(fStack_cc,fStack_d0);
    lStack_150 = lStack_c0;
    lStack_170 = lStack_e0;
    lStack_158 = lStack_c8;
    fStack_214 = 0.0;
    lStack_160 = lVar19;
    while( true ) {
      uVar13 = func_0x061067b8(&lStack_170,*(undefined8 *)PTR_DAT_07e73a10);
      lVar21 = lStack_150;
      lVar20 = lStack_158;
      lVar15 = lStack_160;
      if ((uVar13 & 1) == 0) break;
      if (lStack_160 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar14 = MeshFilter_148(lStack_160,0);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar29 = 0;
      for (uVar13 = 0; iVar9 = Mesh+MeshDataArray_120(lVar14,0), (long)uVar13 < (long)iVar9;
          uVar13 = uVar13 + 1) {
        iVar9 = Mesh+MeshDataArray_GetIndexCount(lVar14,uVar13 & 0xffffffff,0);
        iVar10 = Mesh+MeshDataArray_GetTopology(lVar14,uVar13 & 0xffffffff,0);
        if (iVar10 == 0) {
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(uint *)(lVar21 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (*(char *)(lVar21 + uVar13 + 0x20) != '\0') {
            uVar28 = uVar29;
            if ((int)(uVar29 + 2) < (int)(iVar9 + uVar29)) {
              do {
                fVar43 = (float)param_3;
                fVar33 = (float)lVar19;
                if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar18 = *(long *)(lVar20 + 0x10);
                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar1 = uVar28 + 2;
                if ((int)*(uint *)(lVar18 + 0x18) <= (int)uVar1) break;
                if (*(uint *)(lVar18 + 0x18) <= uVar28) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                if (*(long *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                fVar30 = (float)func_0x04dce2cc(*(long *)(lVar20 + 0x28),
                                                *(undefined4 *)
                                                 (lVar18 + (long)(int)uVar28 * 4 + 0x20),
                                                *(undefined8 *)PTR_DAT_07e68e70);
                lVar19 = *(long *)(lVar20 + 0x10);
                if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                if (*(uint *)(lVar19 + 0x18) <= uVar28 + 1) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                if (*(long *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                fVar42 = fVar33;
                fVar34 = fVar43;
                fVar31 = (float)func_0x04dce2cc(*(long *)(lVar20 + 0x28),
                                                *(undefined4 *)
                                                 (lVar19 + (long)(int)(uVar28 + 1) * 4 + 0x20),
                                                *(undefined8 *)PTR_DAT_07e68e70);
                lVar19 = *(long *)(lVar20 + 0x10);
                if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                if (*(uint *)(lVar19 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                if (*(long *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                fVar54 = fVar42;
                fVar44 = fVar34;
                fVar32 = (float)func_0x04dce2cc(*(long *)(lVar20 + 0x28),
                                                *(undefined4 *)
                                                 (lVar19 + (long)(int)uVar1 * 4 + 0x20),
                                                *(undefined8 *)PTR_DAT_07e68e70);
                if (cRam00000000083073ee == '\0') {
                  func_0x0349d694(PTR_DAT_07e64368);
                  cRam00000000083073ee = '\x01';
                }
                if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar50 = (fVar42 - fVar33) * (fVar44 - fVar43) -
                         (fVar34 - fVar43) * (fVar54 - fVar33);
                fVar43 = (fVar34 - fVar43) * (fVar32 - fVar30) -
                         (fVar31 - fVar30) * (fVar44 - fVar43);
                fVar33 = (fVar31 - fVar30) * (fVar54 - fVar33) -
                         (fVar42 - fVar33) * (fVar32 - fVar30);
                fVar50 = fVar50 * fVar50;
                param_3 = (ulong)(uint)fVar50;
                lVar19 = 0x3f000000;
                fVar33 = SQRT(fVar33 * fVar33 + fVar50 + fVar43 * fVar43) * 0.5;
                if (fVar53 < fVar33) {
                  lStack_e0 = 0;
                  uStack_d8._0_4_ = 0.0;
                  uStack_d8._4_4_ = 0.0;
                  fStack_d0 = 0.0;
                  fStack_cc = 0.0;
                  func_0x058244e4(fVar33,&lStack_e0,lVar15,lVar20,(int)uVar28 / 3,
                                  *(undefined8 *)PTR_DAT_07e73a60);
                  if (lVar12 == 0) {
LAB_03877148:
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  lVar18 = *(long *)(lVar12 + 0x10);
                  lVar23 = *(long *)PTR_DAT_07e73a38;
                  *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                  if (lVar18 == 0) goto LAB_03877148;
                  uVar1 = *(uint *)(lVar12 + 0x18);
                  if (uVar1 < *(uint *)(lVar18 + 0x18)) {
                    lVar18 = lVar18 + (long)(int)uVar1 * 0x18;
                    *(uint *)(lVar12 + 0x18) = uVar1 + 1;
                    *(ulong *)(lVar18 + 0x30) = CONCAT44(fStack_cc,fStack_d0);
                    *(ulong *)(lVar18 + 0x28) = CONCAT44(uStack_d8._4_4_,(float)uStack_d8);
                    *(long *)(lVar18 + 0x20) = lStack_e0;
                    func_0x0349d638(lVar18 + 0x20,0);
                  }
                  else {
                    uStack_138 = CONCAT44(uStack_d8._4_4_,(float)uStack_d8);
                    uStack_130 = CONCAT44(fStack_cc,fStack_d0);
                    lStack_140 = lStack_e0;
                    func_0x04bdb310(lVar12,&lStack_140,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
                  }
                  fStack_214 = fStack_214 + fVar33;
                }
                iVar10 = uVar28 + 5;
                uVar28 = uVar28 + 3;
              } while (iVar10 < (int)(iVar9 + uVar29));
            }
          }
        }
        uVar29 = iVar9 + uVar29;
      }
    }
    func_0x061067b4(&lStack_170,*(undefined8 *)PTR_DAT_07e73a08);
    if (lVar12 != 0) {
      if ((*(int *)(lVar12 + 0x18) == 0) || (fStack_214 <= 0.0)) {
        return;
      }
      lVar19 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220);
      puVar4 = PTR_DAT_07e73a58;
      if (0 < *(int *)(lVar12 + 0x18)) {
        fVar53 = 0.0;
        uVar13 = 0;
        do {
          func_0x04bdaf84(&lStack_e0,lVar12,uVar13 & 0xffffffff,*(undefined8 *)puVar4);
          if (lVar19 == 0) goto LAB_038770bc;
          if (*(uint *)(lVar19 + 0x18) <= uVar13) goto LAB_03877158;
          fVar53 = fVar53 + fStack_cc;
          *(float *)(lVar19 + 0x20 + uVar13 * 4) = fVar53;
          uVar13 = uVar13 + 1;
        } while ((long)uVar13 < (long)*(int *)(lVar12 + 0x18));
      }
      if (*(int *)(*(long *)PTR_DAT_07e66b90 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Physics+ContactEventDelegate_SyncTransforms(0);
      lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bb80);
      func_0x04d02684(lVar15,*(undefined8 *)PTR_DAT_07e6bb70);
      if (param_6 != (long *)0x0) {
        lVar20 = *param_6;
        uVar13 = (ulong)*(ushort *)(lVar20 + 0x12e);
        if (uVar13 != 0) {
          piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_07e73a20) {
              puVar16 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_03876574;
            }
            uVar13 = uVar13 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar13 != 0);
        }
        puVar16 = (undefined8 *)func_0x034d70c8(param_6,*(long *)PTR_DAT_07e73a20,0);
LAB_03876574:
        plStack_178 = (long *)(*(code *)*puVar16)(param_6,puVar16[1]);
        puVar7 = PTR_DAT_07e73a28;
        puVar6 = PTR_DAT_07e6bb58;
        puVar5 = PTR_DAT_07e63b20;
        puVar4 = PTR_DAT_07e639f0;
        uStack_d8 = &plStack_178;
        lStack_e0 = 0;
        if (plStack_178 != (long *)0x0) {
          do {
            plVar17 = plStack_178;
            lVar20 = *plStack_178;
            uVar13 = (ulong)*(ushort *)(lVar20 + 0x12e);
            if (uVar13 != 0) {
              piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
              do {
                if (*(long *)(piVar26 + -2) == *(long *)puVar5) {
                  puVar16 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                  goto LAB_03876600;
                }
                uVar13 = uVar13 - 1;
                piVar26 = piVar26 + 4;
              } while (uVar13 != 0);
            }
            puVar16 = (undefined8 *)func_0x034d70c8(plStack_178,*(long *)puVar5,0);
LAB_03876600:
            uVar13 = (*(code *)*puVar16)(plVar17,puVar16[1]);
            plVar17 = plStack_178;
            if ((uVar13 & 1) == 0) {
              if (plStack_178 == (long *)0x0) goto LAB_03876788;
              lVar20 = *plStack_178;
              uVar13 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar13 == 0) goto LAB_03876760;
              piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
              goto LAB_03876748;
            }
            if (plStack_178 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar20 = *plStack_178;
            uVar13 = (ulong)*(ushort *)(lVar20 + 0x12e);
            if (uVar13 != 0) {
              piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
              do {
                if (*(long *)(piVar26 + -2) == *(long *)puVar7) {
                  puVar16 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                  goto LAB_03876664;
                }
                uVar13 = uVar13 - 1;
                piVar26 = piVar26 + 4;
              } while (uVar13 != 0);
            }
            puVar16 = (undefined8 *)func_0x034d70c8(plStack_178,*(long *)puVar7,0);
LAB_03876664:
            lVar20 = (*(code *)*puVar16)(plVar17,puVar16[1]);
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar13 = Object+MarshalledUnityObject_op_Implicit(lVar20,0);
            if ((uVar13 & 1) != 0) {
              if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar13 = Collider_120(lVar20,0);
              if ((uVar13 & 1) != 0) {
                if (lVar15 == 0) {
LAB_03877170:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar21 = *(long *)(lVar15 + 0x10);
                lVar14 = *(long *)puVar6;
                *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
                if (lVar21 == 0) goto LAB_03877170;
                uVar29 = *(uint *)(lVar15 + 0x18);
                if (uVar29 < *(uint *)(lVar21 + 0x18)) {
                  *(uint *)(lVar15 + 0x18) = uVar29 + 1;
                  plVar17 = (long *)(lVar21 + (long)(int)uVar29 * 8 + 0x20);
                  *plVar17 = lVar20;
                  func_0x0349d638(plVar17,lVar20);
                }
                else {
                  func_0x04d02eec(lVar15,lVar20,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
            }
          } while (plStack_178 != (long *)0x0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
  goto LAB_038770bc;
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar26 = piVar26 + 4;
    if (uVar13 == 0) break;
LAB_03876748:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar16 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_0387677c;
    }
  }
LAB_03876760:
  puVar16 = (undefined8 *)func_0x034d70c8(plStack_178,*(long *)PTR_DAT_07e63a40,0);
LAB_0387677c:
  (*(code *)*puVar16)(plVar17,puVar16[1]);
LAB_03876788:
  puVar4 = PTR_DAT_07e73978;
  lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73978);
  puVar5 = PTR_DAT_07e73980;
  func_0x04ebd808(lVar21,*(undefined8 *)PTR_DAT_07e73980);
  lVar20 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04ebd808(lVar20,*(undefined8 *)puVar5);
  if (lVar15 != 0) {
    func_0x04d03ae0(&lStack_e0,lVar15,*(undefined8 *)PTR_DAT_07e6b7f0);
    puVar4 = PTR_DAT_07e6b7e0;
    pplStack_188 = uStack_d8;
    lStack_180 = CONCAT44(fStack_cc,fStack_d0);
    plStack_118 = &lStack_190;
    lStack_190 = lStack_e0;
    lStack_120 = 0;
    fVar53 = 0.0;
    while( true ) {
      uVar13 = func_0x0612bba4(&lStack_190,*(undefined8 *)puVar4);
      if ((uVar13 & 1) == 0) break;
      if (lStack_180 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Collider_164(&lStack_e0,lStack_180,0);
      fVar30 = fStack_cc;
      fVar43 = fStack_d0;
      fVar33 = uStack_d8._4_4_;
      if (cRam00000000083073ee == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083073ee = '\x01';
      }
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar33 = fVar33 + fVar33;
      fVar43 = fVar43 + fVar43;
      fVar30 = fVar30 + fVar30;
      fVar33 = SQRT(fVar33 * fVar33 + fVar43 * fVar43 + fVar30 * fVar30);
      if (fVar53 <= fVar33) {
        fVar53 = fVar33;
      }
    }
    func_0x0612bba0(&lStack_190,*(undefined8 *)PTR_DAT_07e6b7d8);
    if (fVar53 <= 0.0) {
      fVar53 = 1.0;
    }
    if (plVar11 != (long *)0x0) {
      dVar41 = (double)(**(code **)(*plVar11 + 0x1b8))(plVar11,*(undefined8 *)(*plVar11 + 0x1c0));
      puVar4 = PTR_DAT_07e68e70;
      fVar33 = _UNK_0159dae0;
      if (lVar19 != 0) {
        iVar9 = 0;
        do {
          uVar29 = *(uint *)(lVar19 + 0x18) - 1;
          if ((int)uVar29 < 1) {
            iVar10 = 0;
          }
          else {
            iVar10 = 0;
            do {
              while( true ) {
                iVar2 = iVar10 + uVar29;
                if (iVar2 < 0) {
                  iVar2 = iVar2 + 1;
                }
                uVar28 = iVar2 >> 1;
                if (*(uint *)(lVar19 + 0x18) <= uVar28) goto LAB_03877158;
                if (fStack_214 * (float)dVar41 <= *(float *)(lVar19 + (long)(int)uVar28 * 4 + 0x20))
                break;
                iVar10 = uVar28 + 1;
                if ((int)uVar29 <= iVar10) goto LAB_03876974;
              }
              uVar29 = uVar28;
            } while (iVar10 < (int)uVar28);
          }
LAB_03876974:
          func_0x04bdaf84(&lStack_e0,lVar12,iVar10,*(undefined8 *)PTR_DAT_07e73a58);
          fVar42 = fStack_d0;
          pplVar8 = uStack_d8;
          lVar14 = lStack_e0;
          dVar41 = (double)(**(code **)(*plVar11 + 0x1b8))
                                     (plVar11,*(undefined8 *)(*plVar11 + 0x1c0));
          fVar54 = (float)dVar41;
          dVar41 = (double)(**(code **)(*plVar11 + 0x1b8))
                                     (plVar11,*(undefined8 *)(*plVar11 + 0x1c0));
          fVar34 = (float)dVar41;
          fVar31 = fVar54 + fVar34;
          fVar43 = 1.0 - fVar54;
          fVar30 = 1.0 - fVar34;
          if (fVar31 <= 1.0) {
            fVar43 = fVar54;
            fVar30 = fVar34;
          }
          if (pplVar8 == (long **)0x0) break;
          plVar17 = pplVar8[2];
          if (plVar17 == (long *)0x0) break;
          uVar28 = (int)fVar42 * 3;
          uVar29 = *(uint *)(plVar17 + 3);
          if (((uVar29 <= uVar28) || (uVar29 <= uVar28 + 1)) || (uVar29 <= uVar28 + 2)) {
LAB_03877158:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (pplVar8[5] == (long *)0x0) break;
          uVar29 = *(uint *)((long)plVar17 + (long)(int)uVar28 * 4 + 0x20);
          uVar1 = *(uint *)((long)plVar17 + (long)(int)(uVar28 + 1) * 4 + 0x20);
          uVar28 = *(uint *)((long)plVar17 + (long)(int)(uVar28 + 2) * 4 + 0x20);
          fVar42 = fVar43;
          fVar34 = (float)func_0x04dce2cc(pplVar8[5],uVar29,*(undefined8 *)puVar4);
          if (pplVar8[5] == (long *)0x0) break;
          fVar54 = fVar42;
          fVar44 = fVar31;
          fVar32 = (float)func_0x04dce2cc(pplVar8[5],uVar1,*(undefined8 *)puVar4);
          if (pplVar8[5] == (long *)0x0) break;
          fVar50 = fVar54;
          fVar45 = fVar44;
          fVar35 = (float)func_0x04dce2cc(pplVar8[5],uVar28,*(undefined8 *)puVar4);
          if (pplVar8[6] == (long *)0x0) break;
          fVar47 = fVar50;
          fVar48 = fVar45;
          fVar36 = (float)func_0x04dce2cc(pplVar8[6],uVar29,*(undefined8 *)puVar4);
          if (pplVar8[6] == (long *)0x0) break;
          fVar46 = fVar47;
          fVar55 = fVar48;
          fVar37 = (float)func_0x04dce2cc(pplVar8[6],uVar1,*(undefined8 *)puVar4);
          if (pplVar8[6] == (long *)0x0) break;
          fVar56 = fVar46;
          fVar57 = fVar55;
          fVar38 = (float)func_0x04dce2cc(pplVar8[6],uVar28,*(undefined8 *)puVar4);
          if (cRam00000000083073ed == '\0') {
            func_0x0349d694(PTR_DAT_07e640a8);
            cRam00000000083073ed = '\x01';
          }
          if (cRam00000000083073ee == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083073ee = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar39 = (1.0 - fVar43) - fVar30;
          fVar36 = fVar39 * fVar36 + fVar43 * fVar37 + fVar30 * fVar38;
          fVar46 = fVar39 * fVar47 + fVar43 * fVar46 + fVar30 * fVar56;
          fVar47 = fVar39 * fVar48 + fVar43 * fVar55 + fVar30 * fVar57;
          fVar48 = SQRT(fVar47 * fVar47 + fVar36 * fVar36 + fVar46 * fVar46);
          if (fVar48 <= fVar33) {
            pfVar22 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
            fVar46 = pfVar22[1];
            fVar47 = pfVar22[2];
            fVar36 = *pfVar22;
          }
          else {
            fVar36 = fVar36 / fVar48;
            fVar46 = fVar46 / fVar48;
            fVar47 = fVar47 / fVar48;
          }
          plVar17 = pplVar8[3];
          if (plVar17 == (long *)0x0) break;
          uVar3 = *(uint *)(plVar17 + 3);
          if (((uVar3 <= uVar29) || (uVar3 <= uVar1)) || (uVar3 <= uVar28)) goto LAB_03877158;
          plVar24 = pplVar8[4];
          uVar49 = *(undefined8 *)((long)plVar17 + (long)(int)uVar29 * 0xc + 0x20);
          fVar55 = *(float *)((long)plVar17 + (long)(int)uVar29 * 0xc + 0x28);
          uVar51 = *(undefined8 *)((long)plVar17 + (long)(int)uVar1 * 0xc + 0x20);
          fVar37 = *(float *)((long)plVar17 + (long)(int)uVar1 * 0xc + 0x28);
          fVar48 = *(float *)((long)plVar17 + (long)(int)uVar28 * 0xc + 0x28);
          uVar52 = *(undefined8 *)((long)plVar17 + (long)(int)uVar28 * 0xc + 0x20);
          if ((plVar24 == (long *)0x0) || (*(uint *)(plVar24 + 3) != uVar3)) {
            uVar62 = NEON_rev64(uVar49,4);
            uVar63 = NEON_ext(uVar52,uVar51,4,1);
            fVar56 = fVar48 - fVar55;
            fVar57 = fVar37 - fVar55;
            uVar60 = NEON_ext(uVar51,uVar52,4,1);
            fVar38 = (float)uVar60 - (float)uVar62;
            fVar61 = (float)((ulong)uVar62 >> 0x20);
            fVar58 = (float)((ulong)uVar60 >> 0x20) - fVar61;
            fVar59 = (float)uVar63 - (float)uVar62;
            fVar61 = (float)((ulong)uVar63 >> 0x20) - fVar61;
            uVar60 = NEON_rev64(CONCAT44(fVar57,fVar56),4);
            uVar62 = NEON_ext(CONCAT44(fVar61,fVar59),CONCAT44(fVar58,fVar38),4,1);
            fStack_240 = fVar56 * fVar38 - fVar59 * (float)uVar60;
            fStack_23c = fVar57 * fVar58 - fVar61 * (float)((ulong)uVar60 >> 0x20);
            fVar56 = (float)uVar62 * fVar59 - (float)((ulong)uVar62 >> 0x20) * fVar58;
          }
          else {
            puVar25 = (undefined8 *)((long)plVar24 + (long)(int)uVar29 * 0xc + 0x20);
            puVar27 = (undefined8 *)((long)plVar24 + (long)(int)uVar1 * 0xc + 0x20);
            puVar16 = (undefined8 *)((long)plVar24 + (long)(int)uVar28 * 0xc + 0x20);
            uVar60 = *puVar25;
            uVar62 = *puVar27;
            uVar63 = *puVar16;
            fStack_240 = (float)uVar60 * fVar39 + (float)uVar62 * fVar43 + (float)uVar63 * fVar30;
            fStack_23c = (float)((ulong)uVar60 >> 0x20) * fVar39 +
                         (float)((ulong)uVar62 >> 0x20) * fVar43 +
                         (float)((ulong)uVar63 >> 0x20) * fVar30;
            fVar56 = fVar39 * *(float *)(puVar25 + 1) + fVar43 * *(float *)(puVar27 + 1) +
                     fVar30 * *(float *)(puVar16 + 1);
          }
          fStack_1e0 = 0.0;
          fStack_1dc = 0.0;
          lStack_1f8 = 0;
          fStack_1e8 = 0.0;
          fStack_1e4 = 0.0;
          lStack_1f0 = 0;
          fVar31 = fVar39 * fVar31 + fVar43 * fVar44 + fVar30 * fVar45;
          uStack_200 = CONCAT44(fVar47,fVar46);
          uStack_210 = CONCAT44(fVar39 * fVar42 + fVar43 * fVar54 + fVar30 * fVar50,
                                fVar39 * fVar34 + fVar43 * fVar32 + fVar30 * fVar35);
          uStack_208 = (long *)CONCAT44(fVar36,fVar31);
          if (lVar14 == 0) break;
          fVar42 = (float)((ulong)uVar49 >> 0x20) * fVar39 + (float)((ulong)uVar51 >> 0x20) * fVar43
                   + (float)((ulong)uVar52 >> 0x20) * fVar30;
          lVar18 = CONCAT44(fVar42,(float)uVar49 * fVar39 + (float)uVar51 * fVar43 +
                                   (float)uVar52 * fVar30);
          fVar43 = fVar39 * fVar55 + fVar43 * fVar37 + fVar30 * fVar48;
          lStack_1f8 = Component_148(lVar14,0);
          func_0x0349d638(&lStack_1f8,lStack_1f8);
          puVar5 = PTR_DAT_07e73a40;
          fStack_1e4 = fStack_240;
          fStack_1e0 = fStack_23c;
          uStack_1a8 = CONCAT44(fStack_240,fVar43);
          uStack_1a0 = CONCAT44(fVar56,fStack_23c);
          plStack_1c8 = uStack_208;
          lStack_1d0 = uStack_210;
          lStack_1b8 = lStack_1f8;
          uStack_1c0 = uStack_200;
          lStack_1f0 = lVar18;
          fStack_1e8 = fVar43;
          fStack_1dc = fVar56;
          lStack_1b0 = lVar18;
          if (lVar21 == 0) break;
          uStack_f8 = CONCAT44(fStack_240,fVar43);
          uStack_f0 = CONCAT44(fVar56,fStack_23c);
          lVar23 = *(long *)(lVar21 + 0x10);
          plStack_118 = uStack_208;
          lStack_120 = uStack_210;
          lStack_108 = lStack_1f8;
          uStack_110 = uStack_200;
          *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
          lStack_100 = lVar18;
          if (lVar23 == 0) break;
          uVar29 = *(uint *)(lVar21 + 0x18);
          if (uVar29 < *(uint *)(lVar23 + 0x18)) {
            lVar23 = lVar23 + (long)(int)uVar29 * 0x38;
            *(uint *)(lVar21 + 0x18) = uVar29 + 1;
            *(long **)(lVar23 + 0x28) = uStack_208;
            *(long *)(lVar23 + 0x20) = uStack_210;
            *(long *)(lVar23 + 0x38) = lStack_1f8;
            *(undefined8 *)(lVar23 + 0x30) = uStack_200;
            *(undefined8 *)(lVar23 + 0x48) = uStack_f8;
            *(long *)(lVar23 + 0x40) = lVar18;
            *(undefined8 *)(lVar23 + 0x50) = uStack_f0;
            func_0x0349d638(lVar23 + 0x38,0);
          }
          else {
            lStack_e0 = uStack_210;
            lStack_c8 = lStack_1f8;
            uStack_d8._0_4_ = fVar31;
            uStack_d8._4_4_ = fVar36;
            fStack_d0 = fVar46;
            fStack_cc = fVar47;
            lStack_c0 = lVar18;
            uStack_b8 = uStack_f8;
            uStack_b0 = uStack_f0;
            func_0x04ebe158(lVar21,&lStack_e0,
                            *(undefined8 *)
                             (*(long *)(*(long *)(*(long *)puVar5 + 0x20) + 0xc0) + 0x70));
          }
          lVar14 = Component_148(lVar14,0);
          if (lVar14 == 0) break;
          uVar40 = Transform+Enumerator_TransformPoint(lVar18,fVar42,fVar43,lVar14,0);
          fVar30 = (float)Transform+Enumerator_TransformDirection(lVar14,0);
          if (cRam00000000083073ed == '\0') {
            func_0x0349d694(PTR_DAT_07e640a8);
            cRam00000000083073ed = '\x01';
          }
          if (cRam00000000083073ee == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083073ee = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar34 = SQRT(fVar56 * fVar56 + fVar30 * fVar30 + fStack_23c * fStack_23c);
          if (fVar34 <= fVar33) {
            pfVar22 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
            fStack_23c = pfVar22[1];
            fVar56 = pfVar22[2];
            fVar30 = *pfVar22;
          }
          else {
            fVar30 = fVar30 / fVar34;
            fStack_23c = fStack_23c / fVar34;
            fVar56 = fVar56 / fVar34;
          }
          if (fVar56 * fVar56 + fStack_23c * fStack_23c + fVar30 * fVar30 < 0.5) {
LAB_03877060:
            if (iVar9 == 0x27f) {
              if (lVar20 != 0) {
LAB_038770c8:
                if (*(long *)(param_4 + 0x88) != 0) {
                  if (*(int *)(lVar20 + 0x18) < 0x18) {
                    lVar20 = lVar21;
                  }
                  func_0x04ebe3e8(*(long *)(param_4 + 0x88),lVar20,*(undefined8 *)PTR_DAT_07e73a30);
                  return;
                }
              }
              break;
            }
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_07e6f800 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar13 = RefinishCoat+Sample_Escapes(uVar40,fVar42,fVar43,fVar30,fStack_23c,fVar56,fVar53,lVar15);
            if ((uVar13 & 1) == 0) goto LAB_03877060;
            if (lVar20 == 0) break;
            lVar14 = *(long *)(lVar20 + 0x10);
            lVar18 = *(long *)PTR_DAT_07e73a40;
            *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
            if (lVar14 == 0) break;
            uVar29 = *(uint *)(lVar20 + 0x18);
            if (uVar29 < *(uint *)(lVar14 + 0x18)) {
              lVar14 = lVar14 + (long)(int)uVar29 * 0x38;
              *(uint *)(lVar20 + 0x18) = uVar29 + 1;
              *(long **)(lVar14 + 0x28) = plStack_1c8;
              *(long *)(lVar14 + 0x20) = lStack_1d0;
              *(long *)(lVar14 + 0x38) = lStack_1b8;
              *(undefined8 *)(lVar14 + 0x30) = uStack_1c0;
              *(undefined8 *)(lVar14 + 0x48) = uStack_1a8;
              *(long *)(lVar14 + 0x40) = lStack_1b0;
              *(undefined8 *)(lVar14 + 0x50) = uStack_1a0;
              func_0x0349d638(lVar14 + 0x38,0);
            }
            else {
              uStack_d8._0_4_ = SUB84(plStack_1c8,0);
              uStack_d8._4_4_ = (float)((ulong)plStack_1c8 >> 0x20);
              lStack_e0 = lStack_1d0;
              lStack_c8 = lStack_1b8;
              fStack_d0 = (float)uStack_1c0;
              fStack_cc = (float)((ulong)uStack_1c0 >> 0x20);
              uStack_b8 = uStack_1a8;
              lStack_c0 = lStack_1b0;
              uStack_b0 = uStack_1a0;
              func_0x04ebe158(lVar20,&lStack_e0,
                              *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
            }
            if (iVar9 == 0x27f) goto LAB_038770c8;
          }
          iVar9 = iVar9 + 1;
          dVar41 = (double)(**(code **)(*plVar11 + 0x1b8))
                                     (plVar11,*(undefined8 *)(*plVar11 + 0x1c0));
        } while (lVar19 != 0);
      }
    }
  }
LAB_038770bc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RefinishCoat+Sample.SandLook :: public void SandLook(bool on) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RefinishCoat+Sample_SandLook(long param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  *(undefined1 *)(param_1 + 0x7a) = param_2;
  if ((bRam0000000008307e95 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66400);
    func_0x0349d694(PTR_DAT_07e66408);
    func_0x0349d694(PTR_DAT_07e66410);
    func_0x0349d694(PTR_DAT_07e66418);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307e95 = 1;
  }
  puVar5 = PTR_DAT_07e6f800;
  puVar4 = PTR_DAT_07e66408;
  puVar3 = PTR_DAT_07e66400;
  puVar2 = PTR_DAT_07e639f0;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uVar1 = _UNK_0159cec0;
  if (*(int *)(param_1 + 0x10) != 2) {
    uVar1 = *(undefined4 *)(&UNK_015a42e8 + (ulong)(*(int *)(param_1 + 0x10) == 0) * 4);
  }
  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_98,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_07e66418);
  lStack_70 = lStack_88;
  uStack_78 = puStack_90;
  uStack_80 = uStack_98;
  uStack_98 = 0;
  puStack_90 = &uStack_80;
  do {
    do {
      uVar7 = func_0x0612bba4(&uStack_80,*(undefined8 *)puVar4);
      lVar6 = lStack_70;
      if ((uVar7 & 1) == 0) {
        func_0x0612bba0(&uStack_80,*(undefined8 *)puVar3);
        return;
      }
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
    } while ((uVar7 & 1) == 0);
    if (*(char *)(param_1 + 0x79) == '\0') {
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Material_SetTexture(lVar6,**(undefined4 **)(*(long *)puVar5 + 0xb8),
                      *(undefined8 *)(param_1 + 0x38),0);
    }
    lVar8 = *(long *)puVar5;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar5;
    }
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar10 = 0x3f800000;
    if (*(char *)(param_1 + 0x79) != '\0') {
      uVar10 = 0x40000000;
    }
    Material_SetVector(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),
                    *(undefined4 *)(param_1 + 0x5c),uVar10,lVar6,
                    *(undefined4 *)(*(long *)(lVar8 + 0xb8) + 4),0);
    lVar8 = *(long *)puVar5;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar5;
    }
    Material_SetVector(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
                    *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x80),lVar6,
                    *(undefined4 *)(*(long *)(lVar8 + 0xb8) + 8),0);
    uVar10 = 0x3f800000;
    if (*(int *)(param_1 + 0x10) != 2) {
      uVar10 = 0;
    }
    uVar9 = 0;
    if (*(char *)(param_1 + 0x7a) != '\0') {
      uVar9 = 0x3f800000;
    }
    Material_SetVector(uVar9,uVar10,uVar1,*(undefined4 *)(param_1 + 0x7c),lVar6,
                    *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc),0);
  } while( true );
}
//## RefinishCoat+Sample.SetFull :: public void SetFull() { }
void RefinishCoat+Sample_SetFull(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e98 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e98 = 1;
  }
  *(undefined1 *)(param_1 + 0x79) = 1;
  RefinishCoat+Sample_Bind(param_1);
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar3 = *(long *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e639f0;
  uVar4 = 0;
  if ((bRam000000000831c3dc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam000000000831c3dc = 1;
    uVar4 = extraout_x1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
    uVar4 = extraout_x1_00;
  }
  puVar1 = PTR_DAT_07f01090;
  if ((bRam000000000831c3db & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f01090,uVar4);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000831c3db = 1;
  }
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x034d6de8();
  }
  uVar4 = 0;
  if (lVar3 != 0) {
    uVar4 = *(undefined8 *)(lVar3 + 0x10);
  }
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (pcRam000000000831c438 == (code *)0x0) {
    pcRam000000000831c438 = (code *)func_0x0349d650(&UNK_0155d8a2);
  }
                    /* WARNING: Could not recover jumptable at 0x073f93ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831c438)(0,uVar4);
  return;
}
//## RefinishCoat+Sample.SetHint :: public void SetHint(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RefinishCoat+Sample_SetHint(float param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  
  if ((bRam0000000008307e96 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66400);
    func_0x0349d694(PTR_DAT_07e66408);
    func_0x0349d694(PTR_DAT_07e66410);
    func_0x0349d694(PTR_DAT_07e66418);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307e96 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  if (_UNK_0159d278 <= ABS(param_1 - *(float *)(param_2 + 0x7c))) {
    *(float *)(param_2 + 0x7c) = param_1;
    uVar1 = _UNK_0159cec0;
    if (*(int *)(param_2 + 0x10) != 2) {
      uVar1 = *(undefined4 *)(&UNK_015a42e8 + (ulong)(*(int *)(param_2 + 0x10) == 0) * 4);
    }
    if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04d03ae0(&uStack_68,*(long *)(param_2 + 0x28),*(undefined8 *)PTR_DAT_07e66418);
    puVar4 = PTR_DAT_07e6f800;
    puVar3 = PTR_DAT_07e66408;
    puVar2 = PTR_DAT_07e639f0;
    while (uVar6 = func_0x0612bba4(&uStack_68,*(undefined8 *)puVar3), lVar5 = lStack_58,
          (uVar6 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
      if ((uVar6 & 1) != 0) {
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar8 = 0x3f800000;
        if (*(int *)(param_2 + 0x10) != 2) {
          uVar8 = 0;
        }
        uVar7 = 0;
        if (*(char *)(param_2 + 0x7a) != '\0') {
          uVar7 = 0x3f800000;
        }
        Material_SetVector(uVar7,uVar8,uVar1,*(undefined4 *)(param_2 + 0x7c),lVar5,
                        *(undefined4 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xc),0);
      }
    }
    func_0x0612bba0(&uStack_68,*(undefined8 *)PTR_DAT_07e66400);
  }
  return;
}
//## RefinishCoat+Sample.SetWet :: public void SetWet(float k) { }
void RefinishCoat+Sample_SetWet(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000008307e97 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66400);
    func_0x0349d694(PTR_DAT_07e66408);
    func_0x0349d694(PTR_DAT_07e66410);
    func_0x0349d694(PTR_DAT_07e66418);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307e97 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  fVar7 = 1.0;
  if (param_1 <= 1.0) {
    fVar7 = param_1;
  }
  fVar8 = 0.0;
  if (0.0 <= param_1) {
    fVar8 = fVar7;
  }
  *(float *)(param_2 + 0x80) = fVar8;
  puVar4 = PTR_DAT_07e6f800;
  puVar3 = PTR_DAT_07e66408;
  puVar2 = PTR_DAT_07e66400;
  puVar1 = PTR_DAT_07e639f0;
  if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_58,*(long *)(param_2 + 0x28),*(undefined8 *)PTR_DAT_07e66418);
  while( true ) {
    do {
      uVar6 = func_0x0612bba4(&uStack_58,*(undefined8 *)puVar3);
      lVar5 = lStack_48;
      if ((uVar6 & 1) == 0) {
        func_0x0612bba0(&uStack_58,*(undefined8 *)puVar2);
        return;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
    } while ((uVar6 & 1) == 0);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar5 == 0) break;
    Material_SetVector(*(undefined4 *)(param_2 + 0x6c),*(undefined4 *)(param_2 + 0x70),
                    *(undefined4 *)(param_2 + 0x74),*(undefined4 *)(param_2 + 0x80),lVar5,
                    *(undefined4 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8),0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RefinishCoat+Sample.Stamp :: public float Stamp(Vector3 wp, Vector3 wn, float radius, float amount, float cap) { }
float RefinishCoat+Sample_Stamp(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,long param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  double dVar23;
  float in_stack_00000000;
  uint uStack_b0;
  float fStack_ac;
  double dStack_a8;
  
  fVar19 = param_4;
  if ((bRam0000000008307e9c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f800);
    bRam0000000008307e9c = 1;
  }
  fStack_ac = 0.0;
  if (param_8 <= 0.0) {
    return 0.0;
  }
  if (param_7 <= 0.0) {
    return 0.0;
  }
  if (*(char *)(param_9 + 0x79) != '\0') {
    return 0.0;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6f800 + 0xe4) == 0) {
    func_0x0349d814(0);
  }
  fVar14 = (float)RefinishCoat+Sample_Weights(param_4,1);
  fVar17 = 1.0;
  if (in_stack_00000000 <= 1.0) {
    fVar17 = in_stack_00000000;
  }
  fVar18 = 0.0;
  if (0.0 <= in_stack_00000000) {
    fVar18 = fVar17 * 255.0;
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  puVar6 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar23 = (double)fVar18;
  dVar15 = (double)func_0x07a3c350(dVar23,&dStack_a8);
  if (0.0 <= fVar18) {
    if (dVar15 != 0.5) {
      dStack_a8 = (double)(long)(dVar23 + 0.5);
      goto LAB_03878ed4;
    }
    dVar15 = 1.0;
  }
  else {
    if (dVar15 != -0.5) {
      dStack_a8 = (double)(long)(dVar23 + -0.5);
      goto LAB_03878ed4;
    }
    dVar15 = -1.0;
  }
  if (((long)dStack_a8 & 1U) != 0) {
    dStack_a8 = dStack_a8 + dVar15;
  }
LAB_03878ed4:
  fVar17 = *(float *)(param_9 + 0x54);
  iVar20 = *(int *)(param_9 + 0x48);
  fVar18 = *(float *)(param_9 + 0x6c);
  iVar1 = -0x80000000;
  if (dStack_a8 != INFINITY) {
    iVar1 = (int)dStack_a8;
  }
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar17 = ((param_1 - param_7) - fVar17) * fVar18 * (float)iVar20 + -0.5;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar18 = *(float *)(param_9 + 0x54);
  iVar20 = *(int *)(param_9 + 0x48);
  uVar10 = (uint)fVar17;
  fVar16 = *(float *)(param_9 + 0x6c);
  uVar2 = 0;
  if ((float)(int)fVar17 != INFINITY) {
    uVar2 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
  }
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  fVar17 = ((param_1 + param_7) - fVar18) * fVar16 * (float)iVar20 + -0.5;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar18 = *(float *)(param_9 + 0x58);
  fVar16 = *(float *)(param_9 + 0x70);
  iVar21 = *(int *)(param_9 + 0x4c);
  iVar3 = -0x80000000;
  if ((float)(int)fVar17 != INFINITY) {
    iVar3 = (int)fVar17;
  }
  iVar20 = iVar20 + -1;
  if (iVar3 <= iVar20) {
    iVar20 = iVar3;
  }
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar17 = ((param_2 - param_7) - fVar18) * fVar16 * (float)iVar21 + -0.5;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar18 = *(float *)(param_9 + 0x58);
  iVar3 = *(int *)(param_9 + 0x4c);
  uVar11 = (uint)fVar17;
  fVar16 = *(float *)(param_9 + 0x70);
  uVar10 = 0;
  if ((float)(int)fVar17 != INFINITY) {
    uVar10 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
  }
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  fVar17 = ((param_2 + param_7) - fVar18) * fVar16 * (float)iVar3 + -0.5;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar18 = *(float *)(param_9 + 0x5c);
  fVar16 = *(float *)(param_9 + 0x74);
  iVar22 = *(int *)(param_9 + 0x50);
  iVar21 = -0x80000000;
  if ((float)(int)fVar17 != INFINITY) {
    iVar21 = (int)fVar17;
  }
  iVar3 = iVar3 + -1;
  if (iVar21 <= iVar3) {
    iVar3 = iVar21;
  }
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar17 = ((param_3 - param_7) - fVar18) * fVar16 * (float)iVar22 + -0.5;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar18 = *(float *)(param_9 + 0x5c);
  iVar21 = *(int *)(param_9 + 0x50);
  uVar11 = (uint)fVar17;
  fVar16 = *(float *)(param_9 + 0x74);
  uStack_b0 = 0;
  if ((float)(int)fVar17 != INFINITY) {
    uStack_b0 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
  }
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  fVar17 = ((param_3 + param_7) - fVar18) * fVar16 * (float)iVar21 + -0.5;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fStack_ac = 0.0;
  iVar22 = -0x80000000;
  if ((float)(int)fVar17 != INFINITY) {
    iVar22 = (int)fVar17;
  }
  iVar21 = iVar21 + -1;
  if (iVar22 <= iVar21) {
    iVar21 = iVar22;
  }
  fVar17 = 0.0;
  if ((int)uStack_b0 <= iVar21) {
    do {
      if ((int)uVar10 <= iVar3) {
        fVar17 = (*(float *)(param_9 + 0x5c) +
                 *(float *)(param_9 + 0x68) *
                 (((float)(int)uStack_b0 + 0.5) / (float)*(int *)(param_9 + 0x50))) - param_3;
        uVar11 = uVar10;
        do {
          if ((int)uVar2 <= iVar20) {
            fVar18 = (*(float *)(param_9 + 0x58) +
                     *(float *)(param_9 + 100) *
                     (((float)(int)uVar11 + 0.5) / (float)*(int *)(param_9 + 0x4c))) - param_2;
            uVar13 = uVar2;
            do {
              fVar16 = (*(float *)(param_9 + 0x54) +
                       *(float *)(param_9 + 0x60) *
                       (((float)(int)uVar13 + 0.5) / (float)*(int *)(param_9 + 0x48))) - param_1;
              fVar16 = (fVar17 * fVar17 + fVar18 * fVar18 + fVar16 * fVar16) / (param_7 * param_7);
              if (fVar16 < 1.0) {
                lVar12 = *(long *)(param_9 + 0x40);
                if (lVar12 == 0) {
LAB_0387943c:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar5 = uVar13 + *(int *)(param_9 + 0x48) *
                                 (uVar11 + uStack_b0 * *(int *)(param_9 + 0x4c));
                if (*(uint *)(lVar12 + 0x18) <= uVar5) {
LAB_03879438:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                uVar4 = *(uint *)(lVar12 + (long)(int)uVar5 * 4 + 0x20);
                if (*(int *)(*(long *)PTR_DAT_07e6f800 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar16 = 1.0 - fVar16;
                fVar16 = fVar16 * fVar16 * param_8;
                uVar7 = RefinishCoat+Sample_Add(fVar14 * fVar16,uVar4,iVar1,&fStack_ac);
                uVar8 = RefinishCoat+Sample_Add(param_5 * fVar16,uVar4 >> 8,iVar1,&fStack_ac);
                uVar9 = RefinishCoat+Sample_Add(param_6 * fVar16,uVar4 >> 0x10,iVar1,&fStack_ac);
                iVar22 = RefinishCoat+Sample_Add(fVar19 * fVar16,uVar4 >> 0x18,iVar1,&fStack_ac);
                lVar12 = *(long *)(param_9 + 0x40);
                if (lVar12 == 0) goto LAB_0387943c;
                if (*(uint *)(lVar12 + 0x18) <= uVar5) goto LAB_03879438;
                *(uint *)(lVar12 + (long)(int)uVar5 * 4 + 0x20) =
                     (uVar9 & 0xff) << 0x10 | iVar22 << 0x18 | (uVar8 & 0xff) << 8 | uVar7 & 0xff;
              }
              uVar13 = uVar13 + 1;
            } while ((int)uVar13 <= iVar20);
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 <= iVar3);
      }
      uStack_b0 = uStack_b0 + 1;
    } while ((int)uStack_b0 <= iVar21);
    fVar17 = fStack_ac;
    if (0.0 < fStack_ac) {
      *(undefined1 *)(param_9 + 0x78) = 1;
    }
  }
  return fVar17;
}
//## RefinishCoat+Sample.Suits :: public static bool Suits(Transform obj, PartData def, out Kind kind, out bool sand, out Color tint, List<Material> targets) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte RefinishCoat+Sample_Suits(undefined1 param_1 [16],float param_2,float param_3,long param_4,long param_5,
                 uint *param_6,undefined1 *param_7,undefined8 *param_8,long param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  bool bVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  byte bVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  float fStack_a8;
  float fStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  
  puVar7 = PTR_DAT_07e73948;
  if ((bRam0000000008307e90 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e663d8);
    func_0x0349d694(PTR_DAT_07e66328);
    func_0x0349d694(PTR_DAT_07e66338);
    func_0x0349d694(PTR_DAT_07e66348);
    func_0x0349d694(PTR_DAT_07e663e0);
    func_0x0349d694(PTR_DAT_07e66758);
    func_0x0349d694(PTR_DAT_07e663e8);
    func_0x0349d694(PTR_DAT_07e66388);
    func_0x0349d694(PTR_DAT_07e73950);
    func_0x0349d694(PTR_DAT_07e663f0);
    func_0x0349d694(PTR_DAT_07e73958);
    func_0x0349d694(PTR_DAT_07e663f8);
    func_0x0349d694(PTR_DAT_07e66e80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e73960);
    func_0x0349d694(PTR_DAT_07e73968);
    func_0x0349d694(PTR_DAT_07e6f800);
    func_0x0349d694(PTR_DAT_07e73970);
    func_0x0349d694(PTR_DAT_07e73948);
    func_0x0349d694(PTR_DAT_07e66160);
    func_0x0349d694(PTR_DAT_07e641e0);
    func_0x0349d694(PTR_DAT_07e66168);
    bRam0000000008307e90 = 1;
  }
  puVar3 = PTR_DAT_07e639f0;
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  lVar11 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar11,0);
  auVar26 = NEON_fmov(0x3f800000,4);
  *param_6 = 0;
  *param_7 = 0;
  param_8[1] = auVar26._8_8_;
  *param_8 = auVar26._0_8_;
  if (param_9 != 0) {
    iVar1 = *(int *)(param_9 + 0x18);
    *(undefined4 *)(param_9 + 0x18) = 0;
    *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
    if (0 < iVar1) {
      Array+SorterObjectArray_Clear(*(undefined8 *)(param_9 + 0x10),0,iVar1,0);
    }
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(param_4,0);
  if ((uVar12 & 1) == 0) {
    return 0;
  }
  if (param_9 == 0) {
    param_9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e663f8);
    func_0x04d02684(param_9,*(undefined8 *)PTR_DAT_07e663f0);
  }
  if ((param_4 == 0) ||
     (lVar13 = Component_GetComponentsInChildren(param_4,1,*(undefined8 *)PTR_DAT_07e663d8), puVar3 = PTR_DAT_07e6f800
     , puVar7 = PTR_DAT_07e663e8, lVar13 == 0)) {
LAB_03874f68:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar9 = *(uint *)(lVar13 + 0x18);
  if ((int)uVar9 < 1) {
    lVar22 = 0;
  }
  else {
    fVar28 = -1.0;
    uVar20 = 0;
    lVar22 = 0;
    do {
      if (uVar9 <= uVar20) {
LAB_03874f6c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      plVar23 = *(long **)(lVar13 + (long)(int)uVar20 * 8 + 0x20);
      if (plVar23 == (long *)0x0) goto LAB_03874f68;
      if (*plVar23 != *(long *)PTR_DAT_07e73960) {
        Renderer_164(&uStack_b8,plVar23,0);
        fVar8 = fStack_a4;
        fVar27 = fStack_a8;
        fVar25 = uStack_b0._4_4_;
        lVar14 = Renderer_4(plVar23,0);
        if (lVar14 == 0) goto LAB_03874f68;
        if (0 < (int)*(ulong *)(lVar14 + 0x18)) {
          fVar25 = fVar25 + fVar25;
          fVar27 = fVar27 + fVar27;
          uVar12 = 0;
          param_3 = fVar8 + fVar8;
          uVar17 = *(ulong *)(lVar14 + 0x18) & 0xffffffff;
          param_2 = param_3 * param_3;
          fVar25 = fVar25 * fVar25 + fVar27 * fVar27 + param_2;
          do {
            if (uVar17 <= uVar12) goto LAB_03874f6c;
            lVar24 = *(long *)(lVar14 + 0x20 + uVar12 * 8);
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar9 = RefinishCoat+Sample_ClassOf(lVar24);
            if ((uVar9 < 9) && ((1 << (ulong)(uVar9 & 0x1f) & 0x172U) != 0)) {
              if (param_9 == 0) goto LAB_03874f68;
              uVar17 = func_0x04d03288(param_9,lVar24,*(undefined8 *)puVar7);
              if ((uVar17 & 1) == 0) {
                lVar18 = *(long *)(param_9 + 0x10);
                lVar19 = *(long *)PTR_DAT_07e663e0;
                *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
                if (lVar18 == 0) goto LAB_03874f68;
                uVar9 = *(uint *)(param_9 + 0x18);
                if (uVar9 < *(uint *)(lVar18 + 0x18)) {
                  *(uint *)(param_9 + 0x18) = uVar9 + 1;
                  plVar23 = (long *)(lVar18 + (long)(int)uVar9 * 8 + 0x20);
                  *plVar23 = lVar24;
                  func_0x0349d638(plVar23,lVar24);
                }
                else {
                  func_0x04d02eec(param_9,lVar24,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
              if (fVar28 < fVar25) {
                lVar22 = lVar24;
                fVar28 = fVar25;
              }
            }
            uVar17 = (ulong)*(uint *)(lVar14 + 0x18);
            uVar12 = uVar12 + 1;
          } while ((long)uVar12 < (long)(int)*(uint *)(lVar14 + 0x18));
        }
      }
      uVar20 = uVar20 + 1;
      uVar9 = *(uint *)(lVar13 + 0x18);
    } while ((int)uVar20 < (int)uVar9);
  }
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar22,0);
  puVar7 = PTR_DAT_07e6f800;
  if ((uVar12 & 1) == 0) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6f800 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = RefinishCoat+Sample_ClassOf(lVar22);
  puVar3 = PTR_DAT_07e73968;
  if (lVar11 == 0) goto LAB_03874f68;
  *(undefined4 *)(lVar11 + 0x10) = uVar10;
  uVar15 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x051a3eb0(uVar15,lVar11,*(undefined8 *)PTR_DAT_07e73970,0);
  if (param_9 == 0) goto LAB_03874f68;
  func_0x04d04634(param_9,uVar15,*(undefined8 *)PTR_DAT_07e73950);
  puVar3 = PTR_DAT_07e66e80;
  uVar9 = 2;
  if (*(int *)(lVar11 + 0x10) != 8) {
    uVar9 = (uint)(*(int *)(lVar11 + 0x10) != 1);
  }
  *param_6 = uVar9;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (lVar22 == 0) goto LAB_03874f68;
  uVar12 = Material_HasProperty(lVar22,**(undefined4 **)(*(long *)puVar3 + 0xb8),0);
  if ((uVar12 & 1) == 0) {
    uVar10 = 0x3f800000;
    param_2 = 1.0;
    param_3 = 1.0;
  }
  else {
    lVar13 = *(long *)puVar3;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
      lVar13 = *(long *)puVar3;
    }
    uVar10 = Material_GetColor(lVar22,**(undefined4 **)(lVar13 + 0xb8),0);
  }
  fVar27 = 0.0;
  fVar25 = _UNK_0159d148;
  fVar28 = _UNK_0159cd78;
  uVar2 = _UNK_0159cd68;
  if (*param_6 != 2) {
    fVar25 = param_3;
    fVar28 = param_2;
    uVar2 = uVar10;
  }
  *(undefined4 *)((long)param_8 + 0xc) = 0x3f800000;
  *(undefined4 *)param_8 = uVar2;
  *(float *)((long)param_8 + 4) = fVar28;
  *(float *)(param_8 + 1) = fVar25;
  if (((param_5 != 0) && (lVar13 = *(long *)(param_5 + 0x100), lVar13 != 0)) &&
     (0 < *(int *)(lVar13 + 0x18))) {
    func_0x04d03ae0(&uStack_b8,lVar13,*(undefined8 *)PTR_DAT_07e66388);
    puVar6 = PTR_DAT_07e66338;
    puVar5 = PTR_DAT_07e66168;
    puVar4 = PTR_DAT_07e66160;
    puVar3 = PTR_DAT_07e641e0;
    auVar26._8_4_ = (undefined4)uStack_b0;
    auVar26._0_8_ = uStack_b8;
    auVar26._12_4_ = uStack_b0._4_4_;
    lStack_90 = CONCAT44(fStack_a4,fStack_a8);
    uStack_98 = auVar26._8_8_;
    bVar21 = 0;
    uStack_b0 = &uStack_a0;
    uStack_b8 = 0;
    fVar27 = 0.0;
LAB_03874e08:
    do {
      uVar12 = func_0x0612bba4(&uStack_a0,*(undefined8 *)puVar6);
      lVar13 = lStack_90;
      if ((uVar12 & 1) == 0) goto LAB_03874f4c;
      if (lStack_90 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(undefined8 *)(lStack_90 + 0x10);
      }
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = RefinishCoat+Sample_KindOf(uVar15);
      if ((lVar13 == 0) || (*(long *)(lVar13 + 0x28) == 0)) {
        uVar15 = 0;
      }
      else {
        uVar15 = String+ProbabilisticMap_ToLowerInvariant(*(long *)(lVar13 + 0x28),0);
      }
      uVar12 = String+ProbabilisticMap_IsNullOrEmpty(uVar15,0);
      if ((uVar12 & 1) != 0) break;
      uVar12 = String+ProbabilisticMap_op_Equality(uVar15,*(undefined8 *)puVar3,0);
      if ((uVar12 & 1) != 0) break;
      uVar12 = String+ProbabilisticMap_op_Equality(uVar15,*(undefined8 *)puVar5,0);
      if ((uVar12 & 1) != 0) break;
      uVar12 = String+ProbabilisticMap_op_Equality(uVar15,*(undefined8 *)puVar4,0);
    } while ((uVar12 & 1) == 0);
    bVar21 = uVar9 - 2 < 4 | bVar21;
    if (uVar9 == 1) {
      uVar12 = String+ProbabilisticMap_op_Equality(uVar15,*(undefined8 *)puVar3,0);
      if ((uVar12 & 1) == 0) {
        uVar12 = String+ProbabilisticMap_IsNullOrEmpty(uVar15,0);
        if (((uVar12 & 1) == 0) || (*(int *)(lVar11 + 0x10) != 1)) goto LAB_03874f04;
      }
      bVar21 = 1;
    }
LAB_03874f04:
    if (((*param_6 == 2) && (uVar9 < 9)) && ((1 << (ulong)(uVar9 & 0x1f) & 0x10cU) != 0)) {
      bVar21 = 1;
    }
    if (uVar9 == 2) {
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (fVar27 <= *(float *)(lVar13 + 0x18)) {
        fVar27 = *(float *)(lVar13 + 0x18);
      }
    }
    goto LAB_03874e08;
  }
  bVar21 = 1;
  if (*(int *)(lVar11 + 0x10) == 1) {
    bVar16 = true;
    goto LAB_03875038;
  }
  bVar16 = true;
  if (*(int *)(lVar11 + 0x10) == 8) goto LAB_03875038;
LAB_03874ff8:
  if (fVar27 <= _UNK_0159da40) {
    if (*param_6 == 2) {
      bVar16 = 0.0 < fVar27;
    }
    else {
      bVar16 = false;
    }
  }
  else {
    bVar16 = true;
  }
LAB_03875038:
  *param_7 = bVar16;
  return bVar21;
LAB_03874f4c:
  func_0x0612bba0(&uStack_a0,*(undefined8 *)PTR_DAT_07e66328);
  goto LAB_03874ff8;
}
//## RefinishCoat+Sample.Target :: private static bool Target(OldClass c) { }
uint RefinishCoat+Sample_Target(uint param_1)

{
  return (uint)(param_1 < 9) & 0x172U >> (ulong)(param_1 & 0x1f);
}
//## RefinishCoat+Sample.Up :: private static byte Up(byte v, int to, float k) { }
ulong RefinishCoat+Sample_Up(float param_1,ulong param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  double dStack_28;
  
  if (param_3 <= (int)((uint)param_2 & 0xff)) {
    return param_2;
  }
  uVar2 = (uint)param_2 & 0xff;
  fVar6 = 1.0;
  if (param_1 <= 1.0) {
    fVar6 = param_1;
  }
  fVar3 = 0.0;
  if (0.0 <= param_1) {
    fVar3 = fVar6;
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  fVar6 = fVar3 * (float)(int)(param_3 - uVar2) + (float)uVar2;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar5 = (double)fVar6;
  dVar4 = (double)func_0x07a3c350(dVar5,&dStack_28);
  if (0.0 <= fVar6) {
    if (dVar4 != 0.5) {
      dStack_28 = (double)(long)(dVar5 + 0.5);
      goto LAB_0387a344;
    }
    dVar4 = 1.0;
  }
  else {
    if (dVar4 != -0.5) {
      dStack_28 = (double)(long)(dVar5 + -0.5);
      goto LAB_0387a344;
    }
    dVar4 = -1.0;
  }
  if (((long)dStack_28 & 1U) != 0) {
    dStack_28 = dStack_28 + dVar4;
  }
LAB_0387a344:
  uVar2 = (uint)dStack_28;
  if (0xfe < (int)uVar2) {
    uVar2 = 0xff;
  }
  uVar1 = 0;
  if (dStack_28 != INFINITY) {
    uVar1 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  }
  return (ulong)uVar1;
}
//## RefinishCoat+Sample.WearAt :: public bool WearAt(RaycastHit h, out Vector3 wp, out Vector3 wn, out float perWorld) { }
bool RefinishCoat+Sample_WearAt(long param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float extraout_s0;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  float fStack_98;
  
  if ((bRam0000000008307e9b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66680);
    func_0x0349d694(PTR_DAT_07e68e70);
    func_0x0349d694(PTR_DAT_07e695b8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6fea8);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008307e9b = 1;
  }
  puVar7 = PTR_DAT_07e639f0;
  fStack_98 = 0.0;
  uStack_a0 = 0;
  if (cRam00000000083073e8 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073e8 = '\x01';
  }
  pfVar16 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  fVar26 = pfVar16[1];
  uStack_a0 = *(undefined8 *)pfVar16;
  fVar28 = pfVar16[2];
  *param_4 = *pfVar16;
  param_4[1] = fVar26;
  param_4[2] = fVar28;
  param_3[2] = fVar28;
  *(undefined8 *)param_3 = uStack_a0;
  *param_5 = 0.0;
  fStack_98 = fVar28;
  uVar11 = RaycastHit_172(param_2,0);
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar7);
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
  if ((uVar12 & 1) == 0) {
    return false;
  }
  lVar13 = RaycastHit_172(param_2,0);
  if ((lVar13 == 0) || (lVar13 = Component_148(lVar13,0), lVar13 == 0)) goto LAB_03878d34;
  uVar12 = Transform+Enumerator_IsChildOf(lVar13,*(undefined8 *)(param_1 + 0x30),0);
  if ((uVar12 & 1) == 0) {
    return false;
  }
  lVar13 = RaycastHit_172(param_2,0);
  if (lVar13 == 0) goto LAB_03878d34;
  lVar13 = Component_GetComponent(lVar13,*(undefined8 *)PTR_DAT_07e66680);
  plVar14 = (long *)RaycastHit_172(param_2,0);
  if (plVar14 == (long *)0x0) {
LAB_0387876c:
    plVar14 = (long *)0x0;
  }
  else {
    bVar5 = *(byte *)(*(long *)PTR_DAT_07e695b8 + 0x130);
    if (*(byte *)(*plVar14 + 0x130) < bVar5) goto LAB_0387876c;
    if (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar5 * 8 + -8) != *(long *)PTR_DAT_07e695b8) {
      plVar14 = (long *)0x0;
    }
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar13,0);
  lVar20 = 0;
  if ((uVar12 & 1) != 0) {
    if (lVar13 == 0) goto LAB_03878d34;
    lVar20 = MeshFilter_148(lVar13,0);
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(plVar14,0);
  if ((uVar12 & 1) != 0) {
    if (plVar14 == (long *)0x0) goto LAB_03878d34;
    uVar11 = MeshCollider_148(plVar14,0);
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar7);
    }
    uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
    if ((uVar12 & 1) != 0) {
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar20,0);
      if ((uVar12 & 1) != 0) {
        if (lVar20 == 0) goto LAB_03878d34;
        iVar9 = Mesh+MeshDataArray_120(lVar20,0);
        lVar13 = MeshCollider_148(plVar14,0);
        if (lVar13 == 0) goto LAB_03878d34;
        iVar10 = Mesh+MeshDataArray_120(lVar13,0);
        if (iVar9 == iVar10) goto LAB_0387887c;
      }
      lVar20 = MeshCollider_148(plVar14,0);
    }
  }
LAB_0387887c:
  lVar13 = RefinishCoat+Sample_Info(param_1,lVar20);
  iVar9 = RaycastHit_8(param_2,0);
  lVar20 = 0;
  if (lVar13 == 0) {
    return false;
  }
  if (iVar9 < 0) {
    return false;
  }
  lVar19 = *(long *)(lVar13 + 0x10);
  if (lVar19 != 0) {
    uVar6 = iVar9 * 3;
    uVar1 = *(uint *)(lVar19 + 0x18);
    uVar18 = uVar6 + 2;
    if ((int)uVar1 <= (int)uVar18) {
      return false;
    }
    if (((uVar1 <= uVar6) || (uVar1 <= uVar6 + 1)) || (uVar1 <= uVar18)) {
LAB_03878d38:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948(lVar20);
    }
    uVar2 = *(undefined4 *)(lVar19 + (long)(int)uVar6 * 4 + 0x20);
    uVar3 = *(undefined4 *)(lVar19 + (long)(int)(uVar6 + 1) * 4 + 0x20);
    uVar4 = *(undefined4 *)(lVar19 + (long)(int)uVar18 * 4 + 0x20);
    fVar22 = (float)RaycastHit_20(param_2,0);
    puVar7 = PTR_DAT_07e68e70;
    if (*(long *)(lVar13 + 0x28) != 0) {
      fVar25 = fVar28;
      fVar31 = fVar26;
      fVar23 = (float)func_0x04dce2cc(*(long *)(lVar13 + 0x28),uVar2,*(undefined8 *)PTR_DAT_07e68e70
                                     );
      if (*(long *)(lVar13 + 0x28) != 0) {
        fVar29 = fVar25;
        fVar27 = fVar31;
        fVar24 = (float)func_0x04dce2cc(*(long *)(lVar13 + 0x28),uVar3,*(undefined8 *)puVar7);
        if (*(long *)(lVar13 + 0x28) != 0) {
          fVar29 = fVar26 * fVar29;
          fVar27 = fVar26 * fVar27;
          fVar30 = fVar22 * fVar25 + fVar29;
          fVar31 = fVar22 * fVar31 + fVar27;
          fVar25 = (float)func_0x04dce2cc(*(long *)(lVar13 + 0x28),uVar4,*(undefined8 *)puVar7);
          fVar31 = fVar31 + fVar28 * fVar27;
          fVar30 = fVar30 + fVar28 * fVar29;
          *param_3 = fVar22 * fVar23 + fVar26 * fVar24 + fVar28 * fVar25;
          param_3[1] = fVar31;
          param_3[2] = fVar30;
          if (*(long *)(lVar13 + 0x30) != 0) {
            fVar25 = (float)func_0x04dce2cc(*(long *)(lVar13 + 0x30),uVar2,*(undefined8 *)puVar7);
            if (*(long *)(lVar13 + 0x30) != 0) {
              fVar23 = fVar30;
              fVar29 = fVar31;
              fVar27 = (float)func_0x04dce2cc(*(long *)(lVar13 + 0x30),uVar3,*(undefined8 *)puVar7);
              if (*(long *)(lVar13 + 0x30) != 0) {
                fVar23 = fVar26 * fVar23;
                fVar29 = fVar26 * fVar29;
                fVar30 = fVar22 * fVar30 + fVar23;
                fVar24 = fVar22 * fVar31 + fVar29;
                fVar31 = (float)func_0x04dce2cc(*(long *)(lVar13 + 0x30),uVar4,*(undefined8 *)puVar7
                                               );
                fVar24 = fVar24 + fVar28 * fVar29;
                fVar30 = fVar30 + fVar28 * fVar23;
                uStack_a0 = CONCAT44(fVar24,fVar22 * fVar25 + fVar26 * fVar27 + fVar28 * fVar31);
                fStack_98 = fVar30;
                fVar26 = (float)func_0x03669334(&uStack_a0,0);
                *param_4 = fVar26;
                param_4[1] = fVar24;
                param_4[2] = fVar30;
                lVar20 = RaycastHit_172(param_2,0);
                if (lVar20 != 0) {
                  lVar19 = Component_148(lVar20,0);
                  lVar15 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6fea8,3);
                  puVar7 = PTR_DAT_07e678b8;
                  uStack_a8 = 0;
                  lVar20 = func_0x05763338(&uStack_a8,uVar2,uVar3,*(undefined8 *)PTR_DAT_07e678b8);
                  if (lVar15 != 0) {
                    if (*(int *)(lVar15 + 0x18) != 0) {
                      *(undefined8 *)(lVar15 + 0x20) = uStack_a8;
                      uStack_b0 = 0;
                      lVar20 = func_0x05763338(&uStack_b0,uVar3,uVar4,*(undefined8 *)puVar7);
                      if ((*(uint *)(lVar15 + 0x18) & 0xfffffffe) != 0) {
                        *(undefined8 *)(lVar15 + 0x28) = uStack_b0;
                        uStack_b8 = 0;
                        lVar20 = func_0x05763338(&uStack_b8,uVar4,uVar2,*(undefined8 *)puVar7);
                        uVar18 = *(uint *)(lVar15 + 0x18);
                        if (2 < uVar18) {
                          *(undefined8 *)(lVar15 + 0x30) = uStack_b8;
                          puVar7 = PTR_DAT_07e64368;
                          if (0 < (int)uVar18) {
                            fVar26 = 0.0;
                            lVar21 = 0;
                            do {
                              if (uVar18 <= (uint)lVar21) goto LAB_03878d38;
                              lVar17 = *(long *)(lVar13 + 0x18);
                              if (lVar17 == 0) goto LAB_03878d34;
                              uVar12 = *(ulong *)(lVar15 + 0x20 + lVar21 * 8);
                              if (*(uint *)(lVar17 + 0x18) <= (uint)uVar12) goto LAB_03878d38;
                              if (lVar19 == 0) goto LAB_03878d34;
                              lVar17 = lVar17 + (long)(int)(uint)uVar12 * 0xc;
                              fVar28 = *(float *)(lVar17 + 0x24);
                              fVar22 = *(float *)(lVar17 + 0x28);
                              lVar20 = Transform+Enumerator_TransformPoint(*(undefined4 *)(lVar17 + 0x20),lVar19,0);
                              lVar17 = *(long *)(lVar13 + 0x18);
                              if (lVar17 == 0) goto LAB_03878d34;
                              uVar18 = (uint)(uVar12 >> 0x20);
                              if (*(uint *)(lVar17 + 0x18) <= uVar18) goto LAB_03878d38;
                              lVar17 = lVar17 + (long)(int)uVar18 * 0xc;
                              fVar31 = *(float *)(lVar17 + 0x24);
                              fVar23 = *(float *)(lVar17 + 0x28);
                              fVar25 = (float)Transform+Enumerator_TransformPoint(*(undefined4 *)(lVar17 + 0x20),lVar19,
                                                              0);
                              fStack_98 = fVar22 - fVar23;
                              uStack_a0 = CONCAT44(fVar28 - fVar31,extraout_s0 - fVar25);
                              fVar22 = extraout_s0 - fVar25;
                              fVar28 = fVar28 - fVar31;
                              if (cRam00000000083073ee == '\0') {
                                func_0x0349d694(puVar7);
                                cRam00000000083073ee = '\x01';
                                fVar22 = (float)uStack_a0;
                                fVar28 = uStack_a0._4_4_;
                              }
                              fVar25 = fStack_98;
                              lVar20 = *(long *)puVar7;
                              if (*(int *)(lVar20 + 0xe4) == 0) {
                                lVar20 = func_0x0349d814();
                              }
                              puVar8 = PTR_DAT_07e68e70;
                              fVar25 = fVar25 * fVar25;
                              fVar28 = SQRT(fVar22 * fVar22 + fVar28 * fVar28 + fVar25);
                              if (fVar26 < fVar28) {
                                if (*(long *)(lVar13 + 0x28) == 0) goto LAB_03878d34;
                                fVar26 = (float)func_0x04dce2cc(*(long *)(lVar13 + 0x28),
                                                                uVar12 & 0xffffffff,
                                                                *(undefined8 *)PTR_DAT_07e68e70);
                                if (*(long *)(lVar13 + 0x28) == 0) goto LAB_03878d34;
                                fVar22 = fVar23;
                                fVar31 = fVar25;
                                fVar29 = (float)func_0x04dce2cc(*(long *)(lVar13 + 0x28),
                                                                uVar12 >> 0x20,*(undefined8 *)puVar8
                                                               );
                                fStack_98 = fVar23 - fVar22;
                                uStack_a0 = CONCAT44(fVar25 - fVar31,fVar26 - fVar29);
                                fVar26 = fVar26 - fVar29;
                                fVar22 = fVar25 - fVar31;
                                if (cRam00000000083073ee == '\0') {
                                  func_0x0349d694(puVar7);
                                  cRam00000000083073ee = '\x01';
                                  fVar26 = (float)uStack_a0;
                                  fVar22 = uStack_a0._4_4_;
                                }
                                fVar25 = fStack_98;
                                lVar20 = *(long *)puVar7;
                                if (*(int *)(lVar20 + 0xe4) == 0) {
                                  lVar20 = func_0x0349d814();
                                }
                                *param_5 = SQRT(fVar26 * fVar26 + fVar22 * fVar22 + fVar25 * fVar25)
                                           / fVar28;
                                fVar26 = fVar28;
                              }
                              uVar18 = *(uint *)(lVar15 + 0x18);
                              lVar21 = lVar21 + 1;
                            } while ((int)lVar21 < (int)uVar18);
                          }
                          if (0.0 < *param_5) {
                            fVar26 = (float)*(undefined8 *)(param_4 + 1);
                            fVar28 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
                            return 0.5 < *param_4 * *param_4 + fVar26 * fVar26 + fVar28 * fVar28;
                          }
                          return false;
                        }
                      }
                    }
                    goto LAB_03878d38;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_03878d34:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RefinishCoat+Sample.Weights :: private static Vector4 Weights(Vector3 n, bool stamp) { }
void RefinishCoat+Sample_Weights(float param_1,float param_2,float param_3,ulong param_4)

{
  undefined *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  puVar1 = PTR_DAT_07e6f800;
  if ((bRam0000000008307e9d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f800);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam0000000008307e9d = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if (lVar2 == 0) {
LAB_03879670:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = *(uint *)(lVar2 + 0x18);
  if (uVar3 != 0) {
    fVar7 = param_3 * *(float *)(lVar2 + 0x28) +
            param_1 * *(float *)(lVar2 + 0x20) + param_2 * *(float *)(lVar2 + 0x24);
    fVar6 = 0.0;
    if (0.0 <= fVar7) {
      fVar6 = fVar7;
    }
    if (uVar3 != 1) {
      fVar8 = param_3 * *(float *)(lVar2 + 0x34) +
              param_1 * *(float *)(lVar2 + 0x2c) + param_2 * *(float *)(lVar2 + 0x30);
      fVar7 = 0.0;
      if (0.0 <= fVar8) {
        fVar7 = fVar8;
      }
      if (2 < uVar3) {
        fVar9 = param_3 * *(float *)(lVar2 + 0x40) +
                param_1 * *(float *)(lVar2 + 0x38) + param_2 * *(float *)(lVar2 + 0x3c);
        fVar8 = 0.0;
        if (0.0 <= fVar9) {
          fVar8 = fVar9;
        }
        if (uVar3 != 3) {
          fVar10 = param_3 * *(float *)(lVar2 + 0x4c) +
                   param_1 * *(float *)(lVar2 + 0x44) + param_2 * *(float *)(lVar2 + 0x48);
          fVar9 = 0.0;
          if (0.0 <= fVar10) {
            fVar9 = fVar10;
          }
          if ((param_4 & 1) == 0) {
            return;
          }
          lVar2 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,3);
          if (fVar6 <= fVar7) {
            fVar6 = fVar7;
          }
          if (lVar2 == 0) goto LAB_03879670;
          uVar3 = (uint)*(ulong *)(lVar2 + 0x18);
          if ((uVar3 != 0) && (*(float *)(lVar2 + 0x20) = fVar6, uVar3 != 1)) {
            if (fVar8 <= fVar9) {
              fVar8 = fVar9;
            }
            *(float *)(lVar2 + 0x24) = fVar8;
            if (2 < uVar3) {
              *(undefined4 *)(lVar2 + 0x28) = 0x38d1b717;
              if (1 < (int)uVar3) {
                lVar4 = (*(ulong *)(lVar2 + 0x18) & 0xffffffff) - 1;
                pfVar5 = (float *)(lVar2 + 0x24);
                do {
                  fVar7 = *pfVar5;
                  if (*pfVar5 <= fVar6) {
                    fVar7 = fVar6;
                  }
                  lVar4 = lVar4 + -1;
                  pfVar5 = pfVar5 + 1;
                  fVar6 = fVar7;
                } while (lVar4 != 0);
              }
              NEON_fmov(0x3f800000,4);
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
