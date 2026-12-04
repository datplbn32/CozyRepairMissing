//## DriverTool.16 :: get { } //Length: 16
bool DriverTool_16(long param_1)

{
  return 0.0 < *(float *)(param_1 + 0x88);
}
//## DriverTool.40 :: get { } //Length: 40
void DriverTool_40(long param_1)

{
  long lVar1;
  long lVar2;
  
  if ((*(long *)(param_1 + 0x10) == 0) ||
     (lVar1 = Component_148(*(long *)(param_1 + 0x10),0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c1d8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,0);
    bRam000000000831c1d8 = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = *(long *)(lVar1 + 0x10);
  if (lVar2 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar1,0);
  }
  if (pcRam000000000831c250 == (code *)0x0) {
    pcRam000000000831c250 = (code *)func_0x0349d650(&UNK_015833ec);
  }
                    /* WARNING: Could not recover jumptable at 0x073f2f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831c250)(lVar2);
  return;
}
//## DriverTool.100 :: set { } //Length: 100
void DriverTool_100(long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if ((param_2 & 1) != 0) {
    if ((*(long *)(param_1 + 0x10) == 0) ||
       (lVar1 = Component_148(*(long *)(param_1 + 0x10),0), lVar1 == 0)) goto LAB_036d24fc;
    uVar2 = GameObject_120(lVar1,0);
    if ((uVar2 & 1) == 0) {
      *(undefined1 *)(param_1 + 0x70) = 0;
    }
  }
  if ((*(long *)(param_1 + 0x10) != 0) &&
     (lVar1 = Component_148(*(long *)(param_1 + 0x10),0), lVar1 != 0)) {
    if ((bRam000000000831c1d7 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07f02400,param_2 & 1,0);
      bRam000000000831c1d7 = 1;
    }
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = *(long *)(lVar1 + 0x10);
    if (lVar3 == 0) {
      ThrowHelper_ThrowNullReferenceException(lVar1,0);
    }
    if (pcRam000000000831c248 == (code *)0x0) {
      pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
    }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000831c248)(lVar3,param_2 & 1);
    return;
  }
LAB_036d24fc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## DriverTool.80 :: get { } //Length: 80
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool DriverTool_80(long param_1)

{
  bool bVar1;
  ulong uVar2;
  float fVar3;
  
  uVar2 = DriverTool_40();
  if (((uVar2 & 1) == 0) || (*(float *)(param_1 + 0x80) <= 12.0)) {
    bVar1 = false;
  }
  else {
    fVar3 = (float)func_0x07a3c3c0(*(float *)(param_1 + 0x80) + -12.0,0x41100000);
    bVar1 = fVar3 < _UNK_0159cae4;
  }
  return bVar1;
}
//## DriverTool.DriverTool :: public DriverTool(BenchWorld world, GameObject glb, Transform parent) { }
void DriverTool_DriverTool(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if ((bRam000000000830779c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e663d8);
    func_0x0349d694(PTR_DAT_07e67120);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e67128);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6a5f0);
    func_0x0349d694(PTR_DAT_07e6a5f8);
    func_0x0349d694(PTR_DAT_07e6a600);
    bRam000000000830779c = 1;
  }
  puVar2 = PTR_DAT_07e6a5f0;
  puVar1 = PTR_DAT_07e64020;
  if (cRam00000000083073eb == '\0') {
    func_0x0349d694(PTR_DAT_07e64320);
    cRam00000000083073eb = '\x01';
  }
  lVar8 = *(long *)PTR_DAT_07e64320;
  puVar9 = *(undefined8 **)(lVar8 + 0xb8);
  uVar16 = *puVar9;
  *(undefined8 *)(param_1 + 0x50) = puVar9[1];
  *(undefined8 *)(param_1 + 0x48) = uVar16;
  puVar9 = *(undefined8 **)(lVar8 + 0xb8);
  uVar17 = puVar9[1];
  uVar16 = *puVar9;
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x60) = uVar17;
  *(undefined8 *)(param_1 + 0x58) = uVar16;
  Object+object_Object(param_1,0);
  *(undefined8 *)(param_1 + 0x28) = param_2;
  func_0x0349d638((undefined8 *)(param_1 + 0x28),param_2);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
  GameObject_GameObject(lVar8,*(undefined8 *)puVar2,0);
  if (lVar8 != 0) {
    lVar8 = GameObject_148(lVar8,0);
    plVar11 = (long *)(param_1 + 0x10);
    *plVar11 = lVar8;
    func_0x0349d638(plVar11,lVar8);
    puVar2 = PTR_DAT_07e6a600;
    if (*plVar11 != 0) {
      Transform+Enumerator_SetParent(*plVar11,param_4,0,0);
      lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
      GameObject_GameObject(lVar8,*(undefined8 *)puVar2,0);
      if (lVar8 != 0) {
        lVar8 = GameObject_148(lVar8,0);
        plVar12 = (long *)(param_1 + 0x18);
        *plVar12 = lVar8;
        func_0x0349d638(plVar12,lVar8);
        puVar2 = PTR_DAT_07e6a5f8;
        if (*plVar12 != 0) {
          Transform+Enumerator_SetParent(*plVar12,*plVar11,0,0);
          lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
          GameObject_GameObject(lVar8,*(undefined8 *)puVar2,0);
          if (lVar8 != 0) {
            lVar8 = GameObject_148(lVar8,0);
            plVar10 = (long *)(param_1 + 0x20);
            *plVar10 = lVar8;
            func_0x0349d638(plVar10,lVar8);
            puVar1 = PTR_DAT_07e639f0;
            if (*plVar10 != 0) {
              Transform+Enumerator_SetParent(*plVar10,*plVar12,0,0);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar5 = Object+MarshalledUnityObject_op_Implicit(param_3,0);
              if ((uVar5 & 1) != 0) {
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar8 = Object+MarshalledUnityObject_Instantiate(param_3,*(undefined8 *)PTR_DAT_07e67128);
                if ((lVar8 == 0) ||
                   (lVar6 = GameObject_GetComponentsInChildren(lVar8,1,*(undefined8 *)PTR_DAT_07e67120), lVar6 == 0))
                goto LAB_036d2494;
                uVar7 = *(uint *)(lVar6 + 0x18);
                if ((int)uVar7 < 1) {
                  lVar13 = 0;
                }
                else {
                  uVar15 = 0;
                  lVar13 = 0;
                  do {
                    if (uVar7 <= uVar15) goto LAB_036d2498;
                    lVar14 = *(long *)(lVar6 + (long)(int)uVar15 * 8 + 0x20);
                    if (lVar14 == 0) goto LAB_036d2494;
                    iVar3 = Transform+Enumerator_116(lVar14,0);
                    if (7 < iVar3) {
                      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar13,0);
                      if ((uVar5 & 1) != 0) {
                        iVar3 = Transform+Enumerator_116(lVar14,0);
                        if (lVar13 == 0) goto LAB_036d2494;
                        iVar4 = Transform+Enumerator_116(lVar13,0);
                        if (iVar3 <= iVar4) goto LAB_036d2340;
                      }
                      lVar13 = lVar14;
                    }
LAB_036d2340:
                    uVar7 = *(uint *)(lVar6 + 0x18);
                    uVar15 = uVar15 + 1;
                  } while ((int)uVar15 < (int)uVar7);
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar13,0);
                if ((uVar5 & 1) != 0) {
                  if (lVar13 == 0) goto LAB_036d2494;
                  iVar3 = Transform+Enumerator_116(lVar13,0);
                  if (-1 < iVar3 + -1) {
                    do {
                      iVar3 = iVar3 + -1;
                      lVar6 = Transform+Enumerator_GetChild(lVar13,iVar3,0);
                      if (lVar6 == 0) goto LAB_036d2494;
                      Transform+Enumerator_SetParent(lVar6,*plVar10,0,0);
                    } while (0 < iVar3);
                  }
                }
                if (*(int *)(*(long *)PTR_DAT_07e65590 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                Level+ToolRig_Kill(lVar8,0);
              }
              if ((*plVar11 != 0) &&
                 (lVar8 = Component_GetComponentsInChildren(*plVar11,1,*(undefined8 *)PTR_DAT_07e663d8), lVar8 != 0))
              {
                uVar7 = *(uint *)(lVar8 + 0x18);
                if (0 < (int)uVar7) {
                  lVar6 = 0;
                  do {
                    if (uVar7 <= (uint)lVar6) {
LAB_036d2498:
                    /* WARNING: Subroutine does not return */
                      FUN_0349d948();
                    }
                    lVar13 = *(long *)(lVar8 + 0x20 + lVar6 * 8);
                    if (lVar13 == 0) goto LAB_036d2494;
                    Renderer_128(lVar13,1,0);
                    Renderer_128(lVar13,1,0);
                    uVar7 = *(uint *)(lVar8 + 0x18);
                    lVar6 = lVar6 + 1;
                  } while ((int)lVar6 < (int)uVar7);
                }
                if ((*plVar11 != 0) && (lVar8 = Component_148(*plVar11,0), lVar8 != 0)) {
                  if ((bRam000000000831c1d7 & 1) == 0) {
                    func_0x0349d694(PTR_DAT_07f02400,0,0);
                    bRam000000000831c1d7 = 1;
                  }
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  lVar6 = *(long *)(lVar8 + 0x10);
                  if (lVar6 == 0) {
                    ThrowHelper_ThrowNullReferenceException(lVar8,0);
                  }
                  if (pcRam000000000831c248 == (code *)0x0) {
                    pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
                  }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam000000000831c248)(lVar6,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_036d2494:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## DriverTool.AlongTool :: public Vector3 AlongTool(float k) { }
float DriverTool_AlongTool(long param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    fVar1 = (float)Transform+Enumerator_148(*(long *)(param_1 + 0x10),0);
    if (*(long *)(param_1 + 0x18) != 0) {
      Transform+Enumerator_144(*(long *)(param_1 + 0x18),0);
      fVar2 = (float)Quaternion_op_Multiply(0);
      return fVar1 + fVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## DriverTool.Dock :: public void Dock() { }
void DriverTool_Dock(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 in_s3;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  if ((bRam000000000830779d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a608);
    func_0x0349d694(PTR_DAT_07e6a610);
    bRam000000000830779d = 1;
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  DriverTool_DockLine(&uStack_50,param_1);
  puVar1 = PTR_DAT_07e6a610;
  if ((char)uStack_50 != '\0') {
    func_0x0508fcbc(&uStack_78,&uStack_50,*(undefined8 *)PTR_DAT_07e6a610);
    uVar2 = *(undefined8 *)puVar1;
    *(undefined4 *)(param_1 + 0x7c) = uStack_54;
    func_0x0508fcbc(&uStack_78,&uStack_50,uVar2);
    uVar3 = DriverTool_FaceCam(uStack_60,param_1);
    uVar2 = *(undefined8 *)puVar1;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = uStack_5c;
    *(undefined4 *)(param_1 + 0x60) = uStack_58;
    *(undefined4 *)(param_1 + 100) = in_s3;
    func_0x0508fcbc(&uStack_78,&uStack_50,uVar2);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined8 *)(param_1 + 0x3c) = uStack_78;
    *(undefined4 *)(param_1 + 0x44) = uStack_70;
  }
  return;
}
//## DriverTool.DockLine :: public Nullable<ValueTuple`4<Vector3, Vector3, Vector3, Single>> DockLine() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DriverTool_DockLine(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000830779e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66390);
    func_0x0349d694(PTR_DAT_07e6a618);
    func_0x0349d694(PTR_DAT_07e6a620);
    func_0x0349d694(PTR_DAT_07e6a628);
    bRam000000000830779e = 1;
  }
  if ((*(long *)(param_2 + 0x28) == 0) ||
     (lVar3 = *(long *)(*(long *)(param_2 + 0x28) + 0xd8), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar3 + 0x18) == 0) {
    *(undefined8 *)((long)param_1 + 0x24) = 0;
    *(undefined8 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    func_0x04b8a248(lVar3,0,*(undefined8 *)PTR_DAT_07e6a618);
    if (cRam00000000083073ed == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073ed = '\x01';
    }
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    puVar2 = PTR_DAT_07e6a628;
    puVar1 = PTR_DAT_07e6a620;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    func_0x05839c60(&uStack_b0,*(undefined8 *)puVar2);
    uVar4 = *(undefined8 *)puVar1;
    uStack_60 = uStack_90;
    *(undefined8 *)((long)param_1 + 0x24) = 0;
    *(undefined8 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    uStack_78 = uStack_a8;
    uStack_80 = uStack_b0;
    uStack_68 = uStack_98;
    uStack_70 = uStack_a0;
    func_0x0508fc94(param_1,&uStack_80,uVar4);
  }
  return;
}
//## DriverTool.FaceCam :: private Quaternion FaceCam(Vector3 axis) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DriverTool_FaceCam(float param_1,float param_2,float param_3,long param_4)

{
  float fVar1;
  undefined *puVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  if (cRam00000000083073ed == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073ed = '\x01';
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  puVar2 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar1 = _UNK_0159dae0;
  fVar5 = SQRT(param_3 * param_3 + param_1 * param_1 + param_2 * param_2);
  if (fVar5 <= _UNK_0159dae0) {
    pfVar4 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    param_2 = pfVar4[1];
    param_3 = pfVar4[2];
    param_1 = *pfVar4;
  }
  else {
    param_1 = param_1 / fVar5;
    param_2 = param_2 / fVar5;
    param_3 = param_3 / fVar5;
  }
  if (((*(long *)(param_4 + 0x28) == 0) ||
      (lVar3 = *(long *)(*(long *)(param_4 + 0x28) + 0x10), lVar3 == 0)) ||
     (fVar5 = param_1, fVar7 = _UNK_0159dae0, lVar3 = Component_148(lVar3,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar6 = (float)Transform+Enumerator_148(lVar3,0);
  fVar10 = *(float *)(param_4 + 0x3c);
  fVar8 = *(float *)(param_4 + 0x40);
  fVar9 = *(float *)(param_4 + 0x44);
  if (cRam00000000083073ed == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073ed = '\x01';
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  fVar6 = fVar6 - fVar10;
  fVar5 = fVar5 - fVar8;
  fVar7 = fVar7 - fVar9;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar8 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
  if (fVar8 <= fVar1) {
    pfVar4 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fVar5 = pfVar4[1];
    fVar7 = pfVar4[2];
    fVar6 = *pfVar4;
  }
  else {
    fVar6 = fVar6 / fVar8;
    fVar5 = fVar5 / fVar8;
    fVar7 = fVar7 / fVar8;
  }
  fVar8 = param_3 * fVar7 + param_2 * fVar5 + param_1 * fVar6;
  fVar6 = fVar6 - param_1 * fVar8;
  fVar5 = fVar5 - param_2 * fVar8;
  fVar7 = fVar7 - param_3 * fVar8;
  if (fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 < _UNK_0159d8d0) {
    if (cRam00000000083073ec == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073ec = '\x01';
    }
    lVar3 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fVar6 = *(float *)(lVar3 + 0x48);
    fVar5 = *(float *)(lVar3 + 0x4c);
    fVar7 = *(float *)(lVar3 + 0x50);
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  fVar8 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
  fStack_7c = 0.0;
  if (fVar1 < fVar8) {
    fStack_7c = fVar6 / fVar8;
    fStack_78 = fVar5 / fVar8;
    fStack_74 = fVar7 / fVar8;
  }
  fStack_88 = param_1;
  fStack_84 = param_2;
  fStack_80 = param_3;
  Quaternion_Internal_LookRotation(&fStack_7c,&fStack_88,0);
  return;
}
//## DriverTool.Grab :: public void Grab() { }
void DriverTool_Grab(long param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  return;
}
//## DriverTool.Hand :: public void Hand(Vector3 at) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DriverTool_Hand(float param_1,float param_2,float param_3,long param_4)

{
  float fVar1;
  undefined *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if (((*(long *)(param_4 + 0x28) == 0) ||
      (lVar3 = *(long *)(*(long *)(param_4 + 0x28) + 0x10), lVar3 == 0)) ||
     (fVar11 = param_3, lVar3 = Component_148(lVar3,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar4 = (float)Transform+Enumerator_148(lVar3,0);
  fVar15 = fVar11;
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  puVar2 = PTR_DAT_07e64368;
  fVar4 = fVar4 - param_1;
  fVar11 = fVar11 - param_3;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar1 = _UNK_0159dae0;
  fVar5 = SQRT(fVar4 * fVar4 + fVar11 * fVar11);
  if (fVar5 <= _UNK_0159dae0) {
    fVar4 = 0.0;
    fVar5 = 0.0;
    fVar16 = 0.0;
  }
  else {
    fVar15 = 0.7;
    fVar16 = (fVar4 / fVar5) * _UNK_0159da40;
    fVar4 = (0.0 / fVar5) * 0.7;
    fVar5 = (fVar11 / fVar5) * 0.7;
    fVar11 = _UNK_0159da40;
  }
  fVar6 = (float)Transform+Enumerator_124(lVar3,0);
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar7 = SQRT(fVar6 * fVar6 + fVar15 * fVar15);
  if (fVar1 < fVar7) {
    fVar14 = (fVar6 / fVar7) * _UNK_0159d994;
    fVar12 = (0.0 / fVar7) * 0.45;
    fVar13 = (fVar15 / fVar7) * 0.45;
    fVar11 = _UNK_0159d994;
  }
  if (cRam00000000083073ed == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073ed = '\x01';
  }
  uVar9 = _UNK_015a2b80;
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  fVar15 = fVar16 + fVar14 + 0.0;
  fVar4 = fVar4 + fVar12 + (float)uVar9;
  fVar5 = fVar5 + fVar13 + (float)((ulong)uVar9 >> 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar16 = SQRT(fVar15 * fVar15 + fVar4 * fVar4 + fVar5 * fVar5);
  if (fVar16 <= fVar1) {
    uVar9 = *(undefined8 *)(*(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 1);
    fVar15 = **(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  }
  else {
    fVar15 = fVar15 / fVar16;
    uVar9 = CONCAT44(fVar5 / fVar16,fVar4 / fVar16);
  }
  uVar10 = (undefined4)((ulong)uVar9 >> 0x20);
  uVar8 = DriverTool_FaceCam(fVar15,param_4);
  fVar15 = _UNK_0159ceb8;
  *(undefined4 *)(param_4 + 0x58) = uVar8;
  *(int *)(param_4 + 0x5c) = (int)uVar9;
  *(undefined4 *)(param_4 + 0x6c) = 0;
  *(undefined4 *)(param_4 + 0x60) = uVar10;
  *(float *)(param_4 + 100) = fVar11;
  *(undefined1 *)(param_4 + 0x71) = 1;
  *(float *)(param_4 + 0x3c) = param_1 + 0.0;
  *(float *)(param_4 + 0x40) = param_2 + *(float *)(param_4 + 0x7c) * fVar15;
  *(float *)(param_4 + 0x44) = param_3 + 0.0;
  return;
}
//## DriverTool.Hit :: public bool Hit(float x, float y) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool DriverTool_Hit(float param_1,float param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = param_2;
  uVar1 = DriverTool_40();
  if ((uVar1 & 1) == 0) {
    return false;
  }
  lVar2 = *(long *)(param_3 + 0x28);
  DriverTool_AlongTool(_UNK_0159d08c,param_3);
  if (lVar2 != 0) {
    fVar3 = (float)BenchWorld+ByDistance_Project(lVar2,0);
    lVar2 = *(long *)(param_3 + 0x28);
    fVar6 = fVar5;
    DriverTool_AlongTool(_UNK_0159d14c,param_3);
    if (lVar2 != 0) {
      fVar4 = (float)BenchWorld+ByDistance_Project(lVar2,0);
      fVar4 = fVar4 - fVar3;
      fVar6 = fVar6 - fVar5;
      fVar7 = fVar4 * fVar4 + fVar6 * fVar6;
      fVar8 = 1.0;
      if (1.0 <= fVar7) {
        fVar8 = fVar7;
      }
      fVar8 = ((param_1 - fVar3) * fVar4 + (param_2 - fVar5) * fVar6) / fVar8;
      fVar7 = 1.0;
      if (fVar8 <= 1.0) {
        fVar7 = fVar8;
      }
      fVar9 = 0.0;
      if (0.0 <= fVar8) {
        fVar9 = fVar7;
      }
      param_1 = param_1 - (fVar3 + fVar4 * fVar9);
      param_2 = param_2 - (fVar5 + fVar6 * fVar9);
      return SQRT(param_1 * param_1 + param_2 * param_2) < 34.0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## DriverTool.Lever :: public void Lever(Vector3 at, Vector3 axis) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DriverTool_Lever(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float param_5,float param_6,long param_7)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_4;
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
  fVar3 = SQRT(param_6 * param_6 + param_4 * param_4 + param_5 * param_5);
  if (fVar3 <= _UNK_0159dae0) {
    pfVar1 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    param_5 = pfVar1[1];
    param_6 = pfVar1[2];
    param_4 = *pfVar1;
  }
  else {
    param_4 = param_4 / fVar3;
    param_5 = param_5 / fVar3;
    param_6 = param_6 / fVar3;
  }
  uVar2 = DriverTool_FaceCam(param_4,param_7);
  *(undefined4 *)(param_7 + 0x58) = uVar2;
  *(float *)(param_7 + 0x5c) = param_5;
  *(float *)(param_7 + 0x60) = param_6;
  *(float *)(param_7 + 100) = fVar4;
  *(undefined4 *)(param_7 + 0x3c) = param_1;
  *(undefined4 *)(param_7 + 0x40) = param_2;
  *(undefined4 *)(param_7 + 0x44) = param_3;
  *(undefined4 *)(param_7 + 0x6c) = 0;
  *(undefined1 *)(param_7 + 0x71) = 1;
  return;
}
//## DriverTool.OnScrew :: public void OnScrew(Vector3 at, Vector3 axis, float turning) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DriverTool_OnScrew(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float param_5,float param_6,float param_7,long param_8)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_4;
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
  fVar3 = SQRT(param_6 * param_6 + param_4 * param_4 + param_5 * param_5);
  if (fVar3 <= _UNK_0159dae0) {
    pfVar1 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    param_5 = pfVar1[1];
    param_6 = pfVar1[2];
    param_4 = *pfVar1;
  }
  else {
    param_4 = param_4 / fVar3;
    param_5 = param_5 / fVar3;
    param_6 = param_6 / fVar3;
  }
  uVar2 = DriverTool_FaceCam(param_4,param_8);
  *(undefined4 *)(param_8 + 0x3c) = param_1;
  *(undefined4 *)(param_8 + 0x40) = param_2;
  *(undefined4 *)(param_8 + 0x44) = param_3;
  *(undefined4 *)(param_8 + 0x58) = uVar2;
  *(float *)(param_8 + 0x5c) = param_5;
  *(float *)(param_8 + 0x60) = param_6;
  *(float *)(param_8 + 100) = fVar4;
  *(undefined1 *)(param_8 + 0x71) = 1;
  *(float *)(param_8 + 0x6c) = param_7 * 16.0;
  return;
}
//## DriverTool.Shake :: public void Shake(int times) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DriverTool_Shake(long param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = DriverTool_40();
  if ((((uVar1 & 1) != 0) && (*(char *)(param_1 + 0x71) == '\0')) &&
     (*(float *)(param_1 + 0x88) <= 0.0)) {
    if (param_2 < 2) {
      param_2 = 1;
    }
    fVar2 = (float)param_2 * _UNK_0159d8dc;
    *(float *)(param_1 + 0x88) = fVar2;
    *(float *)(param_1 + 0x8c) = fVar2;
  }
  return;
}
//## DriverTool.Sq :: private static float Sq(float v) { }
float DriverTool_Sq(float param_1)

{
  return param_1 * param_1;
}
//## DriverTool.Tick :: public void Tick(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DriverTool_Tick(float param_1,long param_2)

{
  undefined *puVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  uVar3 = DriverTool_40();
  if ((uVar3 & 1) == 0) {
    return;
  }
  fVar6 = 0.0;
  if ((*(char *)(param_2 + 0x71) == '\0') && (*(char *)(param_2 + 0x84) != '\0')) {
    fVar6 = *(float *)(param_2 + 0x80) + param_1;
  }
  fVar20 = *(float *)(param_2 + 0x7c);
  *(float *)(param_2 + 0x80) = fVar6;
  if (*(char *)(param_2 + 0x70) == '\0') {
    *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_2 + 0x3c);
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_2 + 0x44);
    *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(param_2 + 0x60);
    *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(param_2 + 0x58);
    *(undefined1 *)(param_2 + 0x70) = 1;
  }
  fVar7 = (float)func_0x07a3c3e0(param_1 * -20.0);
  fVar7 = 1.0 - fVar7;
  fVar6 = 1.0;
  if (fVar7 <= 1.0) {
    fVar6 = fVar7;
  }
  fVar9 = 0.0;
  if (0.0 <= fVar7) {
    fVar9 = fVar6;
  }
  fVar6 = (float)*(undefined8 *)(param_2 + 0x30);
  fVar7 = (float)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20);
  uStack_78 = *(undefined8 *)(param_2 + 0x50);
  uStack_80 = *(undefined8 *)(param_2 + 0x48);
  uVar14 = CONCAT44(fVar7 + ((float)((ulong)*(undefined8 *)(param_2 + 0x3c) >> 0x20) - fVar7) *
                            fVar9,fVar6 + ((float)*(undefined8 *)(param_2 + 0x3c) - fVar6) * fVar9);
  fVar6 = *(float *)(param_2 + 0x38) +
          fVar9 * (*(float *)(param_2 + 0x44) - *(float *)(param_2 + 0x38));
  uStack_88 = *(undefined8 *)(param_2 + 0x60);
  uVar18 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x30) = uVar14;
  *(float *)(param_2 + 0x38) = fVar6;
  uStack_90 = uVar18;
  uVar8 = Quaternion_Internal_Slerp(&uStack_80,&uStack_90,0);
  *(undefined4 *)(param_2 + 0x48) = uVar8;
  *(float *)(param_2 + 0x4c) = fVar6;
  *(int *)(param_2 + 0x50) = (int)uVar14;
  *(int *)(param_2 + 0x54) = (int)uVar18;
  if (*(long *)(param_2 + 0x10) != 0) {
    Transform+Enumerator_140(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
                    *(undefined4 *)(param_2 + 0x38),*(long *)(param_2 + 0x10),0);
    if (*(long *)(param_2 + 0x18) != 0) {
      fVar6 = *(float *)(param_2 + 0x50);
      fVar7 = *(float *)(param_2 + 0x54);
      Transform+Enumerator_140(*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x4c),fVar6,fVar7,
                      *(long *)(param_2 + 0x18),0);
      puVar1 = PTR_DAT_07e640a8;
      if ((12.0 < *(float *)(param_2 + 0x80)) &&
         (fVar9 = (float)func_0x07a3c3c0(*(float *)(param_2 + 0x80) + -12.0,0x41100000),
         fVar9 < _UNK_0159ce08)) {
        fVar19 = (fVar9 / _UNK_0159ce08) * _UNK_0159d834;
        fVar9 = _UNK_0159d834;
        fVar10 = (float)func_0x07a3c340(fVar19);
        lVar4 = *(long *)(param_2 + 0x18);
        if (lVar4 == 0) goto LAB_036d37b4;
        fVar11 = (float)Transform+Enumerator_144(lVar4,0);
        fVar17 = fVar7;
        fVar19 = (float)func_0x07a3c340(fVar19 * 4.0);
        if (cRam00000000083073ec == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073ec = '\x01';
        }
        fVar15 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
        uStack_78 = CONCAT44(uStack_78._4_4_,fVar15);
        uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x48);
        uStack_80 = uVar14;
        fVar19 = (float)Quaternion_Internal_AngleAxis(fVar10 * fVar10 * fVar19 * _UNK_0159cec8 * _UNK_0159d1e4,
                                        &uStack_80,0);
        fVar12 = (float)uVar14;
        fVar13 = (fVar6 * fVar19 + fVar7 * fVar12 + fVar9 * fVar17) - fVar11 * fVar15;
        fVar16 = (fVar11 * fVar12 + fVar7 * fVar15 + fVar6 * fVar17) - fVar9 * fVar19;
        Transform+Enumerator_140((fVar9 * fVar15 + fVar7 * fVar19 + fVar11 * fVar17) - fVar6 * fVar12,fVar13,
                        fVar16,((fVar7 * fVar17 - fVar11 * fVar19) - fVar9 * fVar12) -
                               fVar6 * fVar15,lVar4,0);
        lVar4 = *(long *)(param_2 + 0x10);
        if (lVar4 == 0) goto LAB_036d37b4;
        fVar9 = (float)Transform+Enumerator_148(lVar4,0);
        fVar6 = fVar16 + 0.0;
        fVar7 = fVar20 * _UNK_0159d824 * fVar10;
        Transform+Enumerator_140(fVar9 + 0.0,fVar7 + fVar13,fVar6,lVar4,0);
      }
      fVar9 = _UNK_0159d8dc;
      if ((0.0 < *(float *)(param_2 + 0x88)) && (*(char *)(param_2 + 0x71) == '\0')) {
        fVar19 = *(float *)(param_2 + 0x88) - param_1;
        fVar10 = 0.0;
        if (0.0 <= fVar19) {
          fVar10 = fVar19;
        }
        *(float *)(param_2 + 0x88) = fVar10;
        fVar10 = (float)func_0x07a3c3c0(*(float *)(param_2 + 0x8c) - fVar10,fVar9);
        fVar19 = (fVar10 / fVar9) * _UNK_0159d834;
        fVar9 = _UNK_0159d834;
        fVar10 = (float)func_0x07a3c340(fVar19);
        lVar4 = *(long *)(param_2 + 0x18);
        if (lVar4 == 0) goto LAB_036d37b4;
        fVar11 = (float)Transform+Enumerator_144(lVar4,0);
        fVar17 = fVar7;
        fVar19 = (float)func_0x07a3c340(fVar19 * 4.0);
        if (cRam00000000083073ec == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073ec = '\x01';
        }
        fVar15 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
        uStack_78 = CONCAT44(uStack_78._4_4_,fVar15);
        uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x48);
        uStack_80 = uVar14;
        fVar19 = (float)Quaternion_Internal_AngleAxis(fVar10 * fVar19 * _UNK_0159db9c * _UNK_0159d1e4,&uStack_80,0
                                       );
        fVar12 = (float)uVar14;
        fVar13 = (fVar6 * fVar19 + fVar7 * fVar12 + fVar9 * fVar17) - fVar11 * fVar15;
        fVar16 = (fVar11 * fVar12 + fVar7 * fVar15 + fVar6 * fVar17) - fVar9 * fVar19;
        Transform+Enumerator_140((fVar9 * fVar15 + fVar7 * fVar19 + fVar11 * fVar17) - fVar6 * fVar12,fVar13,
                        fVar16,((fVar7 * fVar17 - fVar11 * fVar19) - fVar9 * fVar12) -
                               fVar6 * fVar15,lVar4,0);
        lVar4 = *(long *)(param_2 + 0x10);
        if (lVar4 == 0) goto LAB_036d37b4;
        fVar6 = (float)Transform+Enumerator_148(lVar4,0);
        Transform+Enumerator_140(fVar6 + 0.0,fVar20 * _UNK_0159d8fc * fVar10 + fVar13,fVar16 + 0.0,lVar4,0);
      }
      fVar7 = (float)func_0x07a3c3e0(param_1 * -14.0);
      cVar2 = cRam00000000083073e9;
      lVar4 = *(long *)(param_2 + 0x18);
      fVar6 = 1.0;
      if (*(char *)(param_2 + 0x71) != '\0') {
        fVar6 = _UNK_0159cd80;
      }
      fVar10 = *(float *)(param_2 + 0x78) + param_1 / _UNK_0159cc38;
      fVar9 = 0.0;
      if (0.0 <= fVar10) {
        fVar9 = fVar10;
      }
      *(float *)(param_2 + 0x74) =
           *(float *)(param_2 + 0x74) + (1.0 - fVar7) * (fVar6 - *(float *)(param_2 + 0x74));
      *(float *)(param_2 + 0x78) = fVar9;
      if (cVar2 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e9 = '\x01';
      }
      if (lVar4 != 0) {
        fVar7 = *(float *)(param_2 + 0x74);
        fVar10 = *(float *)(param_2 + 0x78);
        lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar19 = *(float *)(lVar5 + 0x14);
        fVar6 = (float)func_0x07a3c340((1.0 - fVar10) * _UNK_0159d834);
        fVar9 = 1.0;
        if (fVar10 <= 0.0) {
          fVar9 = 0.0;
        }
        fVar6 = fVar20 * fVar7 * (fVar9 * fVar6 * _UNK_0159d6fc + 1.0);
        Transform+Enumerator_140(*(float *)(lVar5 + 0xc) * fVar6,*(float *)(lVar5 + 0x10) * fVar6,
                        fVar19 * fVar6,lVar4,0);
        cVar2 = cRam00000000083073f1;
        lVar4 = *(long *)(param_2 + 0x20);
        fVar6 = *(float *)(param_2 + 0x68) + *(float *)(param_2 + 0x6c) * param_1;
        *(float *)(param_2 + 0x68) = fVar6;
        if (cVar2 == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073f1 = '\x01';
        }
        uStack_80 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
        uStack_78 = CONCAT44(uStack_78._4_4_,
                             *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20));
        Quaternion_Internal_AngleAxis(fVar6 * _UNK_0159d004,&uStack_80,0);
        if (lVar4 != 0) {
          Transform+Enumerator_140(lVar4,0);
          return;
        }
      }
    }
  }
LAB_036d37b4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
