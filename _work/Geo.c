//## Geo.Geo :: private static Geo() { }
/* WARNING: Possible PIC construction at 0x077943a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077943d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07794400: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0779442c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07794458: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07794484: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0779445c) */
/* WARNING: Removing unreachable block (ram,0x07794430) */
/* WARNING: Removing unreachable block (ram,0x07794404) */
/* WARNING: Removing unreachable block (ram,0x077943d8) */
/* WARNING: Removing unreachable block (ram,0x077943ac) */
/* WARNING: Removing unreachable block (ram,0x07794488) */

void Geo_Geo(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  puVar3 = PTR_DAT_07f183c0;
  puVar2 = PTR_DAT_07e6feb8;
  puVar1 = PTR_DAT_07e66e70;
  if ((bRam0000000008323571 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e6feb8);
    func_0x0349d694(PTR_DAT_07e68c20);
    func_0x0349d694(PTR_DAT_07f183d0);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e68a88);
    func_0x0349d694(PTR_DAT_07e66e70);
    bRam0000000008323571 = 1;
  }
  uVar4 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04dc5ed0(uVar4,0x200,*(undefined8 *)puVar2);
  **(undefined8 **)(*(long *)puVar3 + 0xb8) = uVar4;
  uVar5 = *(ulong *)(*(long *)puVar3 + 0xb8);
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (uVar5 >> 0xc & 0x3f),(uVar5 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## Geo.Area :: public static float Area(List<Vector2> p) { }
float Geo_Area(undefined1 param_1 [16],float param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((bRam0000000008323567 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam0000000008323567 = 1;
  }
  puVar2 = PTR_DAT_07e66e28;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(param_3 + 0x18) < 1) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = 0.0;
    iVar4 = *(int *)(param_3 + 0x18) + -1;
    iVar3 = 0;
    do {
      fVar5 = (float)func_0x04dc63f0(param_3,iVar4,*(undefined8 *)puVar2);
      func_0x04dc63f0(param_3,iVar3,*(undefined8 *)puVar2);
      fVar7 = param_2;
      fVar6 = (float)func_0x04dc63f0(param_3,iVar3,*(undefined8 *)puVar2);
      func_0x04dc63f0(param_3,iVar4,*(undefined8 *)puVar2);
      fVar5 = fVar5 * param_2;
      param_2 = fVar6 * fVar7;
      iVar1 = iVar3 + 1;
      fVar8 = fVar8 + (fVar5 - param_2);
      iVar4 = iVar3;
      iVar3 = iVar1;
    } while (iVar1 < *(int *)(param_3 + 0x18));
    fVar8 = fVar8 * 0.5;
  }
  return fVar8;
}
//## Geo.ClipConvex :: public static List<Vector2> ClipConvex(List<Vector2> subject, List<Vector2> clip) { }
undefined8 Geo_ClipConvex(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  
  puVar3 = PTR_DAT_07f183c0;
  puVar2 = PTR_DAT_07e66e70;
  puVar1 = PTR_DAT_07e66e08;
  if ((bRam000000000832356a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e66e08);
    func_0x0349d694(PTR_DAT_07e66e70);
    bRam000000000832356a = 1;
  }
  uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04dc5e58(uVar4,*(undefined8 *)puVar1);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Geo_ClipConvexInto(param_1,param_2,uVar4);
  return uVar4;
}
//## Geo.ClipConvexInto :: public static void ClipConvexInto(List<Vector2> subject, List<Vector2> clip, List<Vector2> output) { }
void Geo_ClipConvexInto(undefined1 param_1 [16],float param_2,undefined8 param_3,long param_4,long param_5
                 )

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  bool bVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  if ((bRam000000000832356b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e7f750);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e68760);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam000000000832356b = 1;
  }
  puVar6 = PTR_DAT_07e7f750;
  if (param_5 != 0) {
    uVar9 = *(undefined8 *)PTR_DAT_07e7f750;
    *(undefined4 *)(param_5 + 0x18) = 0;
    *(int *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + 1;
    func_0x04dc6900(param_5,param_3,uVar9);
    puVar7 = PTR_DAT_07f183c0;
    puVar5 = PTR_DAT_07e66e28;
    puVar4 = PTR_DAT_07e66dd8;
    if (param_4 != 0) {
      if (0 < *(int *)(param_4 + 0x18)) {
        iVar12 = 0;
        do {
          if (*(int *)(param_5 + 0x18) < 1) {
            return;
          }
          fVar14 = (float)func_0x04dc63f0(param_4,iVar12,*(undefined8 *)puVar5);
          iVar13 = *(int *)(param_4 + 0x18);
          iVar12 = iVar12 + 1;
          iVar2 = 0;
          if (iVar13 != 0) {
            iVar2 = iVar12 / iVar13;
          }
          fVar19 = param_2;
          fVar15 = (float)func_0x04dc63f0(param_4,iVar12 - iVar2 * iVar13,*(undefined8 *)puVar5);
          lVar8 = *(long *)puVar7;
          fVar22 = fVar19;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar7;
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
          if (lVar8 == 0) goto LAB_0779247c;
          uVar9 = *(undefined8 *)puVar6;
          *(undefined4 *)(lVar8 + 0x18) = 0;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          func_0x04dc6900(lVar8,param_5,uVar9);
          iVar13 = 1;
          *(undefined4 *)(param_5 + 0x18) = 0;
          *(int *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + 1;
          while( true ) {
            lVar8 = *(long *)puVar7;
            fVar20 = fVar22;
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x0349d814();
              lVar8 = *(long *)puVar7;
              fVar20 = fVar22;
            }
            lVar11 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
            if (lVar11 == 0) goto LAB_0779247c;
            if (*(int *)(lVar11 + 0x18) <= iVar13 + -1) break;
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x0349d814();
              lVar11 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x10);
              if (lVar11 == 0) goto LAB_0779247c;
            }
            fVar16 = (float)func_0x04dc63f0(lVar11,iVar13 + -1,*(undefined8 *)puVar5);
            lVar8 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x10);
            if (lVar8 == 0) goto LAB_0779247c;
            iVar2 = *(int *)(lVar8 + 0x18);
            iVar3 = 0;
            if (iVar2 != 0) {
              iVar3 = iVar13 / iVar2;
            }
            fVar21 = fVar20;
            fVar17 = (float)func_0x04dc63f0(lVar8,iVar13 - iVar3 * iVar2,*(undefined8 *)puVar5);
            fVar23 = (fVar15 - fVar14) * (fVar20 - param_2) - (fVar19 - param_2) * (fVar16 - fVar14)
            ;
            if (0.0 <= fVar23) {
              lVar8 = *(long *)(param_5 + 0x10);
              lVar11 = *(long *)puVar4;
              *(int *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + 1;
              if (lVar8 == 0) goto LAB_0779247c;
              uVar1 = *(uint *)(param_5 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                lVar8 = lVar8 + (long)(int)uVar1 * 8;
                *(uint *)(param_5 + 0x18) = uVar1 + 1;
                *(float *)(lVar8 + 0x20) = fVar16;
                *(float *)(lVar8 + 0x24) = fVar20;
              }
              else {
                func_0x04dc66f0(fVar16,fVar20,param_5,
                                *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              bVar10 = true;
            }
            else {
              bVar10 = false;
            }
            fVar22 = (fVar19 - param_2) * (fVar17 - fVar14);
            fVar18 = (fVar15 - fVar14) * (fVar21 - param_2) - fVar22;
            if (bVar10 != 0.0 <= fVar18) {
              lVar8 = *(long *)(param_5 + 0x10);
              lVar11 = *(long *)puVar4;
              *(int *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + 1;
              if (lVar8 == 0) goto LAB_0779247c;
              uVar1 = *(uint *)(param_5 + 0x18);
              fVar23 = fVar23 / (fVar23 - fVar18);
              fVar22 = fVar20 + (fVar21 - fVar20) * fVar23;
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                lVar8 = lVar8 + (long)(int)uVar1 * 8;
                *(uint *)(param_5 + 0x18) = uVar1 + 1;
                *(float *)(lVar8 + 0x20) = fVar16 + (fVar17 - fVar16) * fVar23;
                *(float *)(lVar8 + 0x24) = fVar22;
              }
              else {
                func_0x04dc66f0(param_5,*(undefined8 *)
                                         (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
            }
            iVar13 = iVar13 + 1;
          }
          param_2 = fVar20;
        } while (iVar12 < *(int *)(param_4 + 0x18));
      }
      return;
    }
  }
LAB_0779247c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Geo.Cross :: private static float Cross(Vector2 o, Vector2 a, Vector2 b) { }
float Geo_Cross(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  return (param_3 - param_1) * (param_6 - param_2) - (param_4 - param_2) * (param_5 - param_1);
}
//## Geo.Dedupe :: public static void Dedupe(List<Vector2> p) { }
/* WARNING: Possible PIC construction at 0x07791468: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Geo_Dedupe(undefined1 param_1 [16],float param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  uint uVar7;
  long unaff_x19;
  ulong unaff_x20;
  undefined8 unaff_x30;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_d0 [128];
  
  if ((bRam0000000008323568 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c9a8);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam0000000008323568 = 1;
  }
  puVar5 = PTR_DAT_07e6c9a8;
  puVar4 = PTR_DAT_07e66e28;
  fVar3 = _UNK_0159dc60;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = *(uint *)(param_3 + 0x18);
  if (0 < (int)(uVar7 - 1)) {
    do {
      uVar2 = uVar7 - 1;
      fVar8 = (float)func_0x04dc63f0(param_3,(ulong)uVar2,*(undefined8 *)puVar4);
      fVar10 = param_2;
      fVar9 = (float)func_0x04dc63f0(param_3,uVar7 - 2,*(undefined8 *)puVar4);
      param_2 = (param_2 - fVar10) * (param_2 - fVar10);
      if ((fVar8 - fVar9) * (fVar8 - fVar9) + param_2 < fVar3) {
        uVar6 = *(undefined8 *)puVar5;
        unaff_x30 = 0x779146c;
        register0x00000008 = (BADSPACEBASE *)(auStack_d0 + 0x80);
        unaff_x19 = param_3;
        unaff_x20 = (ulong)uVar2;
        goto code_r0x04dc7fa4;
      }
      uVar7 = uVar2;
    } while (1 < uVar2);
    if (1 < *(int *)(param_3 + 0x18)) {
      fVar8 = (float)func_0x04dc63f0(param_3,0,*(undefined8 *)puVar4);
      fVar10 = param_2;
      fVar9 = (float)func_0x04dc63f0(param_3,*(int *)(param_3 + 0x18) + -1,*(undefined8 *)puVar4);
      if ((fVar8 - fVar9) * (fVar8 - fVar9) + (param_2 - fVar10) * (param_2 - fVar10) < fVar3) {
        uVar6 = *(undefined8 *)puVar5;
        uVar2 = *(int *)(param_3 + 0x18) - 1;
code_r0x04dc7fa4:
        *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x30;
        *(ulong *)((long)register0x00000008 + -0x10) = unaff_x20;
        *(long *)((long)register0x00000008 + -8) = unaff_x19;
        uVar7 = *(uint *)(param_3 + 0x18);
        if (uVar7 <= uVar2) {
          ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,uVar2,uVar6);
          uVar7 = *(uint *)(param_3 + 0x18);
        }
        iVar1 = uVar7 - 1;
        *(int *)(param_3 + 0x18) = iVar1;
        if (iVar1 - uVar2 != 0 && (int)uVar2 <= iVar1) {
          Array+SorterObjectArray_Copy(*(undefined8 *)(param_3 + 0x10),uVar2 + 1,*(undefined8 *)(param_3 + 0x10),
                          uVar2,iVar1 - uVar2,0);
        }
        *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
        return;
      }
    }
  }
  return;
}
//## Geo.Disk :: private static void Disk(Vector2 c, float r, float tol, List<Vector2> o) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Geo_Disk(float param_1,float param_2,float param_3,undefined4 param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fStack_28;
  float fStack_24;
  
  puVar4 = PTR_DAT_07f183c0;
  if ((bRam000000000832356f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e66dd8);
    bRam000000000832356f = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar10 = (float)Geo_Step(param_3,param_4);
  fVar3 = _UNK_0159c860;
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  fVar10 = fVar3 / fVar10;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar4 = PTR_DAT_07e66dd8;
  iVar7 = (int)fVar10;
  if (0x5f < iVar7) {
    iVar7 = 0x60;
  }
  if (iVar7 < 9) {
    iVar7 = 8;
  }
  iVar1 = 8;
  if ((float)(int)fVar10 != INFINITY) {
    iVar1 = iVar7;
  }
  if (param_5 != 0) {
    fVar11 = param_1 + param_3;
    iVar7 = 0;
    fVar10 = param_2 + 0.0;
    while( true ) {
      func_0x07a3c330(((float)(iVar7 + 1) * fVar3) / (float)iVar1,&fStack_24,&fStack_28);
      fVar6 = fStack_24;
      fVar5 = fStack_28;
      lVar8 = *(long *)(param_5 + 0x10);
      lVar9 = *(long *)puVar4;
      *(int *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar2 = *(uint *)(param_5 + 0x18);
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        lVar8 = lVar8 + (long)(int)uVar2 * 8;
        *(uint *)(param_5 + 0x18) = uVar2 + 1;
        *(float *)(lVar8 + 0x20) = param_1;
        *(float *)(lVar8 + 0x24) = param_2;
      }
      else {
        func_0x04dc66f0(param_1,param_2,param_5,
                        *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      lVar8 = *(long *)(param_5 + 0x10);
      lVar9 = *(long *)puVar4;
      *(int *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar2 = *(uint *)(param_5 + 0x18);
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        lVar8 = lVar8 + (long)(int)uVar2 * 8;
        *(uint *)(param_5 + 0x18) = uVar2 + 1;
        *(float *)(lVar8 + 0x20) = fVar11;
        *(float *)(lVar8 + 0x24) = fVar10;
      }
      else {
        func_0x04dc66f0(fVar11,fVar10,param_5,
                        *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      lVar8 = *(long *)(param_5 + 0x10);
      lVar9 = *(long *)puVar4;
      *(int *)(param_5 + 0x1c) = *(int *)(param_5 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar2 = *(uint *)(param_5 + 0x18);
      fVar11 = param_1 + fVar5 * param_3;
      fVar10 = param_2 + fVar6 * param_3;
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        lVar8 = lVar8 + (long)(int)uVar2 * 8;
        *(uint *)(param_5 + 0x18) = uVar2 + 1;
        *(float *)(lVar8 + 0x20) = fVar11;
        *(float *)(lVar8 + 0x24) = fVar10;
      }
      else {
        func_0x04dc66f0(fVar11,fVar10,param_5,
                        *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      iVar7 = iVar7 + 1;
      if (iVar1 == iVar7) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Geo.HalfDisk :: private static void HalfDisk(Vector2 c, Vector2 dir, float r, float tol, List<Vector2> o) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Geo_HalfDisk(float param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
                 undefined4 param_6,long param_7)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_78;
  float fStack_74;
  float fStack_28;
  float fStack_24;
  
  puVar4 = PTR_DAT_07f183c0;
  if ((bRam0000000008323570 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e66dd8);
    bRam0000000008323570 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar10 = (float)Geo_Step(param_5,param_6);
  fVar3 = _UNK_0159d834;
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  fVar10 = fVar3 / fVar10;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar7 = (int)fVar10;
  if (0x2f < iVar7) {
    iVar7 = 0x30;
  }
  if (iVar7 < 5) {
    iVar7 = 4;
  }
  iVar1 = 4;
  if ((float)(int)fVar10 != INFINITY) {
    iVar1 = iVar7;
  }
  fVar10 = (float)func_0x07a3c400(param_4,param_3);
  puVar4 = PTR_DAT_07e66dd8;
  if (param_7 != 0) {
    fVar10 = fVar10 + _UNK_0159d0ac;
    func_0x07a3c330(&fStack_24,&fStack_28);
    iVar7 = 0;
    fVar11 = param_2 + fStack_24 * param_5;
    fVar12 = param_1 + fStack_28 * param_5;
    while( true ) {
      func_0x07a3c330(fVar10 + ((float)(iVar7 + 1) * fVar3) / (float)iVar1,&fStack_74,&fStack_78);
      fVar6 = fStack_74;
      fVar5 = fStack_78;
      lVar8 = *(long *)(param_7 + 0x10);
      lVar9 = *(long *)puVar4;
      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar2 = *(uint *)(param_7 + 0x18);
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        lVar8 = lVar8 + (long)(int)uVar2 * 8;
        *(uint *)(param_7 + 0x18) = uVar2 + 1;
        *(float *)(lVar8 + 0x20) = param_1;
        *(float *)(lVar8 + 0x24) = param_2;
      }
      else {
        func_0x04dc66f0(param_1,param_2,param_7,
                        *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      lVar8 = *(long *)(param_7 + 0x10);
      lVar9 = *(long *)puVar4;
      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar2 = *(uint *)(param_7 + 0x18);
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        lVar8 = lVar8 + (long)(int)uVar2 * 8;
        *(uint *)(param_7 + 0x18) = uVar2 + 1;
        *(float *)(lVar8 + 0x20) = fVar12;
        *(float *)(lVar8 + 0x24) = fVar11;
      }
      else {
        func_0x04dc66f0(fVar12,fVar11,param_7,
                        *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      lVar8 = *(long *)(param_7 + 0x10);
      lVar9 = *(long *)puVar4;
      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar2 = *(uint *)(param_7 + 0x18);
      fVar12 = param_1 + fVar5 * param_5;
      fVar11 = param_2 + fVar6 * param_5;
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        lVar8 = lVar8 + (long)(int)uVar2 * 8;
        *(uint *)(param_7 + 0x18) = uVar2 + 1;
        *(float *)(lVar8 + 0x20) = fVar12;
        *(float *)(lVar8 + 0x24) = fVar11;
      }
      else {
        func_0x04dc66f0(fVar12,fVar11,param_7,
                        *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      iVar7 = iVar7 + 1;
      if (iVar1 == iVar7) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Geo.Quad :: private static void Quad(Vector2 a, Vector2 b, Vector2 c, Vector2 d, List<Vector2> o) { }
/* WARNING: Possible PIC construction at 0x07793ef0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793e40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793d90: Changing call to branch */

void Geo_Quad(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,long param_9)

{
  uint uVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  long unaff_x19;
  undefined *puVar5;
  undefined *unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  ulong unaff_d8;
  ulong uVar6;
  ulong unaff_d9;
  ulong uVar7;
  undefined1 auStack_e0 [128];
  
  puVar2 = auStack_e0 + 0x80;
  uVar6 = (ulong)param_8;
  uVar7 = (ulong)param_7;
  if ((bRam000000000832356e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66dd8);
    bRam000000000832356e = 1;
  }
  puVar5 = PTR_DAT_07e66dd8;
  if (param_9 != 0) {
    lVar3 = *(long *)(param_9 + 0x10);
    lVar4 = *(long *)PTR_DAT_07e66dd8;
    *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(param_9 + 0x18);
      if (*(uint *)(lVar3 + 0x18) <= uVar1) {
        lVar3 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70);
        unaff_x30 = 0x7793d94;
        unaff_x19 = param_9;
        goto code_r0x04dc66f0;
      }
      lVar3 = lVar3 + (long)(int)uVar1 * 8;
      *(uint *)(param_9 + 0x18) = uVar1 + 1;
      *(uint *)(lVar3 + 0x20) = param_1;
      *(uint *)(lVar3 + 0x24) = param_2;
      lVar3 = *(long *)(param_9 + 0x10);
      lVar4 = *(long *)puVar5;
      *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
      if (lVar3 != 0) {
        uVar1 = *(uint *)(param_9 + 0x18);
        if (uVar1 < *(uint *)(lVar3 + 0x18)) {
          lVar3 = lVar3 + (long)(int)uVar1 * 8;
          *(uint *)(param_9 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar3 + 0x20) = param_3;
          *(undefined4 *)(lVar3 + 0x24) = param_4;
        }
        else {
          func_0x04dc66f0(param_3,param_4,param_9,
                          *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        }
        lVar3 = *(long *)(param_9 + 0x10);
        lVar4 = *(long *)puVar5;
        *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
        if (lVar3 != 0) {
          uVar1 = *(uint *)(param_9 + 0x18);
          if (*(uint *)(lVar3 + 0x18) <= uVar1) {
            lVar3 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70);
            unaff_x30 = 0x7793e44;
            puVar2 = auStack_e0 + 0x80;
            unaff_x19 = param_9;
            param_1 = param_5;
            param_2 = param_6;
            goto code_r0x04dc66f0;
          }
          lVar3 = lVar3 + (long)(int)uVar1 * 8;
          *(uint *)(param_9 + 0x18) = uVar1 + 1;
          *(uint *)(lVar3 + 0x20) = param_5;
          *(uint *)(lVar3 + 0x24) = param_6;
          lVar3 = *(long *)(param_9 + 0x10);
          lVar4 = *(long *)puVar5;
          *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
          if (lVar3 != 0) {
            uVar1 = *(uint *)(param_9 + 0x18);
            if (uVar1 < *(uint *)(lVar3 + 0x18)) {
              lVar3 = lVar3 + (long)(int)uVar1 * 8;
              *(uint *)(param_9 + 0x18) = uVar1 + 1;
              *(uint *)(lVar3 + 0x20) = param_1;
              *(uint *)(lVar3 + 0x24) = param_2;
            }
            else {
              func_0x04dc66f0(param_1,param_2,param_9,
                              *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            }
            lVar3 = *(long *)(param_9 + 0x10);
            lVar4 = *(long *)puVar5;
            *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
            if (lVar3 != 0) {
              uVar1 = *(uint *)(param_9 + 0x18);
              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                lVar3 = lVar3 + (long)(int)uVar1 * 8;
                *(uint *)(param_9 + 0x18) = uVar1 + 1;
                *(uint *)(lVar3 + 0x20) = param_5;
                *(uint *)(lVar3 + 0x24) = param_6;
                lVar3 = *(long *)(param_9 + 0x10);
                lVar4 = *(long *)puVar5;
                *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
                if (lVar3 == 0) goto LAB_07793f7c;
                uVar1 = *(uint *)(param_9 + 0x18);
                if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                  lVar3 = lVar3 + (long)(int)uVar1 * 8;
                  *(uint *)(param_9 + 0x18) = uVar1 + 1;
                  *(uint *)(lVar3 + 0x20) = param_7;
                  *(uint *)(lVar3 + 0x24) = param_8;
                  return;
                }
                lVar3 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70);
                puVar2 = (undefined1 *)register0x00000008;
                puVar5 = unaff_x20;
                param_1 = param_7;
                param_2 = param_8;
                uVar6 = unaff_d8;
                uVar7 = unaff_d9;
              }
              else {
                lVar3 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70);
                unaff_x30 = 0x7793ef4;
                puVar2 = auStack_e0 + 0x80;
                unaff_x19 = param_9;
                param_1 = param_5;
                param_2 = param_6;
              }
code_r0x04dc66f0:
              *(ulong *)(puVar2 + -0x30) = uVar7;
              *(ulong *)(puVar2 + -0x28) = uVar6;
              *(undefined8 *)(puVar2 + -0x20) = unaff_x30;
              *(undefined8 *)(puVar2 + -0x18) = unaff_x21;
              *(undefined **)(puVar2 + -0x10) = puVar5;
              *(long *)(puVar2 + -8) = unaff_x19;
              uVar1 = *(uint *)(param_9 + 0x18);
              func_0x04dc6d14(param_9,uVar1 + 1,
                              *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x78));
              lVar3 = *(long *)(param_9 + 0x10);
              *(uint *)(param_9 + 0x18) = uVar1 + 1;
              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar3 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              lVar3 = lVar3 + (long)(int)uVar1 * 8;
              *(uint *)(lVar3 + 0x20) = param_1;
              *(uint *)(lVar3 + 0x24) = param_2;
              return;
            }
          }
        }
      }
    }
  }
LAB_07793f7c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Geo.Step :: private static float Step(float r, float tol) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Geo_Step(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_1 < _UNK_0159d9a0) {
    return _UNK_0159d834;
  }
  fVar1 = 1.0 - param_2 / param_1;
  if (fVar1 <= -1.0) {
    fVar1 = _UNK_0159d834;
  }
  else {
    fVar3 = 1.0;
    if (fVar1 <= 1.0) {
      fVar3 = fVar1;
    }
    fVar2 = -1.0;
    if (-1.0 <= fVar1) {
      fVar2 = fVar3;
    }
    fVar1 = (float)func_0x07a3c450(fVar2);
    fVar1 = fVar1 + fVar1;
  }
  fVar3 = _UNK_0159d270;
  if (_UNK_0159d270 <= fVar1) {
    fVar3 = fVar1;
  }
  return fVar3;
}
//## Geo.StrokeDashed :: public static void StrokeDashed(List<Vector2> pts, bool closed, Single[] dash, float offset, float scale, float w, LineCap cap, LineJoin join, float tol, List<Vector2> outTris) { }
/* WARNING: Possible PIC construction at 0x07792a54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077933f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793328: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793664: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077935a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793474: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793c98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793c30: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793ef0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793e40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793d90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07792ce4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07792b14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07792a20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077928a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07792a58) */
/* WARNING: Removing unreachable block (ram,0x07792e00) */
/* WARNING: Removing unreachable block (ram,0x07792e08) */
/* WARNING: Removing unreachable block (ram,0x07792e10) */
/* WARNING: Removing unreachable block (ram,0x07792e1c) */
/* WARNING: Removing unreachable block (ram,0x07792e28) */
/* WARNING: Removing unreachable block (ram,0x07792e30) */
/* WARNING: Removing unreachable block (ram,0x07792e44) */
/* WARNING: Removing unreachable block (ram,0x07792e64) */
/* WARNING: Removing unreachable block (ram,0x07792ea0) */
/* WARNING: Removing unreachable block (ram,0x07792ea4) */
/* WARNING: Removing unreachable block (ram,0x07792ea8) */
/* WARNING: Removing unreachable block (ram,0x07792eb0) */
/* WARNING: Removing unreachable block (ram,0x07792eb8) */
/* WARNING: Removing unreachable block (ram,0x07792ec4) */
/* WARNING: Removing unreachable block (ram,0x07792ab4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Geo_StrokeDashed(float param_1,float param_2,float param_3,uint param_4,undefined8 param_5,
                 ulong param_6,undefined8 param_7,uint param_8,uint param_9,undefined *param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  long lVar9;
  undefined8 uVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined *unaff_x19;
  undefined *unaff_x20;
  undefined *puVar17;
  undefined *unaff_x21;
  undefined *puVar18;
  undefined8 unaff_x22;
  uint uVar19;
  long unaff_x23;
  int iVar20;
  uint uVar21;
  ulong unaff_x24;
  ulong uVar22;
  undefined *unaff_x25;
  undefined *puVar23;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong uVar24;
  undefined *unaff_x28;
  undefined *puVar25;
  undefined *unaff_x29;
  undefined8 unaff_x30;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  ulong uVar33;
  float fVar34;
  ulong unaff_d8;
  ulong uVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  ulong unaff_d9;
  undefined8 uVar38;
  float fVar39;
  ulong unaff_d10;
  ulong uVar40;
  float fVar41;
  undefined4 uVar42;
  ulong unaff_d11;
  float fVar43;
  ulong unaff_d12;
  ulong unaff_d13;
  ulong unaff_d14;
  ulong unaff_d15;
  ulong uVar44;
  undefined *puStack_c0;
  undefined *puStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  uint uStack_a4;
  
  puVar23 = PTR_DAT_07f183c0;
  ppuVar8 = &puStack_c0;
  puVar17 = (undefined *)(ulong)param_9;
  puVar18 = (undefined *)(ulong)param_8;
  fStack_a8 = param_3;
  uStack_a4 = param_4;
  fVar43 = param_2;
  if ((bRam000000000832356c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e6cec0);
    func_0x0349d694(PTR_DAT_07e7f750);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e68760);
    func_0x0349d694(PTR_DAT_07e725e8);
    func_0x0349d694(PTR_DAT_07e69230);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e69238);
    func_0x0349d694(PTR_DAT_07f183c8);
    bRam000000000832356c = 1;
  }
  lVar9 = *(long *)puVar23;
  puStack_b8 = param_10;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar23;
  }
  puVar25 = *(undefined **)(*(long *)(lVar9 + 0xb8) + 0x18);
  if (puVar25 == (undefined *)0x0) {
LAB_07792b94:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar10 = *(undefined8 *)PTR_DAT_07e7f750;
  *(undefined4 *)(puVar25 + 0x18) = 0;
  *(int *)(puVar25 + 0x1c) = *(int *)(puVar25 + 0x1c) + 1;
  func_0x04dc6900(puVar25,param_5,uVar10);
  if (((param_6 & 1) != 0) && (1 < *(int *)(puVar25 + 0x18))) {
    uVar26 = func_0x04dc63f0(puVar25,0,*(undefined8 *)PTR_DAT_07e66e28);
    lVar9 = *(long *)(puVar25 + 0x10);
    lVar15 = *(long *)PTR_DAT_07e66dd8;
    *(int *)(puVar25 + 0x1c) = *(int *)(puVar25 + 0x1c) + 1;
    if (lVar9 == 0) goto LAB_07792b94;
    uVar13 = *(uint *)(puVar25 + 0x18);
    if (uVar13 < *(uint *)(lVar9 + 0x18)) {
      lVar9 = lVar9 + (long)(int)uVar13 * 8;
      *(uint *)(puVar25 + 0x18) = uVar13 + 1;
      *(undefined4 *)(lVar9 + 0x20) = uVar26;
      *(float *)(lVar9 + 0x24) = fVar43;
    }
    else {
      func_0x04dc66f0(puVar25,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
    }
  }
  lVar9 = *(long *)puVar23;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar23;
  }
  puVar7 = PTR_DAT_07e6cec0;
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
  if (lVar9 == 0) goto LAB_07792b94;
  uVar10 = *(undefined8 *)PTR_DAT_07e6cec0;
  *(undefined4 *)(lVar9 + 0x18) = 0;
  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
  func_0x04d80100(lVar9,param_7,uVar10);
  uVar13 = *(uint *)(lVar9 + 0x18);
  if ((uVar13 & 0x80000001) == 1) {
    func_0x04d80100(lVar9,param_7,*(undefined8 *)puVar7);
    uVar13 = *(uint *)(lVar9 + 0x18);
  }
  puVar11 = PTR_DAT_07f183c8;
  puVar7 = PTR_DAT_07e69238;
  if ((int)uVar13 < 1) {
LAB_07792794:
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
LAB_077927a0:
      func_0x0349d814();
    }
  }
  else {
    uVar35 = 0;
    fVar43 = 0.0;
    iVar20 = 0;
    do {
      fVar27 = (float)func_0x04d7fbf8(lVar9,iVar20,*(undefined8 *)puVar7);
      fVar28 = 0.0;
      if (0.0 <= fVar27 * param_2) {
        fVar28 = fVar27 * param_2;
      }
      func_0x04d7fc4c(fVar28,lVar9,iVar20,*(undefined8 *)puVar11);
      fVar28 = (float)func_0x04d7fbf8(lVar9,iVar20,*(undefined8 *)puVar7);
      fVar43 = fVar43 + fVar28;
      iVar20 = iVar20 + 1;
    } while (iVar20 < *(int *)(lVar9 + 0x18));
    if (fVar43 <= _UNK_0159d8d0) goto LAB_07792794;
    fVar28 = (float)func_0x07a3c3c0(param_1 * param_2,fVar43);
    uVar33 = (ulong)(uint)fVar43;
    if (0.0 <= fVar28) {
      uVar33 = 0x80000000;
    }
    fVar28 = fVar28 + (float)uVar33;
    fVar43 = (float)func_0x04d7fbf8(lVar9,0,*(undefined8 *)puVar7);
    uVar22 = 0;
    while (fVar43 <= fVar28) {
      fVar43 = (float)func_0x04d7fbf8(lVar9,uVar22,*(undefined8 *)puVar7);
      iVar1 = *(int *)(lVar9 + 0x18);
      iVar20 = (int)uVar22 + 1;
      fVar28 = fVar28 - fVar43;
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = iVar20 / iVar1;
      }
      uVar22 = (ulong)(uint)(iVar20 - iVar3 * iVar1);
      fVar43 = (float)func_0x04d7fbf8(lVar9,uVar22,*(undefined8 *)puVar7);
    }
    fVar43 = (float)func_0x04d7fbf8(lVar9,uVar22,*(undefined8 *)puVar7);
    lVar15 = *(long *)puVar23;
    uVar24 = (ulong)((uVar22 & 1) == 0);
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814();
      lVar15 = *(long *)puVar23;
    }
    puVar23 = *(undefined **)(*(long *)(lVar15 + 0xb8) + 0x28);
    if (puVar23 == (undefined *)0x0) goto LAB_07792b94;
    *(undefined4 *)(puVar23 + 0x18) = 0;
    *(int *)(puVar23 + 0x1c) = *(int *)(puVar23 + 0x1c) + 1;
    if ((uVar22 & 1) == 0) {
      fVar29 = (float)func_0x04dc63f0(puVar25,0,*(undefined8 *)PTR_DAT_07e66e28);
      fVar27 = (float)uVar33;
      lVar15 = *(long *)(puVar23 + 0x10);
      lVar16 = *(long *)PTR_DAT_07e66dd8;
      *(int *)(puVar23 + 0x1c) = *(int *)(puVar23 + 0x1c) + 1;
      if (lVar15 == 0) goto LAB_07792b94;
      uVar13 = *(uint *)(puVar23 + 0x18);
      if (*(uint *)(lVar15 + 0x18) <= uVar13) {
        lVar9 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
        puVar25 = (undefined *)0x77928a8;
        goto code_r0x04dc66f0;
      }
      lVar15 = lVar15 + (long)(int)uVar13 * 8;
      *(uint *)(puVar23 + 0x18) = uVar13 + 1;
      *(float *)(lVar15 + 0x20) = fVar29;
      *(float *)(lVar15 + 0x24) = fVar27;
    }
    param_10 = PTR_DAT_07e66dd8;
    if (1 < *(int *)(puVar25 + 0x18)) {
      fVar43 = fVar43 - fVar28;
      uVar35 = 1;
      uVar40 = 0;
      uVar44 = unaff_d15;
      puStack_c0 = puVar25;
      do {
        uVar14 = uVar35;
        puVar11 = puStack_c0;
        puVar25 = PTR_DAT_07e66e28;
        fVar32 = (float)uVar33;
        fVar30 = (float)func_0x04dc63f0(puStack_c0,uVar40,*(undefined8 *)PTR_DAT_07e66e28);
        fVar28 = fVar32;
        fVar31 = (float)func_0x04dc63f0(puVar11,uVar14,*(undefined8 *)puVar25);
        uVar35 = (ulong)(uint)fVar31;
        uVar33 = (ulong)(uint)fVar28;
        if (cRam00000000083075c2 == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083075c2 = '\x01';
        }
        puVar11 = puStack_b8;
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar27 = (fVar30 - fVar31) * (fVar30 - fVar31);
        fVar41 = SQRT(fVar27 + (fVar32 - fVar28) * (fVar32 - fVar28));
        fStack_b0 = fVar28;
        fStack_ac = fVar31;
        if (fVar41 <= fVar43) {
          uVar44 = (ulong)(uint)fVar41;
          if ((int)uVar24 != 0) goto LAB_07792ac0;
        }
        else {
          uVar35 = (ulong)(uint)(fVar31 - fVar30);
          uVar33 = (ulong)(uint)(fVar28 - fVar32);
          uVar40 = 0;
          do {
            fVar39 = (float)uVar40 + fVar43;
            uVar40 = (ulong)(uint)fVar39;
            fVar29 = fVar30 + (fVar31 - fVar30) * (fVar39 / fVar41);
            fVar27 = fVar32 + (fVar28 - fVar32) * (fVar39 / fVar41);
            if ((int)uVar24 != 0) {
              lVar15 = *(long *)(puVar23 + 0x10);
              lVar16 = *(long *)param_10;
              *(int *)(puVar23 + 0x1c) = *(int *)(puVar23 + 0x1c) + 1;
              if (lVar15 == 0) goto LAB_07792b94;
              uVar13 = *(uint *)(puVar23 + 0x18);
              unaff_d9 = uVar33;
              if (*(uint *)(lVar15 + 0x18) <= uVar13) {
                lVar9 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
                puVar25 = (undefined *)0x7792a24;
                ppuVar8 = &puStack_c0;
                goto code_r0x04dc66f0;
              }
              lVar15 = lVar15 + (long)(int)uVar13 * 8;
              *(uint *)(puVar23 + 0x18) = uVar13 + 1;
              *(float *)(lVar15 + 0x20) = fVar29;
              *(float *)(lVar15 + 0x24) = fVar27;
              if (*(int *)(*(long *)PTR_DAT_07f183c0 + 0xe4) == 0) {
                func_0x0349d814();
              }
              unaff_x30 = 0x7792a58;
              register0x00000008 = (BADSPACEBASE *)&puStack_c0;
              puVar25 = puVar23;
              unaff_x19 = param_10;
              unaff_x20 = puVar17;
              unaff_x21 = puVar18;
              unaff_x22 = 1;
              unaff_x23 = lVar9;
              unaff_x24 = uVar22;
              unaff_x25 = puVar23;
              unaff_x26 = uVar14;
              unaff_x27 = uVar24;
              unaff_x28 = puVar11;
              unaff_x29 = puVar7;
              unaff_d10 = uVar40;
              unaff_d11 = (ulong)(uint)fVar41;
              unaff_d12 = (ulong)(uint)fVar30;
              unaff_d13 = (ulong)(uint)fVar32;
              unaff_d14 = (ulong)(uint)fVar43;
              unaff_d15 = uVar44;
              goto code_r0x07792b98;
            }
            lVar16 = *(long *)(puVar23 + 0x10);
            lVar15 = *(long *)param_10;
            *(undefined4 *)(puVar23 + 0x18) = 0;
            *(int *)(puVar23 + 0x1c) = *(int *)(puVar23 + 0x1c) + 2;
            if (lVar16 == 0) goto LAB_07792b94;
            if (*(int *)(lVar16 + 0x18) == 0) {
              func_0x04dc66f0(puVar23,*(undefined8 *)
                                       (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
            else {
              *(undefined4 *)(puVar23 + 0x18) = 1;
              *(float *)(lVar16 + 0x20) = fVar29;
              *(float *)(lVar16 + 0x24) = fVar27;
            }
            iVar1 = *(int *)(lVar9 + 0x18);
            iVar20 = (int)uVar22 + 1;
            uVar24 = 1;
            iVar3 = 0;
            if (iVar1 != 0) {
              iVar3 = iVar20 / iVar1;
            }
            uVar22 = (ulong)(uint)(iVar20 - iVar3 * iVar1);
            fVar43 = (float)func_0x04d7fbf8(lVar9,uVar22,*(undefined8 *)puVar7);
            uVar44 = (ulong)(uint)(fVar41 - fVar39);
          } while (fVar43 < fVar41 - fVar39);
LAB_07792ac0:
          lVar15 = *(long *)(puVar23 + 0x10);
          lVar16 = *(long *)param_10;
          *(int *)(puVar23 + 0x1c) = *(int *)(puVar23 + 0x1c) + 1;
          if (lVar15 == 0) goto LAB_07792b94;
          uVar13 = *(uint *)(puVar23 + 0x18);
          if (*(uint *)(lVar15 + 0x18) <= uVar13) {
            lVar9 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
            puVar25 = (undefined *)0x7792b18;
            ppuVar8 = &puStack_c0;
            unaff_d9 = uVar33;
            fVar27 = fStack_b0;
            fVar29 = fStack_ac;
            goto code_r0x04dc66f0;
          }
          lVar15 = lVar15 + (long)(int)uVar13 * 8;
          *(uint *)(puVar23 + 0x18) = uVar13 + 1;
          *(float *)(lVar15 + 0x20) = fStack_ac;
          *(float *)(lVar15 + 0x24) = fStack_b0;
          fVar27 = fStack_ac;
        }
        uVar33 = (ulong)(uint)fVar27;
        fVar43 = fVar43 - (float)uVar44;
        uVar13 = (int)uVar14 + 1;
        uVar35 = (ulong)uVar13;
        uVar40 = uVar14;
      } while ((int)uVar13 < *(int *)(puStack_c0 + 0x18));
    }
    if (((int)uVar24 == 0) || (*(int *)(puVar23 + 0x18) < 2)) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_07f183c0 + 0xe4) == 0) {
      puVar25 = puVar23;
      goto LAB_077927a0;
    }
    puVar25 = puVar23;
  }
  puVar11 = puStack_b8;
  uVar35 = unaff_d8;
code_r0x07792b98:
  uVar13 = uStack_a4;
  fVar43 = fStack_a8;
  puVar7 = PTR_DAT_07f183c0;
  uVar33 = (ulong)uStack_a4;
  *(ulong *)((long)register0x00000008 + -0xa0) = unaff_d15;
  *(ulong *)((long)register0x00000008 + -0x98) = unaff_d14;
  *(ulong *)((long)register0x00000008 + -0x90) = unaff_d13;
  *(ulong *)((long)register0x00000008 + -0x88) = unaff_d12;
  *(ulong *)((long)register0x00000008 + -0x80) = unaff_d11;
  *(ulong *)((long)register0x00000008 + -0x78) = unaff_d10;
  *(ulong *)((long)register0x00000008 + -0x70) = unaff_d9;
  *(ulong *)((long)register0x00000008 + -0x68) = uVar35;
  *(undefined **)((long)register0x00000008 + -0x60) = unaff_x29;
  *(undefined8 *)((long)register0x00000008 + -0x58) = unaff_x30;
  *(undefined **)((long)register0x00000008 + -0x50) = unaff_x28;
  *(ulong *)((long)register0x00000008 + -0x48) = unaff_x27;
  *(ulong *)((long)register0x00000008 + -0x40) = unaff_x26;
  *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
  *(ulong *)((long)register0x00000008 + -0x30) = unaff_x24;
  *(long *)((long)register0x00000008 + -0x28) = unaff_x23;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x22;
  *(undefined **)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined **)((long)register0x00000008 + -0x10) = unaff_x20;
  *(undefined **)((long)register0x00000008 + -8) = unaff_x19;
  *(uint *)((long)register0x00000008 + -0xcc) = uVar13;
  puVar17 = (undefined *)0x8323000;
  *(uint *)((long)register0x00000008 + -0xc4) = param_9;
  puVar18 = (undefined *)0x0;
  if ((bRam000000000832356d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e68760);
    func_0x0349d694(PTR_DAT_07e6c9a8);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam000000000832356d = 1;
  }
  lVar9 = *(long *)puVar7;
  *(undefined8 *)((long)register0x00000008 + -0xa8) = 0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar7;
  }
  puVar23 = *(undefined **)(*(long *)(lVar9 + 0xb8) + 0x30);
  if (puVar23 != (undefined *)0x0) {
    *(undefined4 *)(puVar23 + 0x18) = 0;
    *(int *)(puVar23 + 0x1c) = *(int *)(puVar23 + 0x1c) + 1;
    puVar6 = PTR_DAT_07e66e28;
    puVar5 = PTR_DAT_07e66dd8;
    if (puVar25 != (undefined *)0x0) {
      fVar29 = (float)func_0x04dc63f0(puVar25,0,*(undefined8 *)PTR_DAT_07e66e28);
      lVar9 = *(long *)(puVar23 + 0x10);
      lVar15 = *(long *)puVar5;
      *(int *)(puVar23 + 0x1c) = *(int *)(puVar23 + 0x1c) + 1;
      if (lVar9 != 0) {
        uVar13 = *(uint *)(puVar23 + 0x18);
        param_10 = puVar11;
        if (*(uint *)(lVar9 + 0x18) <= uVar13) {
          lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
          puVar25 = &UNK_07792ce8;
          ppuVar8 = (undefined **)((long)register0x00000008 + -0xf0);
          unaff_d9 = (ulong)(uint)fVar43;
          fVar27 = (float)uVar33;
          goto code_r0x04dc66f0;
        }
        lVar9 = lVar9 + (long)(int)uVar13 * 8;
        *(uint *)(puVar23 + 0x18) = uVar13 + 1;
        *(float *)(lVar9 + 0x20) = fVar29;
        *(float *)(lVar9 + 0x24) = (float)uVar33;
        fVar28 = _UNK_0159dc60;
        if (1 < *(int *)(puVar25 + 0x18)) {
          iVar20 = 1;
          do {
            fVar30 = (float)uVar33;
            fVar29 = (float)func_0x04dc63f0(puVar25,iVar20,*(undefined8 *)puVar6);
            lVar9 = *(long *)puVar7;
            fVar27 = fVar30;
            if (*(int *)(lVar9 + 0xe4) == 0) {
              func_0x0349d814();
              lVar9 = *(long *)puVar7;
            }
            lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x30);
            if (lVar9 == 0) goto code_r0x07793a38;
            fVar31 = (float)func_0x04dc63f0(lVar9,*(int *)(lVar9 + 0x18) + -1,*(undefined8 *)puVar6)
            ;
            fVar29 = fVar29 - fVar31;
            fVar30 = fVar30 - fVar27;
            uVar33 = (ulong)(uint)fVar30;
            *(float *)((long)register0x00000008 + -0xa8) = fVar29;
            *(float *)((long)register0x00000008 + -0xa4) = fVar30;
            if (fVar28 < fVar29 * fVar29 + fVar30 * fVar30) {
              lVar9 = *(long *)puVar7;
              if (*(int *)(lVar9 + 0xe4) == 0) {
                func_0x0349d814();
                lVar9 = *(long *)puVar7;
              }
              lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x30);
              uVar26 = func_0x04dc63f0(puVar25,iVar20,*(undefined8 *)puVar6);
              if (lVar9 == 0) goto code_r0x07793a38;
              lVar15 = *(long *)(lVar9 + 0x10);
              lVar16 = *(long *)puVar5;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar15 == 0) goto code_r0x07793a38;
              uVar13 = *(uint *)(lVar9 + 0x18);
              if (uVar13 < *(uint *)(lVar15 + 0x18)) {
                lVar15 = lVar15 + (long)(int)uVar13 * 8;
                *(uint *)(lVar9 + 0x18) = uVar13 + 1;
                *(undefined4 *)(lVar15 + 0x20) = uVar26;
                *(int *)(lVar15 + 0x24) = (int)uVar33;
              }
              else {
                func_0x04dc66f0(lVar9,*(undefined8 *)
                                       (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
              }
            }
            iVar20 = iVar20 + 1;
          } while (iVar20 < *(int *)(puVar25 + 0x18));
        }
        lVar9 = *(long *)puVar7;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar7;
        }
        fVar28 = (float)uVar33;
        lVar9 = *(long *)(lVar9 + 0xb8);
        *(undefined4 *)((long)register0x00000008 + -0xe0) = 0;
        lVar9 = *(long *)(lVar9 + 0x30);
        if (lVar9 != 0) {
          uVar13 = *(uint *)(lVar9 + 0x18);
          fVar43 = fVar43 * 0.5;
          uVar35 = (ulong)(uint)fVar43;
          *(uint *)((long)register0x00000008 + -0xbc) = uVar13 - 1;
          puVar23 = puVar11;
          if (uVar13 - 1 == 0 || (int)uVar13 < 1) {
            if ((param_8 == 1) && (1 < *(int *)(puVar25 + 0x18))) {
              fVar30 = (float)func_0x04dc63f0(puVar25,0,*(undefined8 *)puVar6);
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                func_0x0349d814();
              }
              puVar17 = PTR_DAT_07f183c0;
              uVar26 = *(undefined4 *)((long)register0x00000008 + -0xcc);
              uVar10 = *(undefined8 *)((long)register0x00000008 + -0x58);
              uVar38 = *(undefined8 *)((long)register0x00000008 + -0x70);
              uVar36 = *(undefined8 *)((long)register0x00000008 + -0x68);
              *(undefined8 *)((long)register0x00000008 + -0x70) =
                   *(undefined8 *)((long)register0x00000008 + -0xa0);
              *(undefined8 *)((long)register0x00000008 + -0x68) =
                   *(undefined8 *)((long)register0x00000008 + -0x98);
              *(undefined8 *)((long)register0x00000008 + -0x60) =
                   *(undefined8 *)((long)register0x00000008 + -0x90);
              *(undefined8 *)((long)register0x00000008 + -0x58) =
                   *(undefined8 *)((long)register0x00000008 + -0x88);
              *(undefined8 *)((long)register0x00000008 + -0x50) =
                   *(undefined8 *)((long)register0x00000008 + -0x80);
              *(undefined8 *)((long)register0x00000008 + -0x48) =
                   *(undefined8 *)((long)register0x00000008 + -0x78);
              *(undefined8 *)((long)register0x00000008 + -0x40) = uVar38;
              *(undefined8 *)((long)register0x00000008 + -0x38) = uVar36;
              *(undefined8 *)((long)register0x00000008 + -0x30) = uVar10;
              *(undefined8 *)((long)register0x00000008 + -0x20) =
                   *(undefined8 *)((long)register0x00000008 + -0x20);
              *(undefined8 *)((long)register0x00000008 + -0x18) =
                   *(undefined8 *)((long)register0x00000008 + -0x18);
              *(undefined8 *)((long)register0x00000008 + -0x10) =
                   *(undefined8 *)((long)register0x00000008 + -0x10);
              *(undefined8 *)((long)register0x00000008 + -8) =
                   *(undefined8 *)((long)register0x00000008 + -8);
              if ((bRam000000000832356f & 1) == 0) {
                func_0x0349d694(PTR_DAT_07f183c0);
                func_0x0349d694(PTR_DAT_07e66dd8);
                bRam000000000832356f = 1;
              }
              if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar27 = (float)Geo_Step(fVar43,uVar26);
              fVar31 = _UNK_0159c860;
              if (cRam00000000083073fc == '\0') {
                func_0x0349d694(PTR_DAT_07e64368);
                cRam00000000083073fc = '\x01';
              }
              fVar27 = fVar31 / fVar27;
              if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                func_0x0349d814();
              }
              puVar18 = PTR_DAT_07e66dd8;
              uVar13 = (uint)fVar27;
              if (0x5f < (int)uVar13) {
                uVar13 = 0x60;
              }
              if ((int)uVar13 < 9) {
                uVar13 = 8;
              }
              uVar12 = 8;
              if ((float)(int)fVar27 != INFINITY) {
                uVar12 = uVar13;
              }
              puVar17 = (undefined *)(ulong)uVar12;
              if (puVar11 != (undefined *)0x0) {
                fVar29 = fVar30 + fVar43;
                uVar13 = 0;
                fVar27 = fVar28 + 0.0;
                *(float *)((long)register0x00000008 + -0x74) = (float)(int)uVar12;
                while( true ) {
                  func_0x07a3c330(((float)(int)(uVar13 + 1) * fVar31) /
                                  *(float *)((long)register0x00000008 + -0x74),
                                  (undefined1 *)((long)register0x00000008 + -0x24),
                                  (undefined1 *)((long)register0x00000008 + -0x28));
                  fVar32 = *(float *)((long)register0x00000008 + -0x28);
                  fVar41 = *(float *)((long)register0x00000008 + -0x24);
                  lVar9 = *(long *)(puVar11 + 0x10);
                  lVar15 = *(long *)puVar18;
                  *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                  if (lVar9 == 0) break;
                  uVar21 = *(uint *)(puVar11 + 0x18);
                  if (uVar21 < *(uint *)(lVar9 + 0x18)) {
                    lVar9 = lVar9 + (long)(int)uVar21 * 8;
                    *(uint *)(puVar11 + 0x18) = uVar21 + 1;
                    *(float *)(lVar9 + 0x20) = fVar30;
                    *(float *)(lVar9 + 0x24) = fVar28;
                  }
                  else {
                    func_0x04dc66f0(fVar30,fVar28,puVar11,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar9 = *(long *)(puVar11 + 0x10);
                  lVar15 = *(long *)puVar18;
                  *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                  if (lVar9 == 0) break;
                  uVar21 = *(uint *)(puVar11 + 0x18);
                  unaff_d9 = (ulong)(uint)fVar28;
                  if (*(uint *)(lVar9 + 0x18) <= uVar21) {
                    lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                    puVar25 = (undefined *)0x7793c34;
                    ppuVar8 = (undefined **)((long)register0x00000008 + -0x80);
                    goto code_r0x04dc66f0;
                  }
                  lVar9 = lVar9 + (long)(int)uVar21 * 8;
                  *(uint *)(puVar11 + 0x18) = uVar21 + 1;
                  *(float *)(lVar9 + 0x20) = fVar29;
                  *(float *)(lVar9 + 0x24) = fVar27;
                  lVar9 = *(long *)(puVar11 + 0x10);
                  lVar15 = *(long *)puVar18;
                  *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                  if (lVar9 == 0) break;
                  uVar21 = *(uint *)(puVar11 + 0x18);
                  fVar29 = fVar30 + fVar32 * fVar43;
                  fVar27 = fVar28 + fVar41 * fVar43;
                  if (*(uint *)(lVar9 + 0x18) <= uVar21) {
                    lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                    puVar25 = (undefined *)0x7793c9c;
                    ppuVar8 = (undefined **)((long)register0x00000008 + -0x80);
                    goto code_r0x04dc66f0;
                  }
                  lVar9 = lVar9 + (long)(int)uVar21 * 8;
                  *(uint *)(puVar11 + 0x18) = uVar21 + 1;
                  *(float *)(lVar9 + 0x20) = fVar29;
                  *(float *)(lVar9 + 0x24) = fVar27;
                  uVar13 = uVar13 + 1;
                  if (uVar12 == uVar13) {
                    return;
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if ((param_8 == 2) && (1 < *(int *)(puVar25 + 0x18))) {
              fVar29 = (float)func_0x04dc63f0(puVar25,0,*(undefined8 *)puVar6);
              fVar29 = fVar29 - fVar43;
              fVar27 = fVar28 - fVar43;
              fVar30 = (float)func_0x04dc63f0(puVar25,0,*(undefined8 *)puVar6);
              fVar41 = fVar28 - fVar43;
              fVar31 = (float)func_0x04dc63f0(puVar25,0,*(undefined8 *)puVar6);
              fVar31 = fVar43 + fVar31;
              fVar39 = fVar43 + fVar28;
              fVar32 = (float)func_0x04dc63f0(puVar25,0,*(undefined8 *)puVar6);
              fVar32 = fVar32 - fVar43;
              fVar28 = fVar43 + fVar28;
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                func_0x0349d814();
              }
              puVar18 = *(undefined **)((long)register0x00000008 + -0x18);
              uVar10 = *(undefined8 *)((long)register0x00000008 + -0x58);
              *(undefined8 *)((long)register0x00000008 + -0x60) =
                   *(undefined8 *)((long)register0x00000008 + -0xa0);
              *(undefined8 *)((long)register0x00000008 + -0x58) =
                   *(undefined8 *)((long)register0x00000008 + -0x98);
              *(undefined8 *)((long)register0x00000008 + -0x50) =
                   *(undefined8 *)((long)register0x00000008 + -0x90);
              *(undefined8 *)((long)register0x00000008 + -0x48) =
                   *(undefined8 *)((long)register0x00000008 + -0x88);
              *(undefined8 *)((long)register0x00000008 + -0x40) =
                   *(undefined8 *)((long)register0x00000008 + -0x80);
              *(undefined8 *)((long)register0x00000008 + -0x38) =
                   *(undefined8 *)((long)register0x00000008 + -0x78);
              *(undefined8 *)((long)register0x00000008 + -0x30) =
                   *(undefined8 *)((long)register0x00000008 + -0x70);
              *(undefined8 *)((long)register0x00000008 + -0x28) =
                   *(undefined8 *)((long)register0x00000008 + -0x68);
              *(undefined8 *)((long)register0x00000008 + -0x20) = uVar10;
              *(undefined8 *)((long)register0x00000008 + -0x10) =
                   *(undefined8 *)((long)register0x00000008 + -0x10);
              *(undefined8 *)((long)register0x00000008 + -8) =
                   *(undefined8 *)((long)register0x00000008 + -8);
              uVar35 = (ulong)(uint)fVar28;
              unaff_d9 = (ulong)(uint)fVar32;
              if ((bRam000000000832356e & 1) == 0) {
                func_0x0349d694(PTR_DAT_07e66dd8);
                bRam000000000832356e = 1;
              }
              puVar17 = PTR_DAT_07e66dd8;
              if (puVar11 != (undefined *)0x0) {
                lVar9 = *(long *)(puVar11 + 0x10);
                lVar15 = *(long *)PTR_DAT_07e66dd8;
                *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                if (lVar9 != 0) {
                  uVar13 = *(uint *)(puVar11 + 0x18);
                  if (*(uint *)(lVar9 + 0x18) <= uVar13) {
                    lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                    puVar25 = (undefined *)0x7793d94;
                    ppuVar8 = (undefined **)((long)register0x00000008 + -0x60);
                    goto code_r0x04dc66f0;
                  }
                  lVar9 = lVar9 + (long)(int)uVar13 * 8;
                  *(uint *)(puVar11 + 0x18) = uVar13 + 1;
                  *(float *)(lVar9 + 0x20) = fVar29;
                  *(float *)(lVar9 + 0x24) = fVar27;
                  lVar9 = *(long *)(puVar11 + 0x10);
                  lVar15 = *(long *)puVar17;
                  *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                  if (lVar9 != 0) {
                    uVar13 = *(uint *)(puVar11 + 0x18);
                    if (uVar13 < *(uint *)(lVar9 + 0x18)) {
                      lVar9 = lVar9 + (long)(int)uVar13 * 8;
                      *(uint *)(puVar11 + 0x18) = uVar13 + 1;
                      *(float *)(lVar9 + 0x20) = fVar43 + fVar30;
                      *(float *)(lVar9 + 0x24) = fVar41;
                    }
                    else {
                      func_0x04dc66f0(fVar43 + fVar30,fVar41,puVar11,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar9 = *(long *)(puVar11 + 0x10);
                    lVar15 = *(long *)puVar17;
                    *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                    if (lVar9 != 0) {
                      uVar13 = *(uint *)(puVar11 + 0x18);
                      if (*(uint *)(lVar9 + 0x18) <= uVar13) {
                        lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                        puVar25 = (undefined *)0x7793e44;
                        ppuVar8 = (undefined **)((long)register0x00000008 + -0x60);
                        fVar27 = fVar39;
                        fVar29 = fVar31;
                        goto code_r0x04dc66f0;
                      }
                      lVar9 = lVar9 + (long)(int)uVar13 * 8;
                      *(uint *)(puVar11 + 0x18) = uVar13 + 1;
                      *(float *)(lVar9 + 0x20) = fVar31;
                      *(float *)(lVar9 + 0x24) = fVar39;
                      lVar9 = *(long *)(puVar11 + 0x10);
                      lVar15 = *(long *)puVar17;
                      *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                      if (lVar9 != 0) {
                        uVar13 = *(uint *)(puVar11 + 0x18);
                        if (uVar13 < *(uint *)(lVar9 + 0x18)) {
                          lVar9 = lVar9 + (long)(int)uVar13 * 8;
                          *(uint *)(puVar11 + 0x18) = uVar13 + 1;
                          *(float *)(lVar9 + 0x20) = fVar29;
                          *(float *)(lVar9 + 0x24) = fVar27;
                        }
                        else {
                          func_0x04dc66f0(fVar29,fVar27,puVar11,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar9 = *(long *)(puVar11 + 0x10);
                        lVar15 = *(long *)puVar17;
                        *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                        if (lVar9 != 0) {
                          uVar13 = *(uint *)(puVar11 + 0x18);
                          if (uVar13 < *(uint *)(lVar9 + 0x18)) {
                            lVar9 = lVar9 + (long)(int)uVar13 * 8;
                            *(uint *)(puVar11 + 0x18) = uVar13 + 1;
                            *(float *)(lVar9 + 0x20) = fVar31;
                            *(float *)(lVar9 + 0x24) = fVar39;
                            lVar9 = *(long *)(puVar11 + 0x10);
                            lVar15 = *(long *)puVar17;
                            *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                            if (lVar9 == 0) goto LAB_07793f7c;
                            uVar13 = *(uint *)(puVar11 + 0x18);
                            if (uVar13 < *(uint *)(lVar9 + 0x18)) {
                              lVar9 = lVar9 + (long)(int)uVar13 * 8;
                              *(uint *)(puVar11 + 0x18) = uVar13 + 1;
                              *(float *)(lVar9 + 0x20) = fVar32;
                              *(float *)(lVar9 + 0x24) = fVar28;
                              return;
                            }
                            puVar17 = *(undefined **)((long)register0x00000008 + -0x10);
                            uVar35 = *(ulong *)((long)register0x00000008 + -0x28);
                            puVar25 = *(undefined **)((long)register0x00000008 + -0x20);
                            lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                            ppuVar8 = (undefined **)register0x00000008;
                            param_10 = *(undefined **)((long)register0x00000008 + -8);
                            unaff_d9 = *(ulong *)((long)register0x00000008 + -0x30);
                            fVar27 = fVar28;
                            fVar29 = fVar32;
                          }
                          else {
                            lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                            puVar25 = (undefined *)0x7793ef4;
                            ppuVar8 = (undefined **)((long)register0x00000008 + -0x60);
                            fVar27 = fVar39;
                            fVar29 = fVar31;
                          }
code_r0x04dc66f0:
                          *(ulong *)((long)ppuVar8 + -0x30) = unaff_d9;
                          *(ulong *)((long)ppuVar8 + -0x28) = uVar35;
                          *(undefined **)((long)ppuVar8 + -0x20) = puVar25;
                          *(undefined **)((long)ppuVar8 + -0x18) = puVar18;
                          *(undefined **)((long)ppuVar8 + -0x10) = puVar17;
                          *(undefined **)((long)ppuVar8 + -8) = param_10;
                          uVar13 = *(uint *)(puVar23 + 0x18);
                          func_0x04dc6d14(puVar23,uVar13 + 1,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x78));
                          lVar9 = *(long *)(puVar23 + 0x10);
                          *(uint *)(puVar23 + 0x18) = uVar13 + 1;
                          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          if (*(uint *)(lVar9 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          lVar9 = lVar9 + (long)(int)uVar13 * 8;
                          *(float *)(lVar9 + 0x20) = fVar29;
                          *(float *)(lVar9 + 0x24) = fVar27;
                          return;
                        }
                      }
                    }
                  }
                }
              }
LAB_07793f7c:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
          else {
            uVar12 = 0;
            uVar21 = *(uint *)((long)register0x00000008 + -0xe0) ^ 1;
            puVar18 = (undefined *)(ulong)uVar21;
            uVar4 = uVar13 - (uVar21 & 1);
            puVar17 = (undefined *)(ulong)uVar4;
            do {
              fVar28 = (float)uVar33;
              lVar9 = *(long *)puVar7;
              if (*(int *)(lVar9 + 0xe4) == 0) {
                func_0x0349d814();
                lVar9 = *(long *)puVar7;
              }
              lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x30);
              if (lVar9 == 0) goto code_r0x07793a38;
              fVar27 = (float)func_0x04dc63f0(lVar9,uVar12,*(undefined8 *)puVar6);
              lVar9 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x30);
              if (lVar9 == 0) goto code_r0x07793a38;
              uVar12 = uVar12 + 1;
              uVar19 = 0;
              if (uVar13 != 0) {
                uVar19 = uVar12 / uVar13;
              }
              fVar29 = fVar28;
              fVar30 = (float)func_0x04dc63f0(lVar9,uVar12 - uVar19 * uVar13,*(undefined8 *)puVar6);
              fVar32 = fVar29 - fVar28;
              *(float *)((long)register0x00000008 + -0xa8) = fVar30 - fVar27;
              *(float *)((long)register0x00000008 + -0xa4) = fVar32;
              fVar31 = (float)Vector2_Normalize((undefined1 *)((long)register0x00000008 + -0xa8),0);
              fVar32 = -(fVar32 * fVar43);
              fVar31 = fVar43 * fVar31;
              uVar33 = (ulong)(uint)(fVar28 + fVar31);
              Geo_Quad(fVar27 + fVar32,uVar33,fVar30 + fVar32,fVar29 + fVar31,fVar30 - fVar32,
                           fVar29 - fVar31,fVar27 - fVar32,fVar28 - fVar31,puVar11);
              fVar28 = (float)uVar33;
            } while (uVar4 != uVar12);
            uVar21 = uVar21 & 1;
            *(uint *)((long)register0x00000008 + -0xe4) = param_8;
            *(float *)((long)register0x00000008 + -0xb4) = fVar43;
            if ((int)uVar21 < (int)uVar4) {
              *(undefined4 *)((long)register0x00000008 + -0xc0) = _UNK_0159d794;
              *(undefined4 *)((long)register0x00000008 + -0xd4) = _UNK_0159d834;
              *(undefined4 *)((long)register0x00000008 + -0xd0) = _UNK_0159ceb8;
              do {
                fVar28 = (float)uVar33;
                lVar9 = *(long *)puVar7;
                if (*(int *)(lVar9 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar9 = *(long *)puVar7;
                }
                lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x30);
                if (lVar9 == 0) goto code_r0x07793a38;
                fVar30 = (float)func_0x04dc63f0(lVar9,uVar21,*(undefined8 *)puVar6);
                lVar9 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x30);
                if (lVar9 == 0) goto code_r0x07793a38;
                iVar20 = 0;
                if (uVar13 != 0) {
                  iVar20 = (int)(*(int *)((long)register0x00000008 + -0xbc) + uVar21) / (int)uVar13;
                }
                fVar31 = fVar28;
                fVar43 = (float)func_0x04dc63f0(lVar9,(*(int *)((long)register0x00000008 + -0xbc) +
                                                      uVar21) - iVar20 * uVar13,
                                                *(undefined8 *)puVar6);
                lVar9 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x30);
                if (lVar9 == 0) goto code_r0x07793a38;
                uVar21 = uVar21 + 1;
                uVar12 = 0;
                if (uVar13 != 0) {
                  uVar12 = uVar21 / uVar13;
                }
                fVar27 = fVar31;
                fVar29 = (float)func_0x04dc63f0(lVar9,uVar21 - uVar12 * uVar13,*(undefined8 *)puVar6
                                               );
                fVar31 = fVar28 - fVar31;
                *(float *)((long)register0x00000008 + -0xa8) = fVar30 - fVar43;
                *(float *)((long)register0x00000008 + -0xa4) = fVar31;
                fVar32 = (float)Vector2_Normalize((undefined1 *)((long)register0x00000008 + -0xa8),0);
                fVar27 = fVar27 - fVar28;
                *(float *)((long)register0x00000008 + -0xa8) = fVar29 - fVar30;
                *(float *)((long)register0x00000008 + -0xa4) = fVar27;
                fVar41 = (float)Vector2_Normalize((undefined1 *)((long)register0x00000008 + -0xa8),0);
                *(float *)((long)register0x00000008 + -0xb8) = fVar27;
                uVar33 = (ulong)(uint)(fVar32 * fVar41 + fVar31 * fVar27);
                fVar39 = (float)func_0x07a3c400(ABS(fVar32 * fVar27 - fVar31 * fVar41));
                fVar43 = *(float *)((long)register0x00000008 + -0xb4);
                if (*(float *)((long)register0x00000008 + -0xc0) <= fVar39) {
                  if (fVar32 * fVar27 - fVar31 * fVar41 <= 0.0) {
                    fVar31 = -fVar31;
                    *(float *)((long)register0x00000008 + -0xb8) =
                         -*(float *)((long)register0x00000008 + -0xb8);
                  }
                  else {
                    fVar32 = -fVar32;
                    fVar41 = -fVar41;
                  }
                  uVar35 = (ulong)(uint)fVar32;
                  fVar29 = fVar30 + fVar43 * fVar31;
                  fVar27 = fVar28 + fVar43 * fVar32;
                  if ((*(int *)((long)register0x00000008 + -0xc4) != 1) ||
                     (fVar39 <= *(float *)((long)register0x00000008 + -0xd0))) {
                    if (puVar11 == (undefined *)0x0) goto code_r0x07793a38;
                    lVar9 = *(long *)(puVar11 + 0x10);
                    lVar15 = *(long *)puVar5;
                    *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                    if (lVar9 == 0) goto code_r0x07793a38;
                    uVar19 = *(uint *)(puVar11 + 0x18);
                    uVar12 = *(uint *)(lVar9 + 0x18);
                    *(float *)((long)register0x00000008 + -200) = fVar39;
                    if (uVar19 < uVar12) {
                      lVar9 = lVar9 + (long)(int)uVar19 * 8;
                      *(uint *)(puVar11 + 0x18) = uVar19 + 1;
                      *(float *)(lVar9 + 0x20) = fVar30;
                      *(float *)(lVar9 + 0x24) = fVar28;
                    }
                    else {
                      func_0x04dc66f0(fVar30,fVar28,puVar11,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar9 = *(long *)(puVar11 + 0x10);
                    lVar15 = *(long *)puVar5;
                    *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                    if (lVar9 == 0) goto code_r0x07793a38;
                    uVar12 = *(uint *)(puVar11 + 0x18);
                    if (*(uint *)(lVar9 + 0x18) <= uVar12) {
                      lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                      puVar25 = &UNK_07793478;
                      ppuVar8 = (undefined **)((long)register0x00000008 + -0xf0);
                      unaff_d9 = (ulong)(uint)fVar41;
                      goto code_r0x04dc66f0;
                    }
                    lVar9 = lVar9 + (long)(int)uVar12 * 8;
                    *(uint *)(puVar11 + 0x18) = uVar12 + 1;
                    *(float *)(lVar9 + 0x20) = fVar29;
                    *(float *)(lVar9 + 0x24) = fVar27;
                    lVar9 = *(long *)(puVar11 + 0x10);
                    lVar15 = *(long *)puVar5;
                    *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                    if (lVar9 == 0) goto code_r0x07793a38;
                    fVar39 = *(float *)((long)register0x00000008 + -0xb8);
                    uVar19 = *(uint *)(puVar11 + 0x18);
                    uVar12 = *(uint *)(lVar9 + 0x18);
                    fVar34 = fVar28 + fVar43 * fVar41;
                    *(float *)((long)register0x00000008 + -0xdc) = fVar30 + fVar43 * fVar39;
                    *(float *)((long)register0x00000008 + -0xd8) = fVar34;
                    if (uVar19 < uVar12) {
                      lVar9 = lVar9 + (long)(int)uVar19 * 8;
                      *(uint *)(puVar11 + 0x18) = uVar19 + 1;
                      *(float *)(lVar9 + 0x20) = fVar30 + fVar43 * fVar39;
                      *(float *)(lVar9 + 0x24) = fVar34;
                    }
                    else {
                      func_0x04dc66f0(puVar11,*(undefined8 *)
                                               (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                    }
                    uVar33 = (ulong)(uint)*(float *)((long)register0x00000008 + -200);
                    if (*(uint *)((long)register0x00000008 + -0xc4) < 2) {
                      fVar34 = (float)func_0x07a3c340((*(float *)((long)register0x00000008 + -0xd4)
                                                      - *(float *)((long)register0x00000008 + -200))
                                                      * 0.5);
                      fVar39 = _UNK_0159d9a0;
                      if (_UNK_0159d9a0 <= fVar34) {
                        fVar39 = fVar34;
                      }
                      fVar39 = 1.0 / fVar39;
                      uVar33 = (ulong)(uint)fVar39;
                      if (fVar39 <= 10.0) {
                        uVar33 = (ulong)(uint)(fVar32 + fVar41);
                        *(float *)((long)register0x00000008 + -0xa8) =
                             fVar31 + *(float *)((long)register0x00000008 + -0xb8);
                        *(float *)((long)register0x00000008 + -0xa4) = fVar32 + fVar41;
                        fVar43 = (float)Vector2_Normalize((undefined1 *)
                                                        ((long)register0x00000008 + -0xa8),0);
                        lVar9 = *(long *)(puVar11 + 0x10);
                        lVar15 = *(long *)puVar5;
                        *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                        if (lVar9 == 0) goto code_r0x07793a38;
                        uVar35 = (ulong)(uint)fVar43;
                        uVar12 = *(uint *)(puVar11 + 0x18);
                        unaff_d9 = uVar33 & 0xffffffff;
                        if (*(uint *)(lVar9 + 0x18) <= uVar12) {
                          lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                          puVar25 = &UNK_077935a8;
                          ppuVar8 = (undefined **)((long)register0x00000008 + -0xf0);
                          goto code_r0x04dc66f0;
                        }
                        lVar9 = lVar9 + (long)(int)uVar12 * 8;
                        *(uint *)(puVar11 + 0x18) = uVar12 + 1;
                        *(float *)(lVar9 + 0x20) = fVar29;
                        *(float *)(lVar9 + 0x24) = fVar27;
                        lVar9 = *(long *)(puVar11 + 0x10);
                        lVar15 = *(long *)puVar5;
                        *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                        if (lVar9 == 0) goto code_r0x07793a38;
                        fVar27 = *(float *)((long)register0x00000008 + -0xb4);
                        uVar12 = *(uint *)(puVar11 + 0x18);
                        if (uVar12 < *(uint *)(lVar9 + 0x18)) {
                          lVar9 = lVar9 + (long)(int)uVar12 * 8;
                          *(uint *)(puVar11 + 0x18) = uVar12 + 1;
                          *(float *)(lVar9 + 0x20) = fVar30 + fVar27 * fVar39 * fVar43;
                          *(float *)(lVar9 + 0x24) = fVar28 + fVar27 * fVar39 * (float)uVar33;
                        }
                        else {
                          func_0x04dc66f0(puVar11,*(undefined8 *)
                                                   (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) +
                                                   0x70));
                        }
                        fVar29 = *(float *)((long)register0x00000008 + -0xdc);
                        fVar27 = *(float *)((long)register0x00000008 + -0xd8);
                        uVar33 = (ulong)(uint)fVar27;
                        lVar9 = *(long *)(puVar11 + 0x10);
                        lVar15 = *(long *)puVar5;
                        fVar43 = *(float *)((long)register0x00000008 + -0xb4);
                        *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                        if (lVar9 == 0) goto code_r0x07793a38;
                        uVar12 = *(uint *)(puVar11 + 0x18);
                        if (*(uint *)(lVar9 + 0x18) <= uVar12) {
                          lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                          puVar25 = &UNK_07793668;
                          ppuVar8 = (undefined **)((long)register0x00000008 + -0xf0);
                          goto code_r0x04dc66f0;
                        }
                        lVar9 = lVar9 + (long)(int)uVar12 * 8;
                        *(uint *)(puVar11 + 0x18) = uVar12 + 1;
                        *(float *)(lVar9 + 0x20) = fVar29;
                        *(float *)(lVar9 + 0x24) = fVar27;
                      }
                    }
                  }
                  else {
                    fVar31 = (float)func_0x07a3c400(fVar32,fVar31);
                    fVar32 = (float)func_0x07a3c400((ulong)(uint)fVar41,
                                                    *(undefined4 *)
                                                     ((long)register0x00000008 + -0xb8));
                    *(float *)((long)register0x00000008 + -0xb8) = fVar31;
                    for (fVar32 = fVar32 - fVar31;
                        *(float *)((long)register0x00000008 + -0xd4) < fVar32;
                        fVar32 = fVar32 + _UNK_0159d670) {
                    }
                    for (; fVar32 < _UNK_0159d498; fVar32 = fVar32 + _UNK_0159c860) {
                    }
                    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    fVar43 = (float)Geo_Step(fVar43,*(undefined4 *)
                                                         ((long)register0x00000008 + -0xcc));
                    if (cRam00000000083073fc == '\0') {
                      func_0x0349d694(PTR_DAT_07e64368);
                      cRam00000000083073fc = '\x01';
                    }
                    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar12 = (uint)(ABS(fVar32) / fVar43);
                    if (0x3f < (int)uVar12) {
                      uVar12 = 0x40;
                    }
                    if ((int)uVar12 < 2) {
                      uVar12 = 1;
                    }
                    if ((float)(int)(ABS(fVar32) / fVar43) == INFINITY) {
                      uVar12 = 1;
                    }
                    puVar18 = (undefined *)(ulong)uVar12;
                    if (puVar11 == (undefined *)0x0) goto code_r0x07793a38;
                    uVar35 = (ulong)(uint)(float)(int)uVar12;
                    uVar19 = 0;
                    do {
                      func_0x07a3c330(*(float *)((long)register0x00000008 + -0xb8) +
                                      (fVar32 * (float)(int)(uVar19 + 1)) / (float)(int)uVar12,
                                      (undefined1 *)((long)register0x00000008 + -0xac),
                                      (undefined1 *)((long)register0x00000008 + -0xb0));
                      fVar41 = *(float *)((long)register0x00000008 + -0xb0);
                      fVar31 = *(float *)((long)register0x00000008 + -0xac);
                      lVar9 = *(long *)(puVar11 + 0x10);
                      lVar15 = *(long *)puVar5;
                      *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                      if (lVar9 == 0) goto code_r0x07793a38;
                      uVar2 = *(uint *)(puVar11 + 0x18);
                      unaff_d9 = (ulong)(uint)fVar31;
                      if (*(uint *)(lVar9 + 0x18) <= uVar2) {
                        lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                        puVar25 = &UNK_0779332c;
                        ppuVar8 = (undefined **)((long)register0x00000008 + -0xf0);
                        fVar27 = fVar28;
                        fVar29 = fVar30;
                        goto code_r0x04dc66f0;
                      }
                      lVar9 = lVar9 + (long)(int)uVar2 * 8;
                      *(uint *)(puVar11 + 0x18) = uVar2 + 1;
                      *(float *)(lVar9 + 0x20) = fVar30;
                      *(float *)(lVar9 + 0x24) = fVar28;
                      lVar9 = *(long *)(puVar11 + 0x10);
                      lVar15 = *(long *)puVar5;
                      *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                      if (lVar9 == 0) goto code_r0x07793a38;
                      uVar2 = *(uint *)(puVar11 + 0x18);
                      if (uVar2 < *(uint *)(lVar9 + 0x18)) {
                        lVar9 = lVar9 + (long)(int)uVar2 * 8;
                        *(uint *)(puVar11 + 0x18) = uVar2 + 1;
                        *(float *)(lVar9 + 0x20) = fVar29;
                        *(float *)(lVar9 + 0x24) = fVar27;
                      }
                      else {
                        func_0x04dc66f0(fVar29,fVar27,puVar11,
                                        *(undefined8 *)
                                         (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar9 = *(long *)(puVar11 + 0x10);
                      lVar15 = *(long *)puVar5;
                      *(int *)(puVar11 + 0x1c) = *(int *)(puVar11 + 0x1c) + 1;
                      if (lVar9 == 0) goto code_r0x07793a38;
                      fVar43 = *(float *)((long)register0x00000008 + -0xb4);
                      uVar2 = *(uint *)(puVar11 + 0x18);
                      uVar33 = (ulong)(uint)(fVar43 * fVar31);
                      fVar29 = fVar30 + fVar43 * fVar41;
                      fVar27 = fVar28 + fVar43 * fVar31;
                      if (*(uint *)(lVar9 + 0x18) <= uVar2) {
                        lVar9 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70);
                        puVar25 = &UNK_077933f4;
                        ppuVar8 = (undefined **)((long)register0x00000008 + -0xf0);
                        goto code_r0x04dc66f0;
                      }
                      lVar9 = lVar9 + (long)(int)uVar2 * 8;
                      *(uint *)(puVar11 + 0x18) = uVar2 + 1;
                      *(float *)(lVar9 + 0x20) = fVar29;
                      *(float *)(lVar9 + 0x24) = fVar27;
                      uVar19 = uVar19 + 1;
                    } while (uVar12 != uVar19);
                  }
                }
                fVar28 = (float)uVar33;
              } while (uVar21 != uVar4);
            }
            if ((*(uint *)((long)register0x00000008 + -0xe0) & 1) == 0) {
              lVar9 = *(long *)puVar7;
              if (*(int *)(lVar9 + 0xe4) == 0) {
                func_0x0349d814();
                lVar9 = *(long *)puVar7;
              }
              iVar20 = *(int *)((long)register0x00000008 + -0xe4);
              lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x30);
              if (lVar9 != 0) {
                fVar27 = (float)func_0x04dc63f0(lVar9,0,*(undefined8 *)puVar6);
                lVar9 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x30);
                if (lVar9 != 0) {
                  fVar29 = fVar28;
                  fVar30 = (float)func_0x04dc63f0(lVar9,1,*(undefined8 *)puVar6);
                  lVar9 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x30);
                  if (lVar9 != 0) {
                    fVar31 = fVar29;
                    uVar26 = func_0x04dc63f0(lVar9,uVar13 - 2,*(undefined8 *)puVar6);
                    lVar9 = *(long *)puVar7;
                    *(float *)((long)register0x00000008 + -0xb8) = fVar31;
                    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x30);
                    if (lVar9 != 0) {
                      fVar32 = (float)func_0x04dc63f0(lVar9,*(undefined4 *)
                                                             ((long)register0x00000008 + -0xbc),
                                                      *(undefined8 *)puVar6);
                      if (iVar20 == 2) {
                        fVar29 = fVar28 - fVar29;
                        *(undefined4 *)((long)register0x00000008 + -0xbc) = uVar26;
                        *(float *)((long)register0x00000008 + -0xa8) = fVar27 - fVar30;
                        *(float *)((long)register0x00000008 + -0xa4) = fVar29;
                        fVar30 = (float)Vector2_Normalize((undefined1 *)
                                                        ((long)register0x00000008 + -0xa8),0);
                        fVar30 = fVar43 * fVar30;
                        fVar41 = -(fVar29 * fVar43);
                        fVar29 = fVar28 + fVar43 * fVar29;
                        fVar39 = fVar30 + fVar29;
                        fVar34 = (fVar27 + fVar30) - fVar41;
                        fVar29 = fVar29 - fVar30;
                        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                          *(float *)((long)register0x00000008 + -0xb4) = fVar39;
                          *(float *)((long)register0x00000008 + -0xc4) = fVar29;
                          *(float *)((long)register0x00000008 + -0xc0) = fVar34;
                          func_0x0349d814();
                          fVar29 = *(float *)((long)register0x00000008 + -0xc4);
                          fVar34 = *(float *)((long)register0x00000008 + -0xc0);
                          fVar39 = *(float *)((long)register0x00000008 + -0xb4);
                        }
                        Geo_Quad(fVar27 + fVar41,fVar28 + fVar30,fVar41 + fVar27 + fVar30,fVar39
                                     ,fVar34,fVar29,fVar27 - fVar41,fVar28 - fVar30,puVar11);
                        fVar27 = fVar31 - *(float *)((long)register0x00000008 + -0xb8);
                        *(float *)((long)register0x00000008 + -0xa8) =
                             fVar32 - *(float *)((long)register0x00000008 + -0xbc);
                        *(float *)((long)register0x00000008 + -0xa4) = fVar27;
                        fVar28 = (float)Vector2_Normalize((undefined1 *)
                                                        ((long)register0x00000008 + -0xa8),0);
                        fVar28 = fVar43 * fVar28;
                        fVar29 = -(fVar27 * fVar43);
                        fVar43 = fVar31 + fVar43 * fVar27;
                        Geo_Quad(fVar32 + fVar29,fVar31 + fVar28,fVar29 + fVar32 + fVar28,
                                     fVar28 + fVar43,(fVar32 + fVar28) - fVar29,fVar43 - fVar28,
                                     fVar32 - fVar29,fVar31 - fVar28,puVar11);
                        return;
                      }
                      if (iVar20 != 1) {
                        return;
                      }
                      fVar29 = fVar28 - fVar29;
                      *(undefined4 *)((long)register0x00000008 + -0xbc) = uVar26;
                      *(float *)((long)register0x00000008 + -0xa8) = fVar27 - fVar30;
                      *(float *)((long)register0x00000008 + -0xa4) = fVar29;
                      uVar26 = Vector2_Normalize((undefined1 *)((long)register0x00000008 + -0xa8),0);
                      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar42 = *(undefined4 *)((long)register0x00000008 + -0xb4);
                      uVar37 = *(undefined4 *)((long)register0x00000008 + -0xcc);
                      Geo_HalfDisk(fVar27,fVar28,uVar26,fVar29,uVar42,uVar37,puVar11);
                      fVar43 = fVar31 - *(float *)((long)register0x00000008 + -0xb8);
                      *(float *)((long)register0x00000008 + -0xa8) =
                           fVar32 - *(float *)((long)register0x00000008 + -0xbc);
                      *(float *)((long)register0x00000008 + -0xa4) = fVar43;
                      uVar26 = Vector2_Normalize((undefined1 *)((long)register0x00000008 + -0xa8),0);
                      Geo_HalfDisk(fVar32,fVar31,uVar26,fVar43,uVar42,uVar37,puVar11);
                      return;
                    }
                  }
                }
              }
              goto code_r0x07793a38;
            }
          }
          return;
        }
      }
    }
  }
code_r0x07793a38:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Geo.StrokePolyline :: public static void StrokePolyline(List<Vector2> pts, bool closed, float w, LineCap cap, LineJoin join, float tol, List<Vector2> outTris) { }
/* WARNING: Possible PIC construction at 0x077933f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793328: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793664: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077935a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793474: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793c98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793c30: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793ef0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793e40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07793d90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07792ce4: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Geo_StrokePolyline(float param_1,float param_2,long param_3,uint param_4,int param_5,float param_6,
                 long param_7)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long unaff_x19;
  undefined *unaff_x20;
  undefined *puVar12;
  undefined *unaff_x21;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  undefined8 unaff_x23;
  undefined *unaff_x30;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  ulong unaff_d8;
  ulong uVar26;
  ulong unaff_d9;
  ulong uVar27;
  undefined1 auStack_f0 [12];
  int iStack_e4;
  uint uStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  
  puVar5 = PTR_DAT_07f183c0;
  puVar6 = auStack_f0;
  uVar27 = (ulong)(uint)param_1;
  puVar12 = (undefined *)0x8323000;
  puVar13 = (undefined *)(ulong)param_4;
  fStack_cc = param_2;
  fStack_c4 = param_6;
  if ((bRam000000000832356d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e68760);
    func_0x0349d694(PTR_DAT_07e6c9a8);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam000000000832356d = 1;
  }
  lVar7 = *(long *)puVar5;
  uStack_a8 = 0;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar5;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x18) = 0;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar4 = PTR_DAT_07e66e28;
    puVar3 = PTR_DAT_07e66dd8;
    if (param_3 != 0) {
      fVar16 = (float)func_0x04dc63f0(param_3,0,*(undefined8 *)PTR_DAT_07e66e28);
      lVar10 = *(long *)(lVar7 + 0x10);
      lVar11 = *(long *)puVar3;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar10 != 0) {
        uVar9 = *(uint *)(lVar7 + 0x18);
        if (*(uint *)(lVar10 + 0x18) <= uVar9) {
          lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
          unaff_x30 = (undefined *)0x7792ce8;
          goto code_r0x04dc66f0;
        }
        lVar10 = lVar10 + (long)(int)uVar9 * 8;
        *(uint *)(lVar7 + 0x18) = uVar9 + 1;
        *(float *)(lVar10 + 0x20) = fVar16;
        *(float *)(lVar10 + 0x24) = param_2;
        fVar16 = _UNK_0159dc60;
        if (1 < *(int *)(param_3 + 0x18)) {
          iVar14 = 1;
          do {
            fVar17 = (float)func_0x04dc63f0(param_3,iVar14,*(undefined8 *)puVar4);
            lVar7 = *(long *)puVar5;
            fVar23 = param_2;
            if (*(int *)(lVar7 + 0xe4) == 0) {
              func_0x0349d814();
              lVar7 = *(long *)puVar5;
            }
            lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
            if (lVar7 == 0) goto LAB_07793a38;
            fVar18 = (float)func_0x04dc63f0(lVar7,*(int *)(lVar7 + 0x18) + -1,*(undefined8 *)puVar4)
            ;
            fVar17 = fVar17 - fVar18;
            param_2 = param_2 - fVar23;
            uStack_a8 = CONCAT44(param_2,fVar17);
            if (fVar16 < fVar17 * fVar17 + param_2 * param_2) {
              lVar7 = *(long *)puVar5;
              if (*(int *)(lVar7 + 0xe4) == 0) {
                func_0x0349d814();
                lVar7 = *(long *)puVar5;
              }
              lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
              uVar19 = func_0x04dc63f0(param_3,iVar14,*(undefined8 *)puVar4);
              if (lVar7 == 0) goto LAB_07793a38;
              lVar10 = *(long *)(lVar7 + 0x10);
              lVar11 = *(long *)puVar3;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar10 == 0) goto LAB_07793a38;
              uVar9 = *(uint *)(lVar7 + 0x18);
              if (uVar9 < *(uint *)(lVar10 + 0x18)) {
                lVar10 = lVar10 + (long)(int)uVar9 * 8;
                *(uint *)(lVar7 + 0x18) = uVar9 + 1;
                *(undefined4 *)(lVar10 + 0x20) = uVar19;
                *(float *)(lVar10 + 0x24) = param_2;
              }
              else {
                func_0x04dc66f0(lVar7,*(undefined8 *)
                                       (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < *(int *)(param_3 + 0x18));
        }
        lVar7 = *(long *)puVar5;
        if ((param_4 & 1) != 0) {
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
            lVar7 = *(long *)puVar5;
          }
          lVar10 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
          if (lVar10 == 0) goto LAB_07793a38;
          if (2 < *(int *)(lVar10 + 0x18)) {
            if (*(int *)(lVar7 + 0xe4) == 0) {
              func_0x0349d814();
              lVar10 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
              if (lVar10 == 0) goto LAB_07793a38;
            }
            fVar16 = (float)func_0x04dc63f0(lVar10,0,*(undefined8 *)puVar4);
            lVar7 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
            if (lVar7 == 0) goto LAB_07793a38;
            fVar23 = param_2;
            fVar17 = (float)func_0x04dc63f0(lVar7,*(int *)(lVar7 + 0x18) + -1,*(undefined8 *)puVar4)
            ;
            fVar16 = fVar16 - fVar17;
            param_2 = param_2 - fVar23;
            lVar7 = *(long *)puVar5;
            uStack_a8 = CONCAT44(param_2,fVar16);
            if (fVar16 * fVar16 + param_2 * param_2 < _UNK_0159dc60) {
              if (*(int *)(lVar7 + 0xe4) == 0) {
                func_0x0349d814();
                lVar7 = *(long *)puVar5;
              }
              lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
              if (lVar7 == 0) goto LAB_07793a38;
              func_0x04dc7fa4(lVar7,*(int *)(lVar7 + 0x18) + -1,*(undefined8 *)PTR_DAT_07e6c9a8);
              lVar7 = *(long *)puVar5;
            }
          }
        }
        fVar23 = param_2;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar7 = *(long *)puVar5;
          fVar23 = param_2;
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
        uStack_e0 = param_4;
        if (lVar7 != 0) {
          uVar9 = *(uint *)(lVar7 + 0x18);
          fStack_bc = (float)(uVar9 - 1);
          param_1 = param_1 * 0.5;
          lVar7 = param_7;
          if (fStack_bc == 0.0 || (int)uVar9 < 1) {
            if ((param_5 == 1) && (1 < *(int *)(param_3 + 0x18))) {
              fVar17 = (float)func_0x04dc63f0(param_3,0,*(undefined8 *)puVar4);
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar16 = fStack_cc;
              puVar13 = PTR_DAT_07f183c0;
              if ((bRam000000000832356f & 1) == 0) {
                func_0x0349d694(PTR_DAT_07f183c0);
                func_0x0349d694(PTR_DAT_07e66dd8);
                bRam000000000832356f = 1;
              }
              if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar16 = (float)Geo_Step(param_1,fVar16);
              fVar18 = _UNK_0159c860;
              if (cRam00000000083073fc == '\0') {
                func_0x0349d694(PTR_DAT_07e64368);
                cRam00000000083073fc = '\x01';
              }
              fVar16 = fVar18 / fVar16;
              if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                func_0x0349d814();
              }
              puVar13 = PTR_DAT_07e66dd8;
              uVar9 = (uint)fVar16;
              if (0x5f < (int)uVar9) {
                uVar9 = 0x60;
              }
              if ((int)uVar9 < 9) {
                uVar9 = 8;
              }
              uVar8 = 8;
              if ((float)(int)fVar16 != INFINITY) {
                uVar8 = uVar9;
              }
              if (param_7 != 0) {
                fVar16 = fVar17 + param_1;
                uVar9 = 0;
                param_2 = fVar23 + 0.0;
                while( true ) {
                  func_0x07a3c330(((float)(int)(uVar9 + 1) * fVar18) / (float)(int)uVar8,
                                  (long)register0x00000008 + -0x24,(long)register0x00000008 + -0x28)
                  ;
                  lVar10 = *(long *)(param_7 + 0x10);
                  lVar11 = *(long *)puVar13;
                  *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                  if (lVar10 == 0) break;
                  uVar2 = *(uint *)(param_7 + 0x18);
                  if (uVar2 < *(uint *)(lVar10 + 0x18)) {
                    lVar10 = lVar10 + (long)(int)uVar2 * 8;
                    *(uint *)(param_7 + 0x18) = uVar2 + 1;
                    *(float *)(lVar10 + 0x20) = fVar17;
                    *(float *)(lVar10 + 0x24) = fVar23;
                  }
                  else {
                    func_0x04dc66f0(fVar17,fVar23,param_7,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar10 = *(long *)(param_7 + 0x10);
                  lVar11 = *(long *)puVar13;
                  *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                  if (lVar10 == 0) break;
                  uVar2 = *(uint *)(param_7 + 0x18);
                  puVar12 = (undefined *)(ulong)uVar8;
                  unaff_d8 = (ulong)(uint)param_1;
                  uVar27 = (ulong)(uint)fVar23;
                  if (*(uint *)(lVar10 + 0x18) <= uVar2) {
                    lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                    unaff_x30 = (undefined *)0x7793c34;
                    puVar6 = auStack_f0 + 0x70;
                    goto code_r0x04dc66f0;
                  }
                  lVar10 = lVar10 + (long)(int)uVar2 * 8;
                  *(uint *)(param_7 + 0x18) = uVar2 + 1;
                  *(float *)(lVar10 + 0x20) = fVar16;
                  *(float *)(lVar10 + 0x24) = param_2;
                  lVar10 = *(long *)(param_7 + 0x10);
                  lVar11 = *(long *)puVar13;
                  *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                  if (lVar10 == 0) break;
                  uVar2 = *(uint *)(param_7 + 0x18);
                  fVar16 = fVar17 + (float)unaff_x23 * param_1;
                  param_2 = fVar23 + (float)((ulong)unaff_x23 >> 0x20) * param_1;
                  if (*(uint *)(lVar10 + 0x18) <= uVar2) {
                    lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                    unaff_x30 = (undefined *)0x7793c9c;
                    puVar6 = auStack_f0 + 0x70;
                    goto code_r0x04dc66f0;
                  }
                  lVar10 = lVar10 + (long)(int)uVar2 * 8;
                  *(uint *)(param_7 + 0x18) = uVar2 + 1;
                  *(float *)(lVar10 + 0x20) = fVar16;
                  *(float *)(lVar10 + 0x24) = param_2;
                  uVar9 = uVar9 + 1;
                  if (uVar8 == uVar9) {
                    return;
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if ((param_5 == 2) && (1 < *(int *)(param_3 + 0x18))) {
              fVar16 = (float)func_0x04dc63f0(param_3,0,*(undefined8 *)puVar4);
              fVar16 = fVar16 - param_1;
              param_2 = fVar23 - param_1;
              fVar17 = (float)func_0x04dc63f0(param_3,0,*(undefined8 *)puVar4);
              fVar21 = fVar23 - param_1;
              fVar18 = (float)func_0x04dc63f0(param_3,0,*(undefined8 *)puVar4);
              fVar18 = param_1 + fVar18;
              fVar25 = param_1 + fVar23;
              fVar20 = (float)func_0x04dc63f0(param_3,0,*(undefined8 *)puVar4);
              fVar20 = fVar20 - param_1;
              fVar23 = param_1 + fVar23;
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x0349d814();
              }
              puVar6 = (undefined1 *)((long)register0x00000008 + -0x60);
              uVar26 = (ulong)(uint)fVar23;
              uVar27 = (ulong)(uint)fVar20;
              if ((bRam000000000832356e & 1) == 0) {
                func_0x0349d694(PTR_DAT_07e66dd8);
                bRam000000000832356e = 1;
              }
              puVar12 = PTR_DAT_07e66dd8;
              if (param_7 != 0) {
                lVar10 = *(long *)(param_7 + 0x10);
                lVar11 = *(long *)PTR_DAT_07e66dd8;
                *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                if (lVar10 != 0) {
                  uVar9 = *(uint *)(param_7 + 0x18);
                  puVar13 = unaff_x21;
                  if (*(uint *)(lVar10 + 0x18) <= uVar9) {
                    lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                    unaff_x30 = (undefined *)0x7793d94;
                    unaff_d8 = uVar26;
                    goto code_r0x04dc66f0;
                  }
                  lVar10 = lVar10 + (long)(int)uVar9 * 8;
                  *(uint *)(param_7 + 0x18) = uVar9 + 1;
                  *(float *)(lVar10 + 0x20) = fVar16;
                  *(float *)(lVar10 + 0x24) = param_2;
                  lVar10 = *(long *)(param_7 + 0x10);
                  lVar11 = *(long *)puVar12;
                  *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                  if (lVar10 != 0) {
                    uVar9 = *(uint *)(param_7 + 0x18);
                    if (uVar9 < *(uint *)(lVar10 + 0x18)) {
                      lVar10 = lVar10 + (long)(int)uVar9 * 8;
                      *(uint *)(param_7 + 0x18) = uVar9 + 1;
                      *(float *)(lVar10 + 0x20) = param_1 + fVar17;
                      *(float *)(lVar10 + 0x24) = fVar21;
                    }
                    else {
                      func_0x04dc66f0(param_1 + fVar17,fVar21,param_7,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar10 = *(long *)(param_7 + 0x10);
                    lVar11 = *(long *)puVar12;
                    *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                    if (lVar10 != 0) {
                      uVar9 = *(uint *)(param_7 + 0x18);
                      if (*(uint *)(lVar10 + 0x18) <= uVar9) {
                        lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                        unaff_x30 = (undefined *)0x7793e44;
                        puVar6 = (undefined1 *)((long)register0x00000008 + -0x60);
                        param_2 = fVar25;
                        unaff_d8 = uVar26;
                        fVar16 = fVar18;
                        goto code_r0x04dc66f0;
                      }
                      lVar10 = lVar10 + (long)(int)uVar9 * 8;
                      *(uint *)(param_7 + 0x18) = uVar9 + 1;
                      *(float *)(lVar10 + 0x20) = fVar18;
                      *(float *)(lVar10 + 0x24) = fVar25;
                      lVar10 = *(long *)(param_7 + 0x10);
                      lVar11 = *(long *)puVar12;
                      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                      if (lVar10 != 0) {
                        uVar9 = *(uint *)(param_7 + 0x18);
                        if (uVar9 < *(uint *)(lVar10 + 0x18)) {
                          lVar10 = lVar10 + (long)(int)uVar9 * 8;
                          *(uint *)(param_7 + 0x18) = uVar9 + 1;
                          *(float *)(lVar10 + 0x20) = fVar16;
                          *(float *)(lVar10 + 0x24) = param_2;
                        }
                        else {
                          func_0x04dc66f0(fVar16,param_2,param_7,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar10 = *(long *)(param_7 + 0x10);
                        lVar11 = *(long *)puVar12;
                        *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                        if (lVar10 != 0) {
                          uVar9 = *(uint *)(param_7 + 0x18);
                          if (uVar9 < *(uint *)(lVar10 + 0x18)) {
                            lVar10 = lVar10 + (long)(int)uVar9 * 8;
                            *(uint *)(param_7 + 0x18) = uVar9 + 1;
                            *(float *)(lVar10 + 0x20) = fVar18;
                            *(float *)(lVar10 + 0x24) = fVar25;
                            lVar10 = *(long *)(param_7 + 0x10);
                            lVar11 = *(long *)puVar12;
                            *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                            if (lVar10 == 0) goto LAB_07793f7c;
                            uVar9 = *(uint *)(param_7 + 0x18);
                            if (uVar9 < *(uint *)(lVar10 + 0x18)) {
                              lVar10 = lVar10 + (long)(int)uVar9 * 8;
                              *(uint *)(param_7 + 0x18) = uVar9 + 1;
                              *(float *)(lVar10 + 0x20) = fVar20;
                              *(float *)(lVar10 + 0x24) = fVar23;
                              return;
                            }
                            lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                            puVar6 = (undefined1 *)register0x00000008;
                            param_7 = unaff_x19;
                            puVar12 = unaff_x20;
                            param_2 = fVar23;
                            uVar27 = unaff_d9;
                            fVar16 = fVar20;
                          }
                          else {
                            lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                            unaff_x30 = (undefined *)0x7793ef4;
                            puVar6 = (undefined1 *)((long)register0x00000008 + -0x60);
                            param_2 = fVar25;
                            unaff_d8 = uVar26;
                            fVar16 = fVar18;
                          }
code_r0x04dc66f0:
                          *(ulong *)(puVar6 + -0x30) = uVar27;
                          *(ulong *)(puVar6 + -0x28) = unaff_d8;
                          *(undefined **)(puVar6 + -0x20) = unaff_x30;
                          *(undefined **)(puVar6 + -0x18) = puVar13;
                          *(undefined **)(puVar6 + -0x10) = puVar12;
                          *(long *)(puVar6 + -8) = param_7;
                          uVar9 = *(uint *)(lVar7 + 0x18);
                          func_0x04dc6d14(lVar7,uVar9 + 1,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x78));
                          lVar10 = *(long *)(lVar7 + 0x10);
                          *(uint *)(lVar7 + 0x18) = uVar9 + 1;
                          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          if (*(uint *)(lVar10 + 0x18) <= uVar9) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          lVar10 = lVar10 + (long)(int)uVar9 * 8;
                          *(float *)(lVar10 + 0x20) = fVar16;
                          *(float *)(lVar10 + 0x24) = param_2;
                          return;
                        }
                      }
                    }
                  }
                }
              }
LAB_07793f7c:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
          else {
            uVar8 = 0;
            param_4 = param_4 ^ 1;
            puVar13 = (undefined *)(ulong)param_4;
            uVar2 = uVar9 - (param_4 & 1);
            puVar12 = (undefined *)(ulong)uVar2;
            do {
              lVar10 = *(long *)puVar5;
              fVar16 = fVar23;
              if (*(int *)(lVar10 + 0xe4) == 0) {
                func_0x0349d814();
                lVar10 = *(long *)puVar5;
                fVar16 = fVar23;
              }
              lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x30);
              if (lVar10 == 0) goto LAB_07793a38;
              fVar17 = (float)func_0x04dc63f0(lVar10,uVar8,*(undefined8 *)puVar4);
              lVar10 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
              if (lVar10 == 0) goto LAB_07793a38;
              uVar8 = uVar8 + 1;
              uVar15 = 0;
              if (uVar9 != 0) {
                uVar15 = uVar8 / uVar9;
              }
              fVar18 = fVar16;
              fVar20 = (float)func_0x04dc63f0(lVar10,uVar8 - uVar15 * uVar9,*(undefined8 *)puVar4);
              fVar23 = fVar18 - fVar16;
              uStack_a8 = CONCAT44(fVar23,fVar20 - fVar17);
              fVar21 = (float)Vector2_Normalize(&uStack_a8,0);
              fVar25 = -(fVar23 * param_1);
              fVar21 = param_1 * fVar21;
              fVar23 = fVar16 + fVar21;
              Geo_Quad(fVar17 + fVar25,fVar23,fVar20 + fVar25,fVar18 + fVar21,fVar20 - fVar25,
                           fVar18 - fVar21,fVar17 - fVar25,fVar16 - fVar21,param_7);
            } while (uVar2 != uVar8);
            param_4 = param_4 & 1;
            iStack_e4 = param_5;
            fStack_b4 = param_1;
            if ((int)param_4 < (int)uVar2) {
              fStack_d4 = _UNK_0159d834;
              fStack_c0 = _UNK_0159d794;
              fStack_d0 = _UNK_0159ceb8;
              do {
                lVar10 = *(long *)puVar5;
                fVar17 = fVar23;
                if (*(int *)(lVar10 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar10 = *(long *)puVar5;
                  fVar17 = fVar23;
                }
                lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x30);
                if (lVar10 == 0) goto LAB_07793a38;
                fVar18 = (float)func_0x04dc63f0(lVar10,param_4,*(undefined8 *)puVar4);
                lVar10 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
                if (lVar10 == 0) goto LAB_07793a38;
                iVar14 = 0;
                if (uVar9 != 0) {
                  iVar14 = (int)((int)fStack_bc + param_4) / (int)uVar9;
                }
                fVar20 = fVar17;
                fVar16 = (float)func_0x04dc63f0(lVar10,((int)fStack_bc + param_4) - iVar14 * uVar9,
                                                *(undefined8 *)puVar4);
                lVar10 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
                if (lVar10 == 0) goto LAB_07793a38;
                param_4 = param_4 + 1;
                uVar8 = 0;
                if (uVar9 != 0) {
                  uVar8 = param_4 / uVar9;
                }
                fVar24 = fVar20;
                fVar23 = (float)func_0x04dc63f0(lVar10,param_4 - uVar8 * uVar9,*(undefined8 *)puVar4
                                               );
                fVar20 = fVar17 - fVar20;
                uStack_a8 = CONCAT44(fVar20,fVar18 - fVar16);
                fVar21 = (float)Vector2_Normalize(&uStack_a8,0);
                fVar24 = fVar24 - fVar17;
                uStack_a8 = CONCAT44(fVar24,fVar23 - fVar18);
                fVar25 = (float)Vector2_Normalize(&uStack_a8,0);
                fVar23 = fVar21 * fVar25 + fVar20 * fVar24;
                fStack_b8 = fVar24;
                fVar22 = (float)func_0x07a3c400(ABS(fVar21 * fVar24 - fVar20 * fVar25));
                param_1 = fStack_b4;
                if (fStack_c0 <= fVar22) {
                  if (fVar21 * fVar24 - fVar20 * fVar25 <= 0.0) {
                    fVar20 = -fVar20;
                    fStack_b8 = -fStack_b8;
                  }
                  else {
                    fVar21 = -fVar21;
                    fVar25 = -fVar25;
                  }
                  fVar16 = fVar18 + fStack_b4 * fVar20;
                  param_2 = fVar17 + fStack_b4 * fVar21;
                  if ((fStack_c4 != 1.4013e-45) || (fVar22 <= fStack_d0)) {
                    if (param_7 == 0) goto LAB_07793a38;
                    lVar10 = *(long *)(param_7 + 0x10);
                    lVar11 = *(long *)puVar3;
                    *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                    if (lVar10 == 0) goto LAB_07793a38;
                    uVar8 = *(uint *)(param_7 + 0x18);
                    fStack_c8 = fVar22;
                    if (uVar8 < *(uint *)(lVar10 + 0x18)) {
                      lVar10 = lVar10 + (long)(int)uVar8 * 8;
                      *(uint *)(param_7 + 0x18) = uVar8 + 1;
                      *(float *)(lVar10 + 0x20) = fVar18;
                      *(float *)(lVar10 + 0x24) = fVar17;
                    }
                    else {
                      func_0x04dc66f0(fVar18,fVar17,param_7,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar10 = *(long *)(param_7 + 0x10);
                    lVar11 = *(long *)puVar3;
                    *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                    if (lVar10 == 0) goto LAB_07793a38;
                    uVar8 = *(uint *)(param_7 + 0x18);
                    if (*(uint *)(lVar10 + 0x18) <= uVar8) {
                      lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                      unaff_x30 = &UNK_07793478;
                      puVar6 = auStack_f0;
                      unaff_d8 = (ulong)(uint)fVar21;
                      uVar27 = (ulong)(uint)fVar25;
                      goto code_r0x04dc66f0;
                    }
                    lVar10 = lVar10 + (long)(int)uVar8 * 8;
                    *(uint *)(param_7 + 0x18) = uVar8 + 1;
                    *(float *)(lVar10 + 0x20) = fVar16;
                    *(float *)(lVar10 + 0x24) = param_2;
                    lVar10 = *(long *)(param_7 + 0x10);
                    lVar11 = *(long *)puVar3;
                    *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                    if (lVar10 == 0) goto LAB_07793a38;
                    uVar8 = *(uint *)(param_7 + 0x18);
                    fStack_d8 = fVar17 + param_1 * fVar25;
                    fStack_dc = fVar18 + param_1 * fStack_b8;
                    if (uVar8 < *(uint *)(lVar10 + 0x18)) {
                      lVar10 = lVar10 + (long)(int)uVar8 * 8;
                      *(uint *)(param_7 + 0x18) = uVar8 + 1;
                      *(float *)(lVar10 + 0x20) = fStack_dc;
                      *(float *)(lVar10 + 0x24) = fStack_d8;
                    }
                    else {
                      func_0x04dc66f0(param_7,*(undefined8 *)
                                               (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                    }
                    fVar23 = fStack_c8;
                    if ((uint)fStack_c4 < 2) {
                      fVar24 = (float)func_0x07a3c340((fStack_d4 - fStack_c8) * 0.5);
                      fVar23 = _UNK_0159d9a0;
                      if (_UNK_0159d9a0 <= fVar24) {
                        fVar23 = fVar24;
                      }
                      fVar23 = 1.0 / fVar23;
                      if (fVar23 <= 10.0) {
                        fVar21 = fVar21 + fVar25;
                        uStack_a8 = CONCAT44(fVar21,fVar20 + fStack_b8);
                        fVar20 = (float)Vector2_Normalize(&uStack_a8,0);
                        lVar10 = *(long *)(param_7 + 0x10);
                        lVar11 = *(long *)puVar3;
                        *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                        if (lVar10 == 0) goto LAB_07793a38;
                        uVar8 = *(uint *)(param_7 + 0x18);
                        unaff_d8 = (ulong)(uint)fVar20;
                        uVar27 = (ulong)(uint)fVar21;
                        if (*(uint *)(lVar10 + 0x18) <= uVar8) {
                          lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                          unaff_x30 = &UNK_077935a8;
                          puVar6 = auStack_f0;
                          goto code_r0x04dc66f0;
                        }
                        lVar10 = lVar10 + (long)(int)uVar8 * 8;
                        *(uint *)(param_7 + 0x18) = uVar8 + 1;
                        *(float *)(lVar10 + 0x20) = fVar16;
                        *(float *)(lVar10 + 0x24) = param_2;
                        lVar10 = *(long *)(param_7 + 0x10);
                        lVar11 = *(long *)puVar3;
                        *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                        if (lVar10 == 0) goto LAB_07793a38;
                        uVar8 = *(uint *)(param_7 + 0x18);
                        if (uVar8 < *(uint *)(lVar10 + 0x18)) {
                          lVar10 = lVar10 + (long)(int)uVar8 * 8;
                          *(uint *)(param_7 + 0x18) = uVar8 + 1;
                          *(float *)(lVar10 + 0x20) = fVar18 + fStack_b4 * fVar23 * fVar20;
                          *(float *)(lVar10 + 0x24) = fVar17 + fStack_b4 * fVar23 * fVar21;
                        }
                        else {
                          func_0x04dc66f0(param_7,*(undefined8 *)
                                                   (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) +
                                                   0x70));
                        }
                        lVar10 = *(long *)(param_7 + 0x10);
                        lVar11 = *(long *)puVar3;
                        *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                        if (lVar10 == 0) goto LAB_07793a38;
                        uVar8 = *(uint *)(param_7 + 0x18);
                        if (*(uint *)(lVar10 + 0x18) <= uVar8) {
                          lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                          unaff_x30 = &UNK_07793668;
                          puVar6 = auStack_f0;
                          param_2 = fStack_d8;
                          fVar16 = fStack_dc;
                          goto code_r0x04dc66f0;
                        }
                        lVar10 = lVar10 + (long)(int)uVar8 * 8;
                        *(uint *)(param_7 + 0x18) = uVar8 + 1;
                        *(float *)(lVar10 + 0x20) = fStack_dc;
                        *(float *)(lVar10 + 0x24) = fStack_d8;
                        fVar23 = fStack_d8;
                        param_1 = fStack_b4;
                      }
                    }
                  }
                  else {
                    fVar23 = (float)func_0x07a3c400(fVar21,fVar20);
                    fVar20 = (float)func_0x07a3c400((ulong)(uint)fVar25,fStack_b8);
                    for (fVar20 = fVar20 - fVar23; fStack_d4 < fVar20;
                        fVar20 = fVar20 + _UNK_0159d670) {
                    }
                    for (; fVar20 < _UNK_0159d498; fVar20 = fVar20 + _UNK_0159c860) {
                    }
                    fStack_b8 = fVar23;
                    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    fVar23 = (float)Geo_Step(param_1,fStack_cc);
                    if (cRam00000000083073fc == '\0') {
                      func_0x0349d694(PTR_DAT_07e64368);
                      cRam00000000083073fc = '\x01';
                    }
                    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar8 = (uint)(ABS(fVar20) / fVar23);
                    if (0x3f < (int)uVar8) {
                      uVar8 = 0x40;
                    }
                    if ((int)uVar8 < 2) {
                      uVar8 = 1;
                    }
                    if ((float)(int)(ABS(fVar20) / fVar23) == INFINITY) {
                      uVar8 = 1;
                    }
                    puVar13 = (undefined *)(ulong)uVar8;
                    if (param_7 == 0) goto LAB_07793a38;
                    fVar21 = (float)(int)uVar8;
                    uVar15 = 0;
                    do {
                      func_0x07a3c330(fStack_b8 + (fVar20 * (float)(int)(uVar15 + 1)) / fVar21,
                                      &fStack_ac,&fStack_b0);
                      fVar23 = fStack_ac;
                      fVar25 = fStack_b0;
                      uVar27 = (ulong)(uint)fStack_ac;
                      lVar10 = *(long *)(param_7 + 0x10);
                      lVar11 = *(long *)puVar3;
                      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                      if (lVar10 == 0) goto LAB_07793a38;
                      uVar1 = *(uint *)(param_7 + 0x18);
                      unaff_d8 = (ulong)(uint)fVar21;
                      if (*(uint *)(lVar10 + 0x18) <= uVar1) {
                        lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                        unaff_x30 = &UNK_0779332c;
                        puVar6 = auStack_f0;
                        param_2 = fVar17;
                        fVar16 = fVar18;
                        goto code_r0x04dc66f0;
                      }
                      lVar10 = lVar10 + (long)(int)uVar1 * 8;
                      *(uint *)(param_7 + 0x18) = uVar1 + 1;
                      *(float *)(lVar10 + 0x20) = fVar18;
                      *(float *)(lVar10 + 0x24) = fVar17;
                      lVar10 = *(long *)(param_7 + 0x10);
                      lVar11 = *(long *)puVar3;
                      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                      if (lVar10 == 0) goto LAB_07793a38;
                      uVar1 = *(uint *)(param_7 + 0x18);
                      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                        lVar10 = lVar10 + (long)(int)uVar1 * 8;
                        *(uint *)(param_7 + 0x18) = uVar1 + 1;
                        *(float *)(lVar10 + 0x20) = fVar16;
                        *(float *)(lVar10 + 0x24) = param_2;
                      }
                      else {
                        func_0x04dc66f0(fVar16,param_2,param_7,
                                        *(undefined8 *)
                                         (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar10 = *(long *)(param_7 + 0x10);
                      lVar11 = *(long *)puVar3;
                      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
                      if (lVar10 == 0) goto LAB_07793a38;
                      uVar1 = *(uint *)(param_7 + 0x18);
                      fVar23 = fStack_b4 * fVar23;
                      fVar16 = fVar18 + fStack_b4 * fVar25;
                      param_2 = fVar17 + fVar23;
                      if (*(uint *)(lVar10 + 0x18) <= uVar1) {
                        lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70);
                        unaff_x30 = &UNK_077933f4;
                        puVar6 = auStack_f0;
                        goto code_r0x04dc66f0;
                      }
                      lVar10 = lVar10 + (long)(int)uVar1 * 8;
                      *(uint *)(param_7 + 0x18) = uVar1 + 1;
                      *(float *)(lVar10 + 0x20) = fVar16;
                      *(float *)(lVar10 + 0x24) = param_2;
                      uVar15 = uVar15 + 1;
                      param_1 = fStack_b4;
                    } while (uVar8 != uVar15);
                  }
                }
              } while (param_4 != uVar2);
            }
            if ((uStack_e0 & 1) == 0) {
              lVar7 = *(long *)puVar5;
              if (*(int *)(lVar7 + 0xe4) == 0) {
                func_0x0349d814();
                lVar7 = *(long *)puVar5;
              }
              iVar14 = iStack_e4;
              lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
              if (lVar7 != 0) {
                fVar16 = (float)func_0x04dc63f0(lVar7,0,*(undefined8 *)puVar4);
                lVar7 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
                if (lVar7 != 0) {
                  fVar17 = fVar23;
                  fVar18 = (float)func_0x04dc63f0(lVar7,1,*(undefined8 *)puVar4);
                  lVar7 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
                  if (lVar7 != 0) {
                    fVar20 = fVar17;
                    fVar21 = (float)func_0x04dc63f0(lVar7,uVar9 - 2,*(undefined8 *)puVar4);
                    lVar7 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
                    fStack_b8 = fVar20;
                    if (lVar7 != 0) {
                      fVar25 = (float)func_0x04dc63f0(lVar7,fStack_bc,*(undefined8 *)puVar4);
                      fStack_bc = fVar21;
                      if (iVar14 == 2) {
                        fVar17 = fVar23 - fVar17;
                        uStack_a8 = CONCAT44(fVar17,fVar16 - fVar18);
                        fVar24 = (float)Vector2_Normalize(&uStack_a8,0);
                        fVar24 = param_1 * fVar24;
                        fVar22 = -(fVar17 * param_1);
                        fVar21 = fVar23 + param_1 * fVar17;
                        fVar17 = fVar24 + fVar21;
                        fVar18 = (fVar16 + fVar24) - fVar22;
                        fVar21 = fVar21 - fVar24;
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          fStack_c4 = fVar21;
                          fStack_c0 = fVar18;
                          fStack_b4 = fVar17;
                          func_0x0349d814();
                          fVar17 = fStack_b4;
                          fVar18 = fStack_c0;
                          fVar21 = fStack_c4;
                        }
                        Geo_Quad(fVar16 + fVar22,fVar23 + fVar24,fVar22 + fVar16 + fVar24,fVar17
                                     ,fVar18,fVar21,fVar16 - fVar22,fVar23 - fVar24,param_7);
                        fVar23 = fVar20 - fStack_b8;
                        uStack_a8 = CONCAT44(fVar23,fVar25 - fStack_bc);
                        fVar16 = (float)Vector2_Normalize(&uStack_a8,0);
                        fVar16 = param_1 * fVar16;
                        fVar17 = -(fVar23 * param_1);
                        fVar23 = fVar20 + param_1 * fVar23;
                        Geo_Quad(fVar25 + fVar17,fVar20 + fVar16,fVar17 + fVar25 + fVar16,
                                     fVar16 + fVar23,(fVar25 + fVar16) - fVar17,fVar23 - fVar16,
                                     fVar25 - fVar17,fVar20 - fVar16,param_7);
                        return;
                      }
                      if (iVar14 != 1) {
                        return;
                      }
                      fVar17 = fVar23 - fVar17;
                      uStack_a8 = CONCAT44(fVar17,fVar16 - fVar18);
                      uVar19 = Vector2_Normalize(&uStack_a8,0);
                      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      fVar21 = fStack_b4;
                      fVar18 = fStack_cc;
                      Geo_HalfDisk(fVar16,fVar23,uVar19,fVar17,fStack_b4,fStack_cc,param_7);
                      fVar16 = fVar20 - fStack_b8;
                      uStack_a8 = CONCAT44(fVar16,fVar25 - fStack_bc);
                      uVar19 = Vector2_Normalize(&uStack_a8,0);
                      Geo_HalfDisk(fVar25,fVar20,uVar19,fVar16,fVar21,fVar18,param_7);
                      return;
                    }
                  }
                }
              }
              goto LAB_07793a38;
            }
          }
          return;
        }
      }
    }
  }
LAB_07793a38:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Geo.Triangulate :: public static void Triangulate(List<Vector2> src, List<Vector2> outTris) { }
/* WARNING: Possible PIC construction at 0x07791928: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077918bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07791dd0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07791d20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07791f78: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Geo_Triangulate(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long unaff_x19;
  uint uVar20;
  undefined *unaff_x20;
  undefined *puVar21;
  int iVar22;
  ulong unaff_x21;
  ulong uVar23;
  long *plVar24;
  undefined8 unaff_x30;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  ulong unaff_d8;
  ulong uVar34;
  float fVar35;
  ulong unaff_d9;
  ulong uVar36;
  undefined1 auStack_d0 [12];
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  int iStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  
  puVar7 = PTR_DAT_07f183c0;
  puVar8 = auStack_d0;
  if ((bRam0000000008323569 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f183c0);
    func_0x0349d694(PTR_DAT_07e7f750);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e68760);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e69440);
    func_0x0349d694(PTR_DAT_07e6b170);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e65148);
    bRam0000000008323569 = 1;
  }
  lVar13 = *(long *)puVar7;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814();
    lVar13 = *(long *)puVar7;
  }
  lVar13 = **(long **)(lVar13 + 0xb8);
  if (lVar13 != 0) {
    uVar14 = *(undefined8 *)PTR_DAT_07e7f750;
    *(undefined4 *)(lVar13 + 0x18) = 0;
    *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
    func_0x04dc6900(lVar13,param_1,uVar14);
    Geo_Dedupe(**(undefined8 **)(*(long *)puVar7 + 0xb8));
    lVar16 = *(long *)puVar7;
    lVar13 = **(long **)(lVar16 + 0xb8);
    if (lVar13 != 0) {
      uVar15 = *(uint *)(lVar13 + 0x18);
      if (2 < (int)uVar15) {
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814(lVar16);
          lVar13 = **(long **)(*(long *)puVar7 + 0xb8);
        }
        fVar25 = (float)Geo_Area(lVar13);
        fVar31 = ABS(fVar25);
        fStack_c4 = _UNK_0159dc54;
        if (_UNK_0159dc54 <= fVar31) {
          if (fVar25 < 0.0) {
            lVar13 = *(long *)puVar7;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x0349d814();
              lVar13 = *(long *)puVar7;
            }
            if (**(long **)(lVar13 + 0xb8) == 0) goto LAB_07792058;
            func_0x04dc80b0(**(long **)(lVar13 + 0xb8),*(undefined8 *)PTR_DAT_07e6b170);
          }
          puVar6 = PTR_DAT_07e66e28;
          fVar25 = _UNK_0159d114;
          uVar20 = 0;
          do {
            lVar13 = *(long *)puVar7;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x0349d814();
              lVar13 = *(long *)puVar7;
            }
            if (**(long **)(lVar13 + 0xb8) == 0) goto LAB_07792058;
            fVar26 = (float)func_0x04dc63f0(**(long **)(lVar13 + 0xb8),uVar20,*(undefined8 *)puVar6)
            ;
            if (**(long **)(*(long *)puVar7 + 0xb8) == 0) goto LAB_07792058;
            uVar1 = uVar20 + 1;
            uVar34 = (ulong)(uint)fVar26;
            uVar3 = 0;
            if (uVar15 != 0) {
              uVar3 = uVar1 / uVar15;
            }
            uVar36 = (ulong)(uint)fVar31;
            fVar33 = fVar31;
            fVar27 = (float)func_0x04dc63f0(**(long **)(*(long *)puVar7 + 0xb8),
                                            uVar1 - uVar3 * uVar15,*(undefined8 *)puVar6);
            if (**(long **)(*(long *)puVar7 + 0xb8) == 0) goto LAB_07792058;
            iVar11 = 0;
            if (uVar15 != 0) {
              iVar11 = (int)(uVar20 + 2) / (int)uVar15;
            }
            fVar32 = fVar33;
            fVar28 = (float)func_0x04dc63f0(**(long **)(*(long *)puVar7 + 0xb8),
                                            (uVar20 + 2) - iVar11 * uVar15,*(undefined8 *)puVar6);
            puVar5 = PTR_DAT_07e66dd8;
            fVar33 = fVar33 - fVar31;
            fVar31 = (fVar27 - fVar26) * (fVar32 - fVar31);
            fVar26 = fVar31 - fVar33 * (fVar28 - fVar26);
          } while (((int)uVar1 < (int)uVar15) && (uVar20 = uVar1, fVar25 <= fVar26));
          if (fVar26 < fVar25) {
            lVar13 = *(long *)puVar7;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x0349d814();
              lVar13 = *(long *)puVar7;
            }
            puVar5 = PTR_DAT_07e66708;
            lVar16 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
            if (lVar16 != 0) {
              uVar20 = 0;
              uVar1 = uVar15;
              if ((int)uVar15 < 2) {
                uVar1 = 1;
              }
              *(undefined4 *)(lVar16 + 0x18) = 0;
              *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
              do {
                if (*(int *)(lVar13 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar13 = *(long *)puVar7;
                }
                lVar16 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
                if (lVar16 == 0) goto LAB_07792058;
                lVar17 = *(long *)(lVar16 + 0x10);
                lVar19 = *(long *)puVar5;
                *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                if (lVar17 == 0) goto LAB_07792058;
                uVar3 = *(uint *)(lVar16 + 0x18);
                if (uVar3 < *(uint *)(lVar17 + 0x18)) {
                  *(uint *)(lVar16 + 0x18) = uVar3 + 1;
                  *(uint *)(lVar17 + (long)(int)uVar3 * 4 + 0x20) = uVar20;
                }
                else {
                  func_0x04cbeec4(lVar16,uVar20,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70)
                                 );
                  lVar13 = *(long *)puVar7;
                }
                puVar4 = PTR_DAT_07e65148;
                uVar20 = uVar20 + 1;
              } while (uVar1 != uVar20);
              iVar11 = uVar15 * uVar15 + 10;
              uVar23 = 0;
              plVar24 = (long *)PTR_DAT_07e66dd8;
              while( true ) {
                fVar25 = fVar31;
                if (*(int *)(lVar13 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar13 = *(long *)puVar7;
                  fVar25 = fVar31;
                }
                plVar18 = *(long **)(lVar13 + 0xb8);
                lVar16 = plVar18[1];
                if (lVar16 == 0) goto LAB_07792058;
                if ((*(int *)(lVar16 + 0x18) < 4) || (iVar11 < 1)) break;
                if (*(int *)(lVar13 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar16 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
                  if (lVar16 == 0) goto LAB_07792058;
                }
                iVar2 = *(int *)(lVar16 + 0x18);
                iVar22 = (int)uVar23;
                iVar10 = iVar22 + iVar2 + -1;
                iVar9 = 0;
                if (iVar2 != 0) {
                  iVar9 = iVar10 / iVar2;
                }
                iVar9 = func_0x04cbebcc(lVar16,iVar10 - iVar9 * iVar2,*(undefined8 *)puVar4);
                lVar13 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
                if (lVar13 == 0) goto LAB_07792058;
                iVar10 = 0;
                if (iVar2 != 0) {
                  iVar10 = iVar22 / iVar2;
                }
                iStack_b8 = iVar22 - iVar10 * iVar2;
                iVar10 = func_0x04cbebcc(lVar13,iStack_b8,*(undefined8 *)puVar4);
                lVar13 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
                if (lVar13 == 0) goto LAB_07792058;
                iVar12 = 0;
                if (iVar2 != 0) {
                  iVar12 = (iVar22 + 1) / iVar2;
                }
                uVar23 = (ulong)(uint)((iVar22 + 1) - iVar12 * iVar2);
                iStack_b4 = iVar11;
                iVar11 = func_0x04cbebcc(lVar13,uVar23,*(undefined8 *)puVar4);
                if (**(long **)(*(long *)puVar7 + 0xb8) == 0) goto LAB_07792058;
                fVar26 = (float)func_0x04dc63f0(**(long **)(*(long *)puVar7 + 0xb8),iVar9,
                                                *(undefined8 *)puVar6);
                if (**(long **)(*(long *)puVar7 + 0xb8) == 0) goto LAB_07792058;
                fVar33 = fVar25;
                fVar27 = (float)func_0x04dc63f0(**(long **)(*(long *)puVar7 + 0xb8),iVar10,
                                                *(undefined8 *)puVar6);
                if (**(long **)(*(long *)puVar7 + 0xb8) == 0) goto LAB_07792058;
                fVar32 = fVar33;
                fStack_a8 = (float)func_0x04dc63f0(**(long **)(*(long *)puVar7 + 0xb8),iVar11,
                                                   *(undefined8 *)puVar6);
                fVar28 = fVar27 - fVar26;
                uVar34 = (ulong)(uint)fVar28;
                fVar35 = fVar33 - fVar25;
                uVar36 = (ulong)(uint)fVar35;
                fVar31 = fStack_c4;
                fStack_a4 = fVar32;
                if (fVar28 * (fVar32 - fVar25) - fVar35 * (fStack_a8 - fVar26) <= fStack_c4) {
LAB_07791e24:
                  iVar11 = iStack_b4;
                }
                else {
                  if (0 < iVar2) {
                    iVar22 = 0;
                    fStack_ac = fStack_a8 - fVar27;
                    fStack_b0 = fVar32 - fVar33;
                    fVar31 = fVar26 - fStack_a8;
                    fStack_c0 = fVar25 - fVar32;
                    fStack_bc = fVar31;
                    do {
                      lVar13 = *(long *)puVar7;
                      if (*(int *)(lVar13 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar13 = *(long *)puVar7;
                      }
                      lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
                      if (lVar13 == 0) goto LAB_07792058;
                      iVar12 = func_0x04cbebcc(lVar13,iVar22,*(undefined8 *)puVar4);
                      if ((iVar12 != iVar11 && iVar12 != iVar9) && iVar12 != iVar10) {
                        lVar13 = *(long *)puVar7;
                        fVar32 = fVar31;
                        if (*(int *)(lVar13 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar13 = *(long *)puVar7;
                          fVar32 = fVar31;
                        }
                        if (**(long **)(lVar13 + 0xb8) == 0) goto LAB_07792058;
                        fVar30 = (float)func_0x04dc63f0(**(long **)(lVar13 + 0xb8),iVar12,
                                                        *(undefined8 *)puVar6);
                        fVar31 = fVar35 * (fVar30 - fVar26);
                        if (0.0 <= fVar28 * (fVar32 - fVar25) - fVar31) {
                          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          fVar31 = fStack_b0 * (fVar30 - fVar27);
                          if (0.0 <= fStack_ac * (fVar32 - fVar33) - fVar31) {
                            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            fVar31 = fStack_c0 * (fVar30 - fStack_a8);
                            if (0.0 <= fStack_bc * (fVar32 - fStack_a4) - fVar31) {
                              plVar24 = (long *)PTR_DAT_07e66dd8;
                              goto LAB_07791e24;
                            }
                          }
                        }
                      }
                      iVar22 = iVar22 + 1;
                    } while (iVar2 != iVar22);
                  }
                  iVar11 = iStack_b4;
                  plVar24 = (long *)PTR_DAT_07e66dd8;
                  if (param_2 == 0) goto LAB_07792058;
                  lVar13 = *(long *)(param_2 + 0x10);
                  lVar16 = *(long *)PTR_DAT_07e66dd8;
                  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
                  if (lVar13 == 0) goto LAB_07792058;
                  uVar15 = *(uint *)(param_2 + 0x18);
                  puVar21 = puVar6;
                  if (*(uint *)(lVar13 + 0x18) <= uVar15) {
                    lVar13 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
                    unaff_x30 = 0x7791d24;
                    puVar8 = auStack_d0;
                    unaff_x19 = param_2;
                    goto code_r0x04dc66f0;
                  }
                  lVar13 = lVar13 + (long)(int)uVar15 * 8;
                  *(uint *)(param_2 + 0x18) = uVar15 + 1;
                  *(float *)(lVar13 + 0x20) = fVar26;
                  *(float *)(lVar13 + 0x24) = fVar25;
                  lVar13 = *(long *)(param_2 + 0x10);
                  lVar16 = *plVar24;
                  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
                  if (lVar13 == 0) goto LAB_07792058;
                  uVar15 = *(uint *)(param_2 + 0x18);
                  if (uVar15 < *(uint *)(lVar13 + 0x18)) {
                    lVar13 = lVar13 + (long)(int)uVar15 * 8;
                    *(uint *)(param_2 + 0x18) = uVar15 + 1;
                    *(float *)(lVar13 + 0x20) = fVar27;
                    *(float *)(lVar13 + 0x24) = fVar33;
                  }
                  else {
                    func_0x04dc66f0(fVar27,fVar33,param_2,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar13 = *(long *)(param_2 + 0x10);
                  lVar16 = *plVar24;
                  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
                  if (lVar13 == 0) goto LAB_07792058;
                  uVar15 = *(uint *)(param_2 + 0x18);
                  if (*(uint *)(lVar13 + 0x18) <= uVar15) {
                    lVar13 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
                    unaff_x30 = 0x7791dd4;
                    puVar8 = auStack_d0;
                    unaff_x19 = param_2;
                    fVar26 = fStack_a8;
                    fVar25 = fStack_a4;
                    goto code_r0x04dc66f0;
                  }
                  lVar13 = lVar13 + (long)(int)uVar15 * 8;
                  *(uint *)(param_2 + 0x18) = uVar15 + 1;
                  *(float *)(lVar13 + 0x20) = fStack_a8;
                  *(float *)(lVar13 + 0x24) = fStack_a4;
                  lVar13 = *(long *)puVar7;
                  fVar31 = fStack_a8;
                  if (*(int *)(lVar13 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar13 = *(long *)puVar7;
                  }
                  iVar2 = iStack_b8;
                  lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
                  if (lVar13 == 0) goto LAB_07792058;
                  func_0x04cc0724(lVar13,iStack_b8,*(undefined8 *)PTR_DAT_07e69440);
                  uVar23 = (ulong)(iVar2 - 1U & ((int)(iVar2 - 1U) >> 0x1f ^ 0xffffffffU));
                }
                lVar13 = *(long *)puVar7;
                iVar11 = iVar11 + -1;
              }
              if (*(int *)(lVar13 + 0xe4) == 0) {
                func_0x0349d814();
                lVar13 = *(long *)puVar7;
                plVar18 = *(long **)(lVar13 + 0xb8);
                lVar16 = plVar18[1];
                if (lVar16 == 0) goto LAB_07792058;
              }
              if (*(int *)(lVar16 + 0x18) != 3) {
                return;
              }
              if (*(int *)(lVar13 + 0xe4) == 0) {
                func_0x0349d814();
                plVar18 = *(long **)(*(long *)puVar7 + 0xb8);
                lVar16 = plVar18[1];
                if (lVar16 == 0) goto LAB_07792058;
              }
              lVar13 = *plVar18;
              uVar29 = func_0x04cbebcc(lVar16,0,*(undefined8 *)puVar4);
              if ((lVar13 != 0) &&
                 (uVar29 = func_0x04dc63f0(lVar13,uVar29,*(undefined8 *)puVar6), param_2 != 0)) {
                lVar13 = *(long *)(param_2 + 0x10);
                lVar16 = *plVar24;
                *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
                if (lVar13 != 0) {
                  uVar15 = *(uint *)(param_2 + 0x18);
                  if (uVar15 < *(uint *)(lVar13 + 0x18)) {
                    lVar13 = lVar13 + (long)(int)uVar15 * 8;
                    *(uint *)(param_2 + 0x18) = uVar15 + 1;
                    *(undefined4 *)(lVar13 + 0x20) = uVar29;
                    *(float *)(lVar13 + 0x24) = fVar25;
                  }
                  else {
                    func_0x04dc66f0(param_2,*(undefined8 *)
                                             (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar13 = (*(undefined8 **)(*(long *)puVar7 + 0xb8))[1];
                  if (lVar13 != 0) {
                    puVar21 = (undefined *)**(undefined8 **)(*(long *)puVar7 + 0xb8);
                    uVar29 = func_0x04cbebcc(lVar13,1,*(undefined8 *)puVar4);
                    if (puVar21 != (undefined *)0x0) {
                      fVar26 = (float)func_0x04dc63f0(puVar21,uVar29,*(undefined8 *)puVar6);
                      lVar13 = *(long *)(param_2 + 0x10);
                      lVar16 = *plVar24;
                      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
                      if (lVar13 != 0) {
                        uVar15 = *(uint *)(param_2 + 0x18);
                        if (*(uint *)(lVar13 + 0x18) <= uVar15) {
                          lVar13 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
                          unaff_x30 = 0x7791f7c;
                          unaff_x19 = param_2;
                          goto code_r0x04dc66f0;
                        }
                        lVar13 = lVar13 + (long)(int)uVar15 * 8;
                        *(uint *)(param_2 + 0x18) = uVar15 + 1;
                        *(float *)(lVar13 + 0x20) = fVar26;
                        *(float *)(lVar13 + 0x24) = fVar25;
                        lVar13 = (*(long **)(*(long *)puVar7 + 0xb8))[1];
                        if (lVar13 != 0) {
                          lVar16 = **(long **)(*(long *)puVar7 + 0xb8);
                          uVar29 = func_0x04cbebcc(lVar13,2,*(undefined8 *)puVar4);
                          if (lVar16 != 0) {
                            fVar26 = (float)func_0x04dc63f0(lVar16,uVar29,*(undefined8 *)puVar6);
                            lVar13 = *(long *)(param_2 + 0x10);
                            lVar16 = *plVar24;
                            *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
                            if (lVar13 != 0) {
                              uVar15 = *(uint *)(param_2 + 0x18);
                              if (uVar15 < *(uint *)(lVar13 + 0x18)) {
                                lVar13 = lVar13 + (long)(int)uVar15 * 8;
                                *(uint *)(param_2 + 0x18) = uVar15 + 1;
                                *(float *)(lVar13 + 0x20) = fVar26;
                                *(float *)(lVar13 + 0x24) = fVar25;
                                return;
                              }
                              lVar13 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
                              puVar8 = (undefined1 *)register0x00000008;
                              puVar21 = unaff_x20;
                              uVar23 = unaff_x21;
                              uVar34 = unaff_d8;
                              uVar36 = unaff_d9;
                              goto code_r0x04dc66f0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_07792058;
          }
          if ((int)uVar15 < 4) {
            uVar15 = 3;
          }
          puVar21 = (undefined *)0x2;
          do {
            lVar13 = *(long *)puVar7;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x0349d814();
              lVar13 = *(long *)puVar7;
            }
            if ((**(long **)(lVar13 + 0xb8) == 0) ||
               (uVar29 = func_0x04dc63f0(**(long **)(lVar13 + 0xb8),0,*(undefined8 *)puVar6),
               param_2 == 0)) goto LAB_07792058;
            lVar13 = *(long *)(param_2 + 0x10);
            lVar16 = *(long *)puVar5;
            *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
            if (lVar13 == 0) goto LAB_07792058;
            uVar20 = *(uint *)(param_2 + 0x18);
            if (uVar20 < *(uint *)(lVar13 + 0x18)) {
              lVar13 = lVar13 + (long)(int)uVar20 * 8;
              *(uint *)(param_2 + 0x18) = uVar20 + 1;
              *(undefined4 *)(lVar13 + 0x20) = uVar29;
              *(float *)(lVar13 + 0x24) = fVar31;
            }
            else {
              func_0x04dc66f0(param_2,*(undefined8 *)
                                       (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            if (**(long **)(*(long *)puVar7 + 0xb8) == 0) goto LAB_07792058;
            fVar26 = (float)func_0x04dc63f0(**(long **)(*(long *)puVar7 + 0xb8),(int)puVar21 + -1,
                                            *(undefined8 *)puVar6);
            lVar13 = *(long *)(param_2 + 0x10);
            lVar16 = *(long *)puVar5;
            *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
            if (lVar13 == 0) goto LAB_07792058;
            uVar20 = *(uint *)(param_2 + 0x18);
            uVar23 = (ulong)uVar15;
            if (*(uint *)(lVar13 + 0x18) <= uVar20) {
              lVar13 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
              unaff_x30 = 0x77918c0;
              puVar8 = auStack_d0;
              unaff_x19 = param_2;
              fVar25 = fVar31;
code_r0x04dc66f0:
              *(ulong *)(puVar8 + -0x30) = uVar36;
              *(ulong *)(puVar8 + -0x28) = uVar34;
              *(undefined8 *)(puVar8 + -0x20) = unaff_x30;
              *(ulong *)(puVar8 + -0x18) = uVar23;
              *(undefined **)(puVar8 + -0x10) = puVar21;
              *(long *)(puVar8 + -8) = unaff_x19;
              uVar15 = *(uint *)(param_2 + 0x18);
              func_0x04dc6d14(param_2,uVar15 + 1,
                              *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x78));
              lVar13 = *(long *)(param_2 + 0x10);
              *(uint *)(param_2 + 0x18) = uVar15 + 1;
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar13 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              lVar13 = lVar13 + (long)(int)uVar15 * 8;
              *(float *)(lVar13 + 0x20) = fVar26;
              *(float *)(lVar13 + 0x24) = fVar25;
              return;
            }
            lVar13 = lVar13 + (long)(int)uVar20 * 8;
            *(uint *)(param_2 + 0x18) = uVar20 + 1;
            *(float *)(lVar13 + 0x20) = fVar26;
            *(float *)(lVar13 + 0x24) = fVar31;
            if (**(long **)(*(long *)puVar7 + 0xb8) == 0) goto LAB_07792058;
            fVar26 = (float)func_0x04dc63f0(**(long **)(*(long *)puVar7 + 0xb8),puVar21,
                                            *(undefined8 *)puVar6);
            lVar13 = *(long *)(param_2 + 0x10);
            lVar16 = *(long *)puVar5;
            *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
            if (lVar13 == 0) goto LAB_07792058;
            uVar20 = *(uint *)(param_2 + 0x18);
            if (*(uint *)(lVar13 + 0x18) <= uVar20) {
              lVar13 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70);
              unaff_x30 = 0x779192c;
              puVar8 = auStack_d0;
              unaff_x19 = param_2;
              fVar25 = fVar31;
              goto code_r0x04dc66f0;
            }
            lVar13 = lVar13 + (long)(int)uVar20 * 8;
            *(uint *)(param_2 + 0x18) = uVar20 + 1;
            *(float *)(lVar13 + 0x20) = fVar26;
            *(float *)(lVar13 + 0x24) = fVar31;
            uVar20 = (int)puVar21 + 1;
            puVar21 = (undefined *)(ulong)uVar20;
          } while (uVar15 != uVar20);
        }
      }
      return;
    }
  }
LAB_07792058:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
