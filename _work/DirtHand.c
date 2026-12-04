//## DirtHand.Apply :: public static void Apply(Single[] px, int s, int n, Byte[] target, Byte[] hold, float mr, float mg, float mb) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DirtHand_Apply(float param_1,float param_2,float param_3,long param_4,int param_5,int param_6,
                 long param_7,long param_8)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  float fVar4;
  ulong uVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar4 = _UNK_0159dc2c;
  if ((((param_6 == param_5) && (param_7 != 0)) && (param_8 != 0)) && (0 < param_6 * param_6)) {
    uVar1 = *(uint *)(param_8 + 0x18);
    uVar5 = 0;
    iVar6 = 2;
    do {
      if (uVar1 == uVar5) goto LAB_036d1e58;
      bVar2 = *(byte *)(param_8 + 0x20 + uVar5);
      if (bVar2 != 0) {
        if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(param_4 + 0x18) <= iVar6 + 1U) {
LAB_036d1e58:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar3 = iVar6 - 2;
        pfVar7 = (float *)(param_4 + (long)(int)(iVar6 + 1U) * 4 + 0x20);
        fVar12 = *pfVar7;
        fVar8 = param_3;
        fVar9 = param_1;
        fVar11 = param_2;
        if (fVar4 < fVar12) {
          uVar10 = *(undefined8 *)
                    (param_4 + 0x20 +
                    (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
          fVar9 = (float)uVar10 / fVar12;
          fVar11 = (float)((ulong)uVar10 >> 0x20) / fVar12;
          fVar8 = *(float *)(param_4 + 0x20 + (long)iVar6 * 4) / fVar12;
        }
        if (*(uint *)(param_7 + 0x18) <= uVar5) goto LAB_036d1e58;
        fVar13 = (float)NEON_ucvtf((uint)*(byte *)(param_7 + 0x20 + uVar5));
        fVar12 = fVar12 + ((float)bVar2 / 255.0) * (fVar13 / 255.0 - fVar12);
        fVar13 = 0.0;
        if ((0.0 <= fVar12) && (fVar13 = fVar12, 1.0 < fVar12)) {
          fVar13 = 1.0;
        }
        *pfVar7 = fVar13;
        *(ulong *)(param_4 + 0x20 +
                  (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2)) =
             CONCAT44(fVar11 * fVar13,fVar9 * fVar13);
        *(float *)(param_4 + 0x20 + (long)iVar6 * 4) = fVar8 * fVar13;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 4;
    } while ((uint)(param_6 * param_6) != uVar5);
  }
  return;
}
//## DirtHand.Decode :: public static bool Decode(string s, out int n, out Byte[] target, out Byte[] hold) { }
undefined8 DirtHand_Decode(long param_1,int *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  int iVar9;
  undefined8 uStack_68;
  long **pplStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  
  if ((bRam0000000008307796 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639d0);
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07e6a5b8);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e6a5c0);
    bRam0000000008307796 = 1;
  }
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  *param_2 = 0;
  *param_4 = 0;
  func_0x0349d638(param_4,0);
  *param_3 = 0;
  func_0x0349d638(param_3,0);
  uVar4 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  if ((uVar4 & 1) == 0) {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940(0);
    }
    iVar2 = String+ProbabilisticMap_IndexOf(param_1,0x3a,0);
    if (0 < iVar2) {
      uVar5 = String+ProbabilisticMap_Substring(param_1,0,iVar2,0);
      uVar4 = Int32+int_TryParse(uVar5,param_2,0);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
      if (*param_2 - 8U < 0x3f9) {
        uVar5 = String+ProbabilisticMap_Substring(param_1,iVar2 + 1,0);
        if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar5 = Convert_FromBase64String(uVar5,0);
        puVar1 = PTR_DAT_07e639d0;
        lVar6 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e639d0,*param_2 * *param_2 * 2);
        uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a5c0);
        MemoryStream_MemoryStream(uVar7,uVar5,0);
        plVar8 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a5b8);
        DeflateStream+WriteMethod_DeflateStream(plVar8,uVar7,0,0);
        pplStack_60 = &plStack_48;
        uStack_68 = 0;
        plStack_48 = plVar8;
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar2 = *(int *)(lVar6 + 0x18);
        if (iVar2 < 1) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          do {
            if (plStack_48 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            iVar3 = (**(code **)(*plStack_48 + 0x368))
                              (plStack_48,lVar6,iVar9,iVar2 - iVar9,
                               *(undefined8 *)(*plStack_48 + 0x370));
            if (iVar3 < 1) {
              iVar2 = *(int *)(lVar6 + 0x18);
              break;
            }
            iVar2 = *(int *)(lVar6 + 0x18);
            iVar9 = iVar3 + iVar9;
          } while (iVar9 < iVar2);
        }
        iVar3 = 9;
        if (iVar2 <= iVar9) {
          iVar3 = 10;
        }
        func_0x0304459c(&uStack_68);
        if ((iVar3 == 10) || (iVar3 == 0)) {
          uVar5 = func_0x0349d784(*(undefined8 *)puVar1,*param_2 * *param_2);
          *param_3 = uVar5;
          func_0x0349d638(param_3);
          uVar5 = func_0x0349d784(*(undefined8 *)puVar1,*param_2 * *param_2);
          *param_4 = uVar5;
          func_0x0349d638(param_4);
          Buffer_BlockCopy(lVar6,0,*param_3,0,*param_2 * *param_2,0);
          iVar2 = *param_2 * *param_2;
          Buffer_BlockCopy(lVar6,iVar2,*param_4,0,iVar2,0);
          return 1;
        }
      }
    }
  }
  return 0;
}
//## DirtHand.Encode :: public static string Encode(int n, Byte[] target, Byte[] hold) { }
/* WARNING: Removing unreachable block (ram,0x036d1ce4) */
/* WARNING: Removing unreachable block (ram,0x036d1c54) */

undefined8 DirtHand_Encode(int param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  int iStack_24;
  
  iStack_24 = param_1;
  if ((bRam000000000830779b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639d0);
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07e6a5b8);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e6a5c0);
    func_0x0349d694(PTR_DAT_07e66d08);
    bRam000000000830779b = 1;
  }
  if (param_3 == 0) {
LAB_036d1ce0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(param_3 + 0x18);
  if (0 < (long)(int)uVar1) {
    uVar9 = 0;
    do {
      if (uVar1 == uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      cVar2 = *(char *)(param_3 + uVar9 + 0x20);
    } while ((cVar2 == '\0') && (uVar9 = uVar9 + 1, (long)uVar9 < (long)(int)uVar1));
    if (cVar2 != '\0') {
      param_1 = param_1 * param_1;
      lVar3 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e639d0,param_1 * 2);
      Buffer_BlockCopy(param_2,0,lVar3,0,param_1,0);
      Buffer_BlockCopy(param_3,0,lVar3,param_1,param_1,0);
      plVar4 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a5c0);
      MemoryStream_MemoryStream(plVar4,0);
      plVar5 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a5b8);
      DeflateStream+WriteMethod_DeflateStream(plVar5,plVar4,0,1,0);
      if ((lVar3 == 0) || (plVar5 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      (**(code **)(*plVar5 + 0x398))
                (plVar5,lVar3,0,*(undefined4 *)(lVar3 + 0x18),*(undefined8 *)(*plVar5 + 0x3a0));
      if (plVar5 != (long *)0x0) {
        lVar3 = *plVar5;
        uVar9 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
              puVar6 = (undefined8 *)(lVar3 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_036d1c3c;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
LAB_036d1c3c:
        (*(code *)*puVar6)(plVar5,puVar6[1]);
      }
      uVar7 = Int32+int_ToString(&iStack_24,0);
      if (plVar4 != (long *)0x0) {
        uVar8 = (**(code **)(*plVar4 + 0x408))(plVar4,*(undefined8 *)(*plVar4 + 0x410));
        if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07e63aa0);
        }
        uVar8 = Convert_ToBase64String(uVar8,0);
        uVar7 = String+ProbabilisticMap_Concat(uVar7,*(undefined8 *)PTR_DAT_07e66d08,uVar8,0);
        return uVar7;
      }
      goto LAB_036d1ce0;
    }
  }
  return 0;
}
//## DirtHand.IsInline :: public static bool IsInline(string s) { }
uint DirtHand_IsInline(long param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  uVar2 = 0;
  if ((uVar3 & 1) == 0) {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar1 = String+ProbabilisticMap_IndexOf(param_1,0x3a,0);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar4 = String+ProbabilisticMap_Substring(param_1,0,iVar1,0);
      uVar2 = Int32+int_TryParse(uVar4,&uStack_14,0);
    }
  }
  return uVar2 & 1;
}
//## DirtHand.Mean :: public static void Mean(Single[] px, out float r, out float g, out float b) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DirtHand_Mean(long param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  undefined8 uVar11;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  dVar3 = 0.0;
  dVar7 = 0.0;
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((int)uVar2 < 1) {
    dVar9 = 0.0;
    dVar8 = 0.0;
    dVar3 = 0.0;
  }
  else {
    dVar8 = 0.0;
    dVar9 = 0.0;
    iVar4 = 2;
    do {
      if (uVar2 <= iVar4 + 1U) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar10 = *(float *)(param_1 + (long)(int)(iVar4 + 1U) * 4 + 0x20);
      if (_UNK_0159d148 <= fVar10) {
        uVar11 = *(undefined8 *)
                  (param_1 + 0x20 +
                  (-(ulong)(iVar4 - 2U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar4 - 2U) << 2));
        dVar8 = dVar8 + (double)fVar10;
        dVar9 = dVar9 + (double)*(float *)(param_1 + 0x20 + (long)iVar4 * 4);
        dVar3 = dVar3 + (double)(float)uVar11;
        dVar7 = dVar7 + (double)(float)((ulong)uVar11 >> 0x20);
      }
      iVar1 = iVar4 + 2;
      iVar4 = iVar4 + 4;
    } while (iVar1 < (int)uVar2);
  }
  if (_UNK_015a4c98 <= dVar8) {
    fVar10 = (float)(dVar9 / dVar8);
    fVar5 = (float)(dVar3 / dVar8);
    fVar6 = (float)(dVar7 / dVar8);
  }
  else {
    fVar5 = (float)_UNK_015a4628;
    fVar6 = (float)((ulong)_UNK_015a4628 >> 0x20);
    fVar10 = _UNK_0159cecc;
  }
  *param_2 = fVar5;
  *param_3 = fVar6;
  *param_4 = fVar10;
  return;
}
//## DirtHand.NameFor :: public static string NameFor(string key, string part) { }
long DirtHand_NameFor(long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  
  puVar2 = PTR_DAT_07e65d30;
  if ((bRam0000000008307798 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65d30);
    bRam0000000008307798 = 1;
  }
  lVar4 = *(long *)puVar2;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    param_1 = lVar4;
  }
  else {
    if ((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 0)) {
      if ((param_2 != 0) && (*(int *)(param_2 + 0x10) != 0)) {
        lVar3 = func_0x034b4760(*(int *)(lVar4 + 0x10) + *(int *)(param_1 + 0x10) +
                                *(int *)(param_2 + 0x10),lVar4,param_2,0);
        String+ProbabilisticMap_FillStringChecked(lVar3,0,param_1);
        String+ProbabilisticMap_FillStringChecked(lVar3,*(undefined4 *)(param_1 + 0x10),lVar4);
        String+ProbabilisticMap_FillStringChecked(lVar3,*(int *)(lVar4 + 0x10) + *(int *)(param_1 + 0x10),param_2);
        return lVar3;
      }
      goto code_r0x065cca30;
    }
  }
  lVar4 = param_2;
code_r0x065cca30:
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x10), iVar1 == 0)) {
    if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) == 0)) {
      lVar4 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
  }
  else {
    if ((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 0)) {
      lVar3 = func_0x034b4760(*(int *)(lVar4 + 0x10) + iVar1,lVar4,param_2,0);
      String+ProbabilisticMap_FillStringChecked(lVar3,0,param_1);
      String+ProbabilisticMap_FillStringChecked(lVar3,iVar1,lVar4);
      return lVar3;
    }
    lVar4 = param_1;
  }
  return lVar4;
}
//## DirtHand.ProjectPath :: public static string ProjectPath(string name) { }
long DirtHand_ProjectPath(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  puVar3 = PTR_DAT_07e6a5d0;
  puVar2 = PTR_DAT_07e6a5c8;
  if ((bRam0000000008307797 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a5c8);
    func_0x0349d694(PTR_DAT_07e6a5d0);
    bRam0000000008307797 = 1;
  }
  lVar4 = *(long *)puVar2;
  lVar6 = *(long *)puVar3;
  if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) == 0)) {
    lVar4 = param_1;
  }
  else {
    if ((param_1 != 0) && (*(int *)(param_1 + 0x10) != 0)) {
      if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10) != 0)) {
        lVar5 = func_0x034b4760(*(int *)(param_1 + 0x10) + *(int *)(lVar4 + 0x10) +
                                *(int *)(lVar6 + 0x10),param_1,lVar6,0);
        String+ProbabilisticMap_FillStringChecked(lVar5,0,lVar4);
        String+ProbabilisticMap_FillStringChecked(lVar5,*(undefined4 *)(lVar4 + 0x10),param_1);
        String+ProbabilisticMap_FillStringChecked(lVar5,*(int *)(param_1 + 0x10) + *(int *)(lVar4 + 0x10),lVar6);
        return lVar5;
      }
      goto code_r0x065cca30;
    }
  }
  param_1 = lVar6;
code_r0x065cca30:
  if ((lVar4 == 0) || (iVar1 = *(int *)(lVar4 + 0x10), iVar1 == 0)) {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
      param_1 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
  }
  else {
    if ((param_1 != 0) && (*(int *)(param_1 + 0x10) != 0)) {
      lVar6 = func_0x034b4760(*(int *)(param_1 + 0x10) + iVar1,param_1,lVar6,0);
      String+ProbabilisticMap_FillStringChecked(lVar6,0,lVar4);
      String+ProbabilisticMap_FillStringChecked(lVar6,iVar1,param_1);
      return lVar6;
    }
    param_1 = lVar4;
  }
  return param_1;
}
//## DirtHand.Resolve :: public static string Resolve(string s) { }
undefined8 DirtHand_Resolve(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  uint uStack_14;
  
  if ((bRam000000000830779a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e6a5d8);
    func_0x0349d694(PTR_DAT_07e66d08);
    func_0x0349d694(PTR_DAT_07e6a5e0);
    func_0x0349d694(PTR_DAT_07e6a5e8);
    bRam000000000830779a = 1;
  }
  uStack_14 = 0;
  uVar1 = String+ProbabilisticMap_IsNullOrEmpty(param_1,0);
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    uVar1 = DirtHand_IsInline(param_1);
    if ((uVar1 & 1) == 0) {
      uVar2 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6a5e0,param_1,0);
      lVar3 = Resources_Load(uVar2,*(undefined8 *)PTR_DAT_07e641c0);
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e639f0);
      }
      uVar1 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
      if ((uVar1 & 1) != 0) {
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar3 = TextAsset+EncodingUtility_120(lVar3,0);
        if ((lVar3 != 0) && (2 < *(int *)(lVar3 + 0x18))) {
          uStack_14 = (uint)*(ushort *)(lVar3 + 0x20);
          uVar2 = Int32+int_ToString(&uStack_14,0);
          if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e63aa0);
          }
          uVar4 = Convert_ToBase64String(lVar3,2,*(int *)(lVar3 + 0x18) + -2,0);
          uVar2 = String+ProbabilisticMap_Concat(uVar2,*(undefined8 *)PTR_DAT_07e66d08,uVar4,0);
          return uVar2;
        }
      }
      uVar2 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6a5e8,param_1,
                              *(undefined8 *)PTR_DAT_07e6a5d8,0);
      if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e63a00);
      }
      Debug_LogWarning(uVar2,0);
      uVar2 = 0;
    }
    else {
      uVar2 = param_1;
    }
  }
  return uVar2;
}
//## DirtHand.ToFile :: public static Byte[] ToFile(string s) { }
long DirtHand_ToFile(long param_1)

{
  undefined2 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if ((bRam0000000008307799 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639d0);
    func_0x0349d694(PTR_DAT_07e63aa0);
    bRam0000000008307799 = 1;
  }
  uVar3 = DirtHand_IsInline(param_1);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if (param_1 != 0) {
    iVar2 = String+ProbabilisticMap_IndexOf(param_1,0x3a,0);
    uVar4 = String+ProbabilisticMap_Substring(param_1,0,iVar2,0);
    uVar1 = Int32+int_Parse(uVar4,0);
    uVar4 = String+ProbabilisticMap_Substring(param_1,iVar2 + 1,0);
    if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar5 = Convert_FromBase64String(uVar4,0);
    if ((lVar5 != 0) &&
       (lVar6 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e639d0,*(int *)(lVar5 + 0x18) + 2),
       lVar6 != 0)) {
      if ((*(int *)(lVar6 + 0x18) == 0) ||
         (*(char *)(lVar6 + 0x20) = (char)uVar1, *(int *)(lVar6 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(char *)(lVar6 + 0x21) = (char)((ushort)uVar1 >> 8);
      Buffer_BlockCopy(lVar5,0,lVar6,2,*(undefined4 *)(lVar5 + 0x18),0);
      return lVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
