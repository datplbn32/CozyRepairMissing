//## Counter+<>c.<>c :: private static <>c() { }
void Counter+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e768c0;
  if ((bRam00000000083081ac & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e768c0);
    bRam00000000083081ac = 1;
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
//## Counter+<>c.<>c :: public <>c() { }
void Counter+<>c_<>c(void)

{
  return;
}
//## Counter+<>c.<BuildWindowLight>b__204_0 :: internal float <BuildWindowLight>b__204_0(float u, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Counter+<>c_<BuildWindowLight>b__204_0(undefined4 param_1,float param_2)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_07e766e8;
  if ((bRam00000000083081b3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    bRam00000000083081b3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)Counter+Spark_Soft(param_1,_UNK_0159ce00,0);
  return (1.0 - param_2) * (1.0 - param_2) * fVar2;
}
//## Counter+<>c.<BuildWindowLight>b__204_1 :: internal float <BuildWindowLight>b__204_1(float u, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Counter+<>c_<BuildWindowLight>b__204_1(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_07e766e8;
  if ((bRam00000000083081b4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    bRam00000000083081b4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)Counter+Spark_Soft(param_1,_UNK_0159d8d8,0);
  fVar3 = (float)func_0x07a3c410(param_2,0x3fc00000);
  return fVar3 * fVar2;
}
//## Counter+<>c.<CalendarWords>b__143_0 :: internal float <CalendarWords>b__143_0(JToken v) { }
undefined1  [16] Counter+<>c_<CalendarWords>b__143_0(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int *piVar10;
  long *plVar11;
  undefined8 uVar12;
  double dVar13;
  undefined1 auVar14 [16];
  
  puVar1 = PTR_DAT_07e64170;
  if ((bRam00000000083081af & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    bRam00000000083081af = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e64170;
  if ((bRam0000000008312f78 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea2ad8,0);
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07e673d0);
    func_0x0349d694(PTR_DAT_07e64170);
    bRam0000000008312f78 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = JToken+LineInfoAnnotation_EnsureValue(param_2);
  if (lVar5 != 0) {
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    uVar7 = JToken+LineInfoAnnotation_ValidateToken(lVar5,*(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x10),0);
    puVar2 = PTR_DAT_07ea2ad8;
    puVar1 = PTR_DAT_07e63aa0;
    if ((uVar7 & 1) != 0) {
      plVar11 = *(long **)(lVar5 + 0x38);
      if (plVar11 != (long *)0x0) {
        if (*plVar11 == *(long *)PTR_DAT_07ea2ad8) {
          puVar4 = (undefined8 *)func_0x0349d820(plVar11);
          uVar8 = *puVar4;
          uVar12 = puVar4[1];
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar1 = PTR_DAT_07ea2ad8;
          if ((bRam0000000008314dc2 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07ea2ad8,uVar12,0);
            bRam0000000008314dc2 = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          dVar13 = (double)BigInteger_op_Explicit(uVar8,uVar12);
          return ZEXT416((uint)(float)dVar13);
        }
      }
      if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      if ((bRam0000000008311f4c & 1) == 0) {
        func_0x0349d694(PTR_DAT_07eb7750,uVar8,0);
        bRam0000000008311f4c = 1;
      }
      puVar1 = PTR_DAT_07eb7750;
      if (plVar11 == (long *)0x0) {
        return ZEXT816(0);
      }
      uVar12 = *(undefined8 *)PTR_DAT_07eb7750;
      lVar5 = func_0x0349d818(plVar11,uVar12);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar11,uVar12);
      }
      lVar5 = *(long *)puVar1;
      plVar3 = (long *)func_0x0349d818(plVar11,lVar5);
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar11,lVar5);
      }
      lVar6 = *plVar3;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar5) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar10 + 0xb) * 0x10 + 0x138);
            goto code_r0x066c10ac;
          }
          uVar7 = uVar7 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar3,lVar5,0xb);
code_r0x066c10ac:
                    /* WARNING: Could not recover jumptable at 0x066c10c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar14 = (*(code *)*puVar4)(plVar3,uVar8,puVar4[1]);
      return auVar14;
    }
  }
  func_0x0349d6a8(PTR_DAT_07e673d0);
  func_0x03044b1c();
  uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
  func_0x0349d6a8(PTR_DAT_07e64170);
  func_0x03044b1c();
  uVar12 = JToken+LineInfoAnnotation_GetType(param_2);
  uVar9 = func_0x0349d6a8(PTR_DAT_07ec5630);
  uVar8 = StringUtils+<>c__DisplayClass14_0_FormatWith(uVar9,uVar8,uVar12,0);
  func_0x0349d6a8(PTR_DAT_07e7b090);
  uVar12 = func_0x0349d930();
  ArgumentException_ArgumentException(uVar12,uVar8,0);
  uVar8 = func_0x0349d6a8(PTR_DAT_07ec5670);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar12,uVar8);
}
//## Counter+<>c.<CardboardBox>b__164_1 :: internal bool <CardboardBox>b__164_1(JToken f) { }
bool Counter+<>c_<CardboardBox>b__164_1(undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  if ((bRam00000000083081b1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64798);
    func_0x0349d694(PTR_DAT_07e6d970);
    bRam00000000083081b1 = 1;
  }
  puVar2 = PTR_DAT_07e64798;
  puVar1 = PTR_DAT_07e64170;
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = (**(code **)(*param_2 + 0x248))
                    (param_2,*(undefined8 *)PTR_DAT_07e6d970,*(undefined8 *)(*param_2 + 0x250));
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  lVar5 = JToken+LineInfoAnnotation_op_Explicit(uVar4,0);
  lVar9 = *(long *)puVar2;
  if (lVar5 == lVar9) {
    return true;
  }
  if (lVar5 == 0) {
    return false;
  }
  if (lVar9 == 0) {
    return false;
  }
  if (*(int *)(lVar5 + 0x10) != *(int *)(lVar9 + 0x10)) {
    return false;
  }
  lVar10 = (long)*(int *)(lVar5 + 0x10) << 1;
  lVar5 = lVar5 + 0x14;
  lVar9 = lVar9 + 0x14;
  if (lVar5 != lVar9) {
    lVar6 = IntPtr_op_Explicit(0,0,lVar10,0);
    uVar4 = IntPtr_op_Explicit(lVar10,0);
    uVar7 = IntPtr_op_Explicit(uVar4,0);
    if (7 < uVar7) {
      lVar10 = IntPtr_op_Subtraction(uVar4,8,0);
      while( true ) {
        uVar7 = IntPtr_op_Explicit(lVar10,0);
        uVar8 = IntPtr_op_Explicit(lVar6,0);
        if (uVar7 <= uVar8) {
          return *(long *)(lVar5 + lVar10) == *(long *)(lVar9 + lVar10);
        }
        uVar7 = UIntPtr_op_Inequality(*(undefined8 *)(lVar5 + lVar6),*(undefined8 *)(lVar9 + lVar6),0);
        if ((uVar7 & 1) != 0) break;
        lVar6 = IntPtr_op_Addition(lVar6,8,0);
      }
      return false;
    }
    uVar7 = IntPtr_op_Explicit(uVar4,0);
    uVar8 = IntPtr_op_Explicit(lVar6,0);
    if (uVar8 < uVar7) {
      do {
        bVar3 = *(char *)(lVar5 + lVar6) == *(char *)(lVar9 + lVar6);
        if (!bVar3) {
          return bVar3;
        }
        lVar6 = IntPtr_op_Addition(lVar6,1,0);
        uVar7 = IntPtr_op_Explicit(uVar4,0);
        uVar8 = IntPtr_op_Explicit(lVar6,0);
      } while (uVar8 < uVar7);
      return bVar3;
    }
  }
  return true;
}
//## Counter+<>c.<CardboardBox>b__164_2 :: internal bool <CardboardBox>b__164_2(JToken f) { }
bool Counter+<>c_<CardboardBox>b__164_2(undefined8 param_1,long *param_2)

{
  long lVar1;
  
  if ((bRam00000000083081b2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6d970);
    bRam00000000083081b2 = 1;
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar1 = (**(code **)(*param_2 + 0x248))
                    (param_2,*(undefined8 *)PTR_DAT_07e6d970,*(undefined8 *)(*param_2 + 0x250));
  return lVar1 != 0;
}
//## Counter+<>c.<DrawCalendar>b__140_0 :: internal float <DrawCalendar>b__140_0(JToken t) { }
undefined1  [16] Counter+<>c_<DrawCalendar>b__140_0(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int *piVar10;
  long *plVar11;
  undefined8 uVar12;
  double dVar13;
  undefined1 auVar14 [16];
  
  puVar1 = PTR_DAT_07e64170;
  if ((bRam00000000083081ae & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    bRam00000000083081ae = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e64170;
  if ((bRam0000000008312f78 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea2ad8,0);
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07e673d0);
    func_0x0349d694(PTR_DAT_07e64170);
    bRam0000000008312f78 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = JToken+LineInfoAnnotation_EnsureValue(param_2);
  if (lVar5 != 0) {
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    uVar7 = JToken+LineInfoAnnotation_ValidateToken(lVar5,*(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x10),0);
    puVar2 = PTR_DAT_07ea2ad8;
    puVar1 = PTR_DAT_07e63aa0;
    if ((uVar7 & 1) != 0) {
      plVar11 = *(long **)(lVar5 + 0x38);
      if (plVar11 != (long *)0x0) {
        if (*plVar11 == *(long *)PTR_DAT_07ea2ad8) {
          puVar4 = (undefined8 *)func_0x0349d820(plVar11);
          uVar8 = *puVar4;
          uVar12 = puVar4[1];
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar1 = PTR_DAT_07ea2ad8;
          if ((bRam0000000008314dc2 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07ea2ad8,uVar12,0);
            bRam0000000008314dc2 = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          dVar13 = (double)BigInteger_op_Explicit(uVar8,uVar12);
          return ZEXT416((uint)(float)dVar13);
        }
      }
      if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      if ((bRam0000000008311f4c & 1) == 0) {
        func_0x0349d694(PTR_DAT_07eb7750,uVar8,0);
        bRam0000000008311f4c = 1;
      }
      puVar1 = PTR_DAT_07eb7750;
      if (plVar11 == (long *)0x0) {
        return ZEXT816(0);
      }
      uVar12 = *(undefined8 *)PTR_DAT_07eb7750;
      lVar5 = func_0x0349d818(plVar11,uVar12);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar11,uVar12);
      }
      lVar5 = *(long *)puVar1;
      plVar3 = (long *)func_0x0349d818(plVar11,lVar5);
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar11,lVar5);
      }
      lVar6 = *plVar3;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar5) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar10 + 0xb) * 0x10 + 0x138);
            goto code_r0x066c10ac;
          }
          uVar7 = uVar7 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar3,lVar5,0xb);
code_r0x066c10ac:
                    /* WARNING: Could not recover jumptable at 0x066c10c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar14 = (*(code *)*puVar4)(plVar3,uVar8,puVar4[1]);
      return auVar14;
    }
  }
  func_0x0349d6a8(PTR_DAT_07e673d0);
  func_0x03044b1c();
  uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
  func_0x0349d6a8(PTR_DAT_07e64170);
  func_0x03044b1c();
  uVar12 = JToken+LineInfoAnnotation_GetType(param_2);
  uVar9 = func_0x0349d6a8(PTR_DAT_07ec5630);
  uVar8 = StringUtils+<>c__DisplayClass14_0_FormatWith(uVar9,uVar8,uVar12,0);
  func_0x0349d6a8(PTR_DAT_07e7b090);
  uVar12 = func_0x0349d930();
  ArgumentException_ArgumentException(uVar12,uVar8,0);
  uVar8 = func_0x0349d6a8(PTR_DAT_07ec5670);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar12,uVar8);
}
//## Counter+<>c.<DrawClock>b__139_0 :: internal int <DrawClock>b__139_0(JToken t) { }
ulong Counter+<>c_<DrawClock>b__139_0(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  int *piVar13;
  long *plVar14;
  undefined8 uVar15;
  
  puVar3 = PTR_DAT_07e64170;
  if ((bRam00000000083081ad & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    bRam00000000083081ad = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e64170;
  if ((bRam0000000008312f66 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea2ad8,0);
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07e673d0);
    func_0x0349d694(PTR_DAT_07e64170);
    bRam0000000008312f66 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar7 = JToken+LineInfoAnnotation_EnsureValue(param_2);
  if (lVar7 != 0) {
    lVar8 = *(long *)puVar3;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar3;
    }
    uVar9 = JToken+LineInfoAnnotation_ValidateToken(lVar7,*(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x10),0);
    puVar4 = PTR_DAT_07ea2ad8;
    puVar3 = PTR_DAT_07e63aa0;
    if ((uVar9 & 1) != 0) {
      plVar14 = *(long **)(lVar7 + 0x38);
      if (plVar14 != (long *)0x0) {
        if (*plVar14 == *(long *)PTR_DAT_07ea2ad8) {
          puVar11 = (ulong *)func_0x0349d820(plVar14);
          uVar9 = *puVar11;
          uVar1 = puVar11[1];
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if ((bRam0000000008314dbf & 1) == 0) {
            func_0x0349d694(PTR_DAT_07ed8fb8,uVar1,0);
            bRam0000000008314dbf = 1;
          }
          if (uVar1 == 0) goto code_r0x06cd03b4;
          iVar2 = *(int *)(uVar1 + 0x18);
          if (1 < iVar2) {
code_r0x06cd03c4:
            func_0x0349d6a8(PTR_DAT_07ea1b68);
            uVar10 = func_0x0349d930();
            uVar15 = func_0x0349d6a8(PTR_DAT_07ebb5f8);
            OverflowException_OverflowException(uVar10,uVar15,0);
            uVar15 = func_0x0349d6a8(PTR_DAT_07ed8fb8);
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar10,uVar15);
          }
          if ((int)uVar9 < 1) {
            if (iVar2 == 0) goto code_r0x06cd040c;
            if (0x80000000 < *(uint *)(uVar1 + 0x20)) goto code_r0x06cd03c4;
            uVar9 = (ulong)-*(uint *)(uVar1 + 0x20);
          }
          else {
            if (iVar2 == 0) {
code_r0x06cd040c:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            uVar9 = (ulong)*(uint *)(uVar1 + 0x20);
            if ((int)*(uint *)(uVar1 + 0x20) < 0) {
              uVar10 = func_0x0349d950();
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar10,*(undefined8 *)PTR_DAT_07ed8fb8);
            }
          }
code_r0x06cd03b4:
          return uVar9 & 0xffffffff;
        }
      }
      if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      if ((bRam0000000008311f2a & 1) == 0) {
        func_0x0349d694(PTR_DAT_07eb7750,uVar10,0);
        bRam0000000008311f2a = 1;
      }
      puVar3 = PTR_DAT_07eb7750;
      if (plVar14 == (long *)0x0) {
        return 0;
      }
      uVar15 = *(undefined8 *)PTR_DAT_07eb7750;
      lVar7 = func_0x0349d818(plVar14,uVar15);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar14,uVar15);
      }
      lVar7 = *(long *)puVar3;
      plVar5 = (long *)func_0x0349d818(plVar14,lVar7);
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar14,lVar7);
      }
      lVar8 = *plVar5;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar7) {
            puVar6 = (undefined8 *)(lVar8 + (long)(*piVar13 + 7) * 0x10 + 0x138);
            goto code_r0x066bfc04;
          }
          uVar9 = uVar9 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plVar5,lVar7,7);
code_r0x066bfc04:
                    /* WARNING: Could not recover jumptable at 0x066bfc1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (*(code *)*puVar6)(plVar5,uVar10,puVar6[1]);
      return uVar9;
    }
  }
  func_0x0349d6a8(PTR_DAT_07e673d0);
  func_0x03044b1c();
  uVar10 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
  func_0x0349d6a8(PTR_DAT_07e64170);
  func_0x03044b1c();
  uVar15 = JToken+LineInfoAnnotation_GetType(param_2);
  uVar12 = func_0x0349d6a8(PTR_DAT_07ec55a0);
  uVar10 = StringUtils+<>c__DisplayClass14_0_FormatWith(uVar12,uVar10,uVar15,0);
  func_0x0349d6a8(PTR_DAT_07e7b090);
  uVar15 = func_0x0349d930();
  ArgumentException_ArgumentException(uVar15,uVar10,0);
  uVar10 = func_0x0349d6a8(PTR_DAT_07ec55a8);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar15,uVar10);
}
//## Counter+<>c.<LoadCast>b__151_0 :: internal string <LoadCast>b__151_0(JToken t) { }
/* WARNING: Removing unreachable block (ram,0x066c2b34) */

long Counter+<>c_<LoadCast>b__151_0(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  int *piVar13;
  long *plVar14;
  undefined1 auStack_b0 [128];
  
  puVar2 = PTR_DAT_07e64170;
  if ((bRam00000000083081b0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    bRam00000000083081b0 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008312f79 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea2ad8,0);
    func_0x0349d694(PTR_DAT_07e639d0);
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07e673d0);
    func_0x0349d694(PTR_DAT_07e64170);
    bRam0000000008312f79 = 1;
  }
  puVar2 = PTR_DAT_07e64170;
  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar9 = JToken+LineInfoAnnotation_EnsureValue(param_2);
  if (lVar9 != 0) {
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar2;
    }
    uVar11 = JToken+LineInfoAnnotation_ValidateToken(lVar9,*(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x20),1);
    if ((uVar11 & 1) != 0) {
      if (*(long *)(lVar9 + 0x38) == 0) {
        return 0;
      }
      lVar10 = func_0x0349d818(*(long *)(lVar9 + 0x38),*(undefined8 *)PTR_DAT_07e639d0);
      puVar2 = PTR_DAT_07ea2ad8;
      if (lVar10 != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if ((bRam0000000008311f69 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e63aa0,0);
          func_0x0349d694(PTR_DAT_07eb69d0);
          bRam0000000008311f69 = 1;
        }
        if (lVar10 == 0) {
          func_0x0349d6a8(PTR_DAT_07e82740);
          uVar8 = func_0x0349d930();
          uVar7 = func_0x0349d6a8(PTR_DAT_07ebb6c0);
          ArgumentNullException_ArgumentNullException(uVar8,uVar7);
          uVar7 = func_0x0349d6a8(PTR_DAT_07ebb6c8);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar8,uVar7);
        }
        iVar1 = *(int *)(lVar10 + 0x18);
        if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if ((bRam0000000008311f6c & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e63aa0);
          func_0x0349d694(PTR_DAT_07e87560);
          func_0x0349d694(PTR_DAT_07e86b68);
          bRam0000000008311f6c = 1;
        }
        puVar3 = PTR_DAT_07e87560;
        puVar2 = PTR_DAT_07e63aa0;
        if (iVar1 == 0) {
          lVar9 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
        }
        else {
          if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = Convert_ToBase64_CalculateAndValidateOutputLength(iVar1,0);
          lVar9 = String+ProbabilisticMap_FastAllocateString(uVar8,0);
          uVar8 = MemoryMarshal_GetReference(lVar10 + 0x20,iVar1,*(undefined8 *)puVar3);
          if (lVar9 == 0) {
            lVar10 = 0;
          }
          else {
            iVar4 = RuntimeHelpers_4(0);
            lVar10 = lVar9 + iVar4;
          }
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Convert_ConvertToBase64Array(lVar10,uVar8,0,iVar1,0);
        }
        return lVar9;
      }
      plVar14 = *(long **)(lVar9 + 0x38);
      if ((plVar14 != (long *)0x0) && (*plVar14 == *(long *)PTR_DAT_07ea2ad8)) {
        func_0x0349d820(plVar14);
        if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar2);
        }
        lVar9 = BigInteger_ToString(auStack_b0 + 0x80,uVar8,0);
        return lVar9;
      }
      if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
      if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e63aa0);
      }
      puVar2 = PTR_DAT_07eb7750;
      if ((bRam0000000008311f61 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07eb7750,uVar8,0);
        func_0x0349d694(PTR_DAT_07e9d7e0);
        bRam0000000008311f61 = 1;
      }
      plVar5 = (long *)func_0x0349d818(plVar14,*(undefined8 *)puVar2);
      puVar3 = PTR_DAT_07e9d7e0;
      if (plVar5 == (long *)0x0) {
        plVar5 = (long *)func_0x0349d818(plVar14,*(undefined8 *)PTR_DAT_07e9d7e0);
        if (plVar5 == (long *)0x0) {
          if (plVar14 == (long *)0x0) {
            return **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
          }
                    /* WARNING: Could not recover jumptable at 0x066c1d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          lVar9 = (**(code **)(*plVar14 + 0x168))(plVar14,*(undefined8 *)(*plVar14 + 0x170));
          return lVar9;
        }
        lVar9 = *plVar5;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
              puVar6 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x066c1d84;
            }
            uVar11 = uVar11 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar3,0);
code_r0x066c1d84:
                    /* WARNING: Could not recover jumptable at 0x066c1da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar9 = (*(code *)*puVar6)(plVar5,0,uVar8,puVar6[1]);
        return lVar9;
      }
      lVar10 = *plVar5;
      lVar9 = *(long *)puVar2;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar9) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xf) * 0x10 + 0x138);
            goto code_r0x066c1d3c;
          }
          uVar11 = uVar11 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plVar5,lVar9,0xf);
code_r0x066c1d3c:
                    /* WARNING: Could not recover jumptable at 0x066c1d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar9 = (*(code *)*puVar6)(plVar5,uVar8,puVar6[1]);
      return lVar9;
    }
  }
  func_0x0349d6a8(PTR_DAT_07e673d0);
  func_0x03044b1c();
  uVar8 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
  func_0x0349d6a8(PTR_DAT_07e64170);
  func_0x03044b1c();
  uVar7 = JToken+LineInfoAnnotation_GetType(param_2);
  uVar12 = func_0x0349d6a8(PTR_DAT_07ec5678);
  uVar8 = StringUtils+<>c__DisplayClass14_0_FormatWith(uVar12,uVar8,uVar7,0);
  func_0x0349d6a8(PTR_DAT_07e7b090);
  uVar7 = func_0x0349d930();
  ArgumentException_ArgumentException(uVar7,uVar8,0);
  uVar8 = func_0x0349d6a8(PTR_DAT_07ec5680);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar7,uVar8);
}
//## Counter+<>c__DisplayClass140_0.<>c__DisplayClass140_0 :: public <>c__DisplayClass140_0() { }
void Counter+<>c__DisplayClass140_0_<>c__DisplayClass140_0(void)

{
  return;
}
//## Counter+<>c__DisplayClass140_0.<DrawCalendar>b__1 :: internal float <DrawCalendar>b__1(char ch) { }
undefined4 Counter+<>c__DisplayClass140_0_<DrawCalendar>b__1(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = (param_2 & 0xffff) - 0x30;
  if (*(uint *)(lVar1 + 0x18) <= (uint)lVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar1 + lVar2 * 4 + 0x20);
}
//## Counter+<>c__DisplayClass143_0.<>c__DisplayClass143_0 :: public <>c__DisplayClass143_0() { }
void Counter+<>c__DisplayClass143_0_<>c__DisplayClass143_0(void)

{
  return;
}
//## Counter+<>c__DisplayClass143_0.<CalendarWords>b__2 :: internal void <CalendarWords>b__2(RectTransform board) { }
void Counter+<>c__DisplayClass143_0_<CalendarWords>b__2(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  
  if ((bRam00000000083081b6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e728e8);
    func_0x0349d694(PTR_DAT_07e76a28);
    func_0x0349d694(PTR_DAT_07e76de8);
    func_0x0349d694(PTR_DAT_07e779f8);
    func_0x0349d694(PTR_DAT_07e76a60);
    func_0x0349d694(PTR_DAT_07e64788);
    func_0x0349d694(PTR_DAT_07e76a78);
    bRam00000000083081b6 = 1;
  }
  puVar3 = PTR_DAT_07e64788;
  puVar2 = PTR_DAT_07e64170;
  plVar8 = *(long **)(param_1 + 0x28);
  if (plVar8 != (long *)0x0) {
    uVar12 = *(undefined8 *)(param_1 + 0x18);
    iVar1 = *(int *)(param_1 + 0x20);
    uVar9 = (**(code **)(*plVar8 + 0x248))
                      (plVar8,*(undefined8 *)PTR_DAT_07e64788,*(undefined8 *)(*plVar8 + 0x250));
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814(lVar10);
    }
    uVar14 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
    puVar5 = PTR_DAT_07e76a28;
    puVar4 = PTR_DAT_07e728e8;
    plVar8 = *(long **)(param_1 + 0x28);
    if (plVar8 != (long *)0x0) {
      uVar9 = (**(code **)(*plVar8 + 0x248))
                        (plVar8,*(undefined8 *)PTR_DAT_07e728e8,*(undefined8 *)(*plVar8 + 0x250));
      fVar15 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
      Counter+<>c__DisplayClass143_0_<CalendarWords>g__Line|1((float)iVar1 / 2.0,uVar14,fVar15 + 1.0,
                      (float)(*(int *)(param_1 + 0x20) + -0x18),param_1,param_2,uVar12,
                      *(undefined8 *)puVar5);
      plVar8 = *(long **)(param_1 + 0x38);
      if (plVar8 != (long *)0x0) {
        uVar12 = *(undefined8 *)(param_1 + 0x30);
        iVar1 = *(int *)(param_1 + 0x20);
        uVar9 = (**(code **)(*plVar8 + 0x248))
                          (plVar8,*(undefined8 *)puVar3,*(undefined8 *)(*plVar8 + 0x250));
        uVar14 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
        puVar7 = PTR_DAT_07e779f8;
        puVar6 = PTR_DAT_07e76de8;
        puVar5 = PTR_DAT_07e76a78;
        puVar3 = PTR_DAT_07e76a60;
        plVar8 = *(long **)(param_1 + 0x38);
        if (plVar8 != (long *)0x0) {
          uVar9 = (**(code **)(*plVar8 + 0x248))
                            (plVar8,*(undefined8 *)puVar4,*(undefined8 *)(*plVar8 + 0x250));
          fVar15 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
          Counter+<>c__DisplayClass143_0_<CalendarWords>g__Line|1((float)iVar1 / 2.0,uVar14,fVar15 + 1.0,0x42e80000,param_1,param_2,uVar12,
                          *(undefined8 *)puVar6);
          uVar13 = 0;
          while (lVar10 = *(long *)(param_1 + 0x40), lVar10 != 0) {
            if ((long)(int)*(uint *)(lVar10 + 0x18) <= (long)uVar13) {
              return;
            }
            if (*(uint *)(lVar10 + 0x18) <= uVar13) {
LAB_038fcc24:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            lVar11 = *(long *)(param_1 + 0x48);
            if (lVar11 == 0) break;
            if (*(uint *)(lVar11 + 0x18) <= uVar13) goto LAB_038fcc24;
            plVar8 = *(long **)(param_1 + 0x50);
            if (plVar8 == (long *)0x0) break;
            uVar12 = *(undefined8 *)(lVar10 + uVar13 * 8 + 0x20);
            uVar14 = *(undefined4 *)(lVar11 + uVar13 * 4 + 0x20);
            uVar9 = (**(code **)(*plVar8 + 0x248))
                              (plVar8,*(undefined8 *)puVar3,*(undefined8 *)(*plVar8 + 0x250));
            lVar10 = *(long *)puVar2;
            if (*(int *)(lVar10 + 0xe4) == 0) {
              func_0x0349d814(lVar10);
            }
            uVar16 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
            plVar8 = *(long **)(param_1 + 0x50);
            if (plVar8 == (long *)0x0) break;
            uVar9 = (**(code **)(*plVar8 + 0x248))
                              (plVar8,*(undefined8 *)puVar5,*(undefined8 *)(*plVar8 + 0x250));
            fVar15 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
            Counter+<>c__DisplayClass143_0_<CalendarWords>g__Line|1(uVar14,uVar16,fVar15 + 1.0,0x42200000,param_1,param_2,uVar12,
                            *(undefined8 *)puVar7);
            uVar13 = uVar13 + 1;
            if (uVar13 == 7) {
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass143_0.<CalendarWords>g__Line|1 :: internal void <CalendarWords>g__Line|1(RectTransform board, string text, string sample, float cx, float top, float bottom, float maxW) { }
void Counter+<>c__DisplayClass143_0_<CalendarWords>g__Line|1(float param_1,float param_2,float param_3,float param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_e0 [128];
  
  puVar1 = PTR_DAT_07e64410;
  if ((bRam00000000083081b5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e712e8);
    func_0x0349d694(PTR_DAT_07e65e38);
    bRam00000000083081b5 = 1;
  }
  puVar2 = PTR_DAT_07e65e38;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  plVar3 = (long *)UiKit+<>c_Txt(0x41a00000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,
                                   param_1 + param_4 * -0.5,0,param_4,*(undefined8 *)puVar2,param_6,
                                   4,1,0);
  puVar2 = PTR_DAT_07e712e8;
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  TMP_Text+TextProcessingElement_80(plVar3,0,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar7 = (float)WordArt+Info_SizeFor(param_3 - param_2,plVar3,param_8,0);
  UiKit+<>c_SetSize(plVar3,0);
  (**(code **)(*plVar3 + 0x518))(plVar3,param_7,*(undefined8 *)(*plVar3 + 0x520));
  fVar8 = (float)UiKit+<>c_Width(plVar3,param_7,0);
  if (param_4 < fVar8) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    UiKit+<>c_SetSize((fVar7 * param_4) / fVar8,plVar3,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e712e8;
  if ((bRam00000000083086ae & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e712e8,0);
    bRam00000000083086ae = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = WordArt+Info_Glyphs(plVar3,auStack_e0 + 0xac,auStack_e0 + 0xa8);
  if ((uVar4 & 1) == 0) {
    return;
  }
  if ((plVar3 == (long *)0x0) || (lVar5 = TMP_Text+TextProcessingElement_160(plVar3,0), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  RectTransform+ReapplyDrivenProperties_132(lVar5,0);
  RectTransform+ReapplyDrivenProperties_132(lVar5,0);
  if ((bRam000000000831c8a2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f028e0,0);
    bRam000000000831c8a2 = 1;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(lVar5 + 0x10);
  if (lVar6 == 0) {
    auVar9 = ThrowHelper_ThrowNullReferenceException(lVar5);
    if (pcRam000000000831c8e0 == (code *)0x0) {
      pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
    }
                    /* WARNING: Could not recover jumptable at 0x0740179c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000831c8e0)(auVar9._0_8_,auVar9._8_8_);
    return;
  }
  if (pcRam000000000831c8e0 == (code *)0x0) {
    pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
  }
  (*pcRam000000000831c8e0)(lVar6,auStack_e0 + 200);
  return;
}
//## Counter+<>c__DisplayClass154_0.<>c__DisplayClass154_0 :: public <>c__DisplayClass154_0() { }
void Counter+<>c__DisplayClass154_0_<>c__DisplayClass154_0(void)

{
  return;
}
//## Counter+<>c__DisplayClass154_0.<PickPose>b__0 :: internal bool <PickPose>b__0(string x) { }
uint Counter+<>c__DisplayClass154_0_<PickPose>b__0(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  uVar1 = String+ProbabilisticMap_Equals(param_2,*(undefined8 *)(param_1 + 0x10),0);
  return (uVar1 ^ 0xffffffff) & 1;
}
//## Counter+<>c__DisplayClass164_0.<>c__DisplayClass164_0 :: public <>c__DisplayClass164_0() { }
void Counter+<>c__DisplayClass164_0_<>c__DisplayClass164_0(void)

{
  return;
}
//## Counter+<>c__DisplayClass164_0.<CardboardBox>b__3 :: internal ValueTuple<Transform, Int32, Single, Single> <CardboardBox>b__3(JToken s, int j) { }
void Counter+<>c__DisplayClass164_0_<CardboardBox>b__3(undefined8 *param_1,undefined8 param_2,long *param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if ((bRam00000000083081b8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e77a10);
    func_0x0349d694(PTR_DAT_07e76750);
    func_0x0349d694(PTR_DAT_07e65970);
    bRam00000000083081b8 = 1;
  }
  puVar3 = PTR_DAT_07e76750;
  puVar2 = PTR_DAT_07e64170;
  if (param_3 != (long *)0x0) {
    uVar4 = (**(code **)(*param_3 + 0x248))
                      (param_3,*(undefined8 *)PTR_DAT_07e65970,*(undefined8 *)(*param_3 + 0x250));
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814(lVar7);
    }
    uVar4 = JToken+LineInfoAnnotation_op_Explicit(uVar4,0);
    uVar4 = Counter+<>c__DisplayClass164_0_<CardboardBox>g__Find|0(param_2,uVar4);
    plVar5 = (long *)(**(code **)(*param_3 + 0x248))
                               (param_3,*(undefined8 *)puVar3,*(undefined8 *)(*param_3 + 0x250));
    puVar1 = PTR_DAT_07e63a58;
    uStack_54 = 0;
    uVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_54);
    if (plVar5 != (long *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 0x248))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x250));
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814(lVar7);
      }
      uVar9 = JToken+LineInfoAnnotation_op_Explicit(uVar6,0);
      plVar5 = (long *)(**(code **)(*param_3 + 0x248))
                                 (param_3,*(undefined8 *)puVar3,*(undefined8 *)(*param_3 + 0x250));
      uStack_58 = 2;
      uVar6 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_58);
      puVar2 = PTR_DAT_07e77a10;
      if (plVar5 != (long *)0x0) {
        uVar8 = 0xffffffff;
        if (1 < param_4) {
          uVar8 = 1;
        }
        uVar6 = (**(code **)(*plVar5 + 0x248))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x250));
        uVar10 = JToken+LineInfoAnnotation_op_Explicit(uVar6,0);
        uVar6 = *(undefined8 *)puVar2;
        param_1[1] = 0;
        param_1[2] = 0;
        *param_1 = 0;
        func_0x05821b24(uVar9,uVar10,param_1,uVar4,uVar8,uVar6);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass164_0.<CardboardBox>g__Find|0 :: internal Transform <CardboardBox>g__Find|0(string n) { }
undefined8 Counter+<>c__DisplayClass164_0_<CardboardBox>g__Find|0(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  long **pplVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  undefined1 auVar15 [12];
  long lStack_40;
  long **pplStack_38;
  long *plStack_28;
  
  puVar8 = PTR_DAT_07e77a00;
  if ((bRam00000000083081b7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c570);
    func_0x0349d694(PTR_DAT_07e6c868);
    func_0x0349d694(PTR_DAT_07e6c870);
    func_0x0349d694(PTR_DAT_07e77a08);
    func_0x0349d694(PTR_DAT_07e77a00);
    bRam00000000083081b7 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar8);
  Object+object_Object(lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    func_0x0349d638((undefined8 *)(lVar3 + 0x10),param_2);
    puVar2 = PTR_DAT_07e77a08;
    puVar1 = PTR_DAT_07e6c870;
    puVar8 = PTR_DAT_07e6c868;
    if (*(long *)(param_1 + 0x10) != 0) {
      plVar4 = (long *)Component_GetComponentsInChildren(*(long *)(param_1 + 0x10),1,*(undefined8 *)PTR_DAT_07e6c570);
      lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
      func_0x04834748(lVar5,lVar3,*(undefined8 *)puVar2,0);
      lVar3 = *(long *)puVar8;
      if (*(long *)(lVar3 + 0x38) == 0) {
        func_0x0349d694(&DAT_0803f090);
        func_0x0349d694(&DAT_0803f158);
        if (*(long *)(lVar3 + 0x38) == 0) {
          func_0x034d6de8(lVar3);
        }
      }
      plStack_28 = (long *)0x0;
      if (plVar4 == (long *)0x0) {
        puVar8 = &DAT_080f4a20;
      }
      else {
        if (lVar5 != 0) {
          lVar9 = **(long **)(lVar3 + 0x38);
          if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = func_0x034d6d8c(lVar9);
          }
          lVar10 = *plVar4;
          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar9) {
                puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
                goto code_r0x04468268;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar6 = (undefined8 *)func_0x034d70c8(plVar4,lVar9,0);
code_r0x04468268:
          plStack_28 = (long *)(*(code *)*puVar6)(plVar4,puVar6[1]);
          puVar8 = PTR_DAT_07e63b20;
          pplStack_38 = &plStack_28;
          lStack_40 = 0;
          do {
            plVar4 = plStack_28;
            if (plStack_28 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar9 = *plStack_28;
            uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)puVar8) {
                  puVar6 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
                  goto code_r0x044682dc;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar6 = (undefined8 *)func_0x034d70c8(plStack_28,*(long *)puVar8,0);
code_r0x044682dc:
            uVar12 = (*(code *)*puVar6)(plVar4,puVar6[1]);
            plVar4 = plStack_28;
            if ((uVar12 & 1) == 0) {
              uVar7 = 0;
              iVar14 = 0xb;
              goto code_r0x0446839c;
            }
            if (plStack_28 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar9 = *(long *)(*(long *)(lVar3 + 0x38) + 0x18);
            if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = func_0x034d6d8c(lVar9);
            }
            lVar10 = *plVar4;
            uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == lVar9) {
                  puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
                  goto code_r0x0446835c;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar6 = (undefined8 *)func_0x034d70c8(plVar4,lVar9,0);
code_r0x0446835c:
            uVar7 = (*(code *)*puVar6)(plVar4,puVar6[1]);
            uVar12 = (**(code **)(lVar5 + 0x18))
                               (*(undefined8 *)(lVar5 + 0x40),uVar7,*(undefined8 *)(lVar5 + 0x28));
          } while ((uVar12 & 1) == 0);
          iVar14 = 10;
code_r0x0446839c:
          lVar3 = 0;
          pplVar11 = &plStack_28;
          do {
            plVar4 = *pplVar11;
            if (plVar4 != (long *)0x0) {
              lVar5 = *plVar4;
              uVar12 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar6 = (undefined8 *)(lVar5 + (long)*piVar13 * 0x10 + 0x138);
                    goto code_r0x044683fc;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              puVar6 = (undefined8 *)func_0x034d70c8(plVar4,*(long *)PTR_DAT_07e63a40,0);
code_r0x044683fc:
              (*(code *)*puVar6)(plVar4,puVar6[1]);
            }
            if (lVar3 == 0) {
              if ((iVar14 == 0xb) || (iVar14 == 0)) {
                uVar7 = 0;
              }
              return uVar7;
            }
            auVar15 = func_0x0349d938(lVar3);
            if (auVar15._8_4_ != 1) {
              func_0x0304459c(&lStack_40);
              func_0x035bfffc(auVar15._0_8_);
                    /* WARNING: Subroutine does not return */
              FUN_03044590();
            }
            plVar4 = (long *)func_0x07a3c2e0(auVar15._0_8_);
            lVar3 = *plVar4;
            lStack_40 = lVar3;
            func_0x07a3c2f0();
            iVar14 = 0;
            uVar7 = 0;
            pplVar11 = pplStack_38;
          } while( true );
        }
        puVar8 = &DAT_080f0590;
      }
      uVar7 = func_0x0349d6a8(puVar8);
      uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar7,lVar3);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass164_1.<>c__DisplayClass164_1 :: public <>c__DisplayClass164_1() { }
void Counter+<>c__DisplayClass164_1_<>c__DisplayClass164_1(void)

{
  return;
}
//## Counter+<>c__DisplayClass164_1.<CardboardBox>b__4 :: internal bool <CardboardBox>b__4(Transform t) { }
bool Counter+<>c__DisplayClass164_1_<CardboardBox>b__4(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = Object+MarshalledUnityObject_4(param_2,0);
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar2 == lVar7) {
    return true;
  }
  if (lVar2 == 0) {
    return false;
  }
  if (lVar7 == 0) {
    return false;
  }
  if (*(int *)(lVar2 + 0x10) != *(int *)(lVar7 + 0x10)) {
    return false;
  }
  lVar8 = (long)*(int *)(lVar2 + 0x10) << 1;
  lVar2 = lVar2 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (lVar2 != lVar7) {
    lVar3 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar4 = IntPtr_op_Explicit(lVar8,0);
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    if (7 < uVar5) {
      lVar8 = IntPtr_op_Subtraction(uVar4,8,0);
      while( true ) {
        uVar5 = IntPtr_op_Explicit(lVar8,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
        if (uVar5 <= uVar6) {
          return *(long *)(lVar2 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar5 = UIntPtr_op_Inequality(*(undefined8 *)(lVar2 + lVar3),*(undefined8 *)(lVar7 + lVar3),0);
        if ((uVar5 & 1) != 0) break;
        lVar3 = IntPtr_op_Addition(lVar3,8,0);
      }
      return false;
    }
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    uVar6 = IntPtr_op_Explicit(lVar3,0);
    if (uVar6 < uVar5) {
      do {
        bVar1 = *(char *)(lVar2 + lVar3) == *(char *)(lVar7 + lVar3);
        if (!bVar1) {
          return bVar1;
        }
        lVar3 = IntPtr_op_Addition(lVar3,1,0);
        uVar5 = IntPtr_op_Explicit(uVar4,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
      } while (uVar6 < uVar5);
      return bVar1;
    }
  }
  return true;
}
//## Counter+<>c__DisplayClass60_0.<>c__DisplayClass60_0 :: public <>c__DisplayClass60_0() { }
void Counter+<>c__DisplayClass60_0_<>c__DisplayClass60_0(void)

{
  return;
}
//## Counter+<>c__DisplayClass60_0.<Appear>b__0 :: internal void <Appear>b__0(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass60_0_<Appear>b__0(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_16 [6];
  
  if (*(long *)(param_2 + 0x10) != 0) {
    fVar3 = 1.0;
    if (param_1 * 3.0 <= 1.0) {
      fVar3 = param_1 * 3.0;
    }
    Counter+Spark_SetOpacity(fVar3,*(long *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),0);
    fVar3 = (float)Ease_OutCubic(param_1,0);
    lVar1 = *(long *)(param_2 + 0x18);
    if (lVar1 != 0) {
      uVar4 = *(undefined4 *)(lVar1 + 0x48);
      fVar6 = *(float *)(lVar1 + 0x4c);
      uVar5 = *(undefined4 *)(lVar1 + 0x50);
      fVar7 = *(float *)(lVar1 + 0x54);
      lVar1 = Counter+Cut_24(lVar1,0);
      if (lVar1 != 0) {
        Transform+Enumerator_140(uVar4,fVar6 + (1.0 - fVar3) * fVar7 * _UNK_0159cec4,uVar5,lVar1,0);
        if ((*(long *)(param_2 + 0x18) != 0) &&
           (lVar1 = Counter+Cut_24(*(long *)(param_2 + 0x18),0), lVar1 != 0)) {
          fVar3 = 1.0;
          if (param_1 * _UNK_0159ce08 <= 1.0) {
            fVar3 = param_1 * _UNK_0159ce08;
          }
          func_0x07a3c340(fVar3 * _UNK_0159d834);
          if ((bRam000000000831c919 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07f02708,0);
            bRam000000000831c919 = 1;
          }
          if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar2 = *(long *)(lVar1 + 0x10);
          if (lVar2 == 0) {
            auVar8 = ThrowHelper_ThrowNullReferenceException(lVar1);
            if (pcRam000000000831c980 == (code *)0x0) {
              pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
            }
                    /* WARNING: Could not recover jumptable at 0x07403200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam000000000831c980)(auVar8._0_8_,auVar8._8_8_);
            return;
          }
          if (pcRam000000000831c980 == (code *)0x0) {
            pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
          }
          (*pcRam000000000831c980)(lVar2,auStack_16 + -0x16);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<<Play>g__WaitReady.MoveNext :: private override void MoveNext() { }
void Counter+<<Play>g__WaitReady_MoveNext(int *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  undefined8 auStack_60 [2];
  undefined4 uStack_50;
  long *plStack_48;
  
  if ((bRam00000000083081bc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64468);
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e66060);
    func_0x0349d694(PTR_DAT_07e77a30);
    func_0x0349d694(PTR_DAT_07e74940);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e76668);
    func_0x0349d694(PTR_DAT_07e77a38);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07e77a40);
    bRam00000000083081bc = 1;
  }
  puVar2 = PTR_DAT_07e68600;
  lVar9 = *(long *)(param_1 + 6);
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  if (*param_1 == 0) {
    piVar7 = param_1 + 0xc;
    plVar6 = *(long **)piVar7;
    if ((plVar6 != (long *)0x0) && (*plVar6 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar6);
    }
    piVar7[0] = 0;
    piVar7[1] = 0;
    plStack_48 = plVar6;
    func_0x0349d638(piVar7,0);
    *param_1 = -1;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  else {
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*(long *)(lVar9 + 0x18) + 0x38) = *(undefined8 *)PTR_DAT_07e76668;
    func_0x0349d638();
    if (*(int *)(*(long *)PTR_DAT_07e66060 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Stopwatch_StartNew(0);
    *(undefined8 *)(param_1 + 10) = uVar4;
    func_0x0349d638();
    if ((char)param_1[8] != '\0') {
      if (*(long *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Counter+Spark_ShowWaitDots(*(long *)(lVar9 + 0x18),1,0);
    }
    lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
    TweenTask+<>c__DisplayClass10_0_TweenTask(lVar5,0);
    puVar2 = PTR_DAT_07e64468;
    lVar8 = *(long *)(lVar9 + 0x28);
    uVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
    puVar3 = PTR_DAT_07e74940;
    Action_Action(uVar4,lVar5,*(undefined8 *)PTR_DAT_07e74940,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar8,uVar4,0);
    if (*(long *)(lVar9 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = Counter+Gate_Wait(*(long *)(lVar9 + 0x30),0);
    uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
    Action_Action(uVar4,lVar5,*(undefined8 *)puVar3,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar8,uVar4,0);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plVar6 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar5,0);
    plStack_48 = plVar6;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plVar6[2] == '\0') {
      *param_1 = 0;
      *(long **)(param_1 + 0xc) = plVar6;
      func_0x0349d638(param_1 + 0xc,plVar6);
      func_0x0468a9a8(param_1 + 2,&plStack_48,param_1,*(undefined8 *)PTR_DAT_07e77a30);
      return;
    }
  }
  TweenTask+<>c__DisplayClass10_0_GetResult(plVar6,0);
  if ((char)param_1[8] != '\0') {
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Spark_ShowWaitDots(*(long *)(lVar9 + 0x18),0,0);
  }
  lVar9 = *(long *)(param_1 + 10);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  auStack_60[0] = Stopwatch_324(lVar9,0);
  uVar4 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),auStack_60);
  puVar1 = (undefined8 *)PTR_DAT_07e63b58;
  if ((char)param_1[8] != '\0') {
    puVar1 = (undefined8 *)PTR_DAT_07e77a38;
  }
  uVar4 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07e77a40,uVar4,*puVar1,0);
  if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Debug_Log(uVar4,0);
  *param_1 = -2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  func_0x0349d638(param_1 + 10,0);
  TweenTaskBuilder_SetResult(param_1 + 2,0);
  return;
}
//## Counter+<<Play>g__WaitReady.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void Counter+<<Play>g__WaitReady_SetStateMachine(long param_1,undefined8 param_2)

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
//## Counter+<<Play>g__WaitReady.<>c__DisplayClass61_0 :: public <>c__DisplayClass61_0() { }
void Counter+<<Play>g__WaitReady_<>c__DisplayClass61_0(void)

{
  return;
}
//## Counter+<<Play>g__WaitReady.<Play>b__10 :: internal void <Play>b__10(float k) { }
/* WARNING: Possible PIC construction at 0x038df8dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x038dfa00: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x038df8e0) */
/* WARNING: Removing unreachable block (ram,0x038df8e8) */
/* WARNING: Removing unreachable block (ram,0x038df8f4) */
/* WARNING: Removing unreachable block (ram,0x038df8fc) */
/* WARNING: Removing unreachable block (ram,0x038df904) */
/* WARNING: Removing unreachable block (ram,0x038df90c) */
/* WARNING: Removing unreachable block (ram,0x038df918) */
/* WARNING: Removing unreachable block (ram,0x038df934) */
/* WARNING: Removing unreachable block (ram,0x038df93c) */
/* WARNING: Removing unreachable block (ram,0x038df948) */
/* WARNING: Removing unreachable block (ram,0x038df95c) */
/* WARNING: Removing unreachable block (ram,0x038df968) */
/* WARNING: Removing unreachable block (ram,0x038df970) */
/* WARNING: Removing unreachable block (ram,0x038df978) */
/* WARNING: Removing unreachable block (ram,0x038df980) */
/* WARNING: Removing unreachable block (ram,0x038df98c) */
/* WARNING: Removing unreachable block (ram,0x038dfa04) */
/* WARNING: Removing unreachable block (ram,0x038dfa0c) */
/* WARNING: Removing unreachable block (ram,0x038dfa18) */
/* WARNING: Removing unreachable block (ram,0x038dfa20) */
/* WARNING: Removing unreachable block (ram,0x038dfa24) */
/* WARNING: Removing unreachable block (ram,0x038dfa34) */
/* WARNING: Removing unreachable block (ram,0x038dfa40) */
/* WARNING: Removing unreachable block (ram,0x038dfa4c) */
/* WARNING: Removing unreachable block (ram,0x038dfa54) */
/* WARNING: Removing unreachable block (ram,0x038dfa5c) */
/* WARNING: Removing unreachable block (ram,0x038dfa68) */
/* WARNING: Removing unreachable block (ram,0x038dfa6c) */
/* WARNING: Removing unreachable block (ram,0x038dfa88) */
/* WARNING: Removing unreachable block (ram,0x038dfa90) */
/* WARNING: Removing unreachable block (ram,0x038dfa9c) */
/* WARNING: Removing unreachable block (ram,0x038dfaa4) */
/* WARNING: Removing unreachable block (ram,0x038dfaa8) */
/* WARNING: Removing unreachable block (ram,0x038dfab0) */
/* WARNING: Removing unreachable block (ram,0x038dfab4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<<Play>g__WaitReady_<Play>b__10(float param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined *puVar11;
  undefined *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uStack_a0;
  float fStack_98;
  
  puVar11 = PTR_DAT_07e639f0;
  lVar17 = *(long *)(param_2 + 0x38);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar24 = param_1 * _UNK_0159d554 + 1.0;
  if ((bRam00000000083080ef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam00000000083080ef = 1;
  }
  uVar19 = *(undefined8 *)(lVar17 + 0x68);
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
  if ((uVar13 & 1) != 0) {
    if (0.0 <= *(float *)(lVar17 + 0x90)) {
      if ((fVar24 < _UNK_0159d298) && (_UNK_0159d298 <= *(float *)(lVar17 + 0x90))) {
        *(undefined1 *)(lVar17 + 0x94) = 0;
      }
    }
    else {
      *(bool *)(lVar17 + 0x94) = fVar24 < 0.5;
    }
    lVar15 = *(long *)puVar11;
    uVar19 = *(undefined8 *)(lVar17 + 0x38);
    *(float *)(lVar17 + 0x90) = fVar24;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
    if ((uVar13 & 1) != 0) {
      if ((*(long *)(lVar17 + 0x38) == 0) ||
         (lVar15 = Component_148(*(long *)(lVar17 + 0x38),0), lVar15 == 0)) goto code_r0x038df838;
      GameObject_SetActive(lVar15,0,0);
    }
    if (*(char *)(lVar17 + 0x94) == '\0') {
      lVar17 = *(long *)(lVar17 + 0x70);
      fVar24 = 1.0;
    }
    else {
      if ((*(long *)(lVar17 + 0x68) == 0) ||
         (lVar15 = Component_148(*(long *)(lVar17 + 0x68),0), lVar15 == 0)) goto code_r0x038df838;
      GameObject_SetActive(lVar15,_UNK_0159d278 < fVar24,0);
      lVar17 = *(long *)(lVar17 + 0x70);
    }
    fVar3 = _UNK_0159db8c;
    if (lVar17 == 0) {
code_r0x038dfbe8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar2 = *(uint *)(lVar17 + 0x18);
    if (0 < (int)uVar2) {
      lVar20 = 0;
      lVar15 = lVar17 + 0x20;
      do {
        uVar18 = (uint)lVar20;
        fVar23 = (float)(int)uVar2 * fVar24 - (float)(int)uVar18;
        fVar25 = 1.0;
        if (fVar23 <= 1.0) {
          fVar25 = fVar23;
        }
        fVar28 = 0.0;
        if (0.0 <= fVar23) {
          fVar28 = fVar25;
        }
        if (uVar2 <= uVar18) {
code_r0x038dfbec:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar16 = *(long *)(lVar15 + lVar20 * 8);
        if ((lVar16 == 0) || (lVar16 = Component_148(lVar16,0), lVar16 == 0))
        goto code_r0x038dfbe8;
        GameObject_SetActive(lVar16,fVar3 < fVar28,0);
        if (*(uint *)(lVar17 + 0x18) <= uVar18) goto code_r0x038dfbec;
        lVar16 = *(long *)(lVar15 + lVar20 * 8);
        if (lVar16 == 0) goto code_r0x038dfbe8;
        Transform+Enumerator_148(lVar16,0);
        if (*(uint *)(lVar17 + 0x18) <= uVar18) goto code_r0x038dfbec;
        lVar16 = *(long *)(lVar15 + lVar20 * 8);
        if (lVar16 == 0) goto code_r0x038dfbe8;
        Transform+Enumerator_140(lVar16,0);
        uVar2 = *(uint *)(lVar17 + 0x18);
        lVar20 = lVar20 + 1;
      } while ((int)lVar20 < (int)uVar2);
    }
    return;
  }
  uVar19 = *(undefined8 *)(lVar17 + 0x38);
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
  if ((uVar13 & 1) != 0) {
    if ((*(long *)(lVar17 + 0x38) == 0) ||
       (lVar15 = Component_148(*(long *)(lVar17 + 0x38),0), lVar15 == 0)) goto code_r0x038df838;
    GameObject_SetActive(lVar15,_UNK_0159d278 < fVar24,0);
  }
  puVar12 = PTR_DAT_07e640a8;
  fVar10 = _UNK_0159db90;
  fVar9 = _UNK_0159d994;
  fVar8 = _UNK_0159d834;
  fVar7 = _UNK_0159d820;
  fVar6 = _UNK_0159d278;
  fVar5 = _UNK_0159d1e4;
  fVar4 = _UNK_0159d088;
  fVar28 = _UNK_0159cec4;
  fVar23 = _UNK_0159ce00;
  fVar25 = _UNK_0159cd68;
  fVar3 = _UNK_0159ca3c;
  lVar15 = *(long *)(lVar17 + 0x40);
  if (lVar15 != 0) {
    lVar20 = 0;
    uVar13 = 0;
    do {
      if ((long)(int)*(uint *)(lVar15 + 0x18) <= (long)uVar13) {
        return;
      }
      if (*(uint *)(lVar15 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar15 = lVar15 + lVar20;
      fVar29 = *(float *)(lVar15 + 0x2c);
      uVar26 = *(undefined4 *)(lVar15 + 0x30);
      lVar16 = *(long *)(lVar15 + 0x20);
      iVar1 = *(int *)(lVar15 + 0x28);
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar16,0);
      if ((uVar14 & 1) != 0) {
        fVar21 = (1.0 - fVar24) * ((float)(int)uVar13 * fVar23 + fVar7);
        fVar22 = 1.0;
        if (fVar21 <= 1.0) {
          fVar22 = fVar21;
        }
        fVar27 = 0.0;
        if (0.0 <= fVar21) {
          fVar27 = fVar22;
        }
        fVar22 = (float)Ease_OutCubic(fVar27,0);
        uStack_a0 = 0;
        fStack_98 = fVar22 * (float)-iVar1 * fVar4 * fVar5 * fVar10;
        Quaternion_Internal_FromEulerRad(&uStack_a0,0);
        if (lVar16 == 0) break;
        Transform+Enumerator_140(lVar16,0);
        fVar30 = *(float *)(lVar17 + 0x48);
        fVar21 = *(float *)(lVar17 + 0x50);
        fVar22 = (float)func_0x07a3c340(fVar27 * fVar8 * fVar25);
        Transform+Enumerator_140(-(fVar29 + fVar27 * (float)iVar1 * fVar30 * 0.25),
                        fVar21 + fVar22 * *(float *)(lVar17 + 0x4c) * fVar9,uVar26,lVar16,0);
        if (cRam00000000083073e9 == '\0') {
          func_0x0349d694(puVar12);
          cRam00000000083073e9 = '\x01';
        }
        lVar15 = *(long *)(*(long *)puVar12 + 0xb8);
        fVar29 = 0.0;
        if (0.0 <= fVar27 + fVar28) {
          fVar29 = fVar27 + fVar28;
        }
        fVar22 = fVar29 / fVar3 + 1.0;
        fVar29 = fVar6;
        if (fVar6 <= fVar22) {
          fVar29 = fVar22;
        }
        Transform+Enumerator_140(fVar29 * *(float *)(lVar15 + 0xc),fVar29 * *(float *)(lVar15 + 0x10),
                        fVar29 * *(float *)(lVar15 + 0x14),lVar16,0);
      }
      lVar15 = *(long *)(lVar17 + 0x40);
      uVar13 = uVar13 + 1;
      lVar20 = lVar20 + 0x18;
    } while (lVar15 != 0);
  }
code_r0x038df838:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<<Play>g__WaitReady.<Play>b__11 :: internal void <Play>b__11(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<<Play>g__WaitReady_<Play>b__11(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (*(long *)(param_2 + 0x38) != 0) {
    fVar4 = 1.0;
    if (param_1 / _UNK_0159d8dc <= 1.0) {
      fVar4 = param_1 / _UNK_0159d8dc;
    }
    Counter+Parcel_Tie(0.75 - fVar4 * 0.75,*(long *)(param_2 + 0x38),0);
    if (*(long *)(param_2 + 0x38) != 0) {
      fVar3 = (param_1 + _UNK_0159d2cc) / _UNK_0159d828;
      fVar4 = 0.0;
      if (0.0 <= fVar3) {
        fVar4 = fVar3;
      }
      Counter+Parcel_Open(fVar4,*(long *)(param_2 + 0x38),0);
      if ((*(long *)(param_2 + 0x38) != 0) &&
         (lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 0x10), lVar1 != 0)) {
        fVar4 = 1.0;
        if (param_1 * _UNK_0159d088 <= 1.0) {
          fVar4 = param_1 * _UNK_0159d088;
        }
        fVar4 = (float)func_0x07a3c340(fVar4 * _UNK_0159d834);
        fStack_28 = fVar4 * _UNK_0159db9c + 1.0;
        fStack_2c = fVar4 * _UNK_0159db9c * -0.5 + 1.0;
        fStack_24 = fStack_2c;
        if ((bRam000000000831c919 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f02708,0);
          bRam000000000831c919 = 1;
        }
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar2 = *(long *)(lVar1 + 0x10);
        if (lVar2 == 0) {
          auVar5 = ThrowHelper_ThrowNullReferenceException(lVar1);
          if (pcRam000000000831c980 == (code *)0x0) {
            pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
          }
                    /* WARNING: Could not recover jumptable at 0x07403200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000831c980)(auVar5._0_8_,auVar5._8_8_);
          return;
        }
        if (pcRam000000000831c980 == (code *)0x0) {
          pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
        }
        (*pcRam000000000831c980)(lVar2,&fStack_2c);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<<Play>g__WaitReady.<Play>b__13 :: internal void <Play>b__13(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<<Play>g__WaitReady_<Play>b__13(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uStack_90;
  float fStack_88;
  
  if ((bRam00000000083081bb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e67310);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6aec8);
    bRam00000000083081bb = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  fVar11 = _UNK_0159d4ec;
  if (_UNK_0159d4ec < param_1 && *(char *)(param_2 + 0xa8) == '\0') {
    *(undefined1 *)(param_2 + 0xa8) = 1;
    uVar4 = Counter+<<Play>g__WaitReady_<Play>g__Done|1(param_2);
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
        func_0x0349d814();
      }
      GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6aec8,0);
      if (*(int *)(*(long *)PTR_DAT_07e67310 + 0xe4) == 0) {
        func_0x0349d814();
      }
      HapticUtility+HapticVoice_Play(1,0);
    }
  }
  fVar15 = 0.0;
  fVar16 = *(float *)(param_2 + 0xb4);
  fVar18 = *(float *)(param_2 + 0xc0);
  uVar17 = *(undefined8 *)(param_2 + 0xac);
  uVar19 = *(undefined8 *)(param_2 + 0xb8);
  fVar11 = (param_1 + _UNK_0159da7c) / fVar11;
  fVar9 = 1.0;
  if (param_1 / _UNK_0159cd6c <= 1.0) {
    fVar9 = param_1 / _UNK_0159cd6c;
  }
  fVar14 = 0.0;
  if (0.0 <= fVar11) {
    fVar14 = fVar11;
  }
  fVar11 = (float)Ease_OutCubic(fVar9,0);
  uVar6 = *(undefined8 *)(param_2 + 200);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e766e8;
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
  if ((uVar4 & 1) != 0) {
    lVar7 = *(long *)(param_2 + 200);
    uVar6 = *(undefined8 *)(param_2 + 0xd0);
    fVar15 = *(float *)(param_2 + 0xd8);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar8 = (float)Counter+Spark_<Play>g__Bounce|61_12(fVar14,0);
    if (lVar7 == 0) goto LAB_038fe050;
    fVar12 = (float)uVar17;
    fVar13 = (float)((ulong)uVar17 >> 0x20);
    fVar12 = fVar12 + ((float)uVar19 - fVar12) * fVar11;
    fVar13 = fVar13 + ((float)((ulong)uVar19 >> 0x20) - fVar13) * fVar11;
    fVar16 = fVar16 + (fVar18 - fVar16) * fVar11;
    fVar11 = ((float)uVar6 - fVar12) * fVar8;
    fVar13 = fVar13 + ((float)((ulong)uVar6 >> 0x20) - fVar13) * fVar8;
    Transform+Enumerator_140(CONCAT44(fVar13,fVar12 + fVar11),fVar13,fVar16 + (fVar15 - fVar16) * fVar8,lVar7
                    ,0);
    lVar7 = *(long *)(param_2 + 200);
    if (cRam00000000083073e9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073e9 = '\x01';
    }
    puVar2 = PTR_DAT_07e640a8;
    fVar16 = *(float *)(param_2 + 0xdc);
    lVar5 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fVar15 = *(float *)(lVar5 + 0xc);
    fVar18 = *(float *)(lVar5 + 0x10);
    fVar8 = *(float *)(lVar5 + 0x14);
    fVar9 = (float)Ease_OutCubic(fVar9,0);
    if (lVar7 == 0) goto LAB_038fe050;
    fVar16 = fVar16 * (fVar9 * 0.75 + _UNK_0159d78c + fVar14 * _UNK_0159d5b0);
    Transform+Enumerator_140(fVar15 * fVar16,fVar18 * fVar16,fVar8 * fVar16,lVar7,0);
    fVar9 = 1.0;
    if (param_1 / 0.75 <= 1.0) {
      fVar9 = param_1 / 0.75;
    }
    fVar9 = (float)Ease_InOutCubic(fVar9,0);
    lVar7 = *(long *)(param_2 + 200);
    fVar9 = fVar9 * _UNK_0159d834;
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    fStack_88 = *(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
    uVar17 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
    uStack_90 = uVar17;
    fVar16 = fStack_88;
    fVar9 = (float)Quaternion_Internal_AngleAxis(fVar9 * -2.0 * _UNK_0159d1e4,&uStack_90,0);
    if (lVar7 == 0) goto LAB_038fe050;
    fVar14 = *(float *)(param_2 + 0xe0);
    fVar12 = *(float *)(param_2 + 0xe4);
    fVar13 = *(float *)(param_2 + 0xe8);
    fVar8 = *(float *)(param_2 + 0xec);
    fVar18 = (float)uVar17;
    fVar15 = ((fVar11 * fVar8 - fVar9 * fVar14) - fVar18 * fVar12) - fVar16 * fVar13;
    Transform+Enumerator_140((fVar9 * fVar8 + fVar11 * fVar14 + fVar18 * fVar13) - fVar16 * fVar12,
                    (fVar16 * fVar14 + fVar18 * fVar8 + fVar11 * fVar12) - fVar9 * fVar13,
                    (fVar9 * fVar12 + fVar16 * fVar8 + fVar11 * fVar13) - fVar18 * fVar14,fVar15,
                    lVar7,0);
  }
  if (*(long *)(param_2 + 0x38) == 0) goto LAB_038fe050;
  uVar17 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
  fVar9 = _UNK_0159d834;
  fVar11 = _UNK_0159cec0;
  if ((uVar4 & 1) == 0) {
    return;
  }
  fVar14 = 1.0;
  fVar18 = (param_1 + _UNK_0159cb80) / _UNK_0159c98c;
  fVar16 = 1.0;
  if (fVar18 <= 1.0) {
    fVar16 = fVar18;
  }
  fVar8 = 0.0;
  if (0.0 <= fVar18) {
    fVar8 = fVar16;
  }
  if (fVar8 <= 0.0) {
LAB_038fdcbc:
    fVar11 = 0.0;
    fVar16 = 1.0;
    fVar9 = 1.0;
  }
  else {
    if (_UNK_0159cec0 <= fVar8) {
      if (fVar8 < _UNK_0159ca54) {
        lVar7 = *(long *)(param_2 + 0x38);
        if (lVar7 == 0) goto LAB_038fe050;
        fVar18 = (fVar8 + _UNK_0159ce68) / _UNK_0159d668;
        fVar11 = (float)func_0x07a3c340(fVar18 * _UNK_0159d834);
        fVar18 = fVar18 * _UNK_0159d4f0;
        fVar11 = fVar11 * *(float *)(lVar7 + 0x18) * _UNK_0159d8dc;
        fVar16 = 1.0;
        if (fVar18 <= 1.0) {
          fVar16 = fVar18;
        }
        fVar9 = (float)func_0x07a3c340(fVar16 * fVar9);
        fVar16 = fVar9 * _UNK_0159d5a0 + 1.0;
        fVar9 = fVar9 * _UNK_0159d5a0 * _UNK_0159d294 + 1.0;
        goto LAB_038fdcc4;
      }
      if (_UNK_0159ccd4 <= fVar8) goto LAB_038fdcbc;
      fVar9 = (float)func_0x07a3c340(((fVar8 + _UNK_0159d5fc) / _UNK_0159cec0) * _UNK_0159d834);
      fVar16 = fVar9 * _UNK_0159cc38;
      fVar9 = fVar9 * fVar11;
    }
    else {
      fVar9 = (float)func_0x07a3c340((fVar8 / _UNK_0159cec0) * _UNK_0159d834 * 0.5);
      fVar16 = fVar9 * _UNK_0159cff4;
      fVar9 = fVar9 * _UNK_0159ceb8;
    }
    fVar11 = 0.0;
    fVar16 = fVar16 + 1.0;
    fVar9 = fVar9 + 1.0;
  }
LAB_038fdcc4:
  fVar18 = _UNK_0159d8d8;
  if (_UNK_0159ccd4 <= fVar8) {
    if (_UNK_0159c8f8 <= fVar8) {
      fVar14 = (fVar8 + _UNK_0159cefc) / _UNK_0159d5a0;
      fVar18 = 1.0;
      if (fVar14 <= 1.0) {
        fVar18 = fVar14;
      }
      fVar18 = (float)Ease_InCubic(fVar18,0);
      fVar14 = (1.0 - fVar18) * _UNK_0159c850;
    }
    else {
      fVar14 = (float)Ease_OutCubic((fVar8 + _UNK_0159cec4) / _UNK_0159d8d8,0);
      fVar14 = 1.0 - fVar14 * fVar18;
    }
  }
  if (*(long *)(param_2 + 0x38) != 0) {
    lVar7 = *(long *)(*(long *)(param_2 + 0x38) + 0x10);
    uVar17 = *(undefined8 *)(param_2 + 0x94);
    fVar18 = *(float *)(param_2 + 0x9c);
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    puVar1 = PTR_DAT_07e640a8;
    if (lVar7 != 0) {
      uVar19 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
      fVar13 = (float)((ulong)uVar17 >> 0x20) + (float)((ulong)uVar19 >> 0x20) * fVar11;
      Transform+Enumerator_140(CONCAT44(fVar13,(float)uVar17 + (float)uVar19 * fVar11),fVar13,
                      fVar18 + fVar11 * *(float *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) +
                                                  0x20),lVar7,0);
      fVar11 = _UNK_0159d5a8;
      if (*(long *)(param_2 + 0x38) != 0) {
        lVar7 = *(long *)(*(long *)(param_2 + 0x38) + 0x10);
        if (_UNK_0159d5a8 <= fVar8) {
          if (cRam00000000083073e9 == '\0') {
            func_0x0349d694(PTR_DAT_07e640a8);
            cRam00000000083073e9 = '\x01';
          }
          lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
          fVar15 = *(float *)(lVar5 + 0x14);
          fVar18 = *(float *)(lVar5 + 0xc) * _UNK_0159db8c;
          fVar16 = *(float *)(lVar5 + 0x10) * _UNK_0159db8c;
          fVar9 = fVar15 * _UNK_0159db8c;
        }
        else {
          fVar9 = fVar9 * fVar14;
          fVar16 = fVar16 * fVar14;
          fVar18 = fVar9;
        }
        if (lVar7 != 0) {
          Transform+Enumerator_140(fVar18,fVar16,fVar9,lVar7,0);
          if (fVar11 <= fVar8) {
            if (*(long *)(param_2 + 0x38) == 0) goto LAB_038fe050;
            uVar4 = Counter+Parcel_144(*(long *)(param_2 + 0x38),0);
            if ((uVar4 & 1) != 0) {
              lVar7 = *(long *)(param_2 + 0x18);
              uVar17 = *(undefined8 *)(param_2 + 0x94);
              fVar18 = *(float *)(param_2 + 0x9c);
              if (cRam00000000083073f1 == '\0') {
                func_0x0349d694(PTR_DAT_07e640a8);
                cRam00000000083073f1 = '\x01';
              }
              if (*(long *)(param_2 + 0x38) == 0) goto LAB_038fe050;
              fVar14 = *(float *)(*(long *)(param_2 + 0x38) + 0x18);
              lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
              fVar13 = *(float *)(lVar5 + 0x20);
              uVar19 = *(undefined8 *)(lVar5 + 0x18);
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar10 = Counter+Spark_UiKit_Hex(0xfff1d0,0);
              if (lVar7 == 0) goto LAB_038fe050;
              fVar12 = (float)((ulong)uVar17 >> 0x20) +
                       (float)((ulong)uVar19 >> 0x20) * fVar14 * 0.5;
              Counter+Spark_Sparkle(CONCAT44(fVar12,(float)uVar17 + (float)uVar19 * fVar14 * 0.5),fVar12,
                              fVar18 + fVar13 * fVar14 * 0.5,uVar10,fVar16,fVar9,fVar15,
                              _UNK_0159d4f0,lVar7,0xc,1,0);
            }
          }
          if (*(long *)(param_2 + 0x38) != 0) {
            Counter+Parcel_160(*(long *)(param_2 + 0x38),fVar8 < fVar11,0);
            return;
          }
        }
      }
    }
  }
LAB_038fe050:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<<Play>g__WaitReady.<Play>b__7 :: internal void <Play>b__7(float k) { }
void Counter+<<Play>g__WaitReady_<Play>b__7(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if ((*(long *)(param_2 + 0x38) == 0) ||
     (lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 0x10), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fStack_2c = (float)*(undefined8 *)(param_2 + 0x40);
  fStack_28 = (float)((ulong)*(undefined8 *)(param_2 + 0x40) >> 0x20);
  fStack_2c = fStack_2c + ((float)*(undefined8 *)(param_2 + 0x4c) - fStack_2c) * param_1;
  fStack_28 = fStack_28 +
              ((float)((ulong)*(undefined8 *)(param_2 + 0x4c) >> 0x20) - fStack_28) * param_1;
  fStack_24 = *(float *)(param_2 + 0x48) +
              (*(float *)(param_2 + 0x54) - *(float *)(param_2 + 0x48)) * param_1;
  if ((bRam000000000831c911 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02708,0);
    bRam000000000831c911 = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = *(long *)(lVar1 + 0x10);
  if (lVar2 == 0) {
    auVar3 = ThrowHelper_ThrowNullReferenceException(lVar1);
    if (pcRam000000000831c940 == (code *)0x0) {
      pcRam000000000831c940 = (code *)func_0x0349d650(&UNK_0159a8c3);
    }
                    /* WARNING: Could not recover jumptable at 0x07402814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000831c940)(auVar3._0_8_,auVar3._8_8_);
    return;
  }
  if (pcRam000000000831c940 == (code *)0x0) {
    pcRam000000000831c940 = (code *)func_0x0349d650(&UNK_0159a8c3);
  }
  (*pcRam000000000831c940)(lVar2,&fStack_2c);
  return;
}
//## Counter+<<Play>g__WaitReady.<Play>b__8 :: internal void <Play>b__8(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<<Play>g__WaitReady_<Play>b__8(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if ((*(long *)(param_2 + 0x38) == 0) ||
     (lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 0x10), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar4 = *(float *)(param_2 + 0x58);
  fVar3 = (float)func_0x07a3c340(param_1 * _UNK_0159d834);
  fVar3 = (1.0 - param_1 * 0.5) * fVar3 * _UNK_0159ce00;
  fStack_2c = (fVar3 * 0.5 + 1.0) * fVar4;
  fStack_28 = (1.0 - fVar3) * fVar4;
  fStack_24 = fStack_2c;
  if ((bRam000000000831c919 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02708,0);
    bRam000000000831c919 = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = *(long *)(lVar1 + 0x10);
  if (lVar2 == 0) {
    auVar5 = ThrowHelper_ThrowNullReferenceException(lVar1);
    if (pcRam000000000831c980 == (code *)0x0) {
      pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
    }
                    /* WARNING: Could not recover jumptable at 0x07403200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000831c980)(auVar5._0_8_,auVar5._8_8_);
    return;
  }
  if (pcRam000000000831c980 == (code *)0x0) {
    pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
  }
  (*pcRam000000000831c980)(lVar2,&fStack_2c);
  return;
}
//## Counter+<<Play>g__WaitReady.<Play>b__9 :: internal void <Play>b__9(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<<Play>g__WaitReady_<Play>b__9(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  ulong uStack_58;
  
  if (*(long *)(param_2 + 0x18) != 0) {
    fVar3 = (float)param_1;
    Counter+Spark_SetLens(fVar3 * _UNK_0159d230 + _UNK_0159d820,*(long *)(param_2 + 0x18),0);
    if (*(long *)(param_2 + 0x18) != 0) {
      lVar2 = *(long *)(param_2 + 0x60);
      uVar5 = *(undefined8 *)(param_2 + 0x68);
      fVar6 = *(float *)(param_2 + 0x70);
      lVar1 = Counter+Spark_24(*(long *)(param_2 + 0x18),0);
      if ((lVar1 != 0) && (lVar2 != 0)) {
        fVar7 = (float)uVar5;
        fVar4 = (float)((ulong)uVar5 >> 0x20);
        fVar4 = fVar4 + ((float)((ulong)*(undefined8 *)(lVar1 + 0x110) >> 0x20) - fVar4) * fVar3;
        Transform+Enumerator_140(CONCAT44(fVar4,fVar7 + ((float)*(undefined8 *)(lVar1 + 0x110) - fVar7) *
                                               fVar3),fVar4,
                        fVar6 + (*(float *)(lVar1 + 0x118) - fVar6) * fVar3,lVar2,0);
        uStack_58 = *(ulong *)(param_2 + 0x7c);
        lStack_60 = *(long *)(param_2 + 0x74);
        uStack_68 = *(undefined8 *)(param_2 + 0x8c);
        uStack_70 = *(undefined8 *)(param_2 + 0x84);
        lVar1 = *(long *)(param_2 + 0x60);
        Quaternion_Internal_Slerp(param_1,&lStack_60,&uStack_70,0);
        if (lVar1 != 0) {
          Transform+Enumerator_140(lVar1,0);
          fVar7 = *(float *)(param_2 + 0x54);
          fVar4 = *(float *)(param_2 + 0x4c);
          fVar8 = *(float *)(param_2 + 0x50);
          fVar10 = *(float *)(param_2 + 0x94);
          fVar11 = *(float *)(param_2 + 0x98);
          fVar9 = *(float *)(param_2 + 0x9c);
          fVar6 = (float)func_0x07a3c340(fVar3 * _UNK_0159d834);
          if ((*(long *)(param_2 + 0x38) != 0) &&
             (lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 0x10), lVar1 != 0)) {
            Transform+Enumerator_140(fVar4 + (fVar10 - fVar4) * fVar3,
                            fVar6 * 1.5 + fVar8 + (fVar11 - fVar8) * fVar3,
                            fVar7 + (fVar9 - fVar7) * fVar3,lVar1,0);
            if (*(long *)(param_2 + 0x38) != 0) {
              lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 0x10);
              uStack_58 = uStack_58 & 0xffffffff00000000;
              lStack_60 = (ulong)(uint)((1.0 - fVar3) * -0.25 * _UNK_0159d1e4 * _UNK_0159db90) <<
                          0x20;
              Quaternion_Internal_FromEulerRad(&lStack_60,0);
              if (lVar1 != 0) {
                Transform+Enumerator_140(lVar1,0);
                if (*(long *)(param_2 + 0x38) != 0) {
                  lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 0x10);
                  if (cRam00000000083073e9 == '\0') {
                    func_0x0349d694(PTR_DAT_07e640a8);
                    cRam00000000083073e9 = '\x01';
                  }
                  if (lVar1 != 0) {
                    lVar2 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
                    fVar3 = *(float *)(param_2 + 0x58) + (1.0 - *(float *)(param_2 + 0x58)) * fVar3;
                    Transform+Enumerator_140(*(float *)(lVar2 + 0xc) * fVar3,*(float *)(lVar2 + 0x10) * fVar3
                                    ,*(float *)(lVar2 + 0x14) * fVar3,lVar1,0);
                    if (*(long *)(param_2 + 0x18) != 0) {
                      Counter+Spark_FitClip(*(long *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0xa0),0);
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
//## Counter+<<Play>g__WaitReady.<Play>g__Done|1 :: internal bool <Play>g__Done|1() { }
bool Counter+<<Play>g__WaitReady_<Play>g__Done|1(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(char *)(lVar1 + 0x58) == '\0') && (*(char *)(lVar1 + 0x20) != '\0')) {
    return *(int *)(param_1 + 0x10) != *(int *)(lVar1 + 0x5c);
  }
  return true;
}
//## Counter+<<Play>g__WaitReady.<Play>g__NotReady|4 :: internal bool <Play>g__NotReady|4() { }
bool Counter+<<Play>g__WaitReady_<Play>g__NotReady|4(long param_1)

{
  if ((*(long *)(param_1 + 0x28) == 0) || (*(char *)(*(long *)(param_1 + 0x28) + 0x10) != '\0')) {
    return false;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_1 + 0x10) == *(int *)(*(long *)(param_1 + 0x18) + 0x5c);
}
//## Counter+<<Play>g__WaitReady.<Play>g__Run|2 :: internal TweenTask <Play>g__Run|2(float dur, Action<Single> fn, Func<Single, Single> ease = null) { }
long Counter+<<Play>g__WaitReady_<Play>g__Run|2(undefined4 param_1,long param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  
  puVar2 = PTR_DAT_07e77a18;
  if ((bRam00000000083081b9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf48);
    func_0x0349d694(PTR_DAT_07e6c2c0);
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e77a20);
    func_0x0349d694(PTR_DAT_07e77a18);
    bRam00000000083081b9 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar2);
  Object+object_Object(lVar3,0);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 0x18) = param_2;
    func_0x0349d638((long *)(lVar3 + 0x18),param_2);
    *(undefined8 *)(lVar3 + 0x10) = param_3;
    func_0x0349d638((undefined8 *)(lVar3 + 0x10),param_3);
    uVar4 = Counter+<<Play>g__WaitReady_<Play>g__Done|1(param_2);
    if ((uVar4 & 1) != 0) {
LAB_03893de8:
      puVar2 = PTR_DAT_07e68600;
      if ((bRam0000000008307eff & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e68600);
        bRam0000000008307eff = 1;
      }
      lVar3 = func_0x0349d930(*(undefined8 *)puVar2);
      Object+object_Object(lVar3,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined1 *)(lVar3 + 0x10) = 1;
      return lVar3;
    }
    if (*(long *)(param_2 + 0x18) != 0) {
      lVar10 = *(long *)(param_2 + 0x20);
      lVar5 = Counter+Spark_24(*(long *)(param_2 + 0x18),0);
      uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
      func_0x060d31c4(uVar6,lVar3,*(undefined8 *)PTR_DAT_07e77a20,0);
      if (param_4 == 0) {
        param_4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
        func_0x0483ad00(param_4,0,*(undefined8 *)PTR_DAT_07e6c2c0,0);
      }
      if ((lVar5 != 0) && (lVar3 = Tweens+Job_Run(param_1,0,lVar5,uVar6,param_4,0), lVar10 != 0)) {
        if ((bRam00000000083080e9 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e64468,lVar3,0);
          func_0x0349d694(PTR_DAT_07e76e88);
          func_0x0349d694(PTR_DAT_07e74940);
          func_0x0349d694(PTR_DAT_07e68600);
          bRam00000000083080e9 = 1;
        }
        if (((lVar3 != 0) && (*(char *)(lVar10 + 0x10) == '\0')) &&
           (*(char *)(lVar3 + 0x10) == '\0')) {
          lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68600);
          TweenTask+<>c__DisplayClass10_0_TweenTask(lVar5,0);
          lVar10 = *(long *)(lVar10 + 0x18);
          if (lVar10 != 0) {
            lVar7 = *(long *)(lVar10 + 0x10);
            lVar9 = *(long *)PTR_DAT_07e76e88;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar1 = *(uint *)(lVar10 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                plVar8 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                *plVar8 = lVar5;
                func_0x0349d638(plVar8,lVar5);
              }
              else {
                func_0x04d02eec(lVar10,lVar5,
                                *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
              Action_Action(uVar6,lVar5,*(undefined8 *)PTR_DAT_07e74940,0);
              TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar3,uVar6,0);
              return lVar5;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        goto LAB_03893de8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<<Play>g__WaitReady.<Play>g__Stale|0 :: internal bool <Play>g__Stale|0() { }
bool Counter+<<Play>g__WaitReady_<Play>g__Stale|0(long param_1)

{
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_1 + 0x10) != *(int *)(*(long *)(param_1 + 0x18) + 0x5c);
}
//## Counter+<<Play>g__WaitReady.<Play>g__Wait|3 :: internal TweenTask <Play>g__Wait|3(float sec) { }
long Counter+<<Play>g__WaitReady_<Play>g__Wait|3(undefined4 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  
  uVar6 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
  if ((uVar6 & 1) != 0) {
LAB_03893de8:
    puVar2 = PTR_DAT_07e68600;
    if ((bRam0000000008307eff & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e68600);
      bRam0000000008307eff = 1;
    }
    lVar3 = func_0x0349d930(*(undefined8 *)puVar2);
    Object+object_Object(lVar3,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined1 *)(lVar3 + 0x10) = 1;
    return lVar3;
  }
  if (*(long *)(param_2 + 0x18) != 0) {
    lVar10 = *(long *)(param_2 + 0x20);
    lVar3 = Counter+Spark_24(*(long *)(param_2 + 0x18),0);
    if ((lVar3 != 0) && (lVar3 = Tweens+Job_Wait(param_1,lVar3,0), lVar10 != 0)) {
      if ((bRam00000000083080e9 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64468,lVar3,0);
        func_0x0349d694(PTR_DAT_07e76e88);
        func_0x0349d694(PTR_DAT_07e74940);
        func_0x0349d694(PTR_DAT_07e68600);
        bRam00000000083080e9 = 1;
      }
      if (((lVar3 != 0) && (*(char *)(lVar10 + 0x10) == '\0')) && (*(char *)(lVar3 + 0x10) == '\0'))
      {
        lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68600);
        TweenTask+<>c__DisplayClass10_0_TweenTask(lVar4,0);
        lVar10 = *(long *)(lVar10 + 0x18);
        if (lVar10 != 0) {
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar9 = *(long *)PTR_DAT_07e76e88;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              plVar8 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
              *plVar8 = lVar4;
              func_0x0349d638(plVar8,lVar4);
            }
            else {
              func_0x04d02eec(lVar10,lVar4,
                              *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
            Action_Action(uVar5,lVar4,*(undefined8 *)PTR_DAT_07e74940,0);
            TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar3,uVar5,0);
            return lVar4;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_03893de8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<<Play>g__WaitReady.<Play>g__WaitReady|5 :: internal TweenTask <Play>g__WaitReady|5(bool dots) { }
undefined8 Counter+<<Play>g__WaitReady_<Play>g__WaitReady|5(undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_07e77a28;
  if ((bRam00000000083081ba & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e77a28);
    bRam00000000083081ba = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  auStack_68._8_8_ = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  auStack_68._0_8_ = 0;
  uStack_70 = 0;
  auStack_68 = TweenTaskBuilder_Create(0);
  func_0x0349d638((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  func_0x0349d638(&uStack_58,param_1);
  uStack_50 = CONCAT71(uStack_50._1_7_,param_2) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  func_0x0468ec30((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return auStack_68._0_8_;
}
//## Counter+<>c__DisplayClass61_1.<>c__DisplayClass61_1 :: public <>c__DisplayClass61_1() { }
void Counter+<>c__DisplayClass61_1_<>c__DisplayClass61_1(void)

{
  return;
}
//## Counter+<>c__DisplayClass61_1.<Play>b__14 :: internal void <Play>b__14(float k) { }
void Counter+<>c__DisplayClass61_1_<Play>b__14(undefined4 param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (*(long *)(param_2 + 0x18) != 0) {
    uVar1 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
    if ((uVar1 & 1) != 0) {
      return;
    }
    lVar2 = *(long *)(param_2 + 0x10);
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x038fe538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))
                (param_1,*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass61_2.<>c__DisplayClass61_2 :: public <>c__DisplayClass61_2() { }
void Counter+<>c__DisplayClass61_2_<>c__DisplayClass61_2(void)

{
  return;
}
//## Counter+<>c__DisplayClass61_2.<Play>b__15 :: internal void <Play>b__15() { }
void Counter+<>c__DisplayClass61_2_<Play>b__15(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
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
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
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
  if (*(char *)(lVar4 + 0x10) == '\0') {
    plVar5 = (long *)(lVar4 + 0x18);
    lVar6 = *plVar5;
    *(undefined1 *)(lVar4 + 0x10) = 1;
    if (lVar6 != 0) {
      *plVar5 = 0;
      func_0x0349d638(plVar5,0);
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
      lVar4 = lStack_88;
      while (func_0x0612bba0(plStack_80,*(undefined8 *)PTR_DAT_07e647b8), lVar4 != 0) {
        func_0x0349d938(lVar4);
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
        plVar5 = (long *)func_0x07a3c2e0(unaff_x21);
        lVar4 = *plVar5;
        lStack_88 = lVar4;
        func_0x07a3c2f0();
      }
    }
  }
  return;
}
//## Counter+<>c__DisplayClass61_2.<Play>b__16 :: internal bool <Play>b__16() { }
byte Counter+<>c__DisplayClass61_2_<Play>b__16(long param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  if (*(char *)(param_1 + 0x18) != '\0') {
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    bVar1 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
    bVar1 = bVar1 ^ 1;
  }
  return bVar1 & 1;
}
//## Counter+<>c__DisplayClass63_0.<>c__DisplayClass63_0 :: public <>c__DisplayClass63_0() { }
void Counter+<>c__DisplayClass63_0_<>c__DisplayClass63_0(void)

{
  return;
}
//## Counter+<>c__DisplayClass63_0.<Rock>b__0 :: internal void <Rock>b__0() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass63_0_<Rock>b__0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam00000000083081bd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6afd0);
    bRam00000000083081bd = 1;
  }
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar7 + 0x28));
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e65720;
  lVar7 = *(long *)PTR_DAT_07e6afd0;
  if ((bRam00000000083077e2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720,0);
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
  if (lVar7 != 0) {
    lVar6 = lVar7;
  }
  uVar5 = func_0x048c6164(lVar4,lVar6,*(undefined8 *)PTR_DAT_07e69f70);
  fVar8 = 1.0;
  if ((uVar5 & 1) != 0) {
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
  uVar5 = String+ProbabilisticMap_IsNullOrEmpty(lVar7,0);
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
    uVar5 = func_0x048c6164(lVar4,lVar7,*(undefined8 *)PTR_DAT_07e69f70);
    if ((uVar5 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_DuckFor(lVar7);
    uVar5 = String+ProbabilisticMap_op_Equality(lVar7,*(undefined8 *)PTR_DAT_07e65728,0);
    if ((uVar5 & 1) == 0) {
      lVar4 = *(long *)puVar1;
    }
    else {
      fVar9 = (float)Time_40(0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      if (fVar9 - *(float *)(*(long *)(lVar4 + 0xb8) + 0x60) < _UNK_0159d598) {
        return;
      }
      fVar9 = (float)Time_40(0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      if (fVar9 - *(float *)(*(long *)(lVar4 + 0xb8) + 0x68) < _UNK_0159d08c) {
        return;
      }
      uVar10 = Time_40(0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 0x60) = uVar10;
    }
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_07e6a860;
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x78);
    if (lVar4 != 0) {
      uVar5 = func_0x05fab5f0(lVar4,lVar7,(long)&uStack_48 + 4,*(undefined8 *)PTR_DAT_07e6a860);
      if ((uVar5 & 1) != 0) {
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x70);
        if (lVar4 == 0) goto LAB_036dd718;
        func_0x05fab5f0(lVar4,lVar7,&uStack_48,*(undefined8 *)puVar2);
        fVar9 = (float)Time_40(0);
        if ((0.0 < (float)uStack_48) && (fVar9 - (float)uStack_48 < uStack_48._4_4_)) {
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
        func_0x05fa9aa8(lVar4,lVar7,*(undefined8 *)PTR_DAT_07e6a870);
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xc0);
      if (lVar6 != 0) {
        (**(code **)(lVar6 + 0x18))
                  (*(undefined8 *)(lVar6 + 0x40),lVar7,*(undefined8 *)(lVar6 + 0x28));
        lVar4 = *(long *)puVar1;
      }
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xf0);
      if (lVar4 != 0) {
        uVar5 = func_0x05f7f744(lVar4,lVar7,&uStack_58,*(undefined8 *)PTR_DAT_07e6a868);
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
            GameAudio+Runner_VariantOf(lVar7,uVar3);
            GameAudio+Runner_PlayMade(0x3f800000,fVar8);
            return;
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar5 = GameAudio+Runner_Known(lVar7);
        if ((uVar5 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar5 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar5 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar9 = (float)GameAudio+Runner_MixOf(lVar7);
            fVar11 = (float)GameAudio+Runner_236();
            puVar2 = PTR_DAT_07e6aab0;
            fVar11 = fVar9 * fVar11;
            GameAudio+Runner_Report(0x3f800000,fVar9,lVar7,*(undefined8 *)PTR_DAT_07e6aab0);
            if (1.0 < fVar11) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar5 = GameAudio+Runner_PlayLouder(0x3f800000,fVar11,fVar8,lVar7,0);
              if ((uVar5 & 1) != 0) {
                return;
              }
            }
            if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar4 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
            if (lVar4 == 0) goto LAB_036dd718;
            AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar11 * 1.0,fVar8,lVar4,lVar7,0,0);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_Sounding(0x3f800000,fVar9,fVar8,lVar7,*(undefined8 *)puVar2,0);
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
//## Counter+<>c__DisplayClass63_1.<>c__DisplayClass63_1 :: public <>c__DisplayClass63_1() { }
void Counter+<>c__DisplayClass63_1_<>c__DisplayClass63_1(void)

{
  return;
}
//## Counter+<>c__DisplayClass63_1.<Rock>b__1 :: internal void <Rock>b__1(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass63_1_<Rock>b__1(float param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uStack_40;
  float fStack_38;
  
  if ((bRam00000000083081be & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083081be = 1;
  }
  if ((*(long *)(param_2 + 0x18) == 0) ||
     (lVar2 = *(long *)(*(long *)(param_2 + 0x18) + 0x10), lVar2 == 0)) goto LAB_038fe8d0;
  uVar1 = (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
  if ((uVar1 & 1) == 0) {
    return;
  }
  if ((*(long *)(param_2 + 0x18) == 0) ||
     (lVar2 = *(long *)(*(long *)(param_2 + 0x18) + 0x18), lVar2 == 0)) goto LAB_038fe8d0;
  uVar3 = *(undefined8 *)(lVar2 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  if (_UNK_0159d08c <= param_1) {
    if (_UNK_0159d8dc <= param_1) {
      fVar6 = (param_1 + _UNK_0159d8e4) / _UNK_0159d994;
      fVar4 = fVar6 * _UNK_0159d834;
      fVar4 = (float)func_0x07a3c340(fVar4 + fVar4);
      fVar4 = (1.0 - fVar6) * fVar4 * _UNK_0159db9c;
      goto LAB_038fe7b8;
    }
    fVar6 = (float)func_0x07a3c340(((param_1 + _UNK_0159d660) / _UNK_0159da3c) * _UNK_0159d834);
    if ((*(long *)(param_2 + 0x18) == 0) ||
       (lVar2 = *(long *)(*(long *)(param_2 + 0x18) + 0x18), lVar2 == 0)) goto LAB_038fe8d0;
    fVar4 = fVar6 * _UNK_0159d360;
    fVar6 = fVar6 * *(float *)(lVar2 + 0x18) * _UNK_0159d5a0;
  }
  else {
    fVar4 = (float)func_0x07a3c340((param_1 / _UNK_0159d08c) * _UNK_0159d834 * 0.5);
    fVar4 = fVar4 * _UNK_0159d4e8;
LAB_038fe7b8:
    fVar6 = 0.0;
  }
  if (((*(long *)(param_2 + 0x18) != 0) &&
      (lVar2 = *(long *)(*(long *)(param_2 + 0x18) + 0x18), lVar2 != 0)) &&
     (lVar2 = *(long *)(lVar2 + 0x10), lVar2 != 0)) {
    uVar5 = Transform+Enumerator_148(lVar2,0);
    if (((*(long *)(param_2 + 0x18) != 0) &&
        (lVar2 = *(long *)(*(long *)(param_2 + 0x18) + 0x18), lVar2 != 0)) &&
       (lVar2 = *(long *)(lVar2 + 0x10), lVar2 != 0)) {
      Transform+Enumerator_140(uVar5,fVar6 + *(float *)(param_2 + 0x10),lVar2,0);
      if ((*(long *)(param_2 + 0x18) != 0) &&
         (lVar2 = *(long *)(*(long *)(param_2 + 0x18) + 0x18), lVar2 != 0)) {
        lVar2 = *(long *)(lVar2 + 0x10);
        fVar6 = (float)func_0x07a3c340(param_1 * _UNK_0159d834 + param_1 * _UNK_0159d834);
        uStack_40 = 0;
        fStack_38 = (1.0 - param_1) * fVar6 * _UNK_0159d0c8 * _UNK_0159d1e4 * _UNK_0159db90;
        Quaternion_Internal_FromEulerRad(&uStack_40,0);
        if (lVar2 != 0) {
          Transform+Enumerator_140(lVar2,0);
          if (((*(long *)(param_2 + 0x18) != 0) &&
              (lVar2 = *(long *)(*(long *)(param_2 + 0x18) + 0x18), lVar2 != 0)) &&
             (lVar2 = *(long *)(lVar2 + 0x10), lVar2 != 0)) {
            fVar6 = fVar4 * _UNK_0159ccd4 + 1.0;
            Transform+Enumerator_140(fVar6,1.0 - fVar4,fVar6,lVar2,0);
            return;
          }
        }
      }
    }
  }
LAB_038fe8d0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<>c__DisplayClass69_0 :: public <>c__DisplayClass69_0() { }
void Counter+<>c__DisplayClass69_0_<>c__DisplayClass69_0(void)

{
  return;
}
//## Counter+<>c__DisplayClass69_0.<HandBack>b__10 :: internal void <HandBack>b__10(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass69_0_<HandBack>b__10(undefined1 param_1 [16],long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_30;
  float fStack_28;
  float fStack_24;
  
  fVar3 = param_1._0_4_;
  if ((*(long *)(param_2 + 0x28) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_2 + 0x28) + 0x10), lVar1 != 0)) {
    uStack_30 = param_1._0_8_;
    fVar4 = (float)*(undefined8 *)(param_2 + 0x90);
    fVar5 = (float)((ulong)*(undefined8 *)(param_2 + 0x90) >> 0x20);
    Transform+Enumerator_140(fVar4 + ((float)*(undefined8 *)(param_2 + 0xa0) - fVar4) * fVar3,
                    fVar5 + ((float)((ulong)*(undefined8 *)(param_2 + 0xa0) >> 0x20) - fVar5) *
                            fVar3,
                    *(float *)(param_2 + 0x98) +
                    (*(float *)(param_2 + 0xa8) - *(float *)(param_2 + 0x98)) * fVar3,lVar1,0);
    if (*(long *)(param_2 + 0x28) != 0) {
      lVar1 = *(long *)(*(long *)(param_2 + 0x28) + 0x10);
      if (cRam00000000083073e9 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e9 = '\x01';
      }
      if (lVar1 != 0) {
        lVar2 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
        fVar3 = ((float)uStack_30 * _UNK_0159d83c + 1.0) * *(float *)(param_2 + 0x9c);
        uStack_30 = CONCAT44(fVar3 * *(float *)(lVar2 + 0xc),(float)uStack_30);
        _fStack_28 = CONCAT44(*(float *)(lVar2 + 0x14) * fVar3,*(float *)(lVar2 + 0x10) * fVar3);
        if ((bRam000000000831c919 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f02708,0);
          bRam000000000831c919 = 1;
        }
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar2 = *(long *)(lVar1 + 0x10);
        if (lVar2 == 0) {
          auVar6 = ThrowHelper_ThrowNullReferenceException(lVar1);
          if (pcRam000000000831c980 == (code *)0x0) {
            pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
          }
                    /* WARNING: Could not recover jumptable at 0x07403200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000831c980)(auVar6._0_8_,auVar6._8_8_);
          return;
        }
        if (pcRam000000000831c980 == (code *)0x0) {
          pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
        }
        (*pcRam000000000831c980)(lVar2,(long)&uStack_30 + 4);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<HandBack>b__2 :: internal void <HandBack>b__2(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass69_0_<HandBack>b__2(undefined4 param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_16 [6];
  
  if ((bRam00000000083081c0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083081c0 = 1;
  }
  if (*(long *)(param_2 + 0x28) != 0) {
    uVar3 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    if (*(long *)(param_2 + 0x28) != 0) {
      lVar2 = *(long *)(*(long *)(param_2 + 0x28) + 0x10);
      if (cRam00000000083073e9 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e9 = '\x01';
      }
      Ease_OutBack(param_1,0);
      if (lVar2 != 0) {
        if ((bRam000000000831c919 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f02708,0);
          bRam000000000831c919 = 1;
        }
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar4 = *(long *)(lVar2 + 0x10);
        if (lVar4 == 0) {
          auVar5 = ThrowHelper_ThrowNullReferenceException(lVar2);
          if (pcRam000000000831c980 == (code *)0x0) {
            pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
          }
                    /* WARNING: Could not recover jumptable at 0x07403200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000831c980)(auVar5._0_8_,auVar5._8_8_);
          return;
        }
        if (pcRam000000000831c980 == (code *)0x0) {
          pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
        }
        (*pcRam000000000831c980)(lVar4,auStack_16 + -0x16);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<HandBack>b__3 :: internal void <HandBack>b__3(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass69_0_<HandBack>b__3(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam00000000083081c1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e77a58);
    func_0x0349d694(PTR_DAT_07e77a60);
    func_0x0349d694(PTR_DAT_07e77a68);
    func_0x0349d694(PTR_DAT_07e77a70);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083081c1 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  fVar8 = param_1 / _UNK_0159ccd4;
  fVar9 = 1.0;
  if (fVar8 <= 1.0) {
    fVar9 = fVar8;
  }
  fVar10 = 0.0;
  if (0.0 <= fVar8) {
    fVar10 = fVar9;
  }
  fVar9 = (float)Ease_OutCubic(fVar10,0);
  puVar4 = PTR_DAT_07e77a70;
  puVar3 = PTR_DAT_07e77a60;
  puVar2 = PTR_DAT_07e77a58;
  puVar1 = PTR_DAT_07e639f0;
  lVar6 = *(long *)(param_2 + 0x30);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar10 = (param_1 + _UNK_0159d324) / _UNK_0159d78c;
  fVar8 = 1.0;
  if (fVar10 <= 1.0) {
    fVar8 = fVar10;
  }
  fVar12 = 0.0;
  if (0.0 <= fVar10) {
    fVar12 = fVar8;
  }
  fVar8 = 0.0;
  if (0.0 <= fVar12) {
    fVar8 = fVar12;
  }
  fVar8 = fVar8 * fVar8 * 3.0 - fVar8 * fVar8 * (fVar8 + fVar8);
  fVar10 = (float)func_0x07a3c3d0(param_1 * _UNK_0159d834);
  fVar11 = 0.5 - fVar10 * 0.5;
  func_0x04d03ae0(&uStack_98,lVar6,*(undefined8 *)puVar4);
  uStack_80 = uStack_98;
  fVar10 = 1.0 - fVar11;
  lStack_70 = lStack_88;
  fVar12 = fVar11 * fVar11 * fVar10 * 3.0;
  fVar15 = fVar11 * fVar10 * 3.0 * fVar10;
  fVar10 = fVar10 * fVar10 * fVar10;
  uStack_98 = 0;
  uStack_78 = puStack_90;
  fVar11 = fVar11 * fVar11 * fVar11;
  uVar16 = NEON_rev64(CONCAT44(fVar10,fVar15),4);
  puStack_90 = &uStack_80;
  while( true ) {
    do {
      uVar5 = func_0x0612bba4(&uStack_80,*(undefined8 *)puVar3);
      lVar6 = lStack_70;
      if ((uVar5 & 1) == 0) {
        func_0x0612bba0(&uStack_80,*(undefined8 *)puVar2);
        return;
      }
      if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar7 = *(undefined8 *)(lStack_70 + 0x10);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    } while ((uVar5 & 1) == 0);
    if (*(long *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar13 = (float)*(undefined8 *)(lVar6 + 0x18);
    fVar14 = (float)((ulong)*(undefined8 *)(lVar6 + 0x30) >> 0x20);
    fVar14 = fVar10 * (float)((ulong)*(undefined8 *)(lVar6 + 0x18) >> 0x20) +
             (float)((ulong)uVar16 >> 0x20) * fVar14 + fVar14 * fVar12 +
             (float)((ulong)*(undefined8 *)(lVar6 + 0x3c) >> 0x20) * fVar11;
    Transform+Enumerator_140(CONCAT44(fVar14,fVar15 * fVar13 + (float)uVar16 * fVar13 +
                                    (float)*(undefined8 *)(lVar6 + 0x30) * fVar12 +
                                    (float)*(undefined8 *)(lVar6 + 0x3c) * fVar11),fVar14,
                    fVar15 * *(float *)(lVar6 + 0x20) + fVar10 * *(float *)(lVar6 + 0x20) +
                    fVar12 * *(float *)(lVar6 + 0x38) + fVar11 * *(float *)(lVar6 + 0x44),
                    *(long *)(lVar6 + 0x10),0);
    if (*(long *)(lVar6 + 0x10) == 0) break;
    fVar13 = (1.0 - (fVar8 + (1.0 - fVar8) * 0.0) * 0.5) *
             (fVar9 * (*(float *)(lVar6 + 0x48) + -1.0) + 1.0);
    Transform+Enumerator_140(*(float *)(lVar6 + 0x24) * fVar13,*(float *)(lVar6 + 0x28) * fVar13,
                    *(float *)(lVar6 + 0x2c) * fVar13,*(long *)(lVar6 + 0x10),0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<HandBack>b__4 :: internal void <HandBack>b__4(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass69_0_<HandBack>b__4(float param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [16];
  
  if ((bRam00000000083081c2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083081c2 = 1;
  }
  func_0x07a3c340(param_1 * _UNK_0159d834);
  if (*(long *)(param_2 + 0x28) != 0) {
    uVar3 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    if ((*(long *)(param_2 + 0x28) != 0) &&
       (lVar2 = *(long *)(*(long *)(param_2 + 0x28) + 0x10), lVar2 != 0)) {
      if ((bRam000000000831c919 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f02708,0);
        bRam000000000831c919 = 1;
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar4 = *(long *)(lVar2 + 0x10);
      if (lVar4 == 0) {
        auVar5 = ThrowHelper_ThrowNullReferenceException(lVar2);
        if (pcRam000000000831c980 == (code *)0x0) {
          pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
        }
                    /* WARNING: Could not recover jumptable at 0x07403200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831c980)(auVar5._0_8_,auVar5._8_8_);
        return;
      }
      if (pcRam000000000831c980 == (code *)0x0) {
        pcRam000000000831c980 = (code *)func_0x0349d650(&UNK_0159a96a);
      }
      (*pcRam000000000831c980)(lVar4,auStack_40 + 0x14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<HandBack>b__5 :: internal void <HandBack>b__5(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass69_0_<HandBack>b__5(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam00000000083081c3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e77a58);
    func_0x0349d694(PTR_DAT_07e77a60);
    func_0x0349d694(PTR_DAT_07e77a68);
    func_0x0349d694(PTR_DAT_07e77a70);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083081c3 = 1;
  }
  puVar3 = PTR_DAT_07e77a60;
  puVar2 = PTR_DAT_07e77a58;
  puVar1 = PTR_DAT_07e639f0;
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  if (*(long *)(param_2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_58,*(long *)(param_2 + 0x30),*(undefined8 *)PTR_DAT_07e77a70);
  fVar8 = _UNK_0159d278;
  if (_UNK_0159d278 <= 1.0 - param_1) {
    fVar8 = 1.0 - param_1;
  }
  while( true ) {
    uVar5 = func_0x0612bba4(&uStack_58,*(undefined8 *)puVar3);
    lVar4 = lStack_48;
    if ((uVar5 & 1) == 0) {
      func_0x0612bba0(&uStack_58,*(undefined8 *)puVar2);
      return;
    }
    if (lStack_48 == 0) break;
    uVar6 = *(undefined8 *)(lStack_48 + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
    if ((uVar5 & 1) != 0) {
      if (*(long *)(lVar4 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar7 = fVar8 * *(float *)(lVar4 + 0x48) * 0.5;
      Transform+Enumerator_140(*(float *)(lVar4 + 0x24) * fVar7,*(float *)(lVar4 + 0x28) * fVar7,
                      *(float *)(lVar4 + 0x2c) * fVar7,*(long *)(lVar4 + 0x10),0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<HandBack>b__6 :: internal void <HandBack>b__6(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass69_0_<HandBack>b__6(float param_1,long param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  bool bVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fStack_98;
  float fStack_94;
  ulong uStack_90;
  float fStack_88;
  
  puVar8 = PTR_DAT_07e639f0;
  lVar12 = *(long *)(param_2 + 0x28);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  param_1 = 1.0 - param_1;
  if ((bRam00000000083080ee & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam00000000083080ee = 1;
  }
  uVar15 = *(undefined8 *)(lVar12 + 0x98);
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
  if ((uVar10 & 1) != 0) {
    if (*(long *)(lVar12 + 0x98) == 0) goto code_r0x038df4f4;
    fVar17 = 1.0;
    if (param_1 <= 1.0) {
      fVar17 = param_1;
    }
    fVar18 = 0.0;
    if (0.0 <= param_1) {
      fVar18 = fVar17;
    }
    Light_136(fVar18 * *(float *)(lVar12 + 0xa0),*(long *)(lVar12 + 0x98),0);
    if (*(long *)(lVar12 + 0x98) == 0) goto code_r0x038df4f4;
    Behaviour_128(*(long *)(lVar12 + 0x98),_UNK_0159d278 < param_1,0);
  }
  fVar7 = _UNK_0159db90;
  fVar6 = _UNK_0159d468;
  fVar5 = _UNK_0159d1e4;
  fVar18 = _UNK_0159cd20;
  fVar17 = _UNK_0159c9e8;
  lVar13 = *(long *)(lVar12 + 0x20);
  if (lVar13 != 0) {
    uVar10 = 0;
    lVar16 = 0x40;
    fVar19 = (param_1 + _UNK_0159d660) / _UNK_0159ce04;
    fStack_94 = 1.0;
    if (param_1 * 1.25 <= 1.0) {
      fStack_94 = param_1 * 1.25;
    }
    fVar23 = 1.0;
    if (fVar19 <= 1.0) {
      fVar23 = fVar19;
    }
    fStack_98 = 0.0;
    if (0.0 <= fVar23) {
      fStack_98 = fVar23;
    }
    do {
      if ((long)(int)*(uint *)(lVar13 + 0x18) <= (long)uVar10) {
        return;
      }
      if (*(uint *)(lVar13 + 0x18) <= uVar10) {
code_r0x038df520:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      puVar1 = (undefined4 *)(lVar13 + lVar16);
      fVar24 = (float)puVar1[-4];
      fVar23 = (float)puVar1[-3];
      lVar13 = *(long *)(puVar1 + -8);
      uVar22 = puVar1[-2];
      fVar19 = (float)puVar1[-1];
      iVar2 = puVar1[-6];
      bVar3 = *(byte *)(puVar1 + -5);
      uVar21 = *puVar1;
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar11 = Object+MarshalledUnityObject_op_Implicit(lVar13,0);
      if ((uVar11 & 1) != 0) {
        if (*(long *)(lVar12 + 0x28) == 0) {
code_r0x038df3b8:
          fVar19 = (float)iVar2;
          if ((bVar3 & 1) == 0) {
            fVar23 = (float)Ease_OutBack(fStack_98,0);
            fStack_88 = 0.0;
            uStack_90 = (ulong)(uint)(fVar19 * fVar17 * fVar23 * fVar5 * fVar7);
            Quaternion_Internal_FromEulerRad(&uStack_90,0);
            if (lVar13 != 0) {
              Transform+Enumerator_140(lVar13,0);
              goto code_r0x038df4e4;
            }
            break;
          }
          fVar20 = (float)Ease_OutBack(fStack_94,0);
          uStack_90 = 0;
          fStack_88 = fVar19 * fVar18 * fVar20 * fVar5 * fVar7;
          Quaternion_Internal_FromEulerRad(&uStack_90,0);
          if (lVar13 == 0) break;
          Transform+Enumerator_140(lVar13,0);
          fVar19 = 1.0;
          if (fVar20 <= 1.0) {
            fVar19 = fVar20;
          }
          fVar19 = fVar24 - fVar23 * fVar19;
        }
        else {
          if (*(long *)(lVar12 + 0x20) == 0) break;
          if ((*(int *)(*(long *)(lVar12 + 0x28) + 0x18) !=
               *(int *)(*(long *)(lVar12 + 0x20) + 0x18)) || (*(float *)(lVar12 + 0x30) <= 0.0))
          goto code_r0x038df3b8;
          bVar9 = (bVar3 & 1) != 0;
          pfVar4 = &fStack_98;
          if (bVar9) {
            pfVar4 = &fStack_94;
          }
          fVar23 = fVar17;
          if (bVar9) {
            fVar23 = 2.5;
          }
          fVar20 = (float)Ease_OutBack(*pfVar4,0);
          lVar14 = *(long *)(lVar12 + 0x28);
          if (lVar14 == 0) break;
          if (*(uint *)(lVar14 + 0x18) <= uVar10) goto code_r0x038df520;
          fStack_88 = fVar23 * fVar20 * fVar5 * (float)iVar2 * fVar7;
          if (*(char *)(lVar14 + uVar10 + 0x20) == '\0') {
            uStack_90 = 0;
          }
          else {
            uStack_90 = (ulong)(uint)fStack_88;
            fStack_88 = 0.0;
          }
          Quaternion_Internal_FromEulerRad(&uStack_90,0);
          if (lVar13 == 0) break;
          Transform+Enumerator_140(lVar13,0);
          if ((bVar3 & 1) == 0) {
            fVar19 = 0.0;
            if (0.0 <= fVar20) {
              fVar19 = fVar20;
            }
            fVar23 = 1.0;
            if (fVar19 / fVar6 <= 1.0) {
              fVar23 = fVar19 / fVar6;
            }
            fVar19 = fVar24 + fVar23 * (*(float *)(lVar12 + 0x30) - fVar24);
          }
        }
        Transform+Enumerator_140(uVar22,fVar19,uVar21,lVar13,0);
      }
code_r0x038df4e4:
      lVar13 = *(long *)(lVar12 + 0x20);
      uVar10 = uVar10 + 1;
      lVar16 = lVar16 + 0x28;
    } while (lVar13 != 0);
  }
code_r0x038df4f4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<HandBack>b__7 :: internal void <HandBack>b__7(float k) { }
/* WARNING: Possible PIC construction at 0x038df8dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x038dfa00: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x038df8e0) */
/* WARNING: Removing unreachable block (ram,0x038df8e8) */
/* WARNING: Removing unreachable block (ram,0x038df8f4) */
/* WARNING: Removing unreachable block (ram,0x038df8fc) */
/* WARNING: Removing unreachable block (ram,0x038df904) */
/* WARNING: Removing unreachable block (ram,0x038df90c) */
/* WARNING: Removing unreachable block (ram,0x038df918) */
/* WARNING: Removing unreachable block (ram,0x038df934) */
/* WARNING: Removing unreachable block (ram,0x038df93c) */
/* WARNING: Removing unreachable block (ram,0x038df948) */
/* WARNING: Removing unreachable block (ram,0x038df95c) */
/* WARNING: Removing unreachable block (ram,0x038df968) */
/* WARNING: Removing unreachable block (ram,0x038df970) */
/* WARNING: Removing unreachable block (ram,0x038df978) */
/* WARNING: Removing unreachable block (ram,0x038df980) */
/* WARNING: Removing unreachable block (ram,0x038df98c) */
/* WARNING: Removing unreachable block (ram,0x038dfa04) */
/* WARNING: Removing unreachable block (ram,0x038dfa0c) */
/* WARNING: Removing unreachable block (ram,0x038dfa18) */
/* WARNING: Removing unreachable block (ram,0x038dfa20) */
/* WARNING: Removing unreachable block (ram,0x038dfa24) */
/* WARNING: Removing unreachable block (ram,0x038dfa34) */
/* WARNING: Removing unreachable block (ram,0x038dfa40) */
/* WARNING: Removing unreachable block (ram,0x038dfa4c) */
/* WARNING: Removing unreachable block (ram,0x038dfa54) */
/* WARNING: Removing unreachable block (ram,0x038dfa5c) */
/* WARNING: Removing unreachable block (ram,0x038dfa68) */
/* WARNING: Removing unreachable block (ram,0x038dfa6c) */
/* WARNING: Removing unreachable block (ram,0x038dfa88) */
/* WARNING: Removing unreachable block (ram,0x038dfa90) */
/* WARNING: Removing unreachable block (ram,0x038dfa9c) */
/* WARNING: Removing unreachable block (ram,0x038dfaa4) */
/* WARNING: Removing unreachable block (ram,0x038dfaa8) */
/* WARNING: Removing unreachable block (ram,0x038dfab0) */
/* WARNING: Removing unreachable block (ram,0x038dfab4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass69_0_<HandBack>b__7(float param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined *puVar11;
  undefined *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uStack_a0;
  float fStack_98;
  
  puVar11 = PTR_DAT_07e639f0;
  lVar17 = *(long *)(param_2 + 0x28);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam00000000083080ef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam00000000083080ef = 1;
  }
  uVar19 = *(undefined8 *)(lVar17 + 0x68);
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
  if ((uVar13 & 1) != 0) {
    if (0.0 <= *(float *)(lVar17 + 0x90)) {
      if ((param_1 < _UNK_0159d298) && (_UNK_0159d298 <= *(float *)(lVar17 + 0x90))) {
        *(undefined1 *)(lVar17 + 0x94) = 0;
      }
    }
    else {
      *(bool *)(lVar17 + 0x94) = param_1 < 0.5;
    }
    lVar15 = *(long *)puVar11;
    uVar19 = *(undefined8 *)(lVar17 + 0x38);
    *(float *)(lVar17 + 0x90) = param_1;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
    if ((uVar13 & 1) != 0) {
      if ((*(long *)(lVar17 + 0x38) == 0) ||
         (lVar15 = Component_148(*(long *)(lVar17 + 0x38),0), lVar15 == 0)) goto code_r0x038df838;
      GameObject_SetActive(lVar15,0,0);
    }
    if (*(char *)(lVar17 + 0x94) == '\0') {
      lVar17 = *(long *)(lVar17 + 0x70);
      param_1 = 1.0;
    }
    else {
      if ((*(long *)(lVar17 + 0x68) == 0) ||
         (lVar15 = Component_148(*(long *)(lVar17 + 0x68),0), lVar15 == 0)) goto code_r0x038df838;
      GameObject_SetActive(lVar15,_UNK_0159d278 < param_1,0);
      lVar17 = *(long *)(lVar17 + 0x70);
    }
    fVar3 = _UNK_0159db8c;
    if (lVar17 == 0) {
code_r0x038dfbe8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar2 = *(uint *)(lVar17 + 0x18);
    if (0 < (int)uVar2) {
      lVar20 = 0;
      lVar15 = lVar17 + 0x20;
      do {
        uVar18 = (uint)lVar20;
        fVar23 = (float)(int)uVar2 * param_1 - (float)(int)uVar18;
        fVar24 = 1.0;
        if (fVar23 <= 1.0) {
          fVar24 = fVar23;
        }
        fVar27 = 0.0;
        if (0.0 <= fVar23) {
          fVar27 = fVar24;
        }
        if (uVar2 <= uVar18) {
code_r0x038dfbec:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar16 = *(long *)(lVar15 + lVar20 * 8);
        if ((lVar16 == 0) || (lVar16 = Component_148(lVar16,0), lVar16 == 0))
        goto code_r0x038dfbe8;
        GameObject_SetActive(lVar16,fVar3 < fVar27,0);
        if (*(uint *)(lVar17 + 0x18) <= uVar18) goto code_r0x038dfbec;
        lVar16 = *(long *)(lVar15 + lVar20 * 8);
        if (lVar16 == 0) goto code_r0x038dfbe8;
        Transform+Enumerator_148(lVar16,0);
        if (*(uint *)(lVar17 + 0x18) <= uVar18) goto code_r0x038dfbec;
        lVar16 = *(long *)(lVar15 + lVar20 * 8);
        if (lVar16 == 0) goto code_r0x038dfbe8;
        Transform+Enumerator_140(lVar16,0);
        uVar2 = *(uint *)(lVar17 + 0x18);
        lVar20 = lVar20 + 1;
      } while ((int)lVar20 < (int)uVar2);
    }
    return;
  }
  uVar19 = *(undefined8 *)(lVar17 + 0x38);
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
  if ((uVar13 & 1) != 0) {
    if ((*(long *)(lVar17 + 0x38) == 0) ||
       (lVar15 = Component_148(*(long *)(lVar17 + 0x38),0), lVar15 == 0)) goto code_r0x038df838;
    GameObject_SetActive(lVar15,_UNK_0159d278 < param_1,0);
  }
  puVar12 = PTR_DAT_07e640a8;
  fVar10 = _UNK_0159db90;
  fVar9 = _UNK_0159d994;
  fVar8 = _UNK_0159d834;
  fVar7 = _UNK_0159d820;
  fVar6 = _UNK_0159d278;
  fVar5 = _UNK_0159d1e4;
  fVar4 = _UNK_0159d088;
  fVar27 = _UNK_0159cec4;
  fVar23 = _UNK_0159ce00;
  fVar24 = _UNK_0159cd68;
  fVar3 = _UNK_0159ca3c;
  lVar15 = *(long *)(lVar17 + 0x40);
  if (lVar15 != 0) {
    lVar20 = 0;
    uVar13 = 0;
    do {
      if ((long)(int)*(uint *)(lVar15 + 0x18) <= (long)uVar13) {
        return;
      }
      if (*(uint *)(lVar15 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar15 = lVar15 + lVar20;
      fVar28 = *(float *)(lVar15 + 0x2c);
      uVar25 = *(undefined4 *)(lVar15 + 0x30);
      lVar16 = *(long *)(lVar15 + 0x20);
      iVar1 = *(int *)(lVar15 + 0x28);
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar16,0);
      if ((uVar14 & 1) != 0) {
        fVar21 = (1.0 - param_1) * ((float)(int)uVar13 * fVar23 + fVar7);
        fVar22 = 1.0;
        if (fVar21 <= 1.0) {
          fVar22 = fVar21;
        }
        fVar26 = 0.0;
        if (0.0 <= fVar21) {
          fVar26 = fVar22;
        }
        fVar22 = (float)Ease_OutCubic(fVar26,0);
        uStack_a0 = 0;
        fStack_98 = fVar22 * (float)-iVar1 * fVar4 * fVar5 * fVar10;
        Quaternion_Internal_FromEulerRad(&uStack_a0,0);
        if (lVar16 == 0) break;
        Transform+Enumerator_140(lVar16,0);
        fVar29 = *(float *)(lVar17 + 0x48);
        fVar21 = *(float *)(lVar17 + 0x50);
        fVar22 = (float)func_0x07a3c340(fVar26 * fVar8 * fVar24);
        Transform+Enumerator_140(-(fVar28 + fVar26 * (float)iVar1 * fVar29 * 0.25),
                        fVar21 + fVar22 * *(float *)(lVar17 + 0x4c) * fVar9,uVar25,lVar16,0);
        if (cRam00000000083073e9 == '\0') {
          func_0x0349d694(puVar12);
          cRam00000000083073e9 = '\x01';
        }
        lVar15 = *(long *)(*(long *)puVar12 + 0xb8);
        fVar28 = 0.0;
        if (0.0 <= fVar26 + fVar27) {
          fVar28 = fVar26 + fVar27;
        }
        fVar22 = fVar28 / fVar3 + 1.0;
        fVar28 = fVar6;
        if (fVar6 <= fVar22) {
          fVar28 = fVar22;
        }
        Transform+Enumerator_140(fVar28 * *(float *)(lVar15 + 0xc),fVar28 * *(float *)(lVar15 + 0x10),
                        fVar28 * *(float *)(lVar15 + 0x14),lVar16,0);
      }
      lVar15 = *(long *)(lVar17 + 0x40);
      uVar13 = uVar13 + 1;
      lVar20 = lVar20 + 0x18;
    } while (lVar15 != 0);
  }
code_r0x038df838:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<HandBack>b__8 :: internal void <HandBack>b__8(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass69_0_<HandBack>b__8(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if (*(long *)(param_2 + 0x10) != 0) {
    fVar4 = (float)param_1;
    Counter+Spark_SetLens(fVar4 * _UNK_0159cd28 + 1.0,*(long *)(param_2 + 0x10),0);
    if (*(long *)(param_2 + 0x38) != 0) {
      fVar3 = (float)*(undefined8 *)(param_2 + 0x40);
      fVar5 = (float)((ulong)*(undefined8 *)(param_2 + 0x40) >> 0x20);
      fVar5 = fVar5 + ((float)((ulong)*(undefined8 *)(param_2 + 0x4c) >> 0x20) - fVar5) * fVar4;
      Transform+Enumerator_140(CONCAT44(fVar5,fVar3 + ((float)*(undefined8 *)(param_2 + 0x4c) - fVar3) *
                                             fVar4),fVar5,
                      *(float *)(param_2 + 0x48) +
                      (*(float *)(param_2 + 0x54) - *(float *)(param_2 + 0x48)) * fVar4,
                      *(long *)(param_2 + 0x38),0);
      uStack_58 = *(undefined8 *)(param_2 + 0x6c);
      uStack_60 = *(undefined8 *)(param_2 + 100);
      uStack_68 = *(undefined8 *)(param_2 + 0x7c);
      uStack_70 = *(undefined8 *)(param_2 + 0x74);
      lVar2 = *(long *)(param_2 + 0x38);
      Quaternion_Internal_Slerp(param_1,&uStack_60,&uStack_70,0);
      if (lVar2 != 0) {
        Transform+Enumerator_140(lVar2,0);
        fVar5 = *(float *)(param_2 + 0x84);
        fVar7 = *(float *)(param_2 + 0x88);
        fVar6 = *(float *)(param_2 + 0x8c);
        fVar9 = *(float *)(param_2 + 0x90);
        fVar10 = *(float *)(param_2 + 0x94);
        fVar8 = *(float *)(param_2 + 0x98);
        fVar3 = (float)func_0x07a3c340(fVar4 * _UNK_0159d834);
        if ((*(long *)(param_2 + 0x28) != 0) &&
           (lVar2 = *(long *)(*(long *)(param_2 + 0x28) + 0x10), lVar2 != 0)) {
          Transform+Enumerator_140(fVar5 + (fVar9 - fVar5) * fVar4,
                          fVar3 * 1.5 + fVar7 + (fVar10 - fVar7) * fVar4,
                          fVar6 + (fVar8 - fVar6) * fVar4,lVar2,0);
          if (*(long *)(param_2 + 0x28) != 0) {
            lVar2 = *(long *)(*(long *)(param_2 + 0x28) + 0x10);
            if (cRam00000000083073e9 == '\0') {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083073e9 = '\x01';
            }
            if (lVar2 != 0) {
              lVar1 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
              fVar4 = (*(float *)(param_2 + 0x9c) + -1.0) * fVar4 + 1.0;
              Transform+Enumerator_140(*(float *)(lVar1 + 0xc) * fVar4,*(float *)(lVar1 + 0x10) * fVar4,
                              *(float *)(lVar1 + 0x14) * fVar4,lVar2,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_0.<HandBack>g__Done|0 :: internal bool <HandBack>g__Done|0() { }
bool Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(char *)(lVar1 + 0x58) == '\0') && (*(char *)(lVar1 + 0x20) != '\0')) {
    return *(int *)(param_1 + 0x18) != *(int *)(lVar1 + 0x5c);
  }
  return true;
}
//## Counter+<>c__DisplayClass69_0.<HandBack>g__Run|1 :: internal TweenTask <HandBack>g__Run|1(float dur, Action<Single> fn, Func<Single, Single> ease = null) { }
long Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(undefined4 param_1,long param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  
  puVar2 = PTR_DAT_07e77a48;
  if ((bRam00000000083081bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf48);
    func_0x0349d694(PTR_DAT_07e6c2c0);
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e77a50);
    func_0x0349d694(PTR_DAT_07e77a48);
    bRam00000000083081bf = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar2);
  Object+object_Object(lVar3,0);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 0x18) = param_2;
    func_0x0349d638((long *)(lVar3 + 0x18),param_2);
    *(undefined8 *)(lVar3 + 0x10) = param_3;
    func_0x0349d638((undefined8 *)(lVar3 + 0x10),param_3);
    uVar4 = Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0(param_2);
    if ((uVar4 & 1) != 0) {
LAB_03893de8:
      puVar2 = PTR_DAT_07e68600;
      if ((bRam0000000008307eff & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e68600);
        bRam0000000008307eff = 1;
      }
      lVar3 = func_0x0349d930(*(undefined8 *)puVar2);
      Object+object_Object(lVar3,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined1 *)(lVar3 + 0x10) = 1;
      return lVar3;
    }
    if (*(long *)(param_2 + 0x10) != 0) {
      lVar10 = *(long *)(param_2 + 0x20);
      lVar5 = Counter+Spark_24(*(long *)(param_2 + 0x10),0);
      uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
      func_0x060d31c4(uVar6,lVar3,*(undefined8 *)PTR_DAT_07e77a50,0);
      if (param_4 == 0) {
        param_4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
        func_0x0483ad00(param_4,0,*(undefined8 *)PTR_DAT_07e6c2c0,0);
      }
      if ((lVar5 != 0) && (lVar3 = Tweens+Job_Run(param_1,0,lVar5,uVar6,param_4,0), lVar10 != 0)) {
        if ((bRam00000000083080e9 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e64468,lVar3,0);
          func_0x0349d694(PTR_DAT_07e76e88);
          func_0x0349d694(PTR_DAT_07e74940);
          func_0x0349d694(PTR_DAT_07e68600);
          bRam00000000083080e9 = 1;
        }
        if (((lVar3 != 0) && (*(char *)(lVar10 + 0x10) == '\0')) &&
           (*(char *)(lVar3 + 0x10) == '\0')) {
          lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68600);
          TweenTask+<>c__DisplayClass10_0_TweenTask(lVar5,0);
          lVar10 = *(long *)(lVar10 + 0x18);
          if (lVar10 != 0) {
            lVar7 = *(long *)(lVar10 + 0x10);
            lVar9 = *(long *)PTR_DAT_07e76e88;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar1 = *(uint *)(lVar10 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                plVar8 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                *plVar8 = lVar5;
                func_0x0349d638(plVar8,lVar5);
              }
              else {
                func_0x04d02eec(lVar10,lVar5,
                                *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
              Action_Action(uVar6,lVar5,*(undefined8 *)PTR_DAT_07e74940,0);
              TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar3,uVar6,0);
              return lVar5;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        goto LAB_03893de8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass69_1.<>c__DisplayClass69_1 :: public <>c__DisplayClass69_1() { }
void Counter+<>c__DisplayClass69_1_<>c__DisplayClass69_1(void)

{
  return;
}
//## Counter+<>c__DisplayClass69_1.<HandBack>b__11 :: internal void <HandBack>b__11(float k) { }
void Counter+<>c__DisplayClass69_1_<HandBack>b__11(undefined4 param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (*(long *)(param_2 + 0x18) != 0) {
    uVar1 = Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0();
    if ((uVar1 & 1) != 0) {
      return;
    }
    lVar2 = *(long *)(param_2 + 0x10);
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x038ff4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))
                (param_1,*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+<>c__DisplayClass70_0.<>c__DisplayClass70_0 :: public <>c__DisplayClass70_0() { }
void Counter+<>c__DisplayClass70_0_<>c__DisplayClass70_0(void)

{
  return;
}
//## Counter+<>c__DisplayClass70_0.<WalkOff>b__0 :: internal void <WalkOff>b__0(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<>c__DisplayClass70_0_<WalkOff>b__0(float param_1,undefined1 param_2 [16],undefined4 param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_d0 [128];
  
  if ((bRam00000000083081c4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083081c4 = 1;
  }
  if (*(long *)(param_4 + 0x10) != 0) {
    uVar4 = *(undefined8 *)(*(long *)(param_4 + 0x10) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    if ((*(long *)(param_4 + 0x10) != 0) &&
       (lVar3 = Counter+Cut_24(*(long *)(param_4 + 0x10),0), lVar3 != 0)) {
      uVar6 = Transform+Enumerator_148(lVar3,0);
      fVar8 = *(float *)(param_4 + 0x18);
      fVar7 = (float)Ease_InCubic(param_1,0);
      if (*(long *)(param_4 + 0x10) != 0) {
        fVar9 = *(float *)(param_4 + 0x1c);
        lVar3 = Counter+Cut_24(*(long *)(param_4 + 0x10),0);
        if ((lVar3 != 0) &&
           (Transform+Enumerator_140(uVar6,fVar8 + fVar7 * fVar9 * _UNK_0159d8e4,param_3,lVar3,0),
           *(long *)(param_4 + 0x20) != 0)) {
          lVar3 = *(long *)(param_4 + 0x10);
          fVar8 = (param_1 + _UNK_0159c8fc) / _UNK_0159d274;
          fVar7 = 0.0;
          if (0.0 <= fVar8) {
            fVar7 = fVar8;
          }
          if ((bRam00000000083080cc & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e64870,lVar3,0);
            func_0x0349d694(PTR_DAT_07e66cf0);
            bRam00000000083080cc = 1;
          }
          puVar1 = PTR_DAT_07e64870;
          if (lVar3 != 0) {
            *(float *)(lVar3 + 0x6c) = 1.0 - fVar7;
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            LookPreset_176(0);
            lVar3 = *(long *)(lVar3 + 0x18);
            if (lVar3 != 0) {
              uVar6 = Shader_PropertyToID(*(undefined8 *)PTR_DAT_07e66cf0,
                                      *(undefined8 *)PTR_DAT_07e66cf0,0);
              if ((bRam000000000831aefc & 1) == 0) {
                func_0x0349d694(PTR_DAT_07f017a0);
                func_0x0349d694(PTR_DAT_07e66588);
                bRam000000000831aefc = 1;
              }
              puVar1 = PTR_DAT_07e66588;
              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar5 = *(long *)(lVar3 + 0x10);
              if (lVar5 == 0) {
                ThrowHelper_ThrowNullReferenceException(lVar3,0);
              }
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              if (pcRam000000000831b018 == (code *)0x0) {
                pcRam000000000831b018 = (code *)func_0x0349d650(&UNK_01571efa);
              }
              (*pcRam000000000831b018)(lVar5,uVar6,auStack_d0 + 0x90);
              return;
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
//## Counter+<Appear>d__60.MoveNext :: private override void MoveNext() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<Appear>d__60_MoveNext(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  int *piVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *unaff_x21;
  undefined1 auVar12 [12];
  long lStack_88;
  long *plStack_80;
  long lStack_78;
  undefined4 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  long lStack_50;
  undefined8 uStack_40;
  long *plStack_38;
  
  if ((bRam00000000083081c5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf48);
    func_0x0349d694(PTR_DAT_07e6c578);
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e77a78);
    func_0x0349d694(PTR_DAT_07e77a80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e77a88);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e77a90);
    func_0x0349d694(PTR_DAT_07e77a98);
    bRam00000000083081c5 = 1;
  }
  lVar11 = *(long *)(param_1 + 6);
  plStack_38 = (long *)0x0;
  uStack_40 = (ulong)uStack_40._4_4_ << 0x20;
  if (*param_1 == 0) {
    piVar6 = param_1 + 0xe;
    plVar5 = *(long **)piVar6;
    if (plVar5 != (long *)0x0) {
      if (*plVar5 != *(long *)PTR_DAT_07e68600) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar5);
      }
    }
    piVar6[0] = 0;
    piVar6[1] = 0;
    plStack_38 = plVar5;
    func_0x0349d638(piVar6,0);
    *param_1 = -1;
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  else {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77a98);
    Object+object_Object(lVar3,0);
    plVar5 = (long *)(param_1 + 0xc);
    *plVar5 = lVar3;
    func_0x0349d638(plVar5,lVar3);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar5 + 0x10) = *(undefined8 *)(param_1 + 6);
    func_0x0349d638();
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar5 + 0x18) = *(undefined8 *)(param_1 + 8);
    func_0x0349d638();
    puVar2 = PTR_DAT_07e6bf48;
    lVar3 = *plVar5;
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar9 = *(long *)(lVar3 + 0x18);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar10 = *(undefined8 *)(lVar9 + 0x58);
    *(undefined4 *)(lVar3 + 0x28) = *(undefined4 *)(lVar9 + 0x60);
    *(undefined8 *)(lVar3 + 0x20) = uVar10;
    lVar3 = *(long *)(param_1 + 10);
    uVar10 = *(undefined8 *)(param_1 + 0xc);
    uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x060d31c4(uVar4,uVar10,*(undefined8 *)PTR_DAT_07e77a90,0);
    uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
    func_0x0483ad00(uVar10,0,*(undefined8 *)PTR_DAT_07e6c578,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = (**(code **)(lVar3 + 0x18))
                      (_UNK_0159da40,*(undefined8 *)(lVar3 + 0x40),uVar4,uVar10,
                       *(undefined8 *)(lVar3 + 0x28));
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plVar5 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar3,0);
    plStack_38 = plVar5;
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plVar5[2] == '\0') {
      *param_1 = 0;
      *(long **)(param_1 + 0xe) = plVar5;
      func_0x0349d638(param_1 + 0xe,plVar5);
      TweenTaskBuilder_AwaitOnCompleted(param_1 + 2,&plStack_38,param_1,*(undefined8 *)PTR_DAT_07e77a88);
      return;
    }
  }
  TweenTask+<>c__DisplayClass10_0_GetResult(plVar5,0);
  plVar5 = (long *)(param_1 + 0xc);
  if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *(long *)(*plVar5 + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar10 = *(undefined8 *)(lVar3 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar7 & 1) != 0) {
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Spark_SetOpacity(0x3f800000,lVar11,*(undefined8 *)(*plVar5 + 0x18),0);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = *(long *)(*plVar5 + 0x18);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = Counter+Cut_24(lVar3,0);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar9 = *(long *)(*plVar5 + 0x18);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Transform+Enumerator_140(*(undefined4 *)(lVar9 + 0x48),*(undefined4 *)(lVar9 + 0x4c),
                    *(undefined4 *)(lVar9 + 0x50),lVar3,0);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = *(long *)(*plVar5 + 0x18);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = Counter+Cut_24(lVar3,0);
    lVar9 = *plVar5;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Transform+Enumerator_140(*(undefined4 *)(lVar9 + 0x20),*(undefined4 *)(lVar9 + 0x24),
                    *(undefined4 *)(lVar9 + 0x28),lVar3,0);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = *(long *)(*plVar5 + 0x18);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar9 = *(long *)(lVar11 + 0xb0);
    *(undefined4 *)(lVar3 + 100) = 0;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = func_0x04d03288(lVar9,lVar3,*(undefined8 *)PTR_DAT_07e77a80);
    if ((uVar7 & 1) == 0) {
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(lVar11 + 0xb0);
      if (lVar11 != 0) {
        lVar3 = *(long *)(lVar11 + 0x10);
        uVar10 = *(undefined8 *)(*plVar5 + 0x18);
        lVar9 = *(long *)PTR_DAT_07e77a78;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar3 != 0) {
          uVar1 = *(uint *)(lVar11 + 0x18);
          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
            *(uint *)(lVar11 + 0x18) = uVar1 + 1;
            puVar8 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
            *puVar8 = uVar10;
            func_0x0349d638(puVar8);
          }
          else {
            func_0x04d02eec(lVar11,uVar10,
                            *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
          goto SUB_038943f8;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
SUB_038943f8:
  *param_1 = -2;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  func_0x0349d638(plVar5,0);
  lVar11 = *(long *)(param_1 + 2);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,0);
  }
  if ((bRam0000000008307f01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647b8);
    func_0x0349d694(PTR_DAT_07e647c0);
    func_0x0349d694(PTR_DAT_07e647c8);
    func_0x0349d694(PTR_DAT_07e647d0);
    bRam0000000008307f01 = 1;
  }
  lStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uStack_68 = 0;
  if (*(char *)(lVar11 + 0x10) == '\0') {
    plVar5 = (long *)(lVar11 + 0x18);
    lVar3 = *plVar5;
    *(undefined1 *)(lVar11 + 0x10) = 1;
    if (lVar3 != 0) {
      *plVar5 = 0;
      func_0x0349d638(plVar5,0);
      func_0x04d03ae0(&lStack_88,lVar3,*(undefined8 *)PTR_DAT_07e647d0);
      puVar2 = PTR_DAT_07e647c0;
      uStack_58 = plStack_80;
      lStack_60 = lStack_88;
      plStack_80 = &lStack_60;
      lStack_50 = lStack_78;
      lStack_88 = 0;
      while (uVar7 = func_0x0612bba4(&lStack_60,*(undefined8 *)puVar2), (uVar7 & 1) != 0) {
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        (**(code **)(lStack_50 + 0x18))
                  (*(undefined8 *)(lStack_50 + 0x40),*(undefined8 *)(lStack_50 + 0x28));
      }
      lVar11 = lStack_88;
      while (func_0x0612bba0(plStack_80,*(undefined8 *)PTR_DAT_07e647b8), lVar11 != 0) {
        func_0x0349d938(lVar11);
        puVar8 = (undefined8 *)func_0x07a3c310(8);
        *puVar8 = *unaff_x21;
        auVar12 = func_0x07a3c320(puVar8,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__07a42888,0);
        unaff_x21 = auVar12._0_8_;
        func_0x07a3c2f0();
        if (auVar12._8_4_ != 1) {
          func_0x030448b8(&lStack_88);
          func_0x035bfffc(unaff_x21);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar5 = (long *)func_0x07a3c2e0(unaff_x21);
        lVar11 = *plVar5;
        lStack_88 = lVar11;
        func_0x07a3c2f0();
      }
    }
  }
  return;
}
//## Counter+<Appear>d__60.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void Counter+<Appear>d__60_SetStateMachine(long param_1,undefined8 param_2)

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
//## Counter+<HandBack>d__69.MoveNext :: private override void MoveNext() { }
/* WARNING: Removing unreachable block (ram,0x03900d54) */
/* WARNING: Removing unreachable block (ram,0x03900788) */
/* WARNING: Removing unreachable block (ram,0x03901868) */
/* WARNING: Removing unreachable block (ram,0x03901a34) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<HandBack>d__69_MoveNext(undefined1 param_1 [16],ulong param_2,int param_3,float param_4,int *param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long **pplVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined4 uVar25;
  int iVar26;
  long *plStack_f8;
  int *piStack_f0;
  long **pplStack_e8;
  long *plStack_e0;
  int *piStack_d8;
  long **pplStack_d0;
  undefined4 uStack_b8;
  long *plStack_b0;
  int *piStack_a8;
  long **pplStack_a0;
  long *plStack_98;
  long *plStack_90;
  int iStack_84;
  
  if ((bRam00000000083081c6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf48);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e6bf50);
    func_0x0349d694(PTR_DAT_07e6c2c0);
    func_0x0349d694(PTR_DAT_07e6c578);
    func_0x0349d694(PTR_DAT_07e6dd60);
    func_0x0349d694(PTR_DAT_07e77a58);
    func_0x0349d694(PTR_DAT_07e77a60);
    func_0x0349d694(PTR_DAT_07e77a68);
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e77aa0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e76690);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e70ad0);
    func_0x0349d694(PTR_DAT_07e70ad8);
    func_0x0349d694(PTR_DAT_07e63b20);
    func_0x0349d694(PTR_DAT_07e77a78);
    func_0x0349d694(PTR_DAT_07e77aa8);
    func_0x0349d694(PTR_DAT_07e77a80);
    func_0x0349d694(PTR_DAT_07e77a70);
    func_0x0349d694(PTR_DAT_07e77ab0);
    func_0x0349d694(PTR_DAT_07e77ab8);
    func_0x0349d694(PTR_DAT_07e68d58);
    func_0x0349d694(PTR_DAT_07e77ac0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e77ac8);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e77ad0);
    func_0x0349d694(PTR_DAT_07e77ad8);
    func_0x0349d694(PTR_DAT_07e77ae0);
    func_0x0349d694(PTR_DAT_07e77ae8);
    func_0x0349d694(PTR_DAT_07e77af0);
    func_0x0349d694(PTR_DAT_07e77af8);
    func_0x0349d694(PTR_DAT_07e77b00);
    func_0x0349d694(PTR_DAT_07e77b08);
    func_0x0349d694(PTR_DAT_07e77b10);
    func_0x0349d694(PTR_DAT_07e77b18);
    func_0x0349d694(PTR_DAT_07e77b20);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e6ae20);
    func_0x0349d694(PTR_DAT_07e6a178);
    func_0x0349d694(PTR_DAT_07e77b28);
    func_0x0349d694(PTR_DAT_07e6aed8);
    func_0x0349d694(PTR_DAT_07e6afd8);
    func_0x0349d694(PTR_DAT_07e75cd0);
    func_0x0349d694(PTR_DAT_07e6b070);
    bRam00000000083081c6 = 1;
  }
  uVar20 = (undefined4)param_2;
  iStack_84 = *param_5;
  lVar15 = *(long *)(param_5 + 6);
  plStack_98 = (long *)0x0;
  plStack_90 = (long *)0x0;
  plStack_b0 = (long *)0x0;
  piStack_a8 = (int *)0x0;
  pplStack_a0 = (long **)0x0;
  uStack_b8 = 0;
  if (iStack_84 < 3) {
    if (iStack_84 == 0) {
      plVar16 = (long *)(param_5 + 0x1a);
      plVar9 = (long *)*plVar16;
      if ((plVar9 != (long *)0x0) && (*plVar9 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar9);
      }
      *plVar16 = 0;
      plStack_98 = plVar9;
      func_0x0349d638(plVar16,0);
      iStack_84 = -1;
      *param_5 = -1;
      if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_03900894;
    }
    if (iStack_84 == 1) {
      plVar16 = (long *)(param_5 + 0x1a);
      plVar9 = (long *)*plVar16;
      if ((plVar9 != (long *)0x0) && (*plVar9 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar9);
      }
      *plVar16 = 0;
      plStack_98 = plVar9;
      func_0x0349d638(plVar16,0);
      iStack_84 = -1;
      *param_5 = -1;
      if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_039008c4;
    }
    if (iStack_84 != 2) goto LAB_0390001c;
    plVar16 = (long *)(param_5 + 0x1a);
    plVar9 = (long *)*plVar16;
    if ((plVar9 != (long *)0x0) && (*plVar9 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar9);
    }
    *plVar16 = 0;
    plStack_98 = plVar9;
    func_0x0349d638(plVar16,0);
    iStack_84 = -1;
    *param_5 = -1;
    if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto LAB_03900b84;
  }
  if (iStack_84 < 5) {
    if (iStack_84 == 3) {
      plVar16 = (long *)(param_5 + 0x1a);
      plVar9 = (long *)*plVar16;
      if ((plVar9 != (long *)0x0) && (*plVar9 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar9);
      }
      *plVar16 = 0;
      plStack_98 = plVar9;
      func_0x0349d638(plVar16,0);
      iStack_84 = -1;
      *param_5 = -1;
      if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_03900e30;
    }
    if (iStack_84 != 4) goto LAB_0390001c;
    plVar16 = (long *)(param_5 + 0x1a);
    plVar9 = (long *)*plVar16;
    if ((plVar9 != (long *)0x0) && (*plVar9 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar9);
    }
    *plVar16 = 0;
    plStack_98 = plVar9;
    func_0x0349d638(plVar16,0);
    iStack_84 = -1;
    *param_5 = -1;
    if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto LAB_03901138;
  }
  if (iStack_84 == 5) {
    plVar16 = (long *)(param_5 + 0x1a);
    plVar9 = (long *)*plVar16;
    if ((plVar9 != (long *)0x0) && (*plVar9 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar9);
    }
    *plVar16 = 0;
    plStack_98 = plVar9;
    func_0x0349d638(plVar16,0);
    iStack_84 = -1;
    *param_5 = -1;
    if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto LAB_0390136c;
  }
  if (iStack_84 != 6) {
LAB_0390001c:
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77b18);
    Object+object_Object(lVar11,0);
    plVar16 = (long *)(param_5 + 0xc);
    *plVar16 = lVar11;
    func_0x0349d638(plVar16,lVar11);
    if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar16 + 0x10) = *(undefined8 *)(param_5 + 6);
    func_0x0349d638();
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Spark_Leave(lVar15,0);
    *(undefined8 *)(lVar15 + 0x38) = *(undefined8 *)PTR_DAT_07e77b28;
    func_0x0349d638();
    Counter+Spark_Build(lVar15,0);
    plVar9 = (long *)(lVar15 + 0x60);
    *(undefined1 *)(lVar15 + 0x20) = 1;
    *(undefined1 *)(lVar15 + 0x58) = 0;
    if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Gate_Fire(*plVar9,0);
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76690);
    Counter+Gate_Gate(lVar11,0);
    *plVar9 = lVar11;
    func_0x0349d638(plVar9,lVar11);
    if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(long *)(*plVar16 + 0x20) = *plVar9;
    func_0x0349d638();
    if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined4 *)(*plVar16 + 0x18) = *(undefined4 *)(lVar15 + 0x5c);
    Counter+Spark_SetCinematic(lVar15,1,0);
    lVar8 = *plVar16;
    lVar11 = Counter+Spark_24(lVar15,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar17 = Counter+Spark_CardboardBox(*(undefined4 *)(lVar11 + 0x90),lVar15,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    puVar12 = (undefined8 *)(lVar8 + 0x28);
    *puVar12 = uVar17;
    func_0x0349d638(puVar12);
    puVar1 = PTR_DAT_07e639f0;
    uVar17 = *(undefined8 *)(param_5 + 8);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
    puVar2 = PTR_DAT_07e640a8;
    if ((uVar7 & 1) == 0) {
      if (cRam00000000083073e8 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e8 = '\x01';
      }
      puVar10 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
      uVar20 = *puVar10;
      param_3 = puVar10[2];
    }
    else {
      if (*(long *)(param_5 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar20 = Transform+Enumerator_148(*(long *)(param_5 + 8),0);
    }
    lVar11 = *plVar16;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined4 *)(lVar11 + 0x84) = uVar20;
    *(int *)(lVar11 + 0x8c) = param_3;
    *(undefined4 *)(lVar11 + 0x88) = 0x3df5c28f;
    lVar11 = *plVar16;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar11 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *(long *)(*(long *)(lVar11 + 0x28) + 0x10);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Transform+Enumerator_140(*(undefined4 *)(lVar11 + 0x84),*(undefined4 *)(lVar11 + 0x88),
                    *(undefined4 *)(lVar11 + 0x8c),lVar8,0);
    if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = *(long *)(*plVar16 + 0x28);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Parcel_Open(0x3f800000,lVar11,0);
    if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = *(long *)(*plVar16 + 0x28);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Parcel_Tie(0,lVar11,0);
    if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = *(long *)(*plVar16 + 0x28);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = *(long *)(lVar11 + 0x10);
    if (cRam00000000083073e9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073e9 = '\x01';
    }
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
    uVar17 = *(undefined8 *)(lVar8 + 0xc);
    fVar22 = (float)((ulong)uVar17 >> 0x20) * 0.01;
    Transform+Enumerator_140(CONCAT44(fVar22,(float)uVar17 * 0.01),fVar22,
                    *(float *)(lVar8 + 0x14) * _UNK_0159d278,lVar11,0);
    lVar11 = *plVar16;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar11 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar22 = *(float *)(*(long *)(lVar11 + 0x28) + 0x18) + _UNK_0159ceb8;
    uVar24 = *(uint *)(lVar11 + 0x84);
    param_2 = (ulong)uVar24;
    param_3 = *(int *)(lVar11 + 0x8c);
    uVar17 = *(undefined8 *)PTR_DAT_07e77ab8;
    param_5[0x14] = param_3;
    param_5[0x12] = uVar24;
    param_5[0x13] = (int)fVar22;
    uVar17 = func_0x0349d930(uVar17);
    func_0x04d02684(uVar17,*(undefined8 *)PTR_DAT_07e77ab0);
    *(undefined8 *)(lVar11 + 0x30) = uVar17;
    func_0x0349d638((undefined8 *)(lVar11 + 0x30),uVar17);
    uVar17 = *(undefined8 *)(param_5 + 8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
    if ((uVar7 & 1) != 0) {
      lVar11 = *plVar16;
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar17 = *(undefined8 *)(lVar11 + 0x28);
      lVar8 = *(long *)(lVar11 + 0x30);
      uVar20 = *(undefined4 *)(lVar11 + 0x84);
      param_2 = (ulong)*(uint *)(lVar11 + 0x88);
      uVar18 = *(undefined8 *)(param_5 + 8);
      param_3 = *(int *)(lVar11 + 0x8c);
      if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar17 = Counter+Spark_PackOf(uVar20,uVar18,uVar17,0);
      if (lVar8 == 0) {
LAB_039019cc:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(lVar8 + 0x10);
      lVar13 = *(long *)PTR_DAT_07e77aa8;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_039019cc;
      uVar24 = *(uint *)(lVar8 + 0x18);
      if (uVar24 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar24 + 1;
        *(undefined8 *)(lVar11 + (long)(int)uVar24 * 8 + 0x20) = uVar17;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar8,uVar17,
                        *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
    }
    plVar9 = *(long **)(param_5 + 10);
    if (plVar9 != (long *)0x0) {
      lVar11 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar7 != 0) {
        piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e70ad0) {
            puVar12 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_0390052c;
          }
          uVar7 = uVar7 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar7 != 0);
      }
      puVar12 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e70ad0,0);
LAB_0390052c:
      plVar9 = (long *)(*(code *)*puVar12)(plVar9,puVar12[1]);
      puVar5 = PTR_DAT_07e77aa8;
      puVar4 = PTR_DAT_07e766e8;
      puVar3 = PTR_DAT_07e70ad8;
      puVar2 = PTR_DAT_07e63b20;
      piStack_d8 = &iStack_84;
      plStack_e0 = (long *)0x0;
      pplStack_d0 = &plStack_90;
joined_r0x03900550:
      do {
        plStack_90 = plVar9;
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar11 = *plVar9;
        uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar7 != 0) {
          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
              puVar12 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_039005c0;
            }
            uVar7 = uVar7 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar7 != 0);
        }
        puVar12 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)puVar2,0);
LAB_039005c0:
        uVar7 = (*(code *)*puVar12)(plVar9,puVar12[1]);
        plVar9 = plStack_90;
        if ((uVar7 & 1) == 0) {
          if ((-1 < iStack_84) || (plVar9 = *pplStack_d0, plVar9 == (long *)0x0)) goto LAB_0390078c;
          lVar11 = *plVar9;
          uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar7 == 0) goto LAB_03900754;
          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          goto LAB_0390073c;
        }
        if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar11 = *plStack_90;
        uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar7 != 0) {
          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
              puVar12 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_03900624;
            }
            uVar7 = uVar7 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar7 != 0);
        }
        puVar12 = (undefined8 *)func_0x034d70c8(plStack_90,*(long *)puVar3,0);
LAB_03900624:
        uVar17 = (*(code *)*puVar12)(plVar9,puVar12[1]);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
        plVar9 = plStack_90;
      } while ((uVar7 & 1) == 0);
      lVar11 = *plVar16;
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar18 = *(undefined8 *)(lVar11 + 0x28);
      lVar8 = *(long *)(lVar11 + 0x30);
      uVar20 = *(undefined4 *)(lVar11 + 0x84);
      param_2 = (ulong)*(uint *)(lVar11 + 0x88);
      param_3 = *(int *)(lVar11 + 0x8c);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar17 = Counter+Spark_PackOf(uVar20,uVar17,uVar18,0);
      if (lVar8 != 0) {
        lVar11 = *(long *)(lVar8 + 0x10);
        lVar13 = *(long *)puVar5;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar11 != 0) {
          uVar24 = *(uint *)(lVar8 + 0x18);
          if (uVar24 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar24 + 1;
            *(undefined8 *)(lVar11 + (long)(int)uVar24 * 8 + 0x20) = uVar17;
            func_0x0349d638();
            plVar9 = plStack_90;
          }
          else {
            func_0x04d02eec(lVar8,uVar17,
                            *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            plVar9 = plStack_90;
          }
          goto joined_r0x03900550;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto LAB_0390078c;
  }
  plVar16 = (long *)(param_5 + 0x1a);
  plVar9 = (long *)*plVar16;
  if ((plVar9 != (long *)0x0) && (*plVar9 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349dcc0(plVar9);
  }
  *plVar16 = 0;
  plStack_98 = plVar9;
  func_0x0349d638(plVar16,0);
  iStack_84 = -1;
  *param_5 = -1;
  if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  goto LAB_039016f0;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar14 = piVar14 + 4;
    if (uVar7 == 0) break;
LAB_0390073c:
    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar12 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_03900770;
    }
  }
LAB_03900754:
  puVar12 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
LAB_03900770:
  (*(code *)*puVar12)(plVar9,puVar12[1]);
LAB_0390078c:
  puVar1 = PTR_DAT_07e6bf48;
  lVar11 = *plVar16;
  uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
  func_0x060d31c4(uVar17,lVar11,*(undefined8 *)PTR_DAT_07e77ad8,0);
  puVar2 = PTR_DAT_07e6bf58;
  uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
  puVar3 = PTR_DAT_07e6c578;
  func_0x0483ad00(uVar18,0,*(undefined8 *)PTR_DAT_07e6c578,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar17 = Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(_UNK_0159d468,lVar11,uVar17,uVar18);
  *(undefined8 *)(param_5 + 0x16) = uVar17;
  func_0x0349d638();
  lVar11 = *plVar16;
  uVar17 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x060d31c4(uVar17,lVar11,*(undefined8 *)PTR_DAT_07e77ae0,0);
  uVar18 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0483ad00(uVar18,0,*(undefined8 *)puVar3,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(_UNK_0159d4ec,lVar11,uVar17,uVar18);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_98 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar11,0);
  if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_98[2] == '\0') {
    iStack_84 = 0;
    *param_5 = 0;
    *(long **)(param_5 + 0x1a) = plStack_98;
    func_0x0349d638();
    func_0x04686568(param_5 + 2,&plStack_98,param_5,*(undefined8 *)PTR_DAT_07e77ac8);
    return;
  }
LAB_03900894:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_98,0);
  if (*(long *)(param_5 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_98 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(*(long *)(param_5 + 0x16),0);
  if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_98[2] == '\0') {
    iStack_84 = 1;
    *param_5 = 1;
    *(long **)(param_5 + 0x1a) = plStack_98;
    func_0x0349d638();
    func_0x04686568(param_5 + 2,&plStack_98,param_5,*(undefined8 *)PTR_DAT_07e77ac8);
    return;
  }
LAB_039008c4:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_98,0);
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x28);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar17 = *(undefined8 *)(lVar11 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
  if ((uVar7 & 1) != 0) {
    if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x28);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = *(long *)(lVar11 + 0x10);
    if (cRam00000000083073e9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073e9 = '\x01';
    }
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    param_2 = (ulong)*(uint *)(lVar8 + 0x10);
    param_3 = *(int *)(lVar8 + 0x14);
    Transform+Enumerator_140(*(undefined4 *)(lVar8 + 0xc),lVar11,0);
  }
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0();
  if ((uVar7 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6afd8,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar26 = param_5[0x12];
    param_2 = (ulong)(uint)param_5[0x13];
    param_3 = param_5[0x14];
    lVar11 = Counter+Spark_24(lVar15,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    param_4 = *(float *)(lVar11 + 0x90);
    if (*(int *)(*(long *)PTR_DAT_07e669e0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e669e0);
    }
    param_4 = param_4 * _UNK_0159c990;
    WorldFx+Spark_Peanuts(iVar26,0xc,0);
    puVar1 = PTR_DAT_07e6bf48;
    lVar11 = *(long *)(param_5 + 0xc);
    uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
    func_0x060d31c4(uVar17,lVar11,*(undefined8 *)PTR_DAT_07e77ae8,0);
    puVar2 = PTR_DAT_07e6bf58;
    uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
    func_0x0483ad00(uVar18,0,*(undefined8 *)PTR_DAT_07e6c578,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(_UNK_0159dc30,lVar11,uVar17,uVar18);
    lVar11 = *(long *)(param_5 + 0xc);
    uVar17 = func_0x0349d930(*(undefined8 *)puVar1);
    func_0x060d31c4(uVar17,lVar11,*(undefined8 *)PTR_DAT_07e77af0,0);
    uVar18 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x0483ad00(uVar18,0,*(undefined8 *)PTR_DAT_07e6bf50,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(_UNK_0159d790,lVar11,uVar17,uVar18);
  }
  lVar11 = *(long *)(param_5 + 0xc);
  uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
  func_0x060d31c4(uVar17,lVar11,*(undefined8 *)PTR_DAT_07e77af8,0);
  uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
  func_0x0483ad00(uVar18,0,*(undefined8 *)PTR_DAT_07e6c2c0,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(_UNK_0159d098,lVar11,uVar17,uVar18);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_98 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar11,0);
  if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_98[2] == '\0') {
    iStack_84 = 2;
    *param_5 = 2;
    *(long **)(param_5 + 0x1a) = plStack_98;
    func_0x0349d638();
    func_0x04686568(param_5 + 2,&plStack_98,param_5,*(undefined8 *)PTR_DAT_07e77ac8);
    return;
  }
LAB_03900b84:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_98,0);
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x28);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Counter+Parcel_Open(0,lVar11,0);
  puVar1 = PTR_DAT_07e639f0;
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x28);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar17 = *(undefined8 *)(lVar11 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
  if ((uVar7 & 1) != 0) {
    if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x28);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = *(long *)(lVar11 + 0x10);
    if (cRam00000000083073e9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073e9 = '\x01';
    }
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    param_2 = (ulong)*(uint *)(lVar8 + 0x10);
    param_3 = *(int *)(lVar8 + 0x14);
    Transform+Enumerator_140(*(undefined4 *)(lVar8 + 0xc),lVar11,0);
  }
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x30);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&plStack_e0,lVar11,*(undefined8 *)PTR_DAT_07e77a70);
  puVar2 = PTR_DAT_07e77a60;
  pplStack_a0 = pplStack_d0;
  piStack_a8 = piStack_d8;
  plStack_b0 = plStack_e0;
  plStack_e0 = (long *)0x0;
  pplStack_d0 = &plStack_b0;
  piStack_d8 = &iStack_84;
  while( true ) {
    uVar7 = func_0x0612bba4(&plStack_b0,*(undefined8 *)puVar2);
    pplVar6 = pplStack_a0;
    uVar20 = (undefined4)param_2;
    if ((uVar7 & 1) == 0) break;
    if (pplStack_a0 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plVar16 = pplStack_a0[2];
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = Object+MarshalledUnityObject_op_Implicit(plVar16,0);
    if ((uVar7 & 1) != 0) {
      if (pplVar6[2] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = Component_148(pplVar6[2],0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      GameObject_SetActive(lVar11,0,0);
      if (pplVar6[2] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Transform+Enumerator_140(*(undefined4 *)(pplVar6 + 3),*(undefined4 *)((long)pplVar6 + 0x1c),
                      *(undefined4 *)(pplVar6 + 4),pplVar6[2],0);
      if (pplVar6[2] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      param_2 = (ulong)*(uint *)(pplVar6 + 5);
      param_3 = *(int *)((long)pplVar6 + 0x2c);
      Transform+Enumerator_140(*(undefined4 *)((long)pplVar6 + 0x24),pplVar6[2],0);
    }
  }
  if (iStack_84 < 0) {
    func_0x0612bba0(pplStack_d0,*(undefined8 *)PTR_DAT_07e77a58);
  }
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0();
  if ((uVar7 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6a178,0);
  }
  lVar11 = *(long *)(param_5 + 0xc);
  uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
  func_0x060d31c4(uVar17,lVar11,*(undefined8 *)PTR_DAT_07e77b00,0);
  uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
  func_0x0483ad00(uVar18,0,*(undefined8 *)PTR_DAT_07e6dd60,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(_UNK_0159d468,lVar11,uVar17,uVar18);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_98 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar11,0);
  if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_98[2] == '\0') {
    iStack_84 = 3;
    *param_5 = 3;
    *(long **)(param_5 + 0x1a) = plStack_98;
    func_0x0349d638();
    func_0x04686568(param_5 + 2,&plStack_98,param_5,*(undefined8 *)PTR_DAT_07e77ac8);
    return;
  }
LAB_03900e30:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_98,0);
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x28);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Counter+Parcel_Tie(0x3f800000,lVar11,0);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Counter+Spark_ShowRoom(lVar15,1,0);
  Counter+Spark_SetLens(_UNK_0159d820,lVar15,0);
  lVar11 = *(long *)(param_5 + 0xc);
  Counter+Spark_CounterView(&plStack_f8,lVar15,0);
  piStack_d8 = piStack_f0;
  plStack_e0 = plStack_f8;
  pplStack_d0 = pplStack_e8;
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(int **)(lVar11 + 0x54) = piStack_f0;
  *(long **)(lVar11 + 0x4c) = plStack_f8;
  *(long ***)(lVar11 + 0x5c) = pplStack_e8;
  Counter+Spark_SetLens(0x3f800000,lVar15,0);
  lVar8 = *(long *)(param_5 + 0xc);
  lVar11 = Counter+Spark_24(lVar15,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar11 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar17 = Component_148(*(long *)(lVar11 + 0x10),0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  puVar12 = (undefined8 *)(lVar8 + 0x38);
  *puVar12 = uVar17;
  func_0x0349d638(puVar12);
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar11 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar23 = Transform+Enumerator_148(*(long *)(lVar11 + 0x38),0);
  *(undefined4 *)(lVar11 + 0x40) = uVar23;
  *(undefined4 *)(lVar11 + 0x44) = uVar20;
  *(int *)(lVar11 + 0x48) = param_3;
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar11 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar23 = Transform+Enumerator_144(*(long *)(lVar11 + 0x38),0);
  *(undefined4 *)(lVar11 + 100) = uVar23;
  *(undefined4 *)(lVar11 + 0x68) = uVar20;
  *(int *)(lVar11 + 0x6c) = param_3;
  *(float *)(lVar11 + 0x70) = param_4;
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_f8 = (long *)0x0;
  piStack_f0 = (int *)0x0;
  func_0x050a45bc(*(undefined4 *)(lVar11 + 0x4c),*(undefined4 *)(lVar11 + 0x50),
                  *(undefined4 *)(lVar11 + 0x54),&plStack_f8,*(undefined8 *)PTR_DAT_07e68d58);
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar23 = *(undefined4 *)(lVar11 + 0x60);
  uVar20 = *(undefined4 *)(lVar11 + 0x5c);
  Counter+Spark_SetView(*(undefined4 *)(lVar11 + 0x58),lVar15,plStack_f8,piStack_f0,0);
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar11 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar25 = Transform+Enumerator_144(*(long *)(lVar11 + 0x38),0);
  *(undefined4 *)(lVar11 + 0x74) = uVar25;
  *(undefined4 *)(lVar11 + 0x78) = uVar20;
  *(undefined4 *)(lVar11 + 0x7c) = uVar23;
  *(float *)(lVar11 + 0x80) = param_4;
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar11 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Transform+Enumerator_140(*(undefined4 *)(lVar11 + 0x40),*(undefined4 *)(lVar11 + 0x44),
                  *(undefined4 *)(lVar11 + 0x48),*(long *)(lVar11 + 0x38),0);
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar11 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Transform+Enumerator_140(*(undefined4 *)(lVar11 + 100),*(undefined4 *)(lVar11 + 0x68),
                  *(undefined4 *)(lVar11 + 0x6c),*(undefined4 *)(lVar11 + 0x70),
                  *(long *)(lVar11 + 0x38),0);
  if (*(long *)(param_5 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(param_5 + 0xc);
  uVar17 = 0;
  if (*(char *)(*(long *)(param_5 + 0xe) + 0x70) != '\0') {
    uVar17 = 0xc2280000;
  }
  if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar25 = 0xc1000000;
  uVar20 = _UNK_0159d9e0;
  Counter+Spark_RoomPt(uVar17,0);
  uVar23 = Counter+Spark_U(0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar11 + 0x90) = uVar23;
  *(undefined4 *)(lVar11 + 0x94) = uVar20;
  *(undefined4 *)(lVar11 + 0x98) = uVar25;
  lVar8 = *(long *)(param_5 + 0xc);
  lVar11 = Counter+Spark_24(lVar15,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar21 = _UNK_0159d728 / (*(float *)(lVar11 + 0x90) * 1.25);
  fVar22 = 1.0;
  if (fVar21 <= 1.0) {
    fVar22 = fVar21;
  }
  *(float *)(lVar8 + 0x9c) = fVar22;
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0();
  if ((uVar7 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6ae20,0);
  }
  lVar11 = *(long *)(param_5 + 0xc);
  uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
  func_0x060d31c4(uVar17,lVar11,*(undefined8 *)PTR_DAT_07e77b08,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(0x3f800000,lVar11,uVar17,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_98 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar11,0);
  if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_98[2] == '\0') {
    iStack_84 = 4;
    *param_5 = 4;
    *(long **)(param_5 + 0x1a) = plStack_98;
    func_0x0349d638();
    func_0x04686568(param_5 + 2,&plStack_98,param_5,*(undefined8 *)PTR_DAT_07e77ac8);
    return;
  }
LAB_03901138:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_98,0);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Counter+Spark_SetLens(_UNK_0159d820,lVar15,0);
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_e0 = (long *)0x0;
  piStack_d8 = (int *)0x0;
  func_0x050a45bc(*(undefined4 *)(lVar11 + 0x4c),*(undefined4 *)(lVar11 + 0x50),
                  *(undefined4 *)(lVar11 + 0x54),&plStack_e0,*(undefined8 *)PTR_DAT_07e68d58);
  lVar11 = *(long *)(param_5 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Counter+Spark_SetView(*(undefined4 *)(lVar11 + 0x58),*(undefined4 *)(lVar11 + 0x5c),
                  *(undefined4 *)(lVar11 + 0x60),lVar15,plStack_e0,piStack_d8,0);
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x28);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar17 = *(undefined8 *)(lVar11 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
  if ((uVar7 & 1) != 0) {
    lVar11 = *(long *)(param_5 + 0xc);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar11 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *(long *)(*(long *)(lVar11 + 0x28) + 0x10);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Transform+Enumerator_140(*(undefined4 *)(lVar11 + 0x90),*(undefined4 *)(lVar11 + 0x94),
                    *(undefined4 *)(lVar11 + 0x98),lVar8,0);
    lVar11 = *(long *)(param_5 + 0xc);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar11 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *(long *)(*(long *)(lVar11 + 0x28) + 0x10);
    if (cRam00000000083073e9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      lVar11 = *(long *)(param_5 + 0xc);
      cRam00000000083073e9 = '\x01';
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar22 = *(float *)(lVar11 + 0x9c);
    lVar11 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    Transform+Enumerator_140(fVar22 * *(float *)(lVar11 + 0xc),fVar22 * *(float *)(lVar11 + 0x10),
                    *(float *)(lVar11 + 0x14) * fVar22,lVar8,0);
  }
  lVar11 = *(long *)PTR_DAT_07e75cd0;
  if (*(long *)(param_5 + 0x10) != 0) {
    lVar11 = *(long *)(param_5 + 0x10);
  }
  uVar17 = Counter+Spark_CustomerCut(lVar15,*(undefined8 *)(param_5 + 0xe),lVar11,0);
  piVar14 = param_5 + 0x18;
  *(undefined8 *)piVar14 = uVar17;
  func_0x0349d638(piVar14);
  *(undefined8 *)(lVar15 + 0x80) = *(undefined8 *)piVar14;
  func_0x0349d638();
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0();
  if ((uVar7 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6aed8,0);
  }
  uVar18 = *(undefined8 *)(param_5 + 0x18);
  uVar19 = *(undefined8 *)(param_5 + 0xc);
  uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77aa0);
  func_0x0484ee84(uVar17,uVar19,*(undefined8 *)PTR_DAT_07e77b10,0);
  lVar11 = Counter+Spark_Appear(lVar15,uVar18,uVar17,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_98 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar11,0);
  if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_98[2] == '\0') {
    iStack_84 = 5;
    *param_5 = 5;
    *(long **)(param_5 + 0x1a) = plStack_98;
    func_0x0349d638();
    func_0x04686568(param_5 + 2,&plStack_98,param_5,*(undefined8 *)PTR_DAT_07e77ac8);
    return;
  }
LAB_0390136c:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_98,0);
  if (*(long *)(param_5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar17 = *(undefined8 *)(*(long *)(param_5 + 0x18) + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
  if ((uVar7 & 1) == 0) goto LAB_03901788;
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0();
  if ((uVar7 & 1) != 0) {
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Spark_SetOpacity(0x3f800000,lVar15,*(undefined8 *)(param_5 + 0x18),0);
    if (*(long *)(param_5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = Counter+Cut_24(*(long *)(param_5 + 0x18),0);
    lVar8 = *(long *)(param_5 + 0x18);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Transform+Enumerator_140(*(undefined4 *)(lVar8 + 0x48),*(undefined4 *)(lVar8 + 0x4c),
                    *(undefined4 *)(lVar8 + 0x50),lVar11,0);
    if (*(long *)(lVar15 + 0xb0) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = func_0x04d03288(*(long *)(lVar15 + 0xb0),*(undefined8 *)(param_5 + 0x18),
                            *(undefined8 *)PTR_DAT_07e77a80);
    if ((uVar7 & 1) == 0) {
      lVar11 = *(long *)(lVar15 + 0xb0);
      if (lVar11 == 0) {
LAB_03901a50:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar8 = *(long *)(lVar11 + 0x10);
      uVar17 = *(undefined8 *)(param_5 + 0x18);
      lVar13 = *(long *)PTR_DAT_07e77a78;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar8 == 0) goto LAB_03901a50;
      uVar24 = *(uint *)(lVar11 + 0x18);
      if (uVar24 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar11 + 0x18) = uVar24 + 1;
        puVar12 = (undefined8 *)(lVar8 + (long)(int)uVar24 * 8 + 0x20);
        *puVar12 = uVar17;
        func_0x0349d638(puVar12);
      }
      else {
        func_0x04d02eec(lVar11,uVar17,
                        *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  puVar1 = PTR_DAT_07e766e8;
  if (*(long *)(param_5 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar8 = *(long *)(param_5 + 0xc);
  lVar11 = *(long *)PTR_DAT_07e766e8;
  uVar17 = 0;
  if (*(char *)(*(long *)(param_5 + 0xe) + 0x70) != '\0') {
    uVar17 = 0xc2280000;
  }
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar1;
  }
  uVar25 = *(undefined4 *)(*(long *)(lVar11 + 0xb8) + 0xc);
  uVar20 = _UNK_0159dbe0;
  Counter+Spark_RoomPt(uVar17,0);
  uVar23 = Counter+Spark_U(0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar8 + 0xa0) = uVar23;
  *(undefined4 *)(lVar8 + 0xa4) = uVar20;
  *(undefined4 *)(lVar8 + 0xa8) = uVar25;
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = Counter+<>c__DisplayClass69_0_<HandBack>g__Done|0();
  if ((uVar7 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6b070,0);
  }
  lVar11 = *(long *)(param_5 + 0xc);
  uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
  func_0x060d31c4(uVar17,lVar11,*(undefined8 *)PTR_DAT_07e77ad0,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = Counter+<>c__DisplayClass69_0_<HandBack>g__Run|1(_UNK_0159ccd4,lVar11,uVar17,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_98 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar11,0);
  if (plStack_98 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_98[2] == '\0') {
    iStack_84 = 6;
    *param_5 = 6;
    *(long **)(param_5 + 0x1a) = plStack_98;
    func_0x0349d638();
    func_0x04686568(param_5 + 2,&plStack_98,param_5,*(undefined8 *)PTR_DAT_07e77ac8);
    return;
  }
LAB_039016f0:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_98,0);
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar11 = *(long *)(*(long *)(param_5 + 0xc) + 0x28);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Counter+Parcel_160(lVar11,0,0);
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_f8 = (long *)0x0;
  piStack_f0 = (int *)0x0;
  func_0x0579ffc8(&plStack_f8,*(undefined8 *)(param_5 + 0x18),
                  *(undefined8 *)(*(long *)(param_5 + 0xc) + 0x28),*(undefined8 *)PTR_DAT_07e77b20);
  plStack_e0 = (long *)0x0;
  piStack_d8 = (int *)0x0;
  pplStack_d0 = (long **)0x0;
  func_0x0508ba8c(&plStack_e0,plStack_f8,piStack_f0,*(undefined8 *)PTR_DAT_07e77ac0);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(int **)(lVar15 + 0x98) = piStack_d8;
  *(long **)(lVar15 + 0x90) = plStack_e0;
  *(long ***)(lVar15 + 0xa0) = pplStack_d0;
  func_0x0349d638(lVar15 + 0x98,0);
  *(undefined1 *)(lVar15 + 0x20) = 0;
  *(undefined1 *)(lVar15 + 0x58) = 0;
LAB_03901788:
  *param_5 = -2;
  piVar14 = param_5 + 0xc;
  piVar14[0] = 0;
  piVar14[1] = 0;
  func_0x0349d638(piVar14,0);
  piVar14 = param_5 + 0x16;
  piVar14[0] = 0;
  piVar14[1] = 0;
  func_0x0349d638(piVar14,0);
  piVar14 = param_5 + 0x18;
  piVar14[0] = 0;
  piVar14[1] = 0;
  func_0x0349d638(piVar14,0);
  TweenTaskBuilder_SetResult(param_5 + 2,0);
  return;
}
//## Counter+<HandBack>d__69.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void Counter+<HandBack>d__69_SetStateMachine(long param_1,undefined8 param_2)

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
//## Counter+<Play>d__61.MoveNext :: private override void MoveNext() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<Play>d__61_MoveNext(undefined1 param_1 [16],float param_2,float param_3,float param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_90;
  long *plStack_88;
  
  if ((bRam00000000083081c7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf48);
    func_0x0349d694(PTR_DAT_07e64468);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e6c2c0);
    func_0x0349d694(PTR_DAT_07e6c578);
    func_0x0349d694(PTR_DAT_07e64910);
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e77aa0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e76690);
    func_0x0349d694(PTR_DAT_07e67310);
    func_0x0349d694(PTR_DAT_07e77a78);
    func_0x0349d694(PTR_DAT_07e77a80);
    func_0x0349d694(PTR_DAT_07e68d58);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64c88);
    func_0x0349d694(PTR_DAT_07e77b30);
    func_0x0349d694(PTR_DAT_07e74940);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e77b38);
    func_0x0349d694(PTR_DAT_07e77b40);
    func_0x0349d694(PTR_DAT_07e77b48);
    func_0x0349d694(PTR_DAT_07e77b50);
    func_0x0349d694(PTR_DAT_07e77b58);
    func_0x0349d694(PTR_DAT_07e77b60);
    func_0x0349d694(PTR_DAT_07e77b68);
    func_0x0349d694(PTR_DAT_07e77b70);
    func_0x0349d694(PTR_DAT_07e77b78);
    func_0x0349d694(PTR_DAT_07e77b80);
    func_0x0349d694(PTR_DAT_07e77b88);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e6ae00);
    func_0x0349d694(PTR_DAT_07e6aec8);
    func_0x0349d694(PTR_DAT_07e70430);
    func_0x0349d694(PTR_DAT_07e6aed8);
    func_0x0349d694(PTR_DAT_07e6af10);
    func_0x0349d694(PTR_DAT_07e6af28);
    func_0x0349d694(PTR_DAT_07e6af40);
    func_0x0349d694(PTR_DAT_07e71cc0);
    func_0x0349d694(PTR_DAT_07e77b90);
    func_0x0349d694(PTR_DAT_07e6aa08);
    func_0x0349d694(PTR_DAT_07e6afd0);
    func_0x0349d694(PTR_DAT_07e76670);
    func_0x0349d694(PTR_DAT_07e6fb80);
    func_0x0349d694(PTR_DAT_07e77b98);
    bRam00000000083081c7 = 1;
  }
  lVar11 = *(long *)(param_5 + 6);
  plStack_88 = (long *)0x0;
  uStack_90 = 0;
  switch(*param_5) {
  case 0:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
code_r0x03902a24:
    TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    break;
  case 1:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03902af8;
  case 2:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03902b38;
  case 3:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03902e08;
  case 4:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03902f74;
  case 5:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03903218;
  case 6:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03903300;
  case 7:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x039035f8;
  case 8:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03903a98;
  case 9:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03903af4;
  case 10:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03903d0c;
  case 0xb:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03903e0c;
  case 0xc:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03903f24;
  case 0xd:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x03904074;
  case 0xe:
    plVar5 = (long *)(param_5 + 0x1e);
    plVar13 = (long *)*plVar5;
    if ((plVar13 != (long *)0x0) && (*plVar13 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar13);
    }
    *plVar5 = 0;
    plStack_88 = plVar13;
    func_0x0349d638(plVar5,0);
    *param_5 = 0xffffffff;
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto code_r0x0390437c;
  default:
    lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77b70);
    Object+object_Object(lVar6,0);
    plVar5 = (long *)(param_5 + 0x12);
    *plVar5 = lVar6;
    func_0x0349d638(plVar5,lVar6);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar5 + 0x18) = *(undefined8 *)(param_5 + 6);
    func_0x0349d638();
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar5 + 0x28) = *(undefined8 *)(param_5 + 8);
    func_0x0349d638();
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar5 + 200) = *(undefined8 *)(param_5 + 10);
    func_0x0349d638();
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar6 = *plVar5;
    iVar1 = *(int *)(lVar11 + 0x5c) + 1;
    *(int *)(lVar11 + 0x5c) = iVar1;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(int *)(lVar6 + 0x10) = iVar1;
    plVar13 = (long *)(lVar11 + 0x68);
    if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Gate_Fire(*plVar13,0);
    puVar2 = PTR_DAT_07e76690;
    lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76690);
    Counter+Gate_Gate(lVar6,0);
    *plVar13 = lVar6;
    func_0x0349d638(plVar13,lVar6);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(long *)(*plVar5 + 0x30) = *plVar13;
    func_0x0349d638();
    plVar13 = (long *)(lVar11 + 0x60);
    if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Gate_Fire(*plVar13,0);
    Counter+Spark_Leave(lVar11,0);
    Counter+Spark_Build(lVar11,0);
    uVar7 = *(undefined8 *)puVar2;
    *(undefined1 *)(lVar11 + 0x58) = 0;
    *(undefined1 *)(lVar11 + 0x20) = 1;
    *(undefined1 *)(lVar11 + 0xb8) = 0;
    lVar6 = func_0x0349d930(uVar7);
    Counter+Gate_Gate(lVar6,0);
    *plVar13 = lVar6;
    func_0x0349d638(plVar13,lVar6);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(long *)(*plVar5 + 0x20) = *plVar13;
    func_0x0349d638();
    Counter+Spark_ShowRoom(lVar11,1,0);
    puVar2 = PTR_DAT_07e639f0;
    lVar6 = *plVar5;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = *(undefined8 *)(lVar6 + 200);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar8 & 1) == 0) {
      if (cRam00000000083073e8 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e8 = '\x01';
      }
      puVar10 = *(undefined4 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      uVar15 = *puVar10;
      param_2 = (float)puVar10[1];
      param_3 = (float)puVar10[2];
    }
    else {
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*plVar5 + 200);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar15 = Transform+Enumerator_148(lVar9,0);
    }
    *(undefined4 *)(lVar6 + 0xd0) = uVar15;
    *(float *)(lVar6 + 0xd4) = param_2;
    *(float *)(lVar6 + 0xd8) = param_3;
    lVar6 = *plVar5;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = *(undefined8 *)(lVar6 + 200);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar8 & 1) == 0) {
      if (cRam00000000083073eb == '\0') {
        func_0x0349d694(PTR_DAT_07e64320);
        cRam00000000083073eb = '\x01';
      }
      puVar10 = *(undefined4 **)(*(long *)PTR_DAT_07e64320 + 0xb8);
      uVar15 = *puVar10;
      param_2 = (float)puVar10[1];
      param_3 = (float)puVar10[2];
      param_4 = (float)puVar10[3];
    }
    else {
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*plVar5 + 200);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar15 = Transform+Enumerator_144(lVar9,0);
    }
    *(undefined4 *)(lVar6 + 0xe0) = uVar15;
    *(float *)(lVar6 + 0xe4) = param_2;
    *(float *)(lVar6 + 0xe8) = param_3;
    *(float *)(lVar6 + 0xec) = param_4;
    lVar6 = *plVar5;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = *(undefined8 *)(lVar6 + 200);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    uVar15 = 0x3f800000;
    if ((uVar8 & 1) != 0) {
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*plVar5 + 200);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar15 = Transform+Enumerator_148(lVar9,0);
    }
    *(undefined4 *)(lVar6 + 0xdc) = uVar15;
    Counter+Spark_SetLens(_UNK_0159d820,lVar11,0);
    Counter+Spark_CounterView(&uStack_b0,lVar11,0);
    uVar20 = uStack_a4;
    uVar19 = uStack_a8;
    uVar17 = uStack_ac;
    uVar15 = uStack_b0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    func_0x050a45bc(uVar15,uVar17,uVar19,&uStack_b0,*(undefined8 *)PTR_DAT_07e68d58);
    Counter+Spark_SetView(uVar20,uStack_a0,uStack_9c,lVar11,CONCAT44(uStack_ac,uStack_b0),
                    CONCAT44(uStack_a4,uStack_a8),0);
    Counter+Spark_SetCinematic(lVar11,1,0);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Counter+Spark_HideDevice(lVar11,*(undefined8 *)(*plVar5 + 200),1,0);
    lVar9 = *(long *)(param_5 + 0x12);
    lVar6 = *(long *)PTR_DAT_07e71cc0;
    if (*(long *)(param_5 + 0xe) != 0) {
      lVar6 = *(long *)(param_5 + 0xe);
    }
    uVar7 = Counter+Spark_CustomerCut(lVar11,*(undefined8 *)(param_5 + 0xc),lVar6,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    puVar14 = (undefined8 *)(lVar9 + 0xa0);
    *puVar14 = uVar7;
    func_0x0349d638(puVar14);
    if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(lVar11 + 0x80) = *(undefined8 *)(*plVar5 + 0xa0);
    func_0x0349d638();
    if (*(long *)(param_5 + 0x10) != 0) {
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(*plVar5 + 0x30);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = Counter+Gate_Race(lVar6,*(long *)(param_5 + 0x10),0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
      if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((char)plStack_88[2] == '\0') {
        *param_5 = 0;
        *(long **)(param_5 + 0x1e) = plStack_88;
        func_0x0349d638();
        func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
        return;
      }
      goto code_r0x03902a24;
    }
  }
  *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)PTR_DAT_07e77b90;
  func_0x0349d638();
  if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
  if ((uVar8 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6aed8,0);
  }
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar12 = *(undefined8 *)(lVar6 + 0xa0);
  uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77aa0);
  func_0x0484ee84(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b50,0);
  lVar6 = Counter+Spark_Appear(lVar11,uVar12,uVar7,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
  if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_88[2] == '\0') {
    *param_5 = 1;
    *(long **)(param_5 + 0x1e) = plStack_88;
    func_0x0349d638();
    func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
    return;
  }
code_r0x03902af8:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
  if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Wait|3(_UNK_0159d148);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
  if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_88[2] == '\0') {
    *param_5 = 2;
    *(long **)(param_5 + 0x1e) = plStack_88;
    func_0x0349d638();
    func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
    return;
  }
code_r0x03902b38:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)PTR_DAT_07e77b98;
  func_0x0349d638();
  lVar9 = *(long *)(param_5 + 0x12);
  lVar6 = Counter+Spark_24(lVar11,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = Counter+Spark_CardboardBox(*(undefined4 *)(lVar6 + 0x90),lVar11,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  puVar14 = (undefined8 *)(lVar9 + 0x38);
  *puVar14 = uVar7;
  func_0x0349d638(puVar14);
  if (*(long *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(char *)(*(long *)(param_5 + 0xc) + 0x70) == '\0') {
    fVar16 = (float)Random+State_40(0);
    fVar16 = fVar16 * 12.0;
    fVar18 = 30.0;
  }
  else {
    fVar16 = (float)Random+State_40(0);
    fVar16 = fVar16 * 4.0;
    fVar18 = 38.0;
  }
  lVar6 = *(long *)(param_5 + 0x12);
  if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar19 = 0xc0000000;
  uVar15 = _UNK_0159d9e0;
  Counter+Spark_RoomPt(-(fVar16 + fVar18),0);
  uVar17 = Counter+Spark_U(0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar6 + 0x4c) = uVar17;
  *(undefined4 *)(lVar6 + 0x50) = uVar15;
  *(undefined4 *)(lVar6 + 0x54) = uVar19;
  lVar9 = *(long *)(param_5 + 0x12);
  lVar6 = Counter+Spark_24(lVar11,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar18 = _UNK_0159d728 / (*(float *)(lVar6 + 0x90) * 1.25);
  fVar16 = 1.0;
  if (fVar18 <= 1.0) {
    fVar16 = fVar18;
  }
  *(float *)(lVar9 + 0x58) = fVar16;
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
  if (cRam00000000083073e9 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    lVar6 = *(long *)(param_5 + 0x12);
    cRam00000000083073e9 = '\x01';
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar16 = *(float *)(lVar6 + 0x58);
  lVar6 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  Transform+Enumerator_140(fVar16 * *(float *)(lVar6 + 0xc),fVar16 * *(float *)(lVar6 + 0x10),
                  *(float *)(lVar6 + 0x14) * fVar16,lVar9,0);
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  param_4 = *(float *)(lVar6 + 0x54);
  *(ulong *)(lVar6 + 0x40) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x4c) >> 0x20) +
                (float)((ulong)_UNK_015a3720 >> 0x20),
                (float)*(undefined8 *)(lVar6 + 0x4c) + (float)_UNK_015a3720);
  *(float *)(lVar6 + 0x48) = param_4 + 0.0;
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  param_2 = *(float *)(lVar6 + 0x44);
  param_3 = *(float *)(lVar6 + 0x48);
  Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0x40),lVar9,0);
  if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(lVar6 + 0x10);
  uStack_b0 = 0;
  uStack_ac = (undefined4)_UNK_015a4cc0;
  uStack_a8 = (undefined4)((ulong)_UNK_015a4cc0 >> 0x20);
  Quaternion_Internal_FromEulerRad(&uStack_b0,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Transform+Enumerator_140(lVar6,0);
  lVar6 = *(long *)(param_5 + 0x12);
  uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
  func_0x060d31c4(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b58,0);
  uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
  func_0x0483ad00(uVar12,0,*(undefined8 *)PTR_DAT_07e6c2c0,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Run|2(_UNK_0159d8dc,lVar6,uVar7,uVar12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
  if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_88[2] == '\0') {
    *param_5 = 3;
    *(long **)(param_5 + 0x1e) = plStack_88;
    func_0x0349d638();
    func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
    return;
  }
code_r0x03902e08:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
  if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = *(undefined8 *)(lVar6 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar8 & 1) != 0) {
    lVar6 = *(long *)(param_5 + 0x12);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar9 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    param_2 = *(float *)(lVar6 + 0x50);
    param_3 = *(float *)(lVar6 + 0x54);
    Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0x4c),lVar9,0);
  }
  if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
  if ((uVar8 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
      func_0x0349d814();
    }
    GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6aec8,0);
    if (*(int *)(*(long *)PTR_DAT_07e67310 + 0xe4) == 0) {
      func_0x0349d814();
    }
    HapticUtility+HapticVoice_Play(1,0);
  }
  lVar6 = *(long *)(param_5 + 0x12);
  uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
  func_0x060d31c4(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b60,0);
  uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
  func_0x0483ad00(uVar12,0,*(undefined8 *)PTR_DAT_07e6c578,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Run|2(_UNK_0159d468,lVar6,uVar7,uVar12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
  if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_88[2] == '\0') {
    *param_5 = 4;
    *(long **)(param_5 + 0x1e) = plStack_88;
    func_0x0349d638();
    func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
    return;
  }
code_r0x03902f74:
  TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
  puVar2 = PTR_DAT_07e639f0;
  if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = *(undefined8 *)(lVar6 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar8 & 1) != 0) {
    lVar6 = *(long *)(param_5 + 0x12);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar9 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
    if (cRam00000000083073e9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      lVar6 = *(long *)(param_5 + 0x12);
      cRam00000000083073e9 = '\x01';
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar16 = *(float *)(lVar6 + 0x58);
    lVar6 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    param_4 = *(float *)(lVar6 + 0x10);
    param_3 = *(float *)(lVar6 + 0x14) * fVar16;
    param_2 = fVar16 * param_4;
    Transform+Enumerator_140(fVar16 * *(float *)(lVar6 + 0xc),lVar9,0);
  }
  lVar6 = *(long *)(param_5 + 0x12);
  if (*(long *)(param_5 + 0x14) == 0) {
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
LAB_039032d4:
    lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Wait|3(_UNK_0159ce0c);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plStack_88[2] == '\0') {
      *param_5 = 6;
      *(long **)(param_5 + 0x1e) = plStack_88;
      func_0x0349d638();
      func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
      return;
    }
code_r0x03903300:
    TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  else {
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(int *)(lVar6 + 0x10) != *(int *)(*(long *)(lVar6 + 0x18) + 0x5c)) goto LAB_039032d4;
    if (*(long *)(lVar6 + 0xa0) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar6 + 0xa0) + 0x10);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar8 & 1) != 0) {
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Counter+Spark_SetOpacity(0x3f800000,lVar11,*(undefined8 *)(*(long *)(param_5 + 0x12) + 0xa0),0);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0xa0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = Counter+Cut_24(lVar6,0);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*(long *)(param_5 + 0x12) + 0xa0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Transform+Enumerator_140(*(undefined4 *)(lVar9 + 0x48),*(undefined4 *)(lVar9 + 0x4c),
                      *(undefined4 *)(lVar9 + 0x50),lVar6,0);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0xa0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = Counter+Cut_24(lVar6,0);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*(long *)(param_5 + 0x12) + 0xa0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      param_2 = *(float *)(lVar9 + 0x5c);
      param_3 = *(float *)(lVar9 + 0x60);
      Transform+Enumerator_140(*(undefined4 *)(lVar9 + 0x58),lVar6,0);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar11 + 0xb0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar8 = func_0x04d03288(*(long *)(lVar11 + 0xb0),
                              *(undefined8 *)(*(long *)(param_5 + 0x12) + 0xa0),
                              *(undefined8 *)PTR_DAT_07e77a80);
      if ((uVar8 & 1) == 0) {
        if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(long *)(lVar11 + 0xb0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x03045208(*(long *)(lVar11 + 0xb0),*(undefined8 *)(*(long *)(param_5 + 0x12) + 0xa0),
                        *(undefined8 *)PTR_DAT_07e77a78);
      }
    }
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = *(undefined8 *)(lVar6 + 0x10);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar8 & 1) != 0) {
      lVar6 = *(long *)(param_5 + 0x12);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      param_2 = *(float *)(lVar6 + 0x50);
      param_3 = *(float *)(lVar6 + 0x54);
      Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0x4c),lVar9,0);
    }
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar6 = *(long *)(param_5 + 0x14);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar9 = *(long *)(*(long *)(param_5 + 0x12) + 0x30);
    uVar7 = (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar6 + 0x28))
    ;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940(uVar7,uVar7);
    }
    lVar6 = Counter+Gate_Race(lVar9,uVar7,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plStack_88[2] == '\0') {
      *param_5 = 5;
      *(long **)(param_5 + 0x1e) = plStack_88;
      func_0x0349d638();
      func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
      return;
    }
code_r0x03903218:
    TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined1 *)(lVar11 + 0xb8) = 1;
    puVar2 = PTR_DAT_07e76690;
    lVar6 = *(long *)(param_5 + 0x12);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(int *)(lVar6 + 0x10) == *(int *)(*(long *)(lVar6 + 0x18) + 0x5c)) {
      *(undefined1 *)(lVar11 + 0x58) = 0;
      uVar7 = func_0x0349d930(*(undefined8 *)puVar2);
      Counter+Gate_Gate(uVar7,0);
      puVar14 = (undefined8 *)(lVar11 + 0x60);
      *puVar14 = uVar7;
      func_0x0349d638(puVar14,uVar7);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(*(long *)(param_5 + 0x12) + 0x20) = *puVar14;
      func_0x0349d638();
      lVar6 = *(long *)(param_5 + 0x12);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
    if (*(long *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((*(int *)(lVar6 + 0x10) == *(int *)(*(long *)(lVar6 + 0x18) + 0x5c)) &&
       (*(long *)(param_5 + 0x16) != 0)) {
      Counter+Spark_SetPose(lVar11,*(long *)(param_5 + 0x16),0);
    }
  }
  *(undefined1 *)(lVar11 + 0xb8) = 1;
  puVar2 = PTR_DAT_07e76690;
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar6 + 0x10) == *(int *)(*(long *)(lVar6 + 0x18) + 0x5c)) {
    *(undefined1 *)(lVar11 + 0x58) = 0;
    uVar7 = func_0x0349d930(*(undefined8 *)puVar2);
    Counter+Gate_Gate(uVar7,0);
    puVar14 = (undefined8 *)(lVar11 + 0x60);
    *puVar14 = uVar7;
    func_0x0349d638(puVar14,uVar7);
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*(long *)(param_5 + 0x12) + 0x20) = *puVar14;
    func_0x0349d638();
  }
  *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)PTR_DAT_07e70430;
  func_0x0349d638();
  if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
    func_0x0349d814();
  }
  GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6af10,0);
  lVar9 = *(long *)(param_5 + 0x12);
  lVar6 = Counter+Spark_24(lVar11,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = Component_148(*(long *)(lVar6 + 0x10),0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  puVar14 = (undefined8 *)(lVar9 + 0x60);
  *puVar14 = uVar7;
  func_0x0349d638(puVar14);
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar15 = Transform+Enumerator_148(*(long *)(lVar6 + 0x60),0);
  *(undefined4 *)(lVar6 + 0x68) = uVar15;
  *(float *)(lVar6 + 0x6c) = param_2;
  *(float *)(lVar6 + 0x70) = param_3;
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar15 = Transform+Enumerator_144(*(long *)(lVar6 + 0x60),0);
  *(undefined4 *)(lVar6 + 0x74) = uVar15;
  *(float *)(lVar6 + 0x78) = param_2;
  cVar4 = cRam00000000083073e8;
  *(float *)(lVar6 + 0x7c) = param_3;
  *(float *)(lVar6 + 0x80) = param_4;
  if (cVar4 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073e8 = '\x01';
  }
  puVar10 = *(undefined4 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  uVar15 = puVar10[1];
  uVar17 = puVar10[2];
  Counter+Spark_SetView(*puVar10,lVar11,0,0,0);
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar19 = Transform+Enumerator_144(*(long *)(lVar6 + 0x60),0);
  *(undefined4 *)(lVar6 + 0x84) = uVar19;
  *(undefined4 *)(lVar6 + 0x88) = uVar15;
  *(undefined4 *)(lVar6 + 0x8c) = uVar17;
  *(float *)(lVar6 + 0x90) = param_4;
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0x68),*(undefined4 *)(lVar6 + 0x6c),
                  *(undefined4 *)(lVar6 + 0x70),*(long *)(lVar6 + 0x60),0);
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0x74),*(undefined4 *)(lVar6 + 0x78),
                  *(undefined4 *)(lVar6 + 0x7c),*(undefined4 *)(lVar6 + 0x80),
                  *(long *)(lVar6 + 0x60),0);
  lVar6 = *(long *)(param_5 + 0x12);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar6 + 0x98) = 0x3df5c28f;
  *(undefined4 *)(lVar6 + 0x94) = *(undefined4 *)(lVar6 + 0xd0);
  *(undefined4 *)(lVar6 + 0x9c) = *(undefined4 *)(lVar6 + 0xd8);
  if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = *(undefined8 *)(lVar6 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar8 & 1) == 0) {
    if (cRam00000000083073eb == '\0') {
      func_0x0349d694(PTR_DAT_07e64320);
      cRam00000000083073eb = '\x01';
    }
  }
  else {
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Transform+Enumerator_144(lVar6,0);
  }
  lVar6 = *(long *)(param_5 + 0x12);
  uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
  func_0x060d31c4(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b68,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Run|2(0x3f800000,lVar6,uVar7,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
  if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((char)plStack_88[2] == '\0') {
    *param_5 = 7;
    *(long **)(param_5 + 0x1e) = plStack_88;
    func_0x0349d638();
    func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
  }
  else {
code_r0x039035f8:
    TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = *(undefined8 *)(lVar6 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar8 & 1) != 0) {
      lVar6 = *(long *)(param_5 + 0x12);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0x94),*(undefined4 *)(lVar6 + 0x98),
                      *(undefined4 *)(lVar6 + 0x9c),lVar9,0);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (cRam00000000083073eb == '\0') {
        func_0x0349d694(PTR_DAT_07e64320);
        cRam00000000083073eb = '\x01';
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      puVar10 = *(undefined4 **)(*(long *)PTR_DAT_07e64320 + 0xb8);
      Transform+Enumerator_140(*puVar10,puVar10[1],puVar10[2],puVar10[3],lVar6,0);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (cRam00000000083073e9 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e9 = '\x01';
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      Transform+Enumerator_140(*(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10),
                      *(undefined4 *)(lVar9 + 0x14),lVar6,0);
    }
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
    if ((uVar8 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
        func_0x0349d814();
      }
      GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6afd0,0);
    }
    if (*(int *)(*(long *)PTR_DAT_07e64c88 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Quality_CounterUp(0,0);
    fVar16 = _UNK_0159ceb8;
    lVar6 = *(long *)(param_5 + 0x12);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar15 = *(undefined4 *)(lVar6 + 0x94);
    param_4 = *(float *)(lVar6 + 0x9c);
    fVar18 = *(float *)(*(long *)(lVar6 + 0x38) + 0x18) + _UNK_0159ceb8;
    param_5[0x1c] = param_4;
    param_5[0x1a] = uVar15;
    param_5[0x1b] = fVar18;
    if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar18 = *(float *)(*(long *)(lVar6 + 0x38) + 0x18) * _UNK_0159da3c;
    param_3 = *(float *)(lVar6 + 0x9c);
    *(float *)(lVar6 + 0xb4) = param_3;
    param_2 = *(float *)(lVar6 + 0x94);
    *(float *)(lVar6 + 0xac) = param_2;
    *(float *)(lVar6 + 0xb0) = fVar18 + fVar16;
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
    if ((uVar8 & 1) == 0) {
      lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77b88);
      Object+object_Object(lVar6,0);
      plVar5 = (long *)(param_5 + 0x18);
      *plVar5 = lVar6;
      func_0x0349d638(plVar5,lVar6);
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(*plVar5 + 0x20) = *(undefined8 *)(param_5 + 0x12);
      func_0x0349d638();
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)PTR_DAT_07e76670;
      func_0x0349d638();
      puVar2 = PTR_DAT_07e68600;
      lVar6 = *plVar5;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined1 *)(lVar6 + 0x18) = 1;
      uVar7 = func_0x0349d930(*(undefined8 *)puVar2);
      TweenTask+<>c__DisplayClass10_0_TweenTask(uVar7,0);
      *(undefined8 *)(lVar6 + 0x10) = uVar7;
      func_0x0349d638((undefined8 *)(lVar6 + 0x10),uVar7);
      puVar3 = PTR_DAT_07e64468;
      lVar6 = *plVar5;
      uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
      Action_Action(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b78,0);
      *(undefined8 *)(lVar11 + 0x70) = uVar7;
      func_0x0349d638((undefined8 *)(lVar11 + 0x70),uVar7);
      *(undefined4 *)(lVar11 + 0xc0) = *(undefined4 *)(lVar11 + 0xbc);
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(*plVar5 + 0x20);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(lVar11 + 0x78) = *(undefined8 *)(lVar6 + 0x38);
      func_0x0349d638();
      lVar6 = *(long *)(lVar11 + 0x28);
      if (lVar6 != 0) {
        (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),1,*(undefined8 *)(lVar6 + 0x28));
      }
      lVar6 = *plVar5;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar6 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar12 = *(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x38);
      uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64910);
      func_0x063b8b50(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b80,0);
      Counter+Spark_Rock(lVar11,uVar12,uVar7,0);
      Counter+Spark_ShowLabel(lVar11,1,0);
      lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
      TweenTask+<>c__DisplayClass10_0_TweenTask(lVar6,0);
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*plVar5 + 0x10);
      uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
      puVar2 = PTR_DAT_07e74940;
      Action_Action(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e74940,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar9,uVar7,0);
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*plVar5 + 0x20);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(lVar9 + 0x20);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = Counter+Gate_Wait(lVar9,0);
      uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
      Action_Action(uVar7,lVar6,*(undefined8 *)puVar2,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar9,uVar7,0);
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(*plVar5 + 0x20);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(lVar9 + 0x30);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = Counter+Gate_Wait(lVar9,0);
      uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
      Action_Action(uVar7,lVar6,*(undefined8 *)puVar2,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      TweenTask+<>c__DisplayClass10_0_OnCompleted(lVar9,uVar7,0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
      if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((char)plStack_88[2] == '\0') {
        *param_5 = 8;
        *(long **)(param_5 + 0x1e) = plStack_88;
        func_0x0349d638();
        func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
        return;
      }
code_r0x03903a98:
      TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
      if (*(long *)(param_5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(*(long *)(param_5 + 0x18) + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar8 = Counter+<<Play>g__WaitReady_<Play>g__NotReady|4();
      if ((uVar8 & 1) != 0) {
        if (*(long *)(param_5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(*(long *)(param_5 + 0x18) + 0x20);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = Counter+<<Play>g__WaitReady_<Play>g__WaitReady|5(lVar6,1);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
        if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if ((char)plStack_88[2] == '\0') {
          *param_5 = 9;
          *(long **)(param_5 + 0x1e) = plStack_88;
          func_0x0349d638();
          func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
          return;
        }
code_r0x03903af4:
        TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
      }
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Counter+Spark_ShowLabel(lVar11,0,0);
      plVar5 = (long *)(param_5 + 0x18);
      lVar6 = *plVar5;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = *(long *)(lVar6 + 0x20);
      *(undefined1 *)(lVar6 + 0x18) = 0;
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(int *)(lVar9 + 0x10) == *(int *)(*(long *)(lVar9 + 0x18) + 0x5c)) {
        *(undefined8 *)(lVar11 + 0x70) = 0;
        func_0x0349d638((undefined8 *)(lVar11 + 0x70),0);
        *(undefined8 *)(lVar11 + 0x78) = 0;
        func_0x0349d638((undefined8 *)(lVar11 + 0x78),0);
        lVar6 = *(long *)(lVar11 + 0x28);
        if (lVar6 != 0) {
          (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),0,*(undefined8 *)(lVar6 + 0x28))
          ;
        }
      }
      if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(*plVar5 + 0x20);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(lVar6 + 0x38);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar7 = *(undefined8 *)(lVar6 + 0x10);
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
      if ((uVar8 & 1) != 0) {
        if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(*plVar5 + 0x20);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(lVar6 + 0x38);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (cRam00000000083073eb == '\0') {
          func_0x0349d694(PTR_DAT_07e64320);
          cRam00000000083073eb = '\x01';
        }
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        puVar10 = *(undefined4 **)(*(long *)PTR_DAT_07e64320 + 0xb8);
        param_4 = (float)puVar10[3];
        Transform+Enumerator_140(*puVar10,puVar10[1],puVar10[2],param_4,lVar6,0);
        if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(*plVar5 + 0x20);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(lVar6 + 0x38);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (cRam00000000083073e9 == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073e9 = '\x01';
        }
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
        Transform+Enumerator_140(*(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10),
                        *(undefined4 *)(lVar9 + 0x14),lVar6,0);
        if (*plVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(*plVar5 + 0x20);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(long *)(lVar6 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        param_2 = *(float *)(lVar6 + 0x98);
        param_3 = *(float *)(lVar6 + 0x9c);
        Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0x94),param_2,param_3,lVar9,0);
      }
      *plVar5 = 0;
      func_0x0349d638(plVar5,0);
    }
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar8 = Counter+<<Play>g__WaitReady_<Play>g__NotReady|4();
    if ((uVar8 & 1) != 0) {
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = Counter+<<Play>g__WaitReady_<Play>g__WaitReady|5(*(long *)(param_5 + 0x12),0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
      if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((char)plStack_88[2] == '\0') {
        *param_5 = 10;
        *(long **)(param_5 + 0x1e) = plStack_88;
        func_0x0349d638();
        func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
        return;
      }
code_r0x03903d0c:
      TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
    }
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)PTR_DAT_07e6aa08;
    func_0x0349d638();
    if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
    if ((uVar8 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
        func_0x0349d814();
      }
      GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6af40,0);
    }
    lVar6 = *(long *)(param_5 + 0x12);
    uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
    func_0x060d31c4(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b38,0);
    uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
    func_0x0483ad00(uVar12,0,*(undefined8 *)PTR_DAT_07e6c2c0,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Run|2(_UNK_0159d78c,lVar6,uVar7,uVar12);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
    if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plStack_88[2] == '\0') {
      *param_5 = 0xb;
      *(long **)(param_5 + 0x1e) = plStack_88;
      func_0x0349d638();
      func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
    }
    else {
code_r0x03903e0c:
      TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
      if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
      if ((uVar8 & 1) == 0) {
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar15 = param_5[0x1a];
        param_2 = (float)param_5[0x1b];
        param_3 = (float)param_5[0x1c];
        lVar6 = Counter+Spark_24(lVar11,0);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        param_4 = *(float *)(lVar6 + 0x90);
        if (*(int *)(*(long *)PTR_DAT_07e669e0 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07e669e0);
        }
        param_4 = param_4 * _UNK_0159c990;
        WorldFx+Spark_Peanuts(uVar15,param_2,param_3,param_4,0x3fc00000,0x1a,0);
      }
      lVar6 = *(long *)(param_5 + 0x12);
      uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
      func_0x060d31c4(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b40,0);
      uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
      func_0x0483ad00(uVar12,0,*(undefined8 *)PTR_DAT_07e6c578,0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Run|2(_UNK_0159da3c,lVar6,uVar7,uVar12);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
      if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((char)plStack_88[2] == '\0') {
        *param_5 = 0xc;
        *(long **)(param_5 + 0x1e) = plStack_88;
        func_0x0349d638();
        func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
      }
      else {
code_r0x03903f24:
        TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
        if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar7 = *(undefined8 *)(lVar6 + 0x10);
        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
        if ((uVar8 & 1) != 0) {
          if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          Counter+Parcel_Tie(0,lVar6,0);
          if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          Counter+Parcel_Open(0x3f800000,lVar6,0);
          if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 0x38);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (cRam00000000083073e9 == '\0') {
            func_0x0349d694(PTR_DAT_07e640a8);
            cRam00000000083073e9 = '\x01';
          }
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar9 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
          param_2 = *(float *)(lVar9 + 0x10);
          param_3 = *(float *)(lVar9 + 0x14);
          Transform+Enumerator_140(*(undefined4 *)(lVar9 + 0xc),param_2,param_3,lVar6,0);
        }
        puVar2 = PTR_DAT_07e766e8;
        lVar6 = *(long *)PTR_DAT_07e766e8;
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814();
          lVar6 = *(long *)puVar2;
        }
        if (**(char **)(lVar6 + 0xb8) != '\0') {
          if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
          if ((uVar8 & 1) == 0) {
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            *(undefined1 *)(lVar11 + 0x30) = 1;
            if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Wait|3(0x40200000);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
            if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if ((char)plStack_88[2] == '\0') {
              *param_5 = 0xd;
              *(long **)(param_5 + 0x1e) = plStack_88;
              func_0x0349d638();
              func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
              return;
            }
code_r0x03904074:
            TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            *(undefined1 *)(lVar11 + 0x30) = 0;
          }
        }
        if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
        if ((uVar8 & 1) == 0) {
          uVar15 = param_5[0x1a];
          uVar17 = param_5[0x1b];
          uVar19 = param_5[0x1c];
          if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar20 = Counter+Spark_UiKit_Hex(0xffe7a8,0);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar6 = Counter+Spark_24(lVar11,0);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          Counter+Spark_Sparkle(uVar15,uVar17,uVar19,uVar20,param_2,param_3,param_4,
                          *(float *)(lVar6 + 0x90) * _UNK_0159c990,lVar11,0x16,1,0);
        }
        lVar6 = *(long *)(param_5 + 0x12);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(long *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(int *)(lVar6 + 0x10) == *(int *)(*(long *)(lVar6 + 0x18) + 0x5c)) {
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          Counter+Spark_HideDevice(lVar11,*(undefined8 *)(lVar6 + 200),0,0);
          if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar7 = *(undefined8 *)(*(long *)(param_5 + 0x12) + 200);
          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
          if ((uVar8 & 1) != 0) {
            if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 200);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar6 = Component_148(lVar6,0);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            GameObject_SetActive(lVar6,1,0);
          }
          if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar8 = Counter+<<Play>g__WaitReady_<Play>g__Done|1();
          if ((uVar8 & 1) == 0) {
            if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6af28,0);
            GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6ae00,0);
            uVar15 = param_5[0x1a];
            uVar17 = param_5[0x1b];
            uVar19 = param_5[0x1c];
            lVar6 = Counter+Spark_24(lVar11,0);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            fVar16 = *(float *)(lVar6 + 0x90);
            if (*(int *)(*(long *)PTR_DAT_07e669e0 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07e669e0);
            }
            WorldFx+Spark_Peanuts(uVar15,uVar17,uVar19,fVar16 * _UNK_0159c990,_UNK_0159ce08,0x14,0);
          }
          *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)PTR_DAT_07e6fb80;
          func_0x0349d638();
          lVar9 = *(long *)(param_5 + 0x12);
          uVar7 = *(undefined8 *)(param_5 + 0x1a);
          fVar16 = (float)param_5[0x1c];
          lVar6 = Counter+Spark_24(lVar11,0);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          *(ulong *)(lVar9 + 0xb8) =
               CONCAT44((float)((ulong)uVar7 >> 0x20) + *(float *)(lVar6 + 0x90) * _UNK_0159cd68,
                        (float)uVar7 + 0.0);
          *(float *)(lVar9 + 0xc0) = fVar16 + 0.0;
          puVar2 = PTR_DAT_07e6bf48;
          lVar6 = *(long *)(param_5 + 0x12);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          *(undefined1 *)(lVar6 + 0xa8) = 0;
          uVar7 = func_0x0349d930(*(undefined8 *)puVar2);
          func_0x060d31c4(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e77b48,0);
          uVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
          func_0x0483ad00(uVar12,0,*(undefined8 *)PTR_DAT_07e6c578,0);
          lVar6 = Counter+<<Play>g__WaitReady_<Play>g__Run|2(_UNK_0159d14c,lVar6,uVar7,uVar12);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          plStack_88 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar6,0);
          if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((char)plStack_88[2] == '\0') {
            *param_5 = 0xe;
            *(long **)(param_5 + 0x1e) = plStack_88;
            func_0x0349d638();
            func_0x046866d4(param_5 + 2,&plStack_88,param_5,*(undefined8 *)PTR_DAT_07e77b30);
            return;
          }
code_r0x0390437c:
          TweenTask+<>c__DisplayClass10_0_GetResult(plStack_88,0);
          if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar7 = *(undefined8 *)(*(long *)(param_5 + 0x12) + 0x38);
          if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Counter+Spark_KillParcel(uVar7,0);
          lVar6 = *(long *)(param_5 + 0x12);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(long *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(int *)(lVar6 + 0x10) == *(int *)(*(long *)(lVar6 + 0x18) + 0x5c)) {
            uVar7 = *(undefined8 *)(lVar6 + 200);
            if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
            if ((uVar8 & 1) != 0) {
              if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar6 = *(long *)(*(long *)(param_5 + 0x12) + 200);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar6 = Component_148(lVar6,0);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              GameObject_SetActive(lVar6,1,0);
              lVar6 = *(long *)(param_5 + 0x12);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(long *)(lVar6 + 200) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0xd0),*(undefined4 *)(lVar6 + 0xd4),
                              *(undefined4 *)(lVar6 + 0xd8),*(long *)(lVar6 + 200),0);
              lVar6 = *(long *)(param_5 + 0x12);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(long *)(lVar6 + 200) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              Transform+Enumerator_140(*(undefined4 *)(lVar6 + 0xe0),*(undefined4 *)(lVar6 + 0xe4),
                              *(undefined4 *)(lVar6 + 0xe8),*(undefined4 *)(lVar6 + 0xec),
                              *(long *)(lVar6 + 200),0);
              lVar6 = *(long *)(param_5 + 0x12);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar9 = *(long *)(lVar6 + 200);
              if (cRam00000000083073e9 == '\0') {
                func_0x0349d694(PTR_DAT_07e640a8);
                lVar6 = *(long *)(param_5 + 0x12);
                cRam00000000083073e9 = '\x01';
                if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
              }
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              fVar16 = *(float *)(lVar6 + 0xdc);
              lVar6 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
              Transform+Enumerator_140(fVar16 * *(float *)(lVar6 + 0xc),fVar16 * *(float *)(lVar6 + 0x10),
                              *(float *)(lVar6 + 0x14) * fVar16,lVar9,0);
            }
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            Counter+Spark_SetLens(0x3f800000,lVar11,0);
            if (cRam00000000083073e8 == '\0') {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083073e8 = '\x01';
            }
            puVar10 = *(undefined4 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
            Counter+Spark_SetView(*puVar10,puVar10[1],puVar10[2],lVar11,0,0,0);
            Counter+Spark_SetCinematic(lVar11,0,0);
            if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            Counter+Spark_KillCut(lVar11,*(undefined8 *)(*(long *)(param_5 + 0x12) + 0xa0),0);
            *(undefined8 *)(lVar11 + 0x80) = 0;
            func_0x0349d638((undefined8 *)(lVar11 + 0x80),0);
            Counter+Spark_ShowRoom(lVar11,0,0);
            *(undefined1 *)(lVar11 + 0x20) = 0;
            *(undefined1 *)(lVar11 + 0x58) = 0;
          }
          else {
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            Counter+Spark_KillCut(lVar11,*(undefined8 *)(lVar6 + 0xa0),0);
          }
        }
        else {
          uVar7 = *(undefined8 *)(lVar6 + 0x38);
          if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Counter+Spark_KillParcel(uVar7,0);
          if (*(long *)(param_5 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          Counter+Spark_KillCut(lVar11,*(undefined8 *)(*(long *)(param_5 + 0x12) + 0xa0),0);
        }
        *(undefined8 *)(param_5 + 0x12) = 0;
        *param_5 = 0xfffffffe;
        func_0x0349d638(param_5 + 0x12,0);
        TweenTaskBuilder_SetResult(param_5 + 2,0);
      }
    }
  }
  return;
}
//## Counter+<Play>d__61.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void Counter+<Play>d__61_SetStateMachine(long param_1,undefined8 param_2)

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
//## Counter+<Rock>d__63.MoveNext :: private override void MoveNext() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<Rock>d__63_MoveNext(undefined1 param_1 [16],ulong param_2,int *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int *piVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  float fVar17;
  long *plStack_68;
  
  if ((bRam00000000083081c8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf48);
    func_0x0349d694(PTR_DAT_07e64468);
    func_0x0349d694(PTR_DAT_07e77ba0);
    func_0x0349d694(PTR_DAT_07e6c578);
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e77ba8);
    func_0x0349d694(PTR_DAT_07e77bb0);
    func_0x0349d694(PTR_DAT_07e77bb8);
    func_0x0349d694(PTR_DAT_07e77bc0);
    bRam00000000083081c8 = 1;
  }
  puVar4 = PTR_DAT_07e77bb8;
  puVar3 = PTR_DAT_07e6c578;
  puVar2 = PTR_DAT_07e6bf58;
  puVar1 = PTR_DAT_07e639f0;
  uVar5 = (undefined4)param_2;
  lVar14 = *(long *)(param_3 + 0x10);
  plStack_68 = (long *)0x0;
  if (*param_3 == 0) {
    plVar9 = (long *)(param_3 + 0x14);
    plVar10 = (long *)*plVar9;
    if ((plVar10 != (long *)0x0) && (*plVar10 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar10);
    }
    *plVar9 = 0;
    plStack_68 = plVar10;
    func_0x0349d638(plVar9,0);
    *param_3 = -1;
    if (plStack_68 != (long *)0x0) goto LAB_0390591c;
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*param_3 != 1) {
    lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77bb0);
    Object+object_Object(lVar13,0);
    plVar9 = (long *)(param_3 + 0xe);
    *plVar9 = lVar13;
    func_0x0349d638(plVar9,lVar13);
    if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar9 + 0x10) = *(undefined8 *)(param_3 + 10);
    func_0x0349d638();
    if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar9 + 0x18) = *(undefined8 *)(param_3 + 0xc);
    func_0x0349d638();
    goto LAB_03905b2c;
  }
  plVar9 = (long *)(param_3 + 0x14);
  plVar10 = (long *)*plVar9;
  if ((plVar10 != (long *)0x0) && (*plVar10 != *(long *)PTR_DAT_07e68600)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349dcc0(plVar10);
  }
  *plVar9 = 0;
  plStack_68 = plVar10;
  func_0x0349d638(plVar9,0);
  *param_3 = -1;
  if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  do {
    TweenTask+<>c__DisplayClass10_0_GetResult(plStack_68,0);
    do {
      uVar5 = (undefined4)param_2;
      piVar7 = param_3 + 0x12;
      piVar7[0] = 0;
      piVar7[1] = 0;
      func_0x0349d638(piVar7,0);
LAB_03905b2c:
      if (*(long *)(param_3 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(*(long *)(param_3 + 0xe) + 0x10);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar8 = (**(code **)(lVar13 + 0x18))
                        (*(undefined8 *)(lVar13 + 0x40),*(undefined8 *)(lVar13 + 0x28));
      if ((uVar8 & 1) == 0) {
LAB_03905b84:
        piVar7 = param_3 + 0xe;
        piVar7[0] = 0;
        piVar7[1] = 0;
        plVar9 = (long *)(param_3 + 2);
        *param_3 = -2;
        func_0x0349d638(piVar7,0);
        uVar8 = AsyncCausalityTracer_8(0,0);
        if ((uVar8 & 1) != 0) {
          lVar14 = AsyncVoidMethodBuilder_112(plVar9);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar5 = Task+WhenAllPromise_144(lVar14,0);
          AsyncCausalityTracer_TraceOperationCompletion(0,uVar5,1,0);
        }
        if (*plVar9 == 0) {
          return;
        }
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        (**(code **)(*plVar9 + 0x1a8))(plVar9,*(undefined8 *)(*plVar9 + 0x1b0));
        return;
      }
      if (*(long *)(param_3 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(*(long *)(param_3 + 0xe) + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar15 = *(undefined8 *)(lVar13 + 0x10);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
      if ((uVar8 & 1) == 0) goto LAB_03905b84;
      lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77bc0);
      Object+object_Object(lVar13,0);
      plVar9 = (long *)(param_3 + 0x12);
      *plVar9 = lVar13;
      func_0x0349d638(plVar9,lVar13);
      if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(*plVar9 + 0x18) = *(undefined8 *)(param_3 + 0xe);
      func_0x0349d638();
      lVar13 = *plVar9;
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar13 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(*(long *)(lVar13 + 0x18) + 0x18);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(lVar11 + 0x10);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Transform+Enumerator_148(lVar11,0);
      *(undefined4 *)(lVar13 + 0x10) = uVar5;
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = Counter+Spark_24(lVar14,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = Tweens+Job_Wait(0x3f000000,lVar13,0);
      if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(*plVar9 + 0x18);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plVar10 = (long *)(lVar11 + 0x20);
      lVar16 = *plVar10;
      if (lVar16 == 0) {
        lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
        Action_Action(lVar16,lVar11,*(undefined8 *)PTR_DAT_07e77ba8,0);
        *plVar10 = lVar16;
        func_0x0349d638(plVar10,lVar16);
      }
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      TweenTask+<>c__DisplayClass10_0_Then(lVar13,lVar16,0);
      lVar13 = Counter+Spark_24(lVar14,0);
      lVar11 = *plVar9;
      uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
      func_0x060d31c4(uVar15,lVar11,*(undefined8 *)puVar4,0);
      uVar6 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x0483ad00(uVar6,0,*(undefined8 *)puVar3,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = Tweens+Job_Run(_UNK_0159c990,0,lVar13,uVar15,uVar6,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plStack_68 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar13,0);
      if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((char)plStack_68[2] == '\0') {
        *param_3 = 0;
        *(long **)(param_3 + 0x14) = plStack_68;
        func_0x0349d638();
        func_0x0435dfac(param_3 + 2,&plStack_68,param_3,*(undefined8 *)PTR_DAT_07e77ba0);
        return;
      }
LAB_0390591c:
      TweenTask+<>c__DisplayClass10_0_GetResult(plStack_68,0);
      if (*(long *)(param_3 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(*(long *)(param_3 + 0x12) + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar13 + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar15 = *(undefined8 *)(lVar13 + 0x10);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
      if ((uVar8 & 1) == 0) goto LAB_03905b84;
      if (*(long *)(param_3 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(*(long *)(param_3 + 0x12) + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar13 + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar13 + 0x10);
      if (cRam00000000083073eb == '\0') {
        func_0x0349d694(PTR_DAT_07e64320);
        cRam00000000083073eb = '\x01';
      }
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      puVar12 = *(undefined4 **)(*(long *)PTR_DAT_07e64320 + 0xb8);
      Transform+Enumerator_140(*puVar12,puVar12[1],puVar12[2],puVar12[3],lVar13,0);
      if (*(long *)(param_3 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(*(long *)(param_3 + 0x12) + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar13 + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar13 + 0x10);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar5 = Transform+Enumerator_148(lVar13,0);
      lVar13 = *(long *)(param_3 + 0x12);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(lVar13 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(*(long *)(lVar13 + 0x18) + 0x18);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(lVar11 + 0x10);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Transform+Enumerator_140(uVar5,*(undefined4 *)(lVar13 + 0x10),lVar11,0);
      if (*(long *)(param_3 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(*(long *)(param_3 + 0x12) + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar13 + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar13 + 0x10);
      if (cRam00000000083073e9 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e9 = '\x01';
      }
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      param_2 = (ulong)*(uint *)(lVar11 + 0x10);
      Transform+Enumerator_140(*(undefined4 *)(lVar11 + 0xc),param_2,*(undefined4 *)(lVar11 + 0x14),lVar13,0)
      ;
      if (*(long *)(param_3 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(*(long *)(param_3 + 0x12) + 0x18);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar13 = *(long *)(lVar13 + 0x10);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar8 = (**(code **)(lVar13 + 0x18))
                        (*(undefined8 *)(lVar13 + 0x40),*(undefined8 *)(lVar13 + 0x28));
    } while ((uVar8 & 1) == 0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar13 = Counter+Spark_24(lVar14,0);
    fVar17 = (float)Random+State_40(0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    param_2 = (ulong)(uint)_UNK_0159cae0;
    lVar13 = Tweens+Job_Wait(fVar17 * _UNK_0159ce08 + _UNK_0159cae0,lVar13,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plStack_68 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar13,0);
    if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plStack_68[2] == '\0') {
      *param_3 = 1;
      *(long **)(param_3 + 0x14) = plStack_68;
      func_0x0349d638();
      func_0x0435dfac(param_3 + 2,&plStack_68,param_3,*(undefined8 *)PTR_DAT_07e77ba0);
      return;
    }
  } while( true );
}
//## Counter+<Rock>d__63.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void Counter+<Rock>d__63_SetStateMachine(long param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  plVar1 = (long *)(param_1 + 0x10);
  if (param_2 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740,0,0);
    uVar2 = func_0x0349d930();
    uVar3 = func_0x0349d6a8(PTR_DAT_07ea2bc0);
    ArgumentNullException_ArgumentNullException(uVar2,uVar3,0);
    uVar3 = func_0x0349d6a8(PTR_DAT_07eb9240);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,uVar3);
  }
  if (*plVar1 != 0) {
    uVar2 = func_0x0349d6a8(PTR_DAT_07eb9248,param_2,0);
    uVar2 = Environment_GetResourceString(uVar2,0);
    func_0x0349d6a8(PTR_DAT_07e669d8);
    uVar3 = func_0x0349d930();
    InvalidOperationException_InvalidOperationException(uVar3,uVar2,0);
    uVar2 = func_0x0349d6a8(PTR_DAT_07eb9240);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar3,uVar2);
  }
  *plVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)plVar1 >> 0xc & 0x3f),
                    ((ulong)plVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## Counter+<WalkOff>d__70.MoveNext :: private override void MoveNext() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+<WalkOff>d__70_MoveNext(undefined1 param_1 [16],float param_2,int *param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  undefined8 *unaff_x21;
  long *plVar9;
  char *pcVar10;
  long lVar11;
  undefined8 *puVar12;
  float fVar13;
  undefined1 auVar14 [12];
  long lStack_88;
  long *plStack_80;
  long lStack_78;
  undefined4 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  long *plStack_48;
  
  if ((bRam00000000083081c9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf48);
    func_0x0349d694(PTR_DAT_07e6c578);
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e767f8);
    func_0x0349d694(PTR_DAT_07e76800);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e77bc8);
    func_0x0349d694(PTR_DAT_07e68600);
    func_0x0349d694(PTR_DAT_07e77bd0);
    func_0x0349d694(PTR_DAT_07e77bd8);
    bRam00000000083081c9 = 1;
  }
  plStack_48 = (long *)0x0;
  uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
  if (*param_3 == 0) {
    piVar7 = param_3 + 10;
    plVar6 = *(long **)piVar7;
    if (plVar6 != (long *)0x0) {
      if (*plVar6 != *(long *)PTR_DAT_07e68600) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar6);
      }
    }
    piVar7[0] = 0;
    piVar7[1] = 0;
    plStack_48 = plVar6;
    func_0x0349d638(piVar7,0);
    *param_3 = -1;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  else {
    lVar8 = *(long *)(param_3 + 6);
    lVar2 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77bd8);
    Object+object_Object(lVar2,0);
    plVar6 = (long *)(param_3 + 8);
    *plVar6 = lVar2;
    func_0x0349d638(plVar6,lVar2);
    if (*plVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(undefined8 *)(*plVar6 + 0x20) = *(undefined8 *)(param_3 + 6);
    func_0x0349d638();
    puVar1 = PTR_DAT_07e76800;
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    pcVar10 = (char *)(lVar8 + 0x90);
    if (*pcVar10 == '\0') goto SUB_038943f8;
    plVar9 = (long *)(lVar8 + 0xa8);
    lVar11 = *plVar9;
    lVar2 = func_0x0508babc(pcVar10,*(undefined8 *)PTR_DAT_07e76800);
    if (lVar11 == lVar2) goto SUB_038943f8;
    lVar2 = *plVar6;
    uVar3 = func_0x0508babc(pcVar10,*(undefined8 *)puVar1);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    puVar12 = (undefined8 *)(lVar2 + 0x10);
    *puVar12 = uVar3;
    func_0x0349d638(puVar12);
    if (*plVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *plVar9 = *(long *)(*plVar6 + 0x10);
    func_0x0349d638(plVar9);
    *(undefined8 *)(lVar8 + 0x80) = 0;
    func_0x0349d638((undefined8 *)(lVar8 + 0x80),0);
    if (*plVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar2 = *(long *)(*plVar6 + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = *(undefined8 *)(lVar2 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
    if ((uVar4 & 1) == 0) goto SUB_038943f8;
    lVar2 = *plVar6;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(long *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar11 = Counter+Cut_24(*(long *)(lVar2 + 0x10),0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Transform+Enumerator_148(lVar11,0);
    lVar11 = *plVar6;
    *(float *)(lVar2 + 0x18) = param_2;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar2 = *(long *)(lVar11 + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar13 = *(float *)(lVar2 + 0x70);
    lVar2 = Counter+Cut_24(lVar2,0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Transform+Enumerator_148(lVar2,0);
    *(float *)(lVar11 + 0x1c) = fVar13 * param_2;
    lVar2 = Counter+Spark_24(lVar8,0);
    lVar8 = *plVar6;
    uVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf48);
    func_0x060d31c4(uVar3,lVar8,*(undefined8 *)PTR_DAT_07e77bd0,0);
    uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bf58);
    func_0x0483ad00(uVar5,0,*(undefined8 *)PTR_DAT_07e6c578,0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar2 = Tweens+Job_Run(_UNK_0159d274,0,lVar2,uVar3,uVar5,0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plVar6 = (long *)TweenTask+<>c__DisplayClass10_0_GetAwaiter(lVar2,0);
    plStack_48 = plVar6;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((char)plVar6[2] == '\0') {
      *param_3 = 0;
      *(long **)(param_3 + 10) = plVar6;
      func_0x0349d638(param_3 + 10,plVar6);
      func_0x04686840(param_3 + 2,&plStack_48,param_3,*(undefined8 *)PTR_DAT_07e77bc8);
      return;
    }
  }
  TweenTask+<>c__DisplayClass10_0_GetResult(plVar6,0);
  if (*(long *)(param_3 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = *(long *)(*(long *)(param_3 + 8) + 0x10);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = *(undefined8 *)(lVar2 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
  if ((uVar4 & 1) != 0) {
    if (*(long *)(param_3 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar2 = *(long *)(*(long *)(param_3 + 8) + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar2 = *(long *)(lVar2 + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    GameObject_SetActive(lVar2,0,0);
  }
SUB_038943f8:
  piVar7 = param_3 + 8;
  piVar7[0] = 0;
  piVar7[1] = 0;
  *param_3 = -2;
  func_0x0349d638(piVar7,0);
  lVar2 = *(long *)(param_3 + 2);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,0);
  }
  if ((bRam0000000008307f01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647b8);
    func_0x0349d694(PTR_DAT_07e647c0);
    func_0x0349d694(PTR_DAT_07e647c8);
    func_0x0349d694(PTR_DAT_07e647d0);
    bRam0000000008307f01 = 1;
  }
  lStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (*(char *)(lVar2 + 0x10) == '\0') {
    plVar6 = (long *)(lVar2 + 0x18);
    lVar8 = *plVar6;
    *(undefined1 *)(lVar2 + 0x10) = 1;
    if (lVar8 != 0) {
      *plVar6 = 0;
      func_0x0349d638(plVar6,0);
      func_0x04d03ae0(&lStack_88,lVar8,*(undefined8 *)PTR_DAT_07e647d0);
      puVar1 = PTR_DAT_07e647c0;
      uStack_58 = (long)plStack_80;
      lStack_60 = lStack_88;
      plStack_80 = &lStack_60;
      lStack_88 = 0;
      while (uVar4 = func_0x0612bba4(&lStack_60,*(undefined8 *)puVar1), (uVar4 & 1) != 0) {
        if (lStack_78 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        (**(code **)(lStack_78 + 0x18))
                  (*(undefined8 *)(lStack_78 + 0x40),*(undefined8 *)(lStack_78 + 0x28));
      }
      lVar2 = lStack_88;
      while (func_0x0612bba0(plStack_80,*(undefined8 *)PTR_DAT_07e647b8), lVar2 != 0) {
        func_0x0349d938(lVar2);
        puVar12 = (undefined8 *)func_0x07a3c310(8);
        *puVar12 = *unaff_x21;
        auVar14 = func_0x07a3c320(puVar12,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__07a42888,0)
        ;
        unaff_x21 = auVar14._0_8_;
        func_0x07a3c2f0();
        if (auVar14._8_4_ != 1) {
          func_0x030448b8(&lStack_88);
          func_0x035bfffc(unaff_x21);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar6 = (long *)func_0x07a3c2e0(unaff_x21);
        lVar2 = *plVar6;
        lStack_88 = lVar2;
        func_0x07a3c2f0();
      }
    }
  }
  return;
}
//## Counter+<WalkOff>d__70.SetStateMachine :: private override void SetStateMachine(IAsyncStateMachine stateMachine) { }
void Counter+<WalkOff>d__70_SetStateMachine(long param_1,undefined8 param_2)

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
//## Counter+CastDef.CastDef :: public CastDef() { }
undefined1  [16] Counter+CastDef_CastDef(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar6 = PTR_DAT_07e76b10;
  puVar5 = PTR_DAT_07e76b08;
  puVar4 = PTR_DAT_07e76b00;
  puVar3 = PTR_DAT_07e76af8;
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if ((bRam00000000083080ec & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76b10);
    func_0x0349d694(PTR_DAT_07e76b00);
    func_0x0349d694(PTR_DAT_07e76af8);
    func_0x0349d694(PTR_DAT_07e76b08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    bRam00000000083080ec = 1;
  }
  uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x05f7ce44(uVar7,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x20),uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x05f7ce44(uVar7,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x28),uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048c5a58(uVar7,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x30),uVar7);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_1;
  return auVar8;
}
//## Counter+Cut.24 :: get { } //Length: 24
long Counter+Cut_24(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c1d4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,0);
    func_0x0349d694(PTR_DAT_07f006b8);
    bRam000000000831c1d4 = 1;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(lVar2 + 0x10);
  if (lVar6 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar2,0);
  }
  puVar1 = PTR_DAT_07f006b8;
  if (pcRam000000000831c230 == (code *)0x0) {
    pcRam000000000831c230 = (code *)func_0x0349d650(&UNK_01563711);
  }
  uVar5 = (*pcRam000000000831c230)(lVar6);
  lVar2 = *(long *)puVar1;
  if (*(long *)(lVar2 + 0x38) == 0) {
    func_0x034d6de8(lVar2);
  }
  if (uVar5 != 0) {
    if (cRam000000000830bc0f == '\0') {
      func_0x0349d694(&DAT_080923c0);
      cRam000000000830bc0f = '\x01';
    }
    if ((uVar5 & 1) == 0) {
      plVar3 = (long *)IntPtr_op_Explicit();
      lVar6 = *plVar3;
    }
    else {
      lVar6 = GCHandle_GetTarget(uVar5,0);
    }
    lVar2 = **(long **)(lVar2 + 0x38);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = func_0x034d6d8c(lVar2);
    }
    if (lVar6 != 0) {
      lVar4 = func_0x0349d818(lVar6,lVar2);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar6,lVar2);
      }
      return lVar4;
    }
  }
  return 0;
}
//## Counter+Cut.Cut :: public Cut() { }
long Counter+Cut_Cut(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  puVar2 = PTR_DAT_07e76b70;
  puVar1 = PTR_DAT_07e76b68;
  if ((bRam00000000083080ed & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76b70);
    func_0x0349d694(PTR_DAT_07e76b68);
    bRam00000000083080ed = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x05f295f0(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  func_0x0349d638((undefined8 *)(param_1 + 0x40),uVar3);
  if (cRam00000000083073e9 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073e9 = '\x01';
  }
  uVar4 = *(undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x14);
  *(undefined8 *)(param_1 + 0x58) =
       *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0xc);
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  return param_1;
}
//## Counter+Gate.Gate :: public Gate() { }
undefined1  [16] Counter+Gate_Gate(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_07e766e0;
  puVar1 = PTR_DAT_07e766d8;
  if ((bRam00000000083080eb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e0);
    func_0x0349d694(PTR_DAT_07e766d8);
    bRam00000000083080eb = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04d02684(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  func_0x0349d638((undefined8 *)(param_1 + 0x18),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}
//## Counter+Gate.Fire :: public void Fire() { }
void Counter+Gate_Fire(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam00000000083080e8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76780);
    func_0x0349d694(PTR_DAT_07e76788);
    bRam00000000083080e8 = 1;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (*(long *)(param_1 + 0x18) != 0) {
    lVar3 = func_0x04d04b28(*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_07e76788);
    lVar5 = *(long *)(param_1 + 0x18);
    if (lVar5 != 0) {
      iVar1 = *(int *)(lVar5 + 0x18);
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (0 < iVar1) {
        Array+SorterObjectArray_Clear(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
      }
      if (lVar3 != 0) {
        uVar2 = *(uint *)(lVar3 + 0x18);
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if (uVar2 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            lVar4 = *(long *)(lVar3 + 0x20 + lVar5 * 8);
            if (lVar4 == 0) goto LAB_038cfe44;
            TweenTask+<>c__DisplayClass10_0_Resolve(lVar4,0);
            uVar2 = *(uint *)(lVar3 + 0x18);
            lVar5 = lVar5 + 1;
          } while ((int)lVar5 < (int)uVar2);
        }
        return;
      }
    }
  }
LAB_038cfe44:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Gate.Race :: public TweenTask Race(TweenTask t) { }
long Counter+Gate_Race(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  if ((bRam00000000083080e9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64468);
    func_0x0349d694(PTR_DAT_07e76e88);
    func_0x0349d694(PTR_DAT_07e74940);
    func_0x0349d694(PTR_DAT_07e68600);
    bRam00000000083080e9 = 1;
  }
  puVar2 = PTR_DAT_07e68600;
  if (((param_2 != 0) && (*(char *)(param_1 + 0x10) == '\0')) && (*(char *)(param_2 + 0x10) == '\0')
     ) {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68600);
    TweenTask+<>c__DisplayClass10_0_TweenTask(lVar3,0);
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      lVar6 = *(long *)(lVar4 + 0x10);
      lVar8 = *(long *)PTR_DAT_07e76e88;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar4 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar1 + 1;
          plVar7 = (long *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
          *plVar7 = lVar3;
          func_0x0349d638(plVar7,lVar3);
        }
        else {
          func_0x04d02eec(lVar4,lVar3,
                          *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
        }
        uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64468);
        Action_Action(uVar5,lVar3,*(undefined8 *)PTR_DAT_07e74940,0);
        TweenTask+<>c__DisplayClass10_0_OnCompleted(param_2,uVar5,0);
        return lVar3;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam0000000008307eff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68600);
    bRam0000000008307eff = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar2);
  Object+object_Object(lVar3,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined1 *)(lVar3 + 0x10) = 1;
  return lVar3;
}
//## Counter+Gate.Wait :: public TweenTask Wait() { }
long Counter+Gate_Wait(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  if ((bRam00000000083080ea & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76e88);
    func_0x0349d694(PTR_DAT_07e68600);
    bRam00000000083080ea = 1;
  }
  puVar2 = PTR_DAT_07e68600;
  if (*(char *)(param_1 + 0x10) == '\0') {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68600);
    TweenTask+<>c__DisplayClass10_0_TweenTask(lVar3,0);
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      lVar5 = *(long *)(lVar4 + 0x10);
      lVar7 = *(long *)PTR_DAT_07e76e88;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (lVar5 != 0) {
        uVar1 = *(uint *)(lVar4 + 0x18);
        if (uVar1 < *(uint *)(lVar5 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar1 + 1;
          plVar6 = (long *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
          *plVar6 = lVar3;
          func_0x0349d638(plVar6,lVar3);
        }
        else {
          func_0x04d02eec(lVar4,lVar3,
                          *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        return lVar3;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam0000000008307eff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68600);
    bRam0000000008307eff = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar2);
  Object+object_Object(lVar3,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined1 *)(lVar3 + 0x10) = 1;
  return lVar3;
}
//## Counter+Packed.Packed :: public Packed() { }
void Counter+Packed_Packed(void)

{
  return;
}
//## Counter+Parcel.144 :: get { } //Length: 144
undefined8 Counter+Parcel_144(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083080f0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080f0 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if ((*(long *)(param_1 + 0x10) == 0) ||
     (lVar3 = Component_148(*(long *)(param_1 + 0x10),0), lVar3 == 0)) {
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
//## Counter+Parcel.160 :: set { } //Length: 160
void Counter+Parcel_160(long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083080f1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080f1 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x10) == 0) ||
     (lVar3 = Component_148(*(long *)(param_1 + 0x10),0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c1d7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,param_2 & 1,0);
    bRam000000000831c1d7 = 1;
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)(lVar3 + 0x10);
  if (lVar4 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar3,0);
  }
  if (pcRam000000000831c248 == (code *)0x0) {
    pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
  }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831c248)(lVar4,param_2 & 1);
  return;
}
//## Counter+Parcel.Parcel :: public Parcel() { }
undefined1  [16] Counter+Parcel_Parcel(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_07e66570;
  puVar1 = PTR_DAT_07e66568;
  if ((bRam00000000083080f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66570);
    func_0x0349d694(PTR_DAT_07e66568);
    bRam00000000083080f2 = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04d02684(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  func_0x0349d638((undefined8 *)(param_1 + 0x60),uVar3);
  *(undefined4 *)(param_1 + 0x90) = 0xbf800000;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}
//## Counter+Parcel.Lay :: private static void Lay(Transform[] rs, float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Parcel_Lay(float param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = _UNK_0159db8c;
  if (param_2 == 0) {
LAB_038dfbe8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = *(uint *)(param_2 + 0x18);
  if (0 < (int)uVar2) {
    lVar6 = 0;
    lVar1 = param_2 + 0x20;
    do {
      uVar5 = (uint)lVar6;
      fVar7 = (float)(int)uVar2 * param_1 - (float)(int)uVar5;
      fVar8 = 1.0;
      if (fVar7 <= 1.0) {
        fVar8 = fVar7;
      }
      fVar9 = 0.0;
      if (0.0 <= fVar7) {
        fVar9 = fVar8;
      }
      if (uVar2 <= uVar5) {
LAB_038dfbec:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar4 = *(long *)(lVar1 + lVar6 * 8);
      if ((lVar4 == 0) || (lVar4 = Component_148(lVar4,0), lVar4 == 0)) goto LAB_038dfbe8;
      GameObject_SetActive(lVar4,fVar3 < fVar9,0);
      if (*(uint *)(param_2 + 0x18) <= uVar5) goto LAB_038dfbec;
      lVar4 = *(long *)(lVar1 + lVar6 * 8);
      if (lVar4 == 0) goto LAB_038dfbe8;
      Transform+Enumerator_148(lVar4,0);
      if (*(uint *)(param_2 + 0x18) <= uVar5) goto LAB_038dfbec;
      lVar4 = *(long *)(lVar1 + lVar6 * 8);
      if (lVar4 == 0) goto LAB_038dfbe8;
      Transform+Enumerator_140(lVar4,0);
      uVar2 = *(uint *)(param_2 + 0x18);
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < (int)uVar2);
  }
  return;
}
//## Counter+Parcel.Open :: public void Open(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Parcel_Open(float param_1,long param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  bool bVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fStack_98;
  float fStack_94;
  ulong uStack_90;
  float fStack_88;
  
  puVar8 = PTR_DAT_07e639f0;
  if ((bRam00000000083080ee & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080ee = 1;
  }
  uVar14 = *(undefined8 *)(param_2 + 0x98);
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar14,0);
  if ((uVar10 & 1) != 0) {
    if (*(long *)(param_2 + 0x98) == 0) goto LAB_038df4f4;
    fVar16 = 1.0;
    if (param_1 <= 1.0) {
      fVar16 = param_1;
    }
    fVar17 = 0.0;
    if (0.0 <= param_1) {
      fVar17 = fVar16;
    }
    Light_136(fVar17 * *(float *)(param_2 + 0xa0),*(long *)(param_2 + 0x98),0);
    if (*(long *)(param_2 + 0x98) == 0) goto LAB_038df4f4;
    Behaviour_128(*(long *)(param_2 + 0x98),_UNK_0159d278 < param_1,0);
  }
  fVar7 = _UNK_0159db90;
  fVar6 = _UNK_0159d468;
  fVar5 = _UNK_0159d1e4;
  fVar17 = _UNK_0159cd20;
  fVar16 = _UNK_0159c9e8;
  lVar12 = *(long *)(param_2 + 0x20);
  if (lVar12 != 0) {
    uVar10 = 0;
    lVar15 = 0x40;
    fVar18 = (param_1 + _UNK_0159d660) / _UNK_0159ce04;
    fStack_94 = 1.0;
    if (param_1 * 1.25 <= 1.0) {
      fStack_94 = param_1 * 1.25;
    }
    fVar22 = 1.0;
    if (fVar18 <= 1.0) {
      fVar22 = fVar18;
    }
    fStack_98 = 0.0;
    if (0.0 <= fVar22) {
      fStack_98 = fVar22;
    }
    do {
      if ((long)(int)*(uint *)(lVar12 + 0x18) <= (long)uVar10) {
        return;
      }
      if (*(uint *)(lVar12 + 0x18) <= uVar10) {
LAB_038df520:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      puVar1 = (undefined4 *)(lVar12 + lVar15);
      fVar23 = (float)puVar1[-4];
      fVar22 = (float)puVar1[-3];
      lVar12 = *(long *)(puVar1 + -8);
      uVar21 = puVar1[-2];
      fVar18 = (float)puVar1[-1];
      iVar2 = puVar1[-6];
      bVar3 = *(byte *)(puVar1 + -5);
      uVar20 = *puVar1;
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar11 = Object+MarshalledUnityObject_op_Implicit(lVar12,0);
      if ((uVar11 & 1) != 0) {
        if (*(long *)(param_2 + 0x28) == 0) {
LAB_038df3b8:
          fVar18 = (float)iVar2;
          if ((bVar3 & 1) == 0) {
            fVar22 = (float)Ease_OutBack(fStack_98,0);
            fStack_88 = 0.0;
            uStack_90 = (ulong)(uint)(fVar18 * fVar16 * fVar22 * fVar5 * fVar7);
            Quaternion_Internal_FromEulerRad(&uStack_90,0);
            if (lVar12 != 0) {
              Transform+Enumerator_140(lVar12,0);
              goto LAB_038df4e4;
            }
            break;
          }
          fVar19 = (float)Ease_OutBack(fStack_94,0);
          uStack_90 = 0;
          fStack_88 = fVar18 * fVar17 * fVar19 * fVar5 * fVar7;
          Quaternion_Internal_FromEulerRad(&uStack_90,0);
          if (lVar12 == 0) break;
          Transform+Enumerator_140(lVar12,0);
          fVar18 = 1.0;
          if (fVar19 <= 1.0) {
            fVar18 = fVar19;
          }
          fVar18 = fVar23 - fVar22 * fVar18;
        }
        else {
          if (*(long *)(param_2 + 0x20) == 0) break;
          if ((*(int *)(*(long *)(param_2 + 0x28) + 0x18) !=
               *(int *)(*(long *)(param_2 + 0x20) + 0x18)) || (*(float *)(param_2 + 0x30) <= 0.0))
          goto LAB_038df3b8;
          bVar9 = (bVar3 & 1) != 0;
          pfVar4 = &fStack_98;
          if (bVar9) {
            pfVar4 = &fStack_94;
          }
          fVar22 = fVar16;
          if (bVar9) {
            fVar22 = 2.5;
          }
          fVar19 = (float)Ease_OutBack(*pfVar4,0);
          lVar13 = *(long *)(param_2 + 0x28);
          if (lVar13 == 0) break;
          if (*(uint *)(lVar13 + 0x18) <= uVar10) goto LAB_038df520;
          fStack_88 = fVar22 * fVar19 * fVar5 * (float)iVar2 * fVar7;
          if (*(char *)(lVar13 + uVar10 + 0x20) == '\0') {
            uStack_90 = 0;
          }
          else {
            uStack_90 = (ulong)(uint)fStack_88;
            fStack_88 = 0.0;
          }
          Quaternion_Internal_FromEulerRad(&uStack_90,0);
          if (lVar12 == 0) break;
          Transform+Enumerator_140(lVar12,0);
          if ((bVar3 & 1) == 0) {
            fVar18 = 0.0;
            if (0.0 <= fVar19) {
              fVar18 = fVar19;
            }
            fVar22 = 1.0;
            if (fVar18 / fVar6 <= 1.0) {
              fVar22 = fVar18 / fVar6;
            }
            fVar18 = fVar23 + fVar22 * (*(float *)(param_2 + 0x30) - fVar23);
          }
        }
        Transform+Enumerator_140(uVar21,fVar18,uVar20,lVar12,0);
      }
LAB_038df4e4:
      lVar12 = *(long *)(param_2 + 0x20);
      uVar10 = uVar10 + 1;
      lVar15 = lVar15 + 0x28;
    } while (lVar12 != 0);
  }
LAB_038df4f4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Parcel.Tie :: public void Tie(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Parcel_Tie(float param_1,long param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  undefined *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uStack_a0;
  float fStack_98;
  
  puVar8 = PTR_DAT_07e639f0;
  if ((bRam00000000083080ef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080ef = 1;
  }
  uVar17 = *(undefined8 *)(param_2 + 0x68);
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
  if ((uVar10 & 1) == 0) {
    uVar17 = *(undefined8 *)(param_2 + 0x38);
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
    if ((uVar10 & 1) != 0) {
      if ((*(long *)(param_2 + 0x38) == 0) ||
         (lVar12 = Component_148(*(long *)(param_2 + 0x38),0), lVar12 == 0)) goto LAB_038df838;
      GameObject_SetActive(lVar12,_UNK_0159d278 < param_1,0);
    }
    puVar9 = PTR_DAT_07e640a8;
    fVar7 = _UNK_0159db90;
    fVar6 = _UNK_0159d994;
    fVar5 = _UNK_0159d834;
    fVar4 = _UNK_0159d820;
    fVar3 = _UNK_0159d278;
    fVar2 = _UNK_0159d1e4;
    fVar27 = _UNK_0159d088;
    fVar22 = _UNK_0159cec4;
    fVar25 = _UNK_0159ce00;
    fVar23 = _UNK_0159cd68;
    fVar21 = _UNK_0159ca3c;
    lVar12 = *(long *)(param_2 + 0x40);
    if (lVar12 != 0) {
      lVar18 = 0;
      uVar10 = 0;
      do {
        if ((long)(int)*(uint *)(lVar12 + 0x18) <= (long)uVar10) {
          return;
        }
        if (*(uint *)(lVar12 + 0x18) <= uVar10) goto LAB_038dfaec;
        lVar12 = lVar12 + lVar18;
        fVar28 = *(float *)(lVar12 + 0x2c);
        uVar24 = *(undefined4 *)(lVar12 + 0x30);
        lVar13 = *(long *)(lVar12 + 0x20);
        iVar1 = *(int *)(lVar12 + 0x28);
        if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar11 = Object+MarshalledUnityObject_op_Implicit(lVar13,0);
        if ((uVar11 & 1) != 0) {
          fVar19 = (1.0 - param_1) * ((float)(int)uVar10 * fVar25 + fVar4);
          fVar20 = 1.0;
          if (fVar19 <= 1.0) {
            fVar20 = fVar19;
          }
          fVar26 = 0.0;
          if (0.0 <= fVar19) {
            fVar26 = fVar20;
          }
          fVar20 = (float)Ease_OutCubic(fVar26,0);
          uStack_a0 = 0;
          fStack_98 = fVar20 * (float)-iVar1 * fVar27 * fVar2 * fVar7;
          Quaternion_Internal_FromEulerRad(&uStack_a0,0);
          if (lVar13 == 0) break;
          Transform+Enumerator_140(lVar13,0);
          fVar29 = *(float *)(param_2 + 0x48);
          fVar19 = *(float *)(param_2 + 0x50);
          fVar20 = (float)func_0x07a3c340(fVar26 * fVar5 * fVar23);
          Transform+Enumerator_140(-(fVar28 + fVar26 * (float)iVar1 * fVar29 * 0.25),
                          fVar19 + fVar20 * *(float *)(param_2 + 0x4c) * fVar6,uVar24,lVar13,0);
          if (cRam00000000083073e9 == '\0') {
            func_0x0349d694(puVar9);
            cRam00000000083073e9 = '\x01';
          }
          lVar12 = *(long *)(*(long *)puVar9 + 0xb8);
          fVar28 = 0.0;
          if (0.0 <= fVar26 + fVar22) {
            fVar28 = fVar26 + fVar22;
          }
          fVar20 = fVar28 / fVar21 + 1.0;
          fVar28 = fVar3;
          if (fVar3 <= fVar20) {
            fVar28 = fVar20;
          }
          Transform+Enumerator_140(fVar28 * *(float *)(lVar12 + 0xc),fVar28 * *(float *)(lVar12 + 0x10),
                          fVar28 * *(float *)(lVar12 + 0x14),lVar13,0);
        }
        lVar12 = *(long *)(param_2 + 0x40);
        uVar10 = uVar10 + 1;
        lVar18 = lVar18 + 0x18;
      } while (lVar12 != 0);
    }
  }
  else {
    if (0.0 <= *(float *)(param_2 + 0x90)) {
      if ((param_1 < _UNK_0159d298) && (_UNK_0159d298 <= *(float *)(param_2 + 0x90))) {
        *(undefined1 *)(param_2 + 0x94) = 0;
      }
    }
    else {
      *(bool *)(param_2 + 0x94) = param_1 < 0.5;
    }
    lVar12 = *(long *)puVar8;
    uVar17 = *(undefined8 *)(param_2 + 0x38);
    *(float *)(param_2 + 0x90) = param_1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
    if ((uVar10 & 1) != 0) {
      if ((*(long *)(param_2 + 0x38) == 0) ||
         (lVar12 = Component_148(*(long *)(param_2 + 0x38),0), lVar12 == 0)) goto LAB_038df838;
      GameObject_SetActive(lVar12,0,0);
    }
    if (*(char *)(param_2 + 0x94) == '\0') {
      fVar23 = (1.0 - param_1) * 4.0;
      fVar21 = 1.0;
      if (fVar23 <= 1.0) {
        fVar21 = fVar23;
      }
      fVar25 = 0.0;
      if (0.0 <= fVar23) {
        fVar25 = fVar21;
      }
      Counter+Parcel_Lay(0x3f800000,*(undefined8 *)(param_2 + 0x70));
      if ((*(long *)(param_2 + 0x68) != 0) &&
         (lVar12 = Component_148(*(long *)(param_2 + 0x68),0), lVar12 != 0)) {
        GameObject_SetActive(lVar12,fVar25 < 1.0,0);
        lVar12 = *(long *)(param_2 + 0x80);
        if (lVar12 != 0) {
          uVar15 = *(uint *)(lVar12 + 0x18);
          if (0 < (int)uVar15) {
            lVar18 = 0;
            do {
              if (uVar15 <= (uint)lVar18) goto LAB_038dfaec;
              lVar13 = *(long *)(lVar12 + 0x20 + lVar18 * 8);
              if ((lVar13 == 0) || (lVar13 = Component_148(lVar13,0), lVar13 == 0))
              goto LAB_038df838;
              GameObject_SetActive(lVar13,1.0 <= fVar25,0);
              uVar15 = *(uint *)(lVar12 + 0x18);
              lVar18 = lVar18 + 1;
            } while ((int)lVar18 < (int)uVar15);
          }
          if ((*(long *)(param_2 + 0x88) != 0) &&
             (lVar12 = Component_148(*(long *)(param_2 + 0x88),0), lVar12 != 0)) {
            fVar21 = 0.0;
            if (1.0 > fVar25) {
              fVar21 = fVar25;
            }
            GameObject_SetActive(lVar12,1.0 <= fVar25,0);
            fVar23 = _UNK_0159db8c;
            lVar12 = *(long *)(param_2 + 0x78);
            if (lVar12 == 0) {
LAB_038dfbe8:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar15 = *(uint *)(lVar12 + 0x18);
            if (0 < (int)uVar15) {
              lVar13 = 0;
              lVar18 = lVar12 + 0x20;
              do {
                uVar16 = (uint)lVar13;
                fVar22 = (float)(int)uVar15 * fVar21 - (float)(int)uVar16;
                fVar25 = 1.0;
                if (fVar22 <= 1.0) {
                  fVar25 = fVar22;
                }
                fVar27 = 0.0;
                if (0.0 <= fVar22) {
                  fVar27 = fVar25;
                }
                if (uVar15 <= uVar16) {
LAB_038dfbec:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                lVar14 = *(long *)(lVar18 + lVar13 * 8);
                if ((lVar14 == 0) || (lVar14 = Component_148(lVar14,0), lVar14 == 0))
                goto LAB_038dfbe8;
                GameObject_SetActive(lVar14,fVar23 < fVar27,0);
                if (*(uint *)(lVar12 + 0x18) <= uVar16) goto LAB_038dfbec;
                lVar14 = *(long *)(lVar18 + lVar13 * 8);
                if (lVar14 == 0) goto LAB_038dfbe8;
                Transform+Enumerator_148(lVar14,0);
                if (*(uint *)(lVar12 + 0x18) <= uVar16) goto LAB_038dfbec;
                lVar14 = *(long *)(lVar18 + lVar13 * 8);
                if (lVar14 == 0) goto LAB_038dfbe8;
                Transform+Enumerator_140(lVar14,0);
                uVar15 = *(uint *)(lVar12 + 0x18);
                lVar13 = lVar13 + 1;
              } while ((int)lVar13 < (int)uVar15);
            }
            return;
          }
        }
      }
    }
    else if ((*(long *)(param_2 + 0x68) != 0) &&
            (lVar12 = Component_148(*(long *)(param_2 + 0x68),0), lVar12 != 0)) {
      GameObject_SetActive(lVar12,_UNK_0159d278 < param_1,0);
      Counter+Parcel_Lay(param_1,*(undefined8 *)(param_2 + 0x70));
      lVar12 = *(long *)(param_2 + 0x80);
      if (lVar12 != 0) {
        uVar15 = *(uint *)(lVar12 + 0x18);
        if (0 < (int)uVar15) {
          lVar18 = 0;
          do {
            if (uVar15 <= (uint)lVar18) goto LAB_038dfaec;
            lVar13 = *(long *)(lVar12 + 0x20 + lVar18 * 8);
            if ((lVar13 == 0) || (lVar13 = Component_148(lVar13,0), lVar13 == 0))
            goto LAB_038df838;
            GameObject_SetActive(lVar13,0,0);
            uVar15 = *(uint *)(lVar12 + 0x18);
            lVar18 = lVar18 + 1;
          } while ((int)lVar18 < (int)uVar15);
        }
        if ((*(long *)(param_2 + 0x88) != 0) &&
           (lVar12 = Component_148(*(long *)(param_2 + 0x88),0), lVar12 != 0)) {
          GameObject_SetActive(lVar12,0,0);
          lVar12 = *(long *)(param_2 + 0x78);
          if (lVar12 != 0) {
            uVar15 = *(uint *)(lVar12 + 0x18);
            if (0 < (int)uVar15) {
              lVar18 = 0;
              do {
                if (uVar15 <= (uint)lVar18) {
LAB_038dfaec:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                lVar13 = *(long *)(lVar12 + 0x20 + lVar18 * 8);
                if ((lVar13 == 0) || (lVar13 = Component_148(lVar13,0), lVar13 == 0))
                goto LAB_038df838;
                GameObject_SetActive(lVar13,0,0);
                uVar15 = *(uint *)(lVar12 + 0x18);
                lVar18 = lVar18 + 1;
              } while ((int)lVar18 < (int)uVar15);
            }
            return;
          }
        }
      }
    }
  }
LAB_038df838:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+PoseArt.PoseArt :: public PoseArt() { }
void Counter+PoseArt_PoseArt(void)

{
  return;
}
//## Counter+Spark.Spark :: public Spark() { }
void Counter+Spark_Spark(void)

{
  return;
}
//## Counter+Spark.76 :: private get { } //Length: 76
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Counter+Spark_76(long param_1)

{
  long lVar1;
  float fVar2;
  undefined4 uVar3;
  
  if (((*(long *)(param_1 + 0x10) == 0) ||
      (lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 0x50), lVar1 == 0)) ||
     (lVar1 = *(long *)(lVar1 + 0x10), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar2 = (float)Camera+CameraCallback_120(lVar1,0);
  uVar3 = 0x42180000;
  if (_UNK_0159d4ec <= fVar2) {
    uVar3 = 0x41f00000;
  }
  return uVar3;
}
//## Counter+Spark.8 :: get { } //Length: 8
undefined8 Counter+Spark_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x38);
}
//## Counter+Spark.8 :: private set { } //Length: 8
void Counter+Spark_8(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x38);
  *puVar1 = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## Counter+Spark.8 :: get { } //Length: 8
undefined1 Counter+Spark_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x30);
}
//## Counter+Spark.8 :: private set { } //Length: 8
void Counter+Spark_8(long param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x30) = param_2;
  return;
}
//## Counter+Spark.16 :: get { } //Length: 16
bool Counter+Spark_16(long param_1)

{
  return *(long *)(param_1 + 0x70) != 0;
}
//## Counter+Spark.368 :: get { } //Length: 368
undefined1  [16] Counter+Spark_368(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  if ((bRam00000000083080b1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65d88);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080b1 = 1;
  }
  if ((*(long *)(param_4 + 0x70) != 0) && (*(long *)(param_4 + 0x78) != 0)) {
    uVar3 = *(undefined8 *)(*(long *)(param_4 + 0x78) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
    if ((uVar1 & 1) != 0) {
      if (((*(long *)(param_4 + 0x10) == 0) || (*(long *)(param_4 + 0x78) == 0)) ||
         (lVar2 = *(long *)(*(long *)(param_4 + 0x78) + 0x10), lVar2 == 0)) {
LAB_038d07c8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar4 = *(long *)(*(long *)(param_4 + 0x10) + 0x50);
      fVar5 = (float)Transform+Enumerator_148(lVar2,0);
      if (cRam00000000083073f1 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f1 = '\x01';
      }
      if ((*(long *)(param_4 + 0x78) == 0) || (lVar4 == 0)) goto LAB_038d07c8;
      fVar6 = *(float *)(*(long *)(param_4 + 0x78) + 0x18);
      uVar3 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
      param_2 = param_2 + (float)((ulong)uVar3 >> 0x20) * fVar6 * 0.5;
      BenchWorld+ByDistance_Project(CONCAT44(param_2,fVar5 + (float)uVar3 * fVar6 * 0.5),param_2,
                   param_3 + *(float *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x20) * fVar6
                             * 0.5,lVar4,0);
      uStack_40 = 0;
      uStack_38 = 0;
      func_0x050a41b8(&uStack_40,*(undefined8 *)PTR_DAT_07e65d88);
      goto LAB_038d07ac;
    }
  }
  uStack_38 = 0;
  uStack_40 = 0;
LAB_038d07ac:
  auVar7._8_4_ = uStack_38;
  auVar7._0_8_ = uStack_40;
  auVar7._12_4_ = 0;
  return auVar7;
}
//## Counter+Spark.8 :: get { } //Length: 8
undefined1 Counter+Spark_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}
//## Counter+Spark.8 :: private set { } //Length: 8
void Counter+Spark_8(long param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x20) = param_2;
  return;
}
//## Counter+Spark.148 :: get { } //Length: 148
/* WARNING: Possible PIC construction at 0x038cdd10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x038cdd14) */
/* WARNING: Removing unreachable block (ram,0x038cdd30) */
/* WARNING: Removing unreachable block (ram,0x038cdd18) */

bool Counter+Spark_148(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  if ((bRam00000000083080ab & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76668);
    func_0x0349d694(PTR_DAT_07e76670);
    bRam00000000083080ab = 1;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    return false;
  }
  lVar2 = *(long *)(param_1 + 0x38);
  lVar7 = *(long *)PTR_DAT_07e76670;
  if (lVar2 == lVar7) {
    return true;
  }
  if (lVar2 == 0) {
    return false;
  }
  if (lVar7 == 0) {
    return false;
  }
  if (*(int *)(lVar2 + 0x10) != *(int *)(lVar7 + 0x10)) {
    return false;
  }
  lVar8 = (long)*(int *)(lVar2 + 0x10) << 1;
  lVar2 = lVar2 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (lVar2 != lVar7) {
    lVar3 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar4 = IntPtr_op_Explicit(lVar8,0);
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    if (7 < uVar5) {
      lVar8 = IntPtr_op_Subtraction(uVar4,8,0);
      while( true ) {
        uVar5 = IntPtr_op_Explicit(lVar8,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
        if (uVar5 <= uVar6) {
          return *(long *)(lVar2 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar5 = UIntPtr_op_Inequality(*(undefined8 *)(lVar2 + lVar3),*(undefined8 *)(lVar7 + lVar3),0);
        if ((uVar5 & 1) != 0) break;
        lVar3 = IntPtr_op_Addition(lVar3,8,0);
      }
      return false;
    }
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    uVar6 = IntPtr_op_Explicit(lVar3,0);
    if (uVar6 < uVar5) {
      do {
        bVar1 = *(char *)(lVar2 + lVar3) == *(char *)(lVar7 + lVar3);
        if (!bVar1) {
          return bVar1;
        }
        lVar3 = IntPtr_op_Addition(lVar3,1,0);
        uVar5 = IntPtr_op_Explicit(uVar4,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
      } while (uVar6 < uVar5);
      return bVar1;
    }
  }
  return true;
}
//## Counter+Spark.24 :: private get { } //Length: 24
undefined8 Counter+Spark_24(long param_1)

{
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x70);
}
//## Counter+Spark.24 :: private get { } //Length: 24
undefined8 Counter+Spark_24(long param_1)

{
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x50);
}
//## Counter+Spark.Counter :: private static Counter() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_Counter(void)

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
  byte extraout_var;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  
  puVar5 = PTR_DAT_07e76db0;
  puVar4 = PTR_DAT_07e766e8;
  puVar3 = PTR_DAT_07e6ab50;
  puVar1 = PTR_DAT_07e6ab48;
  puVar2 = PTR_DAT_07e64488;
  if ((bRam00000000083080e3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64488);
    func_0x0349d694(PTR_DAT_07e63a98);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e6ab48);
    func_0x0349d694(PTR_DAT_07e69fe8);
    func_0x0349d694(PTR_DAT_07e76db8);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e76dc0);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07e69fe0);
    func_0x0349d694(PTR_DAT_07e76dc8);
    func_0x0349d694(PTR_DAT_07e6ab50);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e76dd0);
    func_0x0349d694(PTR_DAT_07e766c8);
    func_0x0349d694(PTR_DAT_07e76db0);
    func_0x0349d694(PTR_DAT_07e76dd8);
    func_0x0349d694(PTR_DAT_07e76da8);
    func_0x0349d694(PTR_DAT_07e76de0);
    func_0x0349d694(PTR_DAT_07e76de8);
    func_0x0349d694(PTR_DAT_07e76df0);
    func_0x0349d694(PTR_DAT_07e66cf8);
    func_0x0349d694(PTR_DAT_07e6fbe8);
    func_0x0349d694(PTR_DAT_07e76df8);
    func_0x0349d694(PTR_DAT_07e6e330);
    func_0x0349d694(PTR_DAT_07e76e00);
    func_0x0349d694(PTR_DAT_07e76e08);
    func_0x0349d694(PTR_DAT_07e76e10);
    func_0x0349d694(PTR_DAT_07e71cc0);
    func_0x0349d694(PTR_DAT_07e76e18);
    func_0x0349d694(PTR_DAT_07e76e20);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e768a0);
    func_0x0349d694(PTR_DAT_07e76e28);
    func_0x0349d694(PTR_DAT_07e76e30);
    func_0x0349d694(PTR_DAT_07e76e38);
    func_0x0349d694(PTR_DAT_07e76e40);
    func_0x0349d694(PTR_DAT_07e75cd0);
    func_0x0349d694(PTR_DAT_07e76e48);
    func_0x0349d694(PTR_DAT_07e76e50);
    func_0x0349d694(PTR_DAT_07e76e58);
    func_0x0349d694(PTR_DAT_07e76e60);
    func_0x0349d694(PTR_DAT_07e76e68);
    func_0x0349d694(PTR_DAT_07e768a8);
    func_0x0349d694(PTR_DAT_07e76e70);
    func_0x0349d694(PTR_DAT_07e76e78);
    func_0x0349d694(PTR_DAT_07e76e80);
    bRam00000000083080e3 = 1;
  }
  uVar10 = Environment_GetCommandLineArgs(0);
  func_0x03fe9290(uVar10,*(undefined8 *)puVar5,*(undefined8 *)puVar2);
  pbVar14 = *(byte **)(*(long *)puVar4 + 0xb8);
  *(undefined8 *)(pbVar14 + 4) = _UNK_015a34a8;
  uVar10 = *(undefined8 *)puVar3;
  *pbVar14 = (byte)~extraout_var >> 7;
  pbVar14[0xc] = 0;
  pbVar14[0xd] = 0;
  pbVar14[0xe] = 0xf0;
  pbVar14[0xf] = 0xc1;
  lVar11 = func_0x0349d930(uVar10);
  func_0x05fa8d28(lVar11,*(undefined8 *)puVar1);
  puVar6 = PTR_DAT_07e76da8;
  puVar5 = PTR_DAT_07e768a0;
  puVar3 = PTR_DAT_07e6a870;
  puVar1 = PTR_DAT_07e65f38;
  puVar2 = PTR_DAT_07e63fe8;
  if (lVar11 != 0) {
    func_0x05fa9aa8(0x3f800000,lVar11,*(undefined8 *)PTR_DAT_07e766c8,
                    *(undefined8 *)PTR_DAT_07e6a870);
    func_0x05fa9aa8(0x3f800000,lVar11,*(undefined8 *)puVar5,*(undefined8 *)puVar3);
    func_0x05fa9aa8(0x3f800000,lVar11,*(undefined8 *)puVar6,*(undefined8 *)puVar3);
    func_0x05fa9aa8(0x3f800000,lVar11,*(undefined8 *)puVar1,*(undefined8 *)puVar3);
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
    *plVar12 = lVar11;
    func_0x0349d638(plVar12,lVar11);
    lVar11 = func_0x0349d784(*(undefined8 *)puVar2,4);
    if (lVar11 != 0) {
      if (*(int *)(lVar11 + 0x18) != 0) {
        *(undefined8 *)(lVar11 + 0x20) = *(undefined8 *)PTR_DAT_07e768a8;
        func_0x0349d638((undefined8 *)(lVar11 + 0x20));
        if ((*(uint *)(lVar11 + 0x18) & 0xfffffffe) != 0) {
          *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)PTR_DAT_07e6e330;
          func_0x0349d638((undefined8 *)(lVar11 + 0x28));
          if (2 < *(uint *)(lVar11 + 0x18)) {
            *(undefined8 *)(lVar11 + 0x30) = *(undefined8 *)PTR_DAT_07e66cf8;
            func_0x0349d638((undefined8 *)(lVar11 + 0x30));
            puVar1 = PTR_DAT_07e63a98;
            if ((*(uint *)(lVar11 + 0x18) & 0xfffffffc) != 0) {
              *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)PTR_DAT_07e76e58;
              func_0x0349d638();
              plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
              *plVar12 = lVar11;
              func_0x0349d638(plVar12,lVar11);
              uVar10 = func_0x0349d784(*(undefined8 *)puVar1,5);
              puVar15 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x78);
              *puVar15 = uVar10;
              func_0x0349d638(puVar15,uVar10);
              lVar11 = func_0x0349d784(*(undefined8 *)puVar2,7);
              if (lVar11 == 0) goto LAB_038deec8;
              if (*(int *)(lVar11 + 0x18) != 0) {
                *(undefined8 *)(lVar11 + 0x20) = *(undefined8 *)PTR_DAT_07e76e78;
                func_0x0349d638((undefined8 *)(lVar11 + 0x20));
                if ((*(uint *)(lVar11 + 0x18) & 0xfffffffe) != 0) {
                  *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)PTR_DAT_07e76de8;
                  func_0x0349d638((undefined8 *)(lVar11 + 0x28));
                  if (2 < *(uint *)(lVar11 + 0x18)) {
                    *(undefined8 *)(lVar11 + 0x30) = *(undefined8 *)PTR_DAT_07e76e80;
                    func_0x0349d638((undefined8 *)(lVar11 + 0x30));
                    if ((*(uint *)(lVar11 + 0x18) & 0xfffffffc) != 0) {
                      *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)PTR_DAT_07e76e10;
                      func_0x0349d638((undefined8 *)(lVar11 + 0x38));
                      if (4 < *(uint *)(lVar11 + 0x18)) {
                        *(undefined8 *)(lVar11 + 0x40) = *(undefined8 *)PTR_DAT_07e76dd0;
                        func_0x0349d638((undefined8 *)(lVar11 + 0x40));
                        if (5 < *(uint *)(lVar11 + 0x18)) {
                          *(undefined8 *)(lVar11 + 0x48) = *(undefined8 *)PTR_DAT_07e76de0;
                          func_0x0349d638((undefined8 *)(lVar11 + 0x48));
                          puVar3 = PTR_DAT_07e69fe8;
                          puVar1 = PTR_DAT_07e69fe0;
                          if (6 < *(uint *)(lVar11 + 0x18)) {
                            *(undefined8 *)(lVar11 + 0x50) = *(undefined8 *)PTR_DAT_07e76e38;
                            func_0x0349d638();
                            plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x90);
                            *plVar12 = lVar11;
                            func_0x0349d638(plVar12,lVar11);
                            lVar11 = func_0x0349d930(*(undefined8 *)puVar1);
                            func_0x05f7ce44(lVar11,*(undefined8 *)puVar3);
                            puVar9 = PTR_DAT_07e76e60;
                            puVar8 = PTR_DAT_07e76e30;
                            puVar7 = PTR_DAT_07e76e28;
                            puVar6 = PTR_DAT_07e76dc8;
                            puVar5 = PTR_DAT_07e76db8;
                            puVar3 = PTR_DAT_07e75cd0;
                            puVar1 = PTR_DAT_07e69ff0;
                            if (lVar11 != 0) {
                              func_0x05f7dbc8(lVar11,*(undefined8 *)PTR_DAT_07e76e00,
                                              *(undefined8 *)PTR_DAT_07e71cc0,
                                              *(undefined8 *)PTR_DAT_07e69ff0);
                              func_0x05f7dbc8(lVar11,*(undefined8 *)puVar9,*(undefined8 *)puVar3,
                                              *(undefined8 *)puVar1);
                              func_0x05f7dbc8(lVar11,*(undefined8 *)puVar7,*(undefined8 *)puVar8,
                                              *(undefined8 *)puVar1);
                              plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa8);
                              *plVar12 = lVar11;
                              func_0x0349d638(plVar12,lVar11);
                              lVar11 = func_0x0349d930(*(undefined8 *)puVar6);
                              func_0x05f7ce44(lVar11,*(undefined8 *)puVar5);
                              lVar13 = func_0x0349d784(*(undefined8 *)puVar2,2);
                              if (lVar13 != 0) {
                                if (*(int *)(lVar13 + 0x18) != 0) {
                                  *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)puVar3;
                                  func_0x0349d638((undefined8 *)(lVar13 + 0x20));
                                  puVar1 = PTR_DAT_07e76df8;
                                  if ((*(uint *)(lVar13 + 0x18) & 0xfffffffe) != 0) {
                                    *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)PTR_DAT_07e76df8
                                    ;
                                    func_0x0349d638();
                                    puVar5 = PTR_DAT_07e76dc0;
                                    if (lVar11 != 0) {
                                      func_0x05f7dbc8(lVar11,*(undefined8 *)PTR_DAT_07e76e70,lVar13,
                                                      *(undefined8 *)PTR_DAT_07e76dc0);
                                      lVar13 = func_0x0349d784(*(undefined8 *)puVar2,1);
                                      puVar6 = PTR_DAT_07e76e18;
                                      if (lVar13 != 0) {
                                        if (*(int *)(lVar13 + 0x18) != 0) {
                                          *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)puVar3;
                                          func_0x0349d638();
                                          func_0x05f7dbc8(lVar11,*(undefined8 *)puVar6,lVar13,
                                                          *(undefined8 *)puVar5);
                                          lVar13 = func_0x0349d784(*(undefined8 *)puVar2,2);
                                          if (lVar13 == 0) goto LAB_038deec8;
                                          if (*(int *)(lVar13 + 0x18) != 0) {
                                            *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)puVar1;
                                            func_0x0349d638((undefined8 *)(lVar13 + 0x20));
                                            puVar6 = PTR_DAT_07e76e40;
                                            if ((*(uint *)(lVar13 + 0x18) & 0xfffffffe) != 0) {
                                              *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)puVar3
                                              ;
                                              func_0x0349d638();
                                              func_0x05f7dbc8(lVar11,*(undefined8 *)puVar6,lVar13,
                                                              *(undefined8 *)puVar5);
                                              lVar13 = func_0x0349d784(*(undefined8 *)puVar2,1);
                                              if (lVar13 == 0) goto LAB_038deec8;
                                              if (*(int *)(lVar13 + 0x18) != 0) {
                                                *(undefined8 *)(lVar13 + 0x20) =
                                                     *(undefined8 *)puVar3;
                                                func_0x0349d638();
                                                func_0x05f7dbc8(lVar11,*(undefined8 *)puVar1,lVar13,
                                                                *(undefined8 *)puVar5);
                                                lVar13 = func_0x0349d784(*(undefined8 *)puVar2,1);
                                                puVar1 = PTR_DAT_07e6fbe8;
                                                if (lVar13 == 0) goto LAB_038deec8;
                                                if (*(int *)(lVar13 + 0x18) != 0) {
                                                  *(undefined8 *)(lVar13 + 0x20) =
                                                       *(undefined8 *)puVar3;
                                                  func_0x0349d638();
                                                  func_0x05f7dbc8(lVar11,*(undefined8 *)puVar1,
                                                                  lVar13,*(undefined8 *)puVar5);
                                                  lVar13 = func_0x0349d784(*(undefined8 *)puVar2,1);
                                                  puVar6 = PTR_DAT_07e76e48;
                                                  puVar1 = PTR_DAT_07e76e08;
                                                  if (lVar13 == 0) goto LAB_038deec8;
                                                  if (*(int *)(lVar13 + 0x18) != 0) {
                                                    *(undefined8 *)(lVar13 + 0x20) =
                                                         *(undefined8 *)PTR_DAT_07e76e08;
                                                    func_0x0349d638();
                                                    func_0x05f7dbc8(lVar11,*(undefined8 *)puVar6,
                                                                    lVar13,*(undefined8 *)puVar5);
                                                    lVar13 = func_0x0349d784(*(undefined8 *)puVar2,2
                                                                            );
                                                    if (lVar13 == 0) goto LAB_038deec8;
                                                    if (*(int *)(lVar13 + 0x18) != 0) {
                                                      *(undefined8 *)(lVar13 + 0x20) =
                                                           *(undefined8 *)puVar1;
                                                      func_0x0349d638((undefined8 *)(lVar13 + 0x20))
                                                      ;
                                                      puVar7 = PTR_DAT_07e76e50;
                                                      puVar6 = PTR_DAT_07e76dd8;
                                                      if ((*(uint *)(lVar13 + 0x18) & 0xfffffffe) !=
                                                          0) {
                                                        *(undefined8 *)(lVar13 + 0x28) =
                                                             *(undefined8 *)PTR_DAT_07e76dd8;
                                                        func_0x0349d638();
                                                        func_0x05f7dbc8(lVar11,*(undefined8 *)puVar7
                                                                        ,lVar13,*(undefined8 *)
                                                                                 puVar5);
                                                        lVar13 = func_0x0349d784(*(undefined8 *)
                                                                                  puVar2,1);
                                                        if (lVar13 == 0) goto LAB_038deec8;
                                                        if (*(int *)(lVar13 + 0x18) != 0) {
                                                          *(undefined8 *)(lVar13 + 0x20) =
                                                               *(undefined8 *)puVar1;
                                                          func_0x0349d638();
                                                          func_0x05f7dbc8(lVar11,*(undefined8 *)
                                                                                  puVar6,lVar13,
                                                                          *(undefined8 *)puVar5);
                                                          lVar13 = func_0x0349d784(*(undefined8 *)
                                                                                    puVar2,2);
                                                          if (lVar13 == 0) goto LAB_038deec8;
                                                          if (*(int *)(lVar13 + 0x18) != 0) {
                                                            *(undefined8 *)(lVar13 + 0x20) =
                                                                 *(undefined8 *)puVar8;
                                                            func_0x0349d638((undefined8 *)
                                                                            (lVar13 + 0x20));
                                                            puVar6 = PTR_DAT_07e76e20;
                                                            if ((*(uint *)(lVar13 + 0x18) &
                                                                0xfffffffe) != 0) {
                                                              *(undefined8 *)(lVar13 + 0x28) =
                                                                   *(undefined8 *)puVar1;
                                                              func_0x0349d638();
                                                              func_0x05f7dbc8(lVar11,*(undefined8 *)
                                                                                      puVar6,lVar13,
                                                                              *(undefined8 *)puVar5)
                                                              ;
                                                              lVar13 = func_0x0349d784(*(undefined8
                                                                                         *)puVar2,1)
                                                              ;
                                                              puVar6 = PTR_DAT_07e76e68;
                                                              if (lVar13 == 0) goto LAB_038deec8;
                                                              if (*(int *)(lVar13 + 0x18) != 0) {
                                                                *(undefined8 *)(lVar13 + 0x20) =
                                                                     *(undefined8 *)puVar3;
                                                                func_0x0349d638();
                                                                func_0x05f7dbc8(lVar11,*(undefined8
                                                                                         *)puVar6,
                                                                                lVar13,*(undefined8
                                                                                         *)puVar5);
                                                                lVar13 = func_0x0349d784(*(
                                                  undefined8 *)puVar2,1);
                                                  puVar3 = PTR_DAT_07e76df0;
                                                  if (lVar13 == 0) goto LAB_038deec8;
                                                  if (*(int *)(lVar13 + 0x18) != 0) {
                                                    *(undefined8 *)(lVar13 + 0x20) =
                                                         *(undefined8 *)puVar8;
                                                    func_0x0349d638();
                                                    func_0x05f7dbc8(lVar11,*(undefined8 *)puVar3,
                                                                    lVar13,*(undefined8 *)puVar5);
                                                    lVar13 = func_0x0349d784(*(undefined8 *)puVar2,1
                                                                            );
                                                    if (lVar13 == 0) goto LAB_038deec8;
                                                    if (*(int *)(lVar13 + 0x18) != 0) {
                                                      *(undefined8 *)(lVar13 + 0x20) =
                                                           *(undefined8 *)puVar8;
                                                      func_0x0349d638();
                                                      func_0x05f7dbc8(lVar11,*(undefined8 *)puVar1,
                                                                      lVar13,*(undefined8 *)puVar5);
                                                      plVar12 = (long *)(*(long *)(*(long *)puVar4 +
                                                                                  0xb8) + 0xb0);
                                                      *plVar12 = lVar11;
                                                      func_0x0349d638(plVar12,lVar11);
                                                      lVar11 = *(long *)(*(long *)puVar4 + 0xb8);
                                                      *(undefined8 *)(lVar11 + 0xc0) = _UNK_015a4f60
                                                      ;
                                                      *(undefined1 *)(lVar11 + 0xf0) = 0;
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
                                        goto LAB_038deec4;
                                      }
                                    }
                                    goto LAB_038deec8;
                                  }
                                }
                                goto LAB_038deec4;
                              }
                            }
                            goto LAB_038deec8;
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
LAB_038deec4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_038deec8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.Counter :: public Counter(BenchGame game) { }
void Counter+Spark_Counter(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  puVar8 = PTR_DAT_07e766a0;
  puVar7 = PTR_DAT_07e76698;
  puVar6 = PTR_DAT_07e76690;
  puVar5 = PTR_DAT_07e6f578;
  puVar4 = PTR_DAT_07e6f570;
  puVar3 = PTR_DAT_07e6bfa8;
  puVar2 = PTR_DAT_07e6bfa0;
  puVar1 = PTR_DAT_07e63b58;
  if ((bRam00000000083080ae & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e660f0);
    func_0x0349d694(PTR_DAT_07e6f578);
    func_0x0349d694(PTR_DAT_07e660e8);
    func_0x0349d694(PTR_DAT_07e6f570);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e76690);
    func_0x0349d694(PTR_DAT_07e65e20);
    func_0x0349d694(PTR_DAT_07e766a8);
    func_0x0349d694(PTR_DAT_07e766a0);
    func_0x0349d694(PTR_DAT_07e766b0);
    func_0x0349d694(PTR_DAT_07e6bfa0);
    func_0x0349d694(PTR_DAT_07e766b8);
    func_0x0349d694(PTR_DAT_07e766c0);
    func_0x0349d694(PTR_DAT_07e6bfa8);
    func_0x0349d694(PTR_DAT_07e76698);
    func_0x0349d694(PTR_DAT_07e766c8);
    func_0x0349d694(PTR_DAT_07e766d0);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam00000000083080ae = 1;
  }
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)puVar1;
  func_0x0349d638();
  uVar9 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x05f6ee7c(uVar9,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x48) = uVar9;
  func_0x0349d638((undefined8 *)(param_1 + 0x48),uVar9);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04d02684(uVar9,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x50) = uVar9;
  func_0x0349d638((undefined8 *)(param_1 + 0x50),uVar9);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  Counter+Gate_Gate();
  *(undefined8 *)(param_1 + 0x60) = uVar9;
  func_0x0349d638((undefined8 *)(param_1 + 0x60),uVar9);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  Counter+Gate_Gate();
  *(undefined8 *)(param_1 + 0x68) = uVar9;
  func_0x0349d638((undefined8 *)(param_1 + 0x68),uVar9);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x04d02684(uVar9,*(undefined8 *)puVar8);
  *(undefined8 *)(param_1 + 0xb0) = uVar9;
  func_0x0349d638((undefined8 *)(param_1 + 0xb0),uVar9);
  auVar15 = NEON_fmov(0x3f800000,4);
  uVar9 = *(undefined8 *)PTR_DAT_07e766c8;
  *(long *)(param_1 + 0xe4) = auVar15._8_8_;
  *(long *)(param_1 + 0xdc) = auVar15._0_8_;
  *(undefined8 *)(param_1 + 0x138) = uVar9;
  func_0x0349d638(param_1 + 0x138);
  uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e660e8);
  func_0x05f7ce44(uVar9,*(undefined8 *)PTR_DAT_07e660f0);
  *(undefined8 *)(param_1 + 0x140) = uVar9;
  func_0x0349d638(param_1 + 0x140,uVar9);
  uVar9 = *(undefined8 *)puVar1;
  *(undefined4 *)(param_1 + 0x154) = 0x41100000;
  *(undefined8 *)(param_1 + 0x160) = uVar9;
  *(undefined8 *)(param_1 + 0x158) = 0xffffffffffffffff;
  func_0x0349d638(param_1 + 0x160);
  uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e766b8);
  func_0x04d02684(uVar9,*(undefined8 *)PTR_DAT_07e766b0);
  *(undefined8 *)(param_1 + 0x168) = uVar9;
  func_0x0349d638(param_1 + 0x168,uVar9);
  puVar1 = PTR_DAT_07e65e20;
  *(undefined4 *)(param_1 + 0x1a0) = 0xbf800000;
  uVar9 = func_0x0349d784(*(undefined8 *)puVar1,3);
  *(undefined8 *)(param_1 + 0x1b0) = uVar9;
  func_0x0349d638(param_1 + 0x1b0,uVar9);
  puVar1 = PTR_DAT_07e766c0;
  *(undefined4 *)(param_1 + 0x1b8) = 0xbf800000;
  uVar9 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04bb0e54(uVar9,*(undefined8 *)PTR_DAT_07e766a8);
  *(undefined8 *)(param_1 + 0x1c0) = uVar9;
  func_0x0349d638(param_1 + 0x1c0,uVar9);
  Object+object_Object(param_1,0);
  *(long *)(param_1 + 0x10) = param_2;
  func_0x0349d638((long *)(param_1 + 0x10),param_2);
  lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
  GameObject_GameObject(lVar10,*(undefined8 *)PTR_DAT_07e766d0,0);
  if (lVar10 != 0) {
    lVar10 = GameObject_148(lVar10,0);
    plVar12 = (long *)(param_1 + 0x18);
    *plVar12 = lVar10;
    func_0x0349d638(plVar12,lVar10);
    if (param_2 != 0) {
      lVar13 = *plVar12;
      lVar10 = Component_148(param_2,0);
      if (lVar13 != 0) {
        uVar11 = 0;
        if ((bRam000000000831c91c & 1) == 0) {
          uVar11 = 0;
          func_0x0349d694(PTR_DAT_07f02708,lVar10,0,0);
          func_0x0349d694(PTR_DAT_07f006c0);
          bRam000000000831c91c = 1;
        }
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar14 = *(long *)(lVar13 + 0x10);
        if (lVar14 == 0) {
          auVar15 = ThrowHelper_ThrowNullReferenceException(lVar13);
          if (pcRam000000000831c990 == (code *)0x0) {
            pcRam000000000831c990 = (code *)func_0x0349d650(&UNK_01591ad8);
          }
                    /* WARNING: Could not recover jumptable at 0x07403498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000831c990)(auVar15._0_8_,auVar15._8_8_,uVar11 & 1);
          return;
        }
        if (*(long *)(*(long *)PTR_DAT_07f006c0 + 0x38) == 0) {
          func_0x034d6de8();
        }
        uVar9 = 0;
        if (lVar10 != 0) {
          uVar9 = *(undefined8 *)(lVar10 + 0x10);
        }
        if (pcRam000000000831c990 == (code *)0x0) {
          pcRam000000000831c990 = (code *)func_0x0349d650(&UNK_01591ad8);
        }
                    /* WARNING: Could not recover jumptable at 0x07403438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831c990)(lVar14,uVar9,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.<BoxDress>g__Runs|173_1 :: internal static Transform[] <BoxDress>g__Runs|173_1(string name, Transform parent, float wid, Material m, bool printed, float lift, float off, ref <>c__DisplayClass173_0 unnamed_param_7) { }
long * Counter+Spark_<BoxDress>g__Runs|173_1(undefined1 param_1 [16],float param_2,undefined4 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,uint param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  
  puVar2 = PTR_DAT_07e76d30;
  puVar1 = PTR_DAT_07e76d28;
  if ((bRam00000000083080e5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e76d28);
    func_0x0349d694(PTR_DAT_07e76d38);
    func_0x0349d694(PTR_DAT_07e76d40);
    func_0x0349d694(PTR_DAT_07e76d30);
    bRam00000000083080e5 = 1;
  }
  plVar3 = (long *)func_0x0349d784(*(undefined8 *)puVar1,3);
  uVar4 = String+ProbabilisticMap_Concat(param_4,*(undefined8 *)puVar2,0);
  fVar9 = *(float *)(param_8 + 4);
  fVar13 = *(float *)(param_8 + 8);
  fVar8 = *(float *)(param_8 + 0xc);
  if (cRam00000000083073f1 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073f1 = '\x01';
  }
  puVar2 = PTR_DAT_07e766e8;
  puVar1 = PTR_DAT_07e640a8;
  lVar6 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  uVar7 = *(undefined4 *)(lVar6 + 0x18);
  uVar10 = *(undefined4 *)(lVar6 + 0x1c);
  uVar11 = *(undefined4 *)(lVar6 + 0x20);
  if (cRam00000000083074f5 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083074f5 = '\x01';
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = Counter+Spark_<BoxDress>g__Strip|173_0(-fVar9 - param_2,fVar13 - fVar8,param_3,uVar7,uVar10,uVar11,uVar4,param_5,
                          param_6,param_7 & 1,param_8);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((lVar6 != 0) && (lVar5 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
  {
LAB_038dc328:
    uVar4 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar4,0);
  }
  puVar2 = PTR_DAT_07e76d38;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar6;
    func_0x0349d638(plVar3 + 4,lVar6);
    uVar4 = String+ProbabilisticMap_Concat(param_4,*(undefined8 *)puVar2,0);
    fVar8 = *(float *)(param_8 + 4);
    fVar9 = *(float *)(param_8 + 8);
    if (cRam00000000083073f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f2 = '\x01';
    }
    lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
    uVar7 = *(undefined4 *)(lVar6 + 0x3c);
    uVar10 = *(undefined4 *)(lVar6 + 0x40);
    uVar11 = *(undefined4 *)(lVar6 + 0x44);
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(puVar1);
      cRam00000000083073f1 = '\x01';
    }
    lVar6 = Counter+Spark_<BoxDress>g__Strip|173_0(-fVar8,fVar9 + param_2,param_3,uVar7,uVar10,uVar11,uVar4,param_5,param_6
                            ,param_7 & 1,param_8);
    if ((lVar6 != 0) && (lVar5 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)
       ) goto LAB_038dc328;
    puVar2 = PTR_DAT_07e76d40;
    if ((*(uint *)(plVar3 + 3) & 0xfffffffe) != 0) {
      plVar3[5] = lVar6;
      func_0x0349d638(plVar3 + 5,lVar6);
      uVar4 = String+ProbabilisticMap_Concat(param_4,*(undefined8 *)puVar2,0);
      fVar8 = *(float *)(param_8 + 4);
      uVar7 = *(undefined4 *)(param_8 + 8);
      if (cRam00000000083074f4 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083074f4 = '\x01';
      }
      lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
      uVar10 = *(undefined4 *)(lVar6 + 0x24);
      uVar11 = *(undefined4 *)(lVar6 + 0x28);
      uVar12 = *(undefined4 *)(lVar6 + 0x2c);
      if (cRam00000000083073f2 == '\0') {
        func_0x0349d694(puVar1);
        cRam00000000083073f2 = '\x01';
      }
      lVar6 = Counter+Spark_<BoxDress>g__Strip|173_0(fVar8 + param_2,uVar7,param_3,uVar10,uVar11,uVar12,uVar4,param_5,
                              param_6,param_7 & 1,param_8);
      if ((lVar6 != 0) &&
         (lVar5 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_038dc328;
      if (2 < *(uint *)(plVar3 + 3)) {
        plVar3[6] = lVar6;
        func_0x0349d638(plVar3 + 6,lVar6);
        return plVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## Counter+Spark.<BoxDress>g__Sticker|173_2 :: internal static void <BoxDress>g__Sticker|173_2(Texture2D tex, Transform flap, float x, float z, float wid, float len, float turn, ref <>c__DisplayClass173_0 unnamed_param_7) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_<BoxDress>g__Sticker|173_2(float param_1,float param_2,undefined1 param_3 [16],undefined1 param_4 [16],
                 undefined4 param_5,long param_6,undefined8 param_7,long param_8)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083080e6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e76d50);
    func_0x0349d694(PTR_DAT_07e70070);
    bRam00000000083080e6 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_6,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (param_6 != 0) {
    uVar3 = Object+MarshalledUnityObject_4(param_6,0);
    uVar3 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e70070,uVar3,0);
    uVar7 = *(undefined8 *)(param_8 + 0x10);
    if (cRam00000000083073e8 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073e8 = '\x01';
    }
    puVar1 = PTR_DAT_07e640a8;
    puVar6 = *(undefined4 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    uVar11 = *puVar6;
    uVar8 = puVar6[1];
    fVar9 = (float)puVar6[2];
    if (cRam00000000083073ec == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073ec = '\x01';
      puVar6 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
    }
    uVar13 = puVar6[0x12];
    uVar15 = puVar6[0x13];
    uVar16 = puVar6[0x14];
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(puVar1);
      cRam00000000083073f1 = '\x01';
    }
    uVar4 = Object+MarshalledUnityObject_4(param_6,0);
    uVar4 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e76d50,uVar4,0);
    if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e766e8);
    }
    uVar4 = Counter+Spark_BoxMat(0x3f800000,0x3f800000,0x3f800000,0x3f800000,param_6,uVar4);
    lVar5 = Counter+Spark_<BoxDress>g__Strip|173_0(uVar11,uVar8,fVar9,uVar13,uVar15,uVar16,uVar3,uVar7,uVar4,0,param_8);
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    uStack_a0 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
    uStack_98 = *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
    Quaternion_Internal_AngleAxis(param_5,&uStack_a0,0);
    if (lVar5 != 0) {
      Transform+Enumerator_140(lVar5,0);
      fVar14 = *(float *)(param_8 + 8) + _UNK_0159cf70;
      fVar12 = _UNK_0159cf70;
      Transform+Enumerator_144(*(float *)(param_8 + 8),_UNK_0159cf70,lVar5,0);
      fVar10 = (float)Quaternion_op_Multiply(0);
      Transform+Enumerator_140(param_1 - fVar10,fVar14 - fVar12,param_2 - fVar9,lVar5,0);
      Transform+Enumerator_SetParent(lVar5,param_7,1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.<BoxDress>g__Strip|173_0 :: internal static Transform <BoxDress>g__Strip|173_0(string name, Transform parent, Vector3 from, Vector3 along, Vector3 normal, float len, float wid, Material m, bool printed, ref <>c__DisplayClass173_0 unnamed_param_9) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Counter+Spark_<BoxDress>g__Strip|173_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,ulong param_10,float *param_11)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000008;
  float in_stack_00000010;
  float in_stack_00000018;
  undefined4 auStack_a8 [2];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  
  puVar6 = PTR_DAT_07e6f098;
  puVar5 = PTR_DAT_07e64278;
  if ((bRam00000000083080e4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f090);
    func_0x0349d694(PTR_DAT_07e6c8d0);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e6f098);
    func_0x0349d694(PTR_DAT_07e6f0a0);
    func_0x0349d694(PTR_DAT_07e66590);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e76d48);
    func_0x0349d694(PTR_DAT_07e66a28);
    func_0x0349d694(PTR_DAT_07e665a0);
    bRam00000000083080e4 = 1;
  }
  plVar7 = (long *)func_0x0349d784(*(undefined8 *)puVar5,2);
  uVar12 = *(undefined8 *)puVar6;
  if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
    func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
  }
  lVar8 = Type_GetTypeFromHandle(uVar12,0);
  if (plVar7 == (long *)0x0) goto LAB_038dc7fc;
  if ((lVar8 != 0) && (lVar9 = func_0x0349d818(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
  {
LAB_038dc800:
    uVar12 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar12,0);
  }
  puVar5 = PTR_DAT_07e6f0a0;
  if ((int)plVar7[3] == 0) goto LAB_038dc7f8;
  plVar7[4] = lVar8;
  func_0x0349d638(plVar7 + 4,lVar8);
  lVar8 = Type_GetTypeFromHandle(*(undefined8 *)puVar5,0);
  if ((lVar8 != 0) && (lVar9 = func_0x0349d818(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
  goto LAB_038dc800;
  puVar5 = PTR_DAT_07e64020;
  if ((*(uint *)(plVar7 + 3) & 0xfffffffe) == 0) goto LAB_038dc7f8;
  plVar7[5] = lVar8;
  func_0x0349d638(plVar7 + 5,lVar8);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar5);
  GameObject_GameObject(lVar8,param_7,plVar7,0);
  if ((lVar8 != 0) && (lVar9 = GameObject_148(lVar8,0), puVar5 = PTR_DAT_07e66590, lVar9 != 0)) {
    Transform+Enumerator_SetParent(lVar9,param_8,0,0);
    Transform+Enumerator_140(param_1,param_2,param_3,lVar9,0);
    auStack_a8[0] = in_stack_00000000;
    uStack_a0 = in_stack_00000008;
    uStack_9c = param_4;
    uStack_98 = param_5;
    uStack_94 = param_6;
    Quaternion_Internal_LookRotation(&uStack_9c,auStack_a8,0);
    Transform+Enumerator_140(lVar9,0);
    lVar10 = func_0x0349d930(*(undefined8 *)puVar5);
    Mesh+MeshDataArray_Mesh(lVar10,0);
    puVar5 = PTR_DAT_07e665a0;
    if (lVar10 != 0) {
      Object+MarshalledUnityObject_4(lVar10,param_7,0);
      fVar14 = 1.0;
      if ((param_10 & 1) != 0) {
        fVar14 = in_stack_00000010 / *param_11;
      }
      lVar11 = func_0x0349d784(*(undefined8 *)puVar5,4);
      if (lVar11 != 0) {
        uVar1 = *(uint *)(lVar11 + 0x18);
        if (uVar1 != 0) {
          *(undefined4 *)(lVar11 + 0x24) = 0;
          *(undefined4 *)(lVar11 + 0x28) = 0;
          *(float *)(lVar11 + 0x20) = in_stack_00000018 * -0.5;
          if (uVar1 != 1) {
            *(undefined8 *)(lVar11 + 0x30) = 0;
            *(float *)(lVar11 + 0x2c) = in_stack_00000018 * 0.5;
            if (2 < uVar1) {
              *(float *)(lVar11 + 0x38) = in_stack_00000018 * -0.5;
              *(undefined4 *)(lVar11 + 0x3c) = 0;
              *(float *)(lVar11 + 0x40) = in_stack_00000010;
              if (uVar1 != 3) {
                *(float *)(lVar11 + 0x44) = in_stack_00000018 * 0.5;
                puVar5 = PTR_DAT_07e66a28;
                *(undefined4 *)(lVar11 + 0x48) = 0;
                *(float *)(lVar11 + 0x4c) = in_stack_00000010;
                Mesh+MeshDataArray_96(lVar10,lVar11,0);
                lVar11 = func_0x0349d784(*(undefined8 *)puVar5,4);
                if ((param_10 & 1) == 0) {
                  if (lVar11 == 0) goto LAB_038dc7fc;
                  uVar1 = *(uint *)(lVar11 + 0x18);
                  if (uVar1 == 0) goto LAB_038dc7f8;
                  uVar12 = NEON_fmov(0x3f800000,4);
                  *(undefined8 *)(lVar11 + 0x20) = uVar12;
                  if ((uVar1 == 1) || (*(undefined8 *)(lVar11 + 0x28) = _UNK_015a2f50, uVar1 < 3))
                  goto LAB_038dc7f8;
                  uVar13 = 0;
                  *(undefined8 *)(lVar11 + 0x30) = _UNK_015a2f48;
                  puVar2 = (undefined8 *)PTR_DAT_07e65210;
                  puVar3 = (undefined8 *)PTR_DAT_07e6f090;
                  puVar4 = (undefined8 *)PTR_DAT_07e76d48;
                }
                else {
                  if (lVar11 == 0) goto LAB_038dc7fc;
                  uVar1 = *(uint *)(lVar11 + 0x18);
                  if (uVar1 == 0) goto LAB_038dc7f8;
                  *(float *)(lVar11 + 0x20) = fVar14;
                  *(undefined4 *)(lVar11 + 0x24) = 0;
                  if (uVar1 == 1) goto LAB_038dc7f8;
                  *(float *)(lVar11 + 0x28) = fVar14;
                  *(undefined4 *)(lVar11 + 0x2c) = 0x3f800000;
                  if (uVar1 < 3) goto LAB_038dc7f8;
                  uVar13 = 0x3f800000;
                  *(undefined8 *)(lVar11 + 0x30) = 0;
                  puVar2 = (undefined8 *)PTR_DAT_07e65210;
                  puVar3 = (undefined8 *)PTR_DAT_07e6f090;
                  puVar4 = (undefined8 *)PTR_DAT_07e76d48;
                }
                PTR_DAT_07e65210 = (undefined *)puVar2;
                PTR_DAT_07e6f090 = (undefined *)puVar3;
                PTR_DAT_07e76d48 = (undefined *)puVar4;
                if (uVar1 != 3) {
                  *(undefined4 *)(lVar11 + 0x38) = 0;
                  *(undefined4 *)(lVar11 + 0x3c) = uVar13;
                  Mesh+MeshDataArray_96(lVar10,lVar11,0);
                  uVar12 = func_0x0349d784(*puVar2,6);
                  RuntimeHelpers_InitializeArray(uVar12,*puVar4,0);
                  Mesh+MeshDataArray_168(lVar10,uVar12,0);
                  Mesh+MeshDataArray_RecalculateNormals(lVar10,0);
                  Mesh+MeshDataArray_RecalculateBounds(lVar10,0);
                  lVar11 = GameObject_GetComponent(lVar8,*puVar3);
                  puVar5 = PTR_DAT_07e6c8d0;
                  if (lVar11 != 0) {
                    MeshFilter_180(lVar11,lVar10,0);
                    lVar8 = GameObject_GetComponent(lVar8,*(undefined8 *)puVar5);
                    if (lVar8 != 0) {
                      Renderer_4(lVar8,param_9,0);
                      Renderer_128(lVar8,0,0);
                      return lVar9;
                    }
                  }
                  goto LAB_038dc7fc;
                }
              }
            }
          }
        }
LAB_038dc7f8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_038dc7fc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.<BuildWindowLight>g__Add|204_2 :: private void <BuildWindowLight>g__Add|204_2(string n, Mesh mesh, Texture2D tex, float k, float phase, ref <>c__DisplayClass204_0 unnamed_param_5) { }
void Counter+Spark_<BuildWindowLight>g__Add|204_2(undefined4 param_1,undefined4 param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long *param_7)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar3 = PTR_DAT_07e6f098;
  puVar2 = PTR_DAT_07e64278;
  if ((bRam00000000083080e7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6f090);
    func_0x0349d694(PTR_DAT_07e6c8d0);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e76d98);
    func_0x0349d694(PTR_DAT_07e66588);
    func_0x0349d694(PTR_DAT_07e6f098);
    func_0x0349d694(PTR_DAT_07e6f0a0);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e76da0);
    func_0x0349d694(PTR_DAT_07e66cf8);
    bRam00000000083080e7 = 1;
  }
  plVar4 = (long *)func_0x0349d784(*(undefined8 *)puVar2,2);
  uVar9 = *(undefined8 *)puVar3;
  if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
    func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
  }
  lVar5 = Type_GetTypeFromHandle(uVar9,0);
  if (plVar4 == (long *)0x0) {
LAB_038de274:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((lVar5 != 0) && (lVar6 = func_0x0349d818(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
  {
LAB_038de27c:
    uVar9 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar9,0);
  }
  puVar2 = PTR_DAT_07e6f0a0;
  if ((int)plVar4[3] != 0) {
    plVar4[4] = lVar5;
    func_0x0349d638(plVar4 + 4,lVar5);
    lVar5 = Type_GetTypeFromHandle(*(undefined8 *)puVar2,0);
    if ((lVar5 != 0) && (lVar6 = func_0x0349d818(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)
       ) goto LAB_038de27c;
    puVar2 = PTR_DAT_07e64020;
    if ((*(uint *)(plVar4 + 3) & 0xfffffffe) != 0) {
      plVar4[5] = lVar5;
      func_0x0349d638(plVar4 + 5,lVar5);
      lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
      GameObject_GameObject(lVar5,param_4,plVar4,0);
      if (lVar5 != 0) {
        lVar6 = GameObject_148(lVar5,0);
        if ((*param_7 != 0) &&
           (uVar9 = GameObject_148(*param_7,0), puVar2 = PTR_DAT_07e6f090, lVar6 != 0)) {
          Transform+Enumerator_SetParent(lVar6,uVar9,0,0);
          lVar6 = GameObject_GetComponent(lVar5,*(undefined8 *)puVar2);
          puVar3 = PTR_DAT_07e6c8d0;
          puVar2 = PTR_DAT_07e66588;
          if (lVar6 != 0) {
            MeshFilter_180(lVar6,param_5,0);
            lVar5 = GameObject_GetComponent(lVar5,*(undefined8 *)puVar3);
            lVar8 = param_7[1];
            lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
            Material_Material(lVar6,lVar8,0);
            puVar2 = PTR_DAT_07e66cf8;
            if (lVar6 != 0) {
              Object+MarshalledUnityObject_4(lVar6,param_4,0);
              Material_SetTexture(lVar6,*(undefined8 *)puVar2,param_6,0);
              puVar2 = PTR_DAT_07e76da0;
              if (lVar5 != 0) {
                Renderer_4(lVar5,lVar6,0);
                Renderer_128(lVar5,0,0);
                Renderer_128(lVar5,0,0);
                lVar5 = *(long *)(param_3 + 0x1c0);
                uStack_70 = 0;
                uStack_68 = 0;
                func_0x057e66f4(param_1,param_2,&uStack_70,lVar6,*(undefined8 *)puVar2);
                if (lVar5 != 0) {
                  lVar6 = *(long *)(lVar5 + 0x10);
                  lVar8 = *(long *)PTR_DAT_07e76d98;
                  *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                  if (lVar6 != 0) {
                    uVar1 = *(uint *)(lVar5 + 0x18);
                    if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                      lVar6 = lVar6 + (long)(int)uVar1 * 0x10;
                      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                      puVar7 = (undefined8 *)(lVar6 + 0x20);
                      *puVar7 = uStack_70;
                      *(undefined8 *)(lVar6 + 0x28) = uStack_68;
                      func_0x0349d638(puVar7,0);
                    }
                    else {
                      func_0x04bb1700(lVar5,uStack_70,uStack_68,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                    }
                    return;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_038de274;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## Counter+Spark.<CounterView>g__Down|47_0 :: internal static float <CounterView>g__Down|47_0(Vector3 p, ref <>c__DisplayClass47_0 unnamed_param_1) { }
void Counter+Spark_<CounterView>g__Down|47_0(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  (*(code *)PTR_atan2f_07f35198)
            (*(float *)(param_4 + 4) - param_2,*(float *)(param_4 + 8) - param_3);
  return;
}
//## Counter+Spark.<PackOf>g__Along|68_0 :: internal static Vector3 <PackOf>g__Along|68_0(Vector3 axis) { }
float Counter+Spark_<PackOf>g__Along|68_0(float param_1)

{
  return ABS(param_1);
}
//## Counter+Spark.<Play>g__Bounce|61_12 :: internal static float <Play>g__Bounce|61_12(float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Counter+Spark_<Play>g__Bounce|61_12(float param_1)

{
  undefined8 uVar1;
  float fVar2;
  
  if (param_1 < _UNK_0159ccd4) {
    return 0;
  }
  fVar2 = ((param_1 + _UNK_0159cec4) / _UNK_0159da3c) * _UNK_0159d834;
  uVar1 = func_0x07a3c340(fVar2 + fVar2);
  return uVar1;
}
//## Counter+Spark.<Sparkle>g__R|180_0 :: internal static float <Sparkle>g__R|180_0() { }
void Counter+Spark_<Sparkle>g__R|180_0(void)

{
  if (pcRam000000000831bfc8 == (code *)0x0) {
    pcRam000000000831bfc8 = (code *)func_0x0349d650(&UNK_0155d83e);
  }
                    /* WARNING: Could not recover jumptable at 0x073e8edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831bfc8)();
  return;
}
//## Counter+Spark.<TintWindowLight>g__breathe|206_0 :: private float <TintWindowLight>g__breathe|206_0(float ph) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Counter+Spark_<TintWindowLight>g__breathe|206_0(float param_1,long param_2)

{
  float fVar1;
  
  fVar1 = (float)func_0x07a3c340(*(float *)(param_2 + 0x1c8) * _UNK_0159c990 + param_1);
  return fVar1 * _UNK_0159d08c + _UNK_0159ce04;
}
//## Counter+Spark.Appear :: private TweenTask Appear(Cut c, Func<Single, Action`1<Single>, Func`2<Single, Single>, TweenTask> run) { }
undefined8 Counter+Spark_Appear(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e76830;
  if ((bRam00000000083080b4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76830);
    bRam00000000083080b4 = 1;
  }
  auStack_68._0_8_ = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  auStack_68._8_8_ = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  auStack_68 = TweenTaskBuilder_Create(0);
  func_0x0349d638((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  func_0x0349d638(&uStack_58,param_1);
  uStack_50 = param_2;
  func_0x0349d638(&uStack_50,param_2);
  uStack_48 = param_3;
  func_0x0349d638(&uStack_48,param_3);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  func_0x0468e140((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return auStack_68._0_8_;
}
//## Counter+Spark.Blit :: private static void Blit(Color32[] dst, int dw, int dh, Color32[] src, int sw, int cellX, int cellW, int x) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_Blit(long param_1,int param_2,int param_3,long param_4,int param_5,uint param_6,
                 uint param_7,int param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  float fVar18;
  
  uVar5 = _UNK_015a4f38;
  uVar4 = _UNK_015a3208;
  if (0 < param_3) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      uVar8 = (ulong)param_7;
      iVar9 = param_8;
      uVar10 = param_6;
      if (0 < (int)param_7) {
        do {
          if ((-1 < iVar9) && (iVar9 < param_2)) {
            if (param_4 == 0) {
LAB_038d58bc:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if (*(uint *)(param_4 + 0x18) <= uVar10) {
LAB_038d58c0:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            uVar2 = *(uint *)(param_4 + (long)(int)uVar10 * 4 + 0x20);
            if (uVar2 >> 0x18 != 0) {
              if (param_1 == 0) goto LAB_038d58bc;
              if (*(uint *)(param_1 + 0x18) <= (uint)(iVar6 + iVar9)) goto LAB_038d58c0;
              fVar11 = (float)(uVar2 >> 0x18);
              lVar1 = param_1 + (long)(iVar6 + iVar9) * 4;
              uVar3 = *(uint *)(lVar1 + 0x20);
              fVar13 = fVar11 / 255.0;
              uVar14 = NEON_ushl(CONCAT44(uVar2,uVar2),uVar5,4);
              uVar16 = NEON_ushl(CONCAT44(uVar3,uVar3),uVar5,4);
              uVar15 = NEON_ucvtf(uVar14 & 0xff000000ff,4);
              uVar17 = NEON_ucvtf(uVar16 & 0xff000000ff,4);
              fVar18 = 1.0 - fVar13;
              fVar11 = fVar18 * (float)(uVar3 >> 0x18) + fVar11;
              fVar12 = 255.0;
              if (fVar11 <= 255.0) {
                fVar12 = fVar11;
              }
              uVar15 = NEON_ushl(CONCAT44((int)((float)((ulong)uVar15 >> 0x20) * fVar13 +
                                                (float)((ulong)uVar17 >> 0x20) * fVar18 + 0.5),
                                          (int)((float)uVar15 * fVar13 + (float)uVar17 * fVar18 +
                                               0.5)),uVar4,4);
              *(uint *)(lVar1 + 0x20) =
                   (uint)uVar15 & 0xff0000 | (int)fVar12 << 0x18 |
                   (int)(fVar13 * (float)(uVar2 & 0xff) + fVar18 * (float)(uVar3 & 0xff) + 0.5) &
                   0xffU | (uint)((ulong)uVar15 >> 0x20) & 0xff00;
            }
          }
          uVar8 = uVar8 - 1;
          uVar10 = uVar10 + 1;
          iVar9 = iVar9 + 1;
        } while (uVar8 != 0);
      }
      iVar7 = iVar7 + 1;
      param_6 = param_6 + param_5;
      iVar6 = iVar6 + param_2;
    } while (iVar7 != param_3);
  }
  return;
}
//## Counter+Spark.BoxDress :: private void BoxDress(Parcel p, Transform inst, Func<String, Transform> find) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_BoxDress(undefined1 param_1 [16],ulong param_2,ulong param_3,undefined8 param_4,
                 long param_5,long param_6,long param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  float fVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long *plVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  int iVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  
  puVar1 = PTR_DAT_07e766e8;
  if ((bRam00000000083080d3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e663d8);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e6bf98);
    func_0x0349d694(PTR_DAT_07e76c58);
    func_0x0349d694(PTR_DAT_07e6bfa0);
    func_0x0349d694(PTR_DAT_07e6bfa8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65e60);
    func_0x0349d694(PTR_DAT_07e76c60);
    func_0x0349d694(PTR_DAT_07e64798);
    func_0x0349d694(PTR_DAT_07e76c68);
    func_0x0349d694(PTR_DAT_07e65e28);
    func_0x0349d694(PTR_DAT_07e76c70);
    func_0x0349d694(PTR_DAT_07e76c78);
    func_0x0349d694(PTR_DAT_07e6a178);
    func_0x0349d694(PTR_DAT_07e6a370);
    func_0x0349d694(PTR_DAT_07e76c80);
    func_0x0349d694(PTR_DAT_07e76c28);
    func_0x0349d694(PTR_DAT_07e66ef8);
    func_0x0349d694(PTR_DAT_07e76c88);
    func_0x0349d694(PTR_DAT_07e76c90);
    func_0x0349d694(PTR_DAT_07e76c98);
    func_0x0349d694(PTR_DAT_07e76ca0);
    func_0x0349d694(PTR_DAT_07e76c40);
    func_0x0349d694(PTR_DAT_07e76ca8);
    func_0x0349d694(PTR_DAT_07e65e38);
    func_0x0349d694(PTR_DAT_07e76cb0);
    func_0x0349d694(PTR_DAT_07e76cb8);
    func_0x0349d694(PTR_DAT_07e73ce0);
    func_0x0349d694(PTR_DAT_07e76cc0);
    func_0x0349d694(PTR_DAT_07e76cc8);
    func_0x0349d694(PTR_DAT_07e76cd0);
    bRam00000000083080d3 = 1;
  }
  uStack_b8 = 0;
  uStack_b0 = 0;
  lStack_a8 = param_6;
  func_0x0349d638(&lStack_a8,param_6);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_07e64798;
  puVar2 = PTR_DAT_07e64170;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xb8);
  if (lVar6 == 0) {
LAB_038dba20:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = JObject+<>c_128(lVar6,*(undefined8 *)PTR_DAT_07e76c68,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar7 = JToken+LineInfoAnnotation_op_Explicit(uVar7,0);
  uVar8 = String+ProbabilisticMap_op_Inequality(uVar7,*(undefined8 *)puVar3,0);
  if ((uVar8 & 1) == 0) {
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 200) == 0) {
      uVar7 = Resources_Load(*(undefined8 *)PTR_DAT_07e76cd0,*(undefined8 *)PTR_DAT_07e65e60);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814(lVar6);
        lVar6 = *(long *)puVar1;
      }
      puVar9 = (undefined8 *)(*(long *)(lVar6 + 0xb8) + 200);
      *puVar9 = uVar7;
      func_0x0349d638(puVar9,uVar7);
      lVar6 = *(long *)puVar1;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 0xd0) == 0) {
      uVar7 = Resources_Load(*(undefined8 *)PTR_DAT_07e76ca0,*(undefined8 *)PTR_DAT_07e65e60);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814(lVar6);
        lVar6 = *(long *)puVar1;
      }
      puVar9 = (undefined8 *)(*(long *)(lVar6 + 0xb8) + 0xd0);
      *puVar9 = uVar7;
      func_0x0349d638(puVar9,uVar7);
      lVar6 = *(long *)puVar1;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 0xd8) == 0) {
      uVar7 = Resources_Load(*(undefined8 *)PTR_DAT_07e76c88,*(undefined8 *)PTR_DAT_07e65e60);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814(lVar6);
        lVar6 = *(long *)puVar1;
      }
      puVar9 = (undefined8 *)(*(long *)(lVar6 + 0xb8) + 0xd8);
      *puVar9 = uVar7;
      func_0x0349d638(puVar9,uVar7);
      lVar6 = *(long *)puVar1;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 0xe0) == 0) {
      uVar7 = Resources_Load(*(undefined8 *)PTR_DAT_07e76c98,*(undefined8 *)PTR_DAT_07e65e60);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814(lVar6);
        lVar6 = *(long *)puVar1;
      }
      puVar9 = (undefined8 *)(*(long *)(lVar6 + 0xb8) + 0xe0);
      *puVar9 = uVar7;
      func_0x0349d638(puVar9,uVar7);
    }
    if (param_7 == 0) goto LAB_038dba20;
    lVar10 = (**(code **)(param_7 + 0x18))
                       (*(undefined8 *)(param_7 + 0x40),*(undefined8 *)PTR_DAT_07e76c80,
                        *(undefined8 *)(param_7 + 0x28));
    lVar6 = (**(code **)(param_7 + 0x18))
                      (*(undefined8 *)(param_7 + 0x40),*(undefined8 *)PTR_DAT_07e76c90,
                       *(undefined8 *)(param_7 + 0x28));
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814(lVar16);
      lVar16 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_07e639f0;
    uVar7 = *(undefined8 *)(*(long *)(lVar16 + 0xb8) + 200);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar8 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar10,0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar6,0);
        if ((uVar8 & 1) != 0) {
          if (lStack_a8 != 0) {
            lVar16 = Component_GetComponentsInChildren(lStack_a8,1,*(undefined8 *)PTR_DAT_07e663d8);
            puVar4 = PTR_DAT_07e76c70;
            puVar3 = PTR_DAT_07e73ce0;
            puVar2 = PTR_DAT_07e66ef8;
            uVar7 = _UNK_015a39b8;
            fVar30 = _UNK_0159dad8;
            fVar29 = _UNK_0159d270;
            fVar28 = _UNK_0159ceb8;
            fVar27 = (float)param_3;
            if (lVar16 != 0) {
              uVar15 = *(uint *)(lVar16 + 0x18);
              if (0 < (int)uVar15) {
                uVar21 = 0;
                do {
                  if (uVar15 <= uVar21) goto LAB_038dba24;
                  lVar22 = *(long *)(lVar16 + (long)(int)uVar21 * 8 + 0x20);
                  if (lVar22 == 0) goto LAB_038dba20;
                  uVar11 = Object+MarshalledUnityObject_4(lVar22,0);
                  uVar8 = String+ProbabilisticMap_op_Equality(uVar11,*(undefined8 *)puVar3,0);
                  if ((uVar8 & 1) == 0) {
                    lVar12 = Component_148(lVar22,0);
                    if (lVar12 == 0) goto LAB_038dba20;
                    uVar11 = Transform+Enumerator_4(lVar12,0);
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)puVar1);
                    }
                    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
                    if ((uVar8 & 1) != 0) {
                      lVar12 = Component_148(lVar22,0);
                      if ((lVar12 == 0) || (lVar12 = Transform+Enumerator_4(lVar12,0), lVar12 == 0))
                      goto LAB_038dba20;
                      uVar11 = Object+MarshalledUnityObject_4(lVar12,0);
                      uVar8 = String+ProbabilisticMap_op_Equality(uVar11,*(undefined8 *)puVar3,0);
                      if ((uVar8 & 1) != 0) goto LAB_038db068;
                    }
                    lVar12 = Renderer_4(lVar22,0);
                    if (lVar12 == 0) goto LAB_038dba20;
                    uVar15 = *(uint *)(lVar12 + 0x18);
                    if (0 < (int)uVar15) {
                      uVar24 = 0;
                      do {
                        if (uVar15 <= uVar24) goto LAB_038dba24;
                        lVar23 = *(long *)(lVar12 + (long)(int)uVar24 * 8 + 0x20);
                        if (lVar23 == 0) goto LAB_038dba20;
                        uVar8 = Material_HasProperty(lVar23,*(undefined8 *)puVar2,0);
                        fVar26 = (float)param_3;
                        fVar27 = (float)param_2;
                        if ((uVar8 & 1) != 0) {
                          fVar25 = (float)Material_GetColor(lVar23,*(undefined8 *)puVar2,0);
                          fVar32 = (fVar26 + fVar25 + fVar27) / 3.0;
                          param_3 = (ulong)(uint)((fVar26 + (fVar32 - fVar26) * fVar28) * fVar30);
                          param_2 = (ulong)(uint)((fVar27 + (fVar32 - fVar27) * 0.12) *
                                                 (float)((ulong)uVar7 >> 0x20));
                          Material_SetColor((fVar25 + (fVar32 - fVar25) * 0.12) * (float)uVar7,lVar23,
                                          *(undefined8 *)puVar2,0);
                          uVar8 = Material_HasProperty(lVar23,*(undefined8 *)puVar4,0);
                          if ((uVar8 & 1) != 0) {
                            fVar26 = (float)Material_GetFloat(lVar23,*(undefined8 *)puVar4,0);
                            fVar27 = 1.0;
                            if (fVar26 + fVar29 <= 1.0) {
                              fVar27 = fVar26 + fVar29;
                            }
                            Material_SetFloat(fVar27,lVar23,*(undefined8 *)puVar4,0);
                          }
                        }
                        uVar15 = *(uint *)(lVar12 + 0x18);
                        uVar24 = uVar24 + 1;
                      } while ((int)uVar24 < (int)uVar15);
                    }
                    Renderer_4(lVar22,lVar12,0);
                  }
LAB_038db068:
                  fVar27 = (float)param_3;
                  uVar15 = *(uint *)(lVar16 + 0x18);
                  uVar21 = uVar21 + 1;
                } while ((int)uVar21 < (int)uVar15);
              }
              if ((lVar10 != 0) &&
                 (Transform+Enumerator_148(lVar10,0), puVar3 = PTR_DAT_07e766e8, puVar2 = PTR_DAT_07e64170,
                 lVar6 != 0)) {
                fVar28 = fVar27;
                Transform+Enumerator_148(lVar6,0);
                lVar16 = lVar10;
                if (fVar28 <= fVar27) {
                  lVar16 = lVar6;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar8 = Object+MarshalledUnityObject_op_Equality(lVar16,lVar10,0);
                lVar22 = *(long *)puVar3;
                if ((uVar8 & 1) == 0) {
                  lVar6 = lVar10;
                }
                if (*(int *)(lVar22 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar22 = *(long *)puVar3;
                }
                uVar33 = _UNK_0159c990;
                uVar7 = Counter+Spark_BoxMat(_UNK_0159c990,_UNK_0159dad8,_UNK_0159cd68,0x3f800000,
                                        *(undefined8 *)(*(long *)(lVar22 + 0xb8) + 200),
                                        *(undefined8 *)PTR_DAT_07e76cb8);
                uVar11 = Texture2D_96(0);
                uVar11 = Counter+Spark_BoxMat(_UNK_0159d5a0,_UNK_0159d598,_UNK_0159dc2c,uVar33,uVar11,
                                         *(undefined8 *)PTR_DAT_07e76cb0);
                lVar10 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xb8);
                if (lVar10 != 0) {
                  uVar13 = JObject+<>c_128(lVar10,*(undefined8 *)PTR_DAT_07e65e38,0);
                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)puVar2);
                  }
                  fVar28 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar13,0);
                  lVar10 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xb8);
                  if (lVar10 != 0) {
                    uVar13 = JObject+<>c_128(lVar10,*(undefined8 *)PTR_DAT_07e76c40,0);
                    fVar29 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar13,0);
                    lVar10 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xb8);
                    if (lVar10 != 0) {
                      uVar13 = JObject+<>c_128(lVar10,*(undefined8 *)PTR_DAT_07e65e28,0);
                      fVar30 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar13,0);
                      lVar10 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xb8);
                      if (lVar10 != 0) {
                        uVar13 = JObject+<>c_128(lVar10,*(undefined8 *)PTR_DAT_07e76c28,0);
                        fVar26 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar13,0);
                        puVar1 = PTR_DAT_07e64020;
                        fVar27 = _UNK_0159d78c;
                        fVar25 = fVar29 * _UNK_0159d148;
                        uStack_b0 = CONCAT44(fVar30 * _UNK_0159d78c,fVar26 + _UNK_0159d794);
                        uStack_b8 = CONCAT44(fVar28 * 0.5 + _UNK_0159cf70,fVar25 * 8.0);
                        lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
                        GameObject_GameObject(lVar10,*(undefined8 *)PTR_DAT_07e76cc0,0);
                        if (((lVar10 != 0) && (lVar10 = GameObject_148(lVar10,0), lVar10 != 0)) &&
                           (Transform+Enumerator_SetParent(lVar10,lStack_a8,0,0), param_5 != 0)) {
                          *(long *)(param_5 + 0x68) = lVar10;
                          func_0x0349d638((long *)(param_5 + 0x68),lVar10);
                          uVar13 = Counter+Spark_<BoxDress>g__Runs|173_1(fVar25,0,0,*(undefined8 *)PTR_DAT_07e6a178,lVar10,
                                                uVar7,1,&uStack_b8);
                          *(undefined8 *)(param_5 + 0x70) = uVar13;
                          func_0x0349d638();
                          lVar10 = Counter+Spark_<BoxDress>g__Runs|173_1(fVar25 * _UNK_0159d270,_UNK_0159cff0,0,
                                                *(undefined8 *)PTR_DAT_07e6a370,lStack_a8,uVar11,0,
                                                &uStack_b8);
                          plVar20 = (long *)(param_5 + 0x78);
                          *plVar20 = lVar10;
                          func_0x0349d638(plVar20,lVar10);
                          lVar10 = func_0x0349d930(*(undefined8 *)puVar1);
                          GameObject_GameObject(lVar10,*(undefined8 *)PTR_DAT_07e76c78,0);
                          if ((lVar10 != 0) && (lVar10 = GameObject_148(lVar10,0), lVar10 != 0)) {
                            Transform+Enumerator_SetParent(lVar10,lStack_a8,0,0);
                            *(long *)(param_5 + 0x88) = lVar10;
                            func_0x0349d638((long *)(param_5 + 0x88),lVar10);
                            lVar22 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,2);
                            if (lVar22 != 0) {
                              iVar31 = (int)*(ulong *)(lVar22 + 0x18);
                              if ((iVar31 == 0) ||
                                 (*(undefined4 *)(lVar22 + 0x20) = 0xffffffff,
                                 puVar1 = PTR_DAT_07e640a8, fVar30 = _UNK_0159cb0c, iVar31 == 1)) {
LAB_038dba24:
                    /* WARNING: Subroutine does not return */
                                FUN_0349d948();
                              }
                              fVar25 = fVar25 * _UNK_0159cb0c;
                              *(undefined4 *)(lVar22 + 0x24) = 1;
                              if (0 < iVar31) {
                                uVar8 = 0;
                                uVar17 = *(ulong *)(lVar22 + 0x18) & 0xffffffff;
                                do {
                                  if (uVar17 <= uVar8) goto LAB_038dba24;
                                  fVar26 = uStack_b8._4_4_;
                                  fVar32 = (float)uStack_b0;
                                  fVar5 = uStack_b0._4_4_;
                                  iVar31 = *(int *)(lVar22 + 0x20 + uVar8 * 4);
                                  if (cRam00000000083073f1 == '\0') {
                                    func_0x0349d694(puVar1);
                                    cRam00000000083073f1 = '\x01';
                                  }
                                  lVar12 = *(long *)(*(long *)puVar1 + 0xb8);
                                  uVar34 = *(undefined4 *)(lVar12 + 0x18);
                                  uVar33 = *(undefined4 *)(lVar12 + 0x1c);
                                  uVar36 = *(undefined4 *)(lVar12 + 0x20);
                                  if (cRam00000000083074f5 == '\0') {
                                    func_0x0349d694(puVar1);
                                    cRam00000000083074f5 = '\x01';
                                  }
                                  if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
                                    func_0x0349d814();
                                  }
                                  fVar35 = fVar25 * (float)iVar31;
                                  Counter+Spark_<BoxDress>g__Strip|173_0(-fVar26,fVar32 - fVar5,fVar35,uVar34,uVar33,uVar36,
                                               *(undefined8 *)PTR_DAT_07e76ca8,lVar10,uVar7,1,
                                               &uStack_b8);
                                  uVar33 = uStack_b8._4_4_;
                                  uVar17 = uStack_b0 & 0xffffffff;
                                  if (cRam00000000083074f4 == '\0') {
                                    func_0x0349d694(puVar1);
                                    cRam00000000083074f4 = '\x01';
                                  }
                                  lVar12 = *(long *)(*(long *)puVar1 + 0xb8);
                                  uVar34 = *(undefined4 *)(lVar12 + 0x24);
                                  uVar36 = *(undefined4 *)(lVar12 + 0x28);
                                  uVar37 = *(undefined4 *)(lVar12 + 0x2c);
                                  if (cRam00000000083073f2 == '\0') {
                                    func_0x0349d694(puVar1);
                                    cRam00000000083073f2 = '\x01';
                                  }
                                  Counter+Spark_<BoxDress>g__Strip|173_0(uVar33,uVar17,fVar35,uVar34,uVar36,uVar37,
                                               *(undefined8 *)PTR_DAT_07e76c60,lVar10,uVar7,1,
                                               &uStack_b8);
                                  uVar17 = (ulong)*(uint *)(lVar22 + 0x18);
                                  uVar8 = uVar8 + 1;
                                } while ((long)uVar8 < (long)(int)*(uint *)(lVar22 + 0x18));
                              }
                              lVar22 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bfa8);
                              func_0x04d02684(lVar22,*(undefined8 *)PTR_DAT_07e6bfa0);
                              lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,2);
                              if (lVar12 != 0) {
                                iVar31 = (int)*(ulong *)(lVar12 + 0x18);
                                if ((iVar31 == 0) ||
                                   (*(undefined4 *)(lVar12 + 0x20) = 0xffffffff, iVar31 == 1))
                                goto LAB_038dba24;
                                *(undefined4 *)(lVar12 + 0x24) = 1;
                                if (iVar31 < 1) {
                                  if (lVar22 == 0) goto LAB_038dba20;
                                }
                                else {
                                  uVar8 = 0;
                                  uVar17 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
                                  do {
                                    lVar23 = lStack_a8;
                                    if (uVar17 <= uVar8) goto LAB_038dba24;
                                    fVar26 = uStack_b8._4_4_;
                                    uVar33 = (float)uStack_b0;
                                    iVar31 = *(int *)(lVar12 + 0x20 + uVar8 * 4);
                                    if (cRam00000000083073f2 == '\0') {
                                      func_0x0349d694(puVar1);
                                      cRam00000000083073f2 = '\x01';
                                    }
                                    lVar18 = *(long *)(*(long *)puVar1 + 0xb8);
                                    uVar34 = *(undefined4 *)(lVar18 + 0x3c);
                                    uVar36 = *(undefined4 *)(lVar18 + 0x40);
                                    uVar37 = *(undefined4 *)(lVar18 + 0x44);
                                    if (cRam00000000083073f1 == '\0') {
                                      func_0x0349d694(puVar1);
                                      cRam00000000083073f1 = '\x01';
                                    }
                                    if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    lVar23 = Counter+Spark_<BoxDress>g__Strip|173_0(-fVar26,uVar33,fVar25 * (float)iVar31,
                                                          uVar34,uVar36,uVar37,
                                                          *(undefined8 *)PTR_DAT_07e76cc8,lVar23,
                                                          uVar7,1,&uStack_b8);
                                    if (lVar23 == 0) goto LAB_038dba20;
                                    lVar18 = lVar16;
                                    if (-1 < iVar31) {
                                      lVar18 = lVar6;
                                    }
                                    Transform+Enumerator_SetParent(lVar23,lVar18,1,0);
                                    if (lVar22 == 0) goto LAB_038dba20;
                                    lVar18 = *(long *)(lVar22 + 0x10);
                                    lVar19 = *(long *)PTR_DAT_07e6bf98;
                                    *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
                                    if (lVar18 == 0) goto LAB_038dba20;
                                    uVar15 = *(uint *)(lVar22 + 0x18);
                                    if (uVar15 < *(uint *)(lVar18 + 0x18)) {
                                      *(uint *)(lVar22 + 0x18) = uVar15 + 1;
                                      plVar14 = (long *)(lVar18 + (long)(int)uVar15 * 8 + 0x20);
                                      *plVar14 = lVar23;
                                      func_0x0349d638(plVar14,lVar23);
                                    }
                                    else {
                                      func_0x04d02eec(lVar22,lVar23,
                                                      *(undefined8 *)
                                                       (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) +
                                                       0x70));
                                    }
                                    uVar17 = (ulong)*(uint *)(lVar12 + 0x18);
                                    uVar8 = uVar8 + 1;
                                  } while ((long)uVar8 < (long)(int)*(uint *)(lVar12 + 0x18));
                                }
                                lVar22 = func_0x04d04b28(lVar22,*(undefined8 *)PTR_DAT_07e76c58);
                                plVar14 = (long *)(param_5 + 0x80);
                                *plVar14 = lVar22;
                                func_0x0349d638(plVar14,lVar22);
                                puVar1 = PTR_DAT_07e766e8;
                                lVar22 = *plVar14;
                                if (lVar22 != 0) {
                                  uVar15 = *(uint *)(lVar22 + 0x18);
                                  if (0 < (int)uVar15) {
                                    lVar12 = 0;
                                    do {
                                      if (uVar15 <= (uint)lVar12) goto LAB_038dba24;
                                      lVar23 = *(long *)(lVar22 + 0x20 + lVar12 * 8);
                                      if ((lVar23 == 0) ||
                                         (lVar23 = Component_148(lVar23,0), lVar23 == 0))
                                      goto LAB_038dba20;
                                      GameObject_SetActive(lVar23,0,0);
                                      uVar15 = *(uint *)(lVar22 + 0x18);
                                      lVar12 = lVar12 + 1;
                                    } while ((int)lVar12 < (int)uVar15);
                                  }
                                  lVar10 = Component_148(lVar10,0);
                                  if (lVar10 != 0) {
                                    GameObject_SetActive(lVar10,0,0);
                                    lVar10 = *plVar20;
                                    if (lVar10 != 0) {
                                      uVar15 = *(uint *)(lVar10 + 0x18);
                                      if (0 < (int)uVar15) {
                                        lVar22 = 0;
                                        do {
                                          if (uVar15 <= (uint)lVar22) goto LAB_038dba24;
                                          lVar12 = *(long *)(lVar10 + 0x20 + lVar22 * 8);
                                          if ((lVar12 == 0) ||
                                             (lVar12 = Component_148(lVar12,0), lVar12 == 0))
                                          goto LAB_038dba20;
                                          GameObject_SetActive(lVar12,0,0);
                                          uVar15 = *(uint *)(lVar10 + 0x18);
                                          lVar22 = lVar22 + 1;
                                        } while ((int)lVar22 < (int)uVar15);
                                      }
                                      lVar10 = *(long *)puVar1;
                                      if (*(int *)(lVar10 + 0xe4) == 0) {
                                        func_0x0349d814();
                                        lVar10 = *(long *)puVar1;
                                      }
                                      Counter+Spark_<BoxDress>g__Sticker|173_2(fVar28 * fVar30,fVar29 * _UNK_0159d020,
                                                   fVar29 * _UNK_0159cce4,fVar29 * _UNK_0159cce4,
                                                   0x41400000,
                                                   *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0xd0),
                                                   lVar16,&uStack_b8);
                                      Counter+Spark_<BoxDress>g__Sticker|173_2(fVar28 * _UNK_0159cc38,fVar29 * fVar30,
                                                   fVar29 * _UNK_0159d1dc,fVar29 * _UNK_0159cafc,
                                                   0xc0e00000,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)puVar1 + 0xb8) + 0xd8),lVar6
                                                   ,&uStack_b8);
                                      Counter+Spark_<BoxDress>g__Sticker|173_2(fVar28 * fVar27,fVar29 * _UNK_0159cfa0,
                                                   fVar29 * _UNK_0159cb74,fVar29 * _UNK_0159d528,
                                                   0x41800000,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)puVar1 + 0xb8) + 0xe0),lVar6
                                                   ,&uStack_b8);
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
          goto LAB_038dba20;
        }
      }
    }
  }
  return;
}
//## Counter+Spark.BoxMat :: private static Material BoxMat(Texture tex, Color tint, string name) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Counter+Spark_BoxMat(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_07e766e8;
  if ((bRam00000000083080d2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e66588);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e76cd8);
    func_0x0349d694(PTR_DAT_07e76ce0);
    func_0x0349d694(PTR_DAT_07e76ce8);
    func_0x0349d694(PTR_DAT_07e76cf0);
    func_0x0349d694(PTR_DAT_07e66ef0);
    func_0x0349d694(PTR_DAT_07e6e330);
    func_0x0349d694(PTR_DAT_07e68c10);
    func_0x0349d694(PTR_DAT_07e76cf8);
    func_0x0349d694(PTR_DAT_07e66f38);
    func_0x0349d694(PTR_DAT_07e76d00);
    func_0x0349d694(PTR_DAT_07e76d08);
    func_0x0349d694(PTR_DAT_07e76d10);
    func_0x0349d694(PTR_DAT_07e6dee8);
    func_0x0349d694(PTR_DAT_07e76d18);
    func_0x0349d694(PTR_DAT_07e76d20);
    func_0x0349d694(PTR_DAT_07e6ec90);
    bRam00000000083080d2 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xe8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07e66588;
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar4 & 1) == 0) {
    uVar7 = Shader_Find(*(undefined8 *)PTR_DAT_07e76d10,0);
    lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
    Material_Material(lVar3,uVar7,0);
    if (lVar3 == 0) goto LAB_038dbee0;
    Object+MarshalledUnityObject_4(lVar3,*(undefined8 *)PTR_DAT_07e76d18,0);
    Object+MarshalledUnityObject_172(lVar3,0x34,0);
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    plVar6 = (long *)(*(long *)(lVar5 + 0xb8) + 0xe8);
    *plVar6 = lVar3;
    func_0x0349d638(plVar6,lVar3);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0x3f800000,lVar3,*(undefined8 *)PTR_DAT_07e68c10,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0,lVar3,*(undefined8 *)PTR_DAT_07e76d20,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0,lVar3,*(undefined8 *)PTR_DAT_07e76cf0,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_DisableKeyword(lVar3,*(undefined8 *)PTR_DAT_07e6ec90,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_EnableKeyword(lVar3,*(undefined8 *)PTR_DAT_07e76d08,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0x40a00000,lVar3,*(undefined8 *)PTR_DAT_07e76ce8,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0x41200000,lVar3,*(undefined8 *)PTR_DAT_07e76cf8,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0x3f800000,lVar3,*(undefined8 *)PTR_DAT_07e76cd8,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0x41200000,lVar3,*(undefined8 *)PTR_DAT_07e76ce0,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0,lVar3,*(undefined8 *)PTR_DAT_07e6dee8,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(_UNK_0159d148,lVar3,*(undefined8 *)PTR_DAT_07e76d00,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_SetFloat(0,lVar3,*(undefined8 *)PTR_DAT_07e66f38,0);
    lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    if (lVar3 == 0) goto LAB_038dbee0;
    Material_172(lVar3,3000,0);
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xe8);
  lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  Material_Material(lVar3,uVar7,0);
  puVar1 = PTR_DAT_07e6e330;
  puVar2 = PTR_DAT_07e66ef0;
  if (lVar3 != 0) {
    Object+MarshalledUnityObject_4(lVar3,param_6,0);
    Object+MarshalledUnityObject_172(lVar3,0x34,0);
    Material_SetTexture(lVar3,*(undefined8 *)puVar1,param_5,0);
    Material_SetColor(param_1,param_2,param_3,param_4,lVar3,*(undefined8 *)puVar2,0);
    return lVar3;
  }
LAB_038dbee0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.Build :: private void Build() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_Build(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  undefined8 uVar18;
  long lVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  if ((bRam00000000083080bb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766f8);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e71eb0);
    func_0x0349d694(PTR_DAT_07e6f090);
    func_0x0349d694(PTR_DAT_07e6c8d0);
    func_0x0349d694(PTR_DAT_07e67118);
    func_0x0349d694(PTR_DAT_07e67120);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e71ec0);
    func_0x0349d694(PTR_DAT_07e66588);
    func_0x0349d694(PTR_DAT_07e6f098);
    func_0x0349d694(PTR_DAT_07e6f0a0);
    func_0x0349d694(PTR_DAT_07e70d38);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e76700);
    func_0x0349d694(PTR_DAT_07e6dec0);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76708);
    func_0x0349d694(PTR_DAT_07e76710);
    func_0x0349d694(PTR_DAT_07e66f78);
    func_0x0349d694(PTR_DAT_07e6d678);
    func_0x0349d694(PTR_DAT_07e76718);
    func_0x0349d694(PTR_DAT_07e76720);
    func_0x0349d694(PTR_DAT_07e76728);
    func_0x0349d694(PTR_DAT_07e76730);
    func_0x0349d694(PTR_DAT_07e76738);
    func_0x0349d694(PTR_DAT_07e76740);
    func_0x0349d694(PTR_DAT_07e76748);
    func_0x0349d694(PTR_DAT_07e76750);
    func_0x0349d694(PTR_DAT_07e76758);
    func_0x0349d694(PTR_DAT_07e76760);
    func_0x0349d694(PTR_DAT_07e76768);
    func_0x0349d694(PTR_DAT_07e641f0);
    func_0x0349d694(PTR_DAT_07e76770);
    func_0x0349d694(PTR_DAT_07e76778);
    bRam00000000083080bb = 1;
  }
  puVar7 = PTR_DAT_07e76738;
  puVar2 = PTR_DAT_07e6dec0;
  if (*(char *)(param_1 + 0x150) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x150) = 1;
  lVar9 = Resources_Load(*(undefined8 *)puVar7,*(undefined8 *)puVar2);
  if (lVar9 == 0) {
    lVar9 = Shader_Find(*(undefined8 *)PTR_DAT_07e76708);
  }
  *(long *)(param_1 + 0x148) = lVar9;
  func_0x0349d638(param_1 + 0x148);
  puVar2 = PTR_DAT_07e76710;
  lVar9 = Resources_Load(*(undefined8 *)PTR_DAT_07e76710,*(undefined8 *)PTR_DAT_07e641c0);
  if (lVar9 == 0) goto LAB_038cfc44;
  uVar10 = TextAsset+EncodingUtility_60(lVar9,0);
  lVar9 = JObject+<>c_Parse(uVar10,0);
  uVar10 = Resources_Load(*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_07e76700);
  puVar2 = PTR_DAT_07e639f0;
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e639f0);
  }
  uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar11 & 1) == 0) {
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
    GameObject_GameObject(lVar12,*(undefined8 *)PTR_DAT_07e76728,0);
  }
  else {
    uVar18 = *(undefined8 *)(param_1 + 0x18);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar12 = Object+MarshalledUnityObject_Instantiate(uVar10,uVar18,0,*(undefined8 *)PTR_DAT_07e70d38);
  }
  plVar17 = (long *)(param_1 + 200);
  *plVar17 = lVar12;
  func_0x0349d638(plVar17,lVar12);
  if (*plVar17 == 0) goto LAB_038cfc44;
  Object+MarshalledUnityObject_4(*plVar17,*(undefined8 *)PTR_DAT_07e76748,0);
  if ((*plVar17 == 0) || (lVar12 = GameObject_148(*plVar17,0), lVar12 == 0)) goto LAB_038cfc44;
  Transform+Enumerator_SetParent(lVar12,*(undefined8 *)(param_1 + 0x18),0,0);
  if (*(long *)(param_1 + 200) == 0) goto LAB_038cfc44;
  lVar12 = GameObject_GetComponentsInChildren(*(long *)(param_1 + 200),1,*(undefined8 *)PTR_DAT_07e67118);
  puVar6 = PTR_DAT_07e76778;
  puVar5 = PTR_DAT_07e76770;
  puVar3 = PTR_DAT_07e76758;
  puVar7 = PTR_DAT_07e76730;
  if (lVar12 == 0) goto LAB_038cfc44;
  uVar1 = *(uint *)(lVar12 + 0x18);
  if (0 < (int)uVar1) {
    uVar20 = 0;
    do {
      if (uVar1 <= uVar20) goto LAB_038cfc48;
      lVar19 = *(long *)(lVar12 + (long)(int)uVar20 * 8 + 0x20);
      if (lVar19 == 0) goto LAB_038cfc44;
      Renderer_128(lVar19,0,0);
      Renderer_128(lVar19,0,0);
      uVar10 = Object+MarshalledUnityObject_4(lVar19,0);
      uVar11 = String+ProbabilisticMap_op_Equality(uVar10,*(undefined8 *)puVar6,0);
      if ((uVar11 & 1) == 0) {
        uVar10 = Object+MarshalledUnityObject_4(lVar19,0);
        uVar11 = String+ProbabilisticMap_op_Equality(uVar10,*(undefined8 *)puVar3,0);
        if ((uVar11 & 1) != 0) {
          *(long *)(param_1 + 0x120) = lVar19;
          lVar13 = param_1 + 0x120;
          goto LAB_038cf178;
        }
        uVar10 = Object+MarshalledUnityObject_4(lVar19,0);
        uVar11 = String+ProbabilisticMap_op_Equality(uVar10,*(undefined8 *)puVar7,0);
        if ((uVar11 & 1) != 0) {
          lVar19 = Renderer_4(lVar19,0);
          *(long *)(param_1 + 0xf8) = lVar19;
          lVar13 = param_1 + 0xf8;
          goto LAB_038cf178;
        }
        uVar10 = Object+MarshalledUnityObject_4(lVar19,0);
        uVar11 = String+ProbabilisticMap_op_Equality(uVar10,*(undefined8 *)puVar5,0);
        if ((uVar11 & 1) != 0) {
          lVar19 = Renderer_4(lVar19,0);
          *(long *)(param_1 + 0x100) = lVar19;
          lVar13 = param_1 + 0x100;
          goto LAB_038cf178;
        }
      }
      else {
        lVar13 = param_1 + 0x118;
        *(long *)(param_1 + 0x118) = lVar19;
LAB_038cf178:
        func_0x0349d638(lVar13,lVar19);
      }
      uVar1 = *(uint *)(lVar12 + 0x18);
      uVar20 = uVar20 + 1;
    } while ((int)uVar20 < (int)uVar1);
  }
  uVar10 = *(undefined8 *)(param_1 + 0x118);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar11 & 1) == 0) {
LAB_038cf24c:
    if (*plVar17 == 0) goto LAB_038cfc44;
    lVar12 = GameObject_GetComponentsInChildren(*plVar17,1,*(undefined8 *)PTR_DAT_07e67120);
    puVar5 = PTR_DAT_07e76778;
    puVar3 = PTR_DAT_07e76758;
    puVar7 = PTR_DAT_07e766f8;
    if (lVar12 == 0) goto LAB_038cfc44;
    if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
      uVar11 = 0;
      uVar16 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
      do {
        if (uVar16 <= uVar11) goto LAB_038cfc48;
        lVar19 = *(long *)(lVar12 + 0x20 + uVar11 * 8);
        uVar10 = *(undefined8 *)(param_1 + 0x118);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar16 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
        if ((uVar16 & 1) == 0) {
          if (lVar19 == 0) goto LAB_038cfc44;
          uVar10 = Object+MarshalledUnityObject_4(lVar19,0);
          uVar16 = String+ProbabilisticMap_op_Equality(uVar10,*(undefined8 *)puVar5,0);
          if ((uVar16 & 1) != 0) {
            uVar10 = Component_GetComponentInChildren(lVar19,1,*(undefined8 *)puVar7);
            *(undefined8 *)(param_1 + 0x118) = uVar10;
            func_0x0349d638(param_1 + 0x118,uVar10);
          }
        }
        uVar10 = *(undefined8 *)(param_1 + 0x120);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar16 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
        if ((uVar16 & 1) == 0) {
          if (lVar19 == 0) goto LAB_038cfc44;
          uVar10 = Object+MarshalledUnityObject_4(lVar19,0);
          uVar16 = String+ProbabilisticMap_op_Equality(uVar10,*(undefined8 *)puVar3,0);
          if ((uVar16 & 1) != 0) {
            uVar10 = Component_GetComponentInChildren(lVar19,1,*(undefined8 *)puVar7);
            *(undefined8 *)(param_1 + 0x120) = uVar10;
            func_0x0349d638(param_1 + 0x120,uVar10);
          }
        }
        uVar16 = (ulong)*(uint *)(lVar12 + 0x18);
        uVar11 = uVar11 + 1;
      } while ((long)uVar11 < (long)(int)*(uint *)(lVar12 + 0x18));
    }
  }
  else {
    uVar10 = *(undefined8 *)(param_1 + 0x120);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar11 & 1) == 0) goto LAB_038cf24c;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x118);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar11 & 1) == 0) {
LAB_038cf3d0:
    if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Debug_LogWarning(*(undefined8 *)PTR_DAT_07e76760,0);
  }
  else {
    uVar10 = *(undefined8 *)(param_1 + 0x120);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar11 & 1) == 0) goto LAB_038cf3d0;
  }
  puVar2 = PTR_DAT_07e76740;
  if (lVar9 != 0) {
    plVar14 = (long *)JObject+<>c_128(lVar9,*(undefined8 *)PTR_DAT_07e76740,0);
    puVar7 = PTR_DAT_07e76750;
    if (plVar14 != (long *)0x0) {
      plVar15 = (long *)(**(code **)(*plVar14 + 0x248))
                                  (plVar14,*(undefined8 *)PTR_DAT_07e76750,
                                   *(undefined8 *)(*plVar14 + 0x250));
      plVar14 = (long *)(**(code **)(*plVar14 + 0x248))
                                  (plVar14,*(undefined8 *)PTR_DAT_07e6d678,
                                   *(undefined8 *)(*plVar14 + 0x250));
      puVar3 = PTR_DAT_07e63a58;
      uStack_84 = 0;
      uVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_84);
      if (plVar15 != (long *)0x0) {
        uVar10 = (**(code **)(*plVar15 + 0x248))(plVar15,uVar10,*(undefined8 *)(*plVar15 + 0x250));
        puVar5 = PTR_DAT_07e64170;
        if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07e64170);
        }
        fVar21 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
        uStack_88 = 1;
        uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&uStack_88);
        uVar10 = (**(code **)(*plVar15 + 0x248))(plVar15,uVar10,*(undefined8 *)(*plVar15 + 0x250));
        fVar22 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
        uStack_94 = 2;
        uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&uStack_94);
        uVar10 = (**(code **)(*plVar15 + 0x248))(plVar15,uVar10,*(undefined8 *)(*plVar15 + 0x250));
        fVar23 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
        if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uStack_98 = 0;
        uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&uStack_98);
        if (plVar14 != (long *)0x0) {
          uVar10 = (**(code **)(*plVar14 + 0x248))(plVar14,uVar10,*(undefined8 *)(*plVar14 + 0x250))
          ;
          fVar24 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
          uStack_9c = 1;
          uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&uStack_9c);
          uVar10 = (**(code **)(*plVar14 + 0x248))(plVar14,uVar10,*(undefined8 *)(*plVar14 + 0x250))
          ;
          fVar25 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
          puVar6 = PTR_DAT_07e64278;
          plVar14 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e64278,2);
          uVar10 = *(undefined8 *)PTR_DAT_07e6f098;
          if (*(int *)(*(long *)(puVar3 + 0xe0) + 0xe4) == 0) {
            func_0x0349d814(*(long *)(puVar3 + 0xe0));
          }
          lVar12 = Type_GetTypeFromHandle(uVar10,0);
          if (plVar14 != (long *)0x0) {
            if ((lVar12 != 0) &&
               (lVar19 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar19 == 0)) {
LAB_038cfc4c:
              uVar10 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar10,0);
            }
            if ((int)plVar14[3] != 0) {
              plVar14[4] = lVar12;
              func_0x0349d638(plVar14 + 4,lVar12);
              lVar12 = Type_GetTypeFromHandle(*(undefined8 *)PTR_DAT_07e6f0a0,0);
              if ((lVar12 != 0) &&
                 (lVar19 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar19 == 0))
              goto LAB_038cfc4c;
              if ((*(uint *)(plVar14 + 3) & 0xfffffffe) != 0) {
                plVar14[5] = lVar12;
                func_0x0349d638(plVar14 + 5,lVar12);
                puVar4 = PTR_DAT_07e64020;
                lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
                GameObject_GameObject(lVar12,*(undefined8 *)puVar2,plVar14,0);
                if (lVar12 != 0) {
                  lVar19 = GameObject_148(lVar12,0);
                  if ((*plVar17 != 0) && (uVar10 = GameObject_148(*plVar17,0), lVar19 != 0)) {
                    Transform+Enumerator_SetParent(lVar19,uVar10,1,0);
                    lVar19 = GameObject_148(lVar12,0);
                    if (lVar19 != 0) {
                      fVar24 = fVar24 * _UNK_0159d6fc;
                      fVar25 = fVar25 * _UNK_0159d6fc;
                      Transform+Enumerator_140(fVar21 * _UNK_0159d7a8,fVar22 * _UNK_0159d6fc,
                                      (fVar23 + 17.0) * _UNK_0159d6fc + -17.0,lVar19,0);
                      lVar19 = GameObject_GetComponent(lVar12,*(undefined8 *)PTR_DAT_07e6f090);
                      fVar21 = fVar25 * 0.5;
                      uVar10 = Counter+Spark_Quad(fVar24 * -0.5,fVar24 * 0.5,fVar25 * -0.5);
                      if (lVar19 != 0) {
                        MeshFilter_180(lVar19,uVar10,0);
                        uVar10 = *(undefined8 *)(param_1 + 0x148);
                        lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66588);
                        Material_Material(lVar19,uVar10,0);
                        if (lVar19 != 0) {
                          Material_172(lVar19,0xbae,0);
                          *(long *)(param_1 + 0xf0) = lVar19;
                          func_0x0349d638((long *)(param_1 + 0xf0),lVar19);
                          lVar12 = GameObject_GetComponent(lVar12,*(undefined8 *)PTR_DAT_07e6c8d0);
                          if (lVar12 != 0) {
                            Renderer_4(lVar12,*(undefined8 *)(param_1 + 0xf0),0);
                            Renderer_128(lVar12,0,0);
                            Renderer_128(lVar12,0,0);
                            Counter+Spark_SetStreet(param_1,*(undefined8 *)(param_1 + 0x138));
                            if (*(long *)(param_1 + 200) != 0) {
                              uVar10 = GameObject_148(*(long *)(param_1 + 200),0);
                              Counter+Spark_BuildWindowLight(param_1,uVar10);
                              plVar17 = (long *)JObject+<>c_128(lVar9,*(undefined8 *)
                                                                       PTR_DAT_07e66f78,0);
                              if ((plVar17 == (long *)0x0) ||
                                 (iVar8 = (**(code **)(*plVar17 + 0x228))
                                                    (plVar17,*(undefined8 *)(*plVar17 + 0x230)),
                                 iVar8 == 10)) {
LAB_038cfbf4:
                                Counter+Spark_ShowRoom(param_1,0);
                                iVar8 = *(int *)(param_1 + 0x15c);
                                if (iVar8 < 0) {
                                  iVar8 = 1;
                                }
                                Counter+Spark_SetTime(*(undefined4 *)(param_1 + 0x154),param_1,iVar8);
                                return;
                              }
                              plVar14 = (long *)func_0x0349d784(*(undefined8 *)puVar6,1);
                              uVar10 = *(undefined8 *)PTR_DAT_07e71ec0;
                              if (*(int *)(*(long *)(puVar3 + 0xe0) + 0xe4) == 0) {
                                func_0x0349d814(*(long *)(puVar3 + 0xe0));
                              }
                              lVar9 = Type_GetTypeFromHandle(uVar10,0);
                              if (plVar14 != (long *)0x0) {
                                if ((lVar9 != 0) &&
                                   (lVar12 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar14 + 0x40))
                                   , lVar12 == 0)) goto LAB_038cfc4c;
                                if ((int)plVar14[3] == 0) goto LAB_038cfc48;
                                plVar14[4] = lVar9;
                                func_0x0349d638(plVar14 + 4,lVar9);
                                lVar9 = func_0x0349d930(*(undefined8 *)puVar4);
                                GameObject_GameObject(lVar9,*(undefined8 *)PTR_DAT_07e76720,plVar14,0);
                                if (lVar9 != 0) {
                                  lVar12 = GameObject_148(lVar9,0);
                                  puVar2 = PTR_DAT_07e766e8;
                                  if (lVar12 != 0) {
                                    Transform+Enumerator_SetParent(lVar12,*(undefined8 *)(param_1 + 0x18),0,0);
                                    plVar14 = (long *)(**(code **)(*plVar17 + 0x248))
                                                                (plVar17,*(undefined8 *)puVar7,
                                                                 *(undefined8 *)(*plVar17 + 0x250));
                                    lVar12 = GameObject_148(lVar9,0);
                                    uStack_84 = 0;
                                    uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),
                                                             &uStack_84);
                                    if (plVar14 != (long *)0x0) {
                                      uVar10 = (**(code **)(*plVar14 + 0x248))
                                                         (plVar14,uVar10,
                                                          *(undefined8 *)(*plVar14 + 0x250));
                                      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                                        func_0x0349d814(*(long *)puVar5);
                                      }
                                      fVar22 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                                      uStack_88 = 1;
                                      uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),
                                                               &uStack_88);
                                      uVar10 = (**(code **)(*plVar14 + 0x248))
                                                         (plVar14,uVar10,
                                                          *(undefined8 *)(*plVar14 + 0x250));
                                      uVar26 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                                      uStack_94 = 2;
                                      uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),
                                                               &uStack_94);
                                      uVar10 = (**(code **)(*plVar14 + 0x248))
                                                         (plVar14,uVar10,
                                                          *(undefined8 *)(*plVar14 + 0x250));
                                      uVar27 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                                      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      if (lVar12 != 0) {
                                        Transform+Enumerator_140(-fVar22,lVar12,0);
                                        lVar9 = GameObject_GetComponent(lVar9,*(undefined8 *)
                                                                       PTR_DAT_07e71eb0);
                                        plVar14 = (long *)(param_1 + 0xd0);
                                        *plVar14 = lVar9;
                                        func_0x0349d638(plVar14,lVar9);
                                        if (*plVar14 != 0) {
                                          Light_128(*plVar14,2,0);
                                          lVar9 = *plVar14;
                                          uVar10 = (**(code **)(*plVar17 + 0x248))
                                                             (plVar17,*(undefined8 *)
                                                                       PTR_DAT_07e641f0,
                                                              *(undefined8 *)(*plVar17 + 0x250));
                                          uVar10 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                                          if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
                                            func_0x0349d814(*(long *)PTR_DAT_07e64410);
                                          }
                                          uVar28 = UiKit+<>c_Hex(uVar10,0);
                                          *(undefined4 *)(param_1 + 0xdc) = uVar28;
                                          *(undefined4 *)(param_1 + 0xe0) = uVar26;
                                          *(undefined4 *)(param_1 + 0xe4) = uVar27;
                                          *(float *)(param_1 + 0xe8) = fVar21;
                                          if (lVar9 != 0) {
                                            Light_144(lVar9,0);
                                            if (*plVar14 != 0) {
                                              Light_128(*plVar14,0,0);
                                              uVar10 = (**(code **)(*plVar17 + 0x248))
                                                                 (plVar17,*(undefined8 *)
                                                                           PTR_DAT_07e76718,
                                                                  *(undefined8 *)(*plVar17 + 0x250))
                                              ;
                                              fVar21 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                                              lVar9 = (**(code **)(*plVar17 + 0x248))
                                                                (plVar17,*(undefined8 *)
                                                                          PTR_DAT_07e76768,
                                                                 *(undefined8 *)(*plVar17 + 0x250));
                                              if (lVar9 == 0) {
                                                if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                                                  func_0x0349d814();
                                                }
                                                lVar9 = JToken+LineInfoAnnotation_op_Implicit(_UNK_0159d820,0);
                                              }
                                              fVar21 = fVar21 * _UNK_0159d4ec;
                                              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                                                func_0x0349d814();
                                              }
                                              fVar22 = (float)JToken+LineInfoAnnotation_op_Explicit(lVar9,0);
                                              fVar22 = (float)func_0x07a3c410(0x40a00000,
                                                                              2.0 - fVar22);
                                              *(float *)(param_1 + 0xd8) = fVar21 * fVar22;
                                              if (*(long *)(param_1 + 0xd0) != 0) {
                                                Light_136(0x42a00000,*(long *)(param_1 + 0xd0)
                                                                ,0);
                                                if (*plVar14 != 0) {
                                                  Light_136(0,*plVar14,0);
                                                  goto LAB_038cfbf4;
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
                goto LAB_038cfc44;
              }
            }
LAB_038cfc48:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
        }
      }
    }
  }
LAB_038cfc44:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.BuildLabel :: private void BuildLabel() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_BuildLabel(undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,
                 undefined4 param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  
  puVar1 = PTR_DAT_07e76d78;
  puVar2 = PTR_DAT_07e641c0;
  if ((bRam00000000083080d9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65e50);
    func_0x0349d694(PTR_DAT_07e6b258);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64c90);
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e64400);
    func_0x0349d694(PTR_DAT_07e76d78);
    func_0x0349d694(PTR_DAT_07e76d80);
    func_0x0349d694(PTR_DAT_07e76d88);
    func_0x0349d694(PTR_DAT_07e71308);
    func_0x0349d694(PTR_DAT_07e65e38);
    func_0x0349d694(PTR_DAT_07e767a0);
    func_0x0349d694(PTR_DAT_07e6b380);
    func_0x0349d694(PTR_DAT_07e76d90);
    func_0x0349d694(PTR_DAT_07e71330);
    bRam00000000083080d9 = 1;
  }
  lVar6 = Resources_Load(*(undefined8 *)puVar1,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_07e76d90;
  puVar2 = PTR_DAT_07e64400;
  if (lVar6 != 0) {
    uVar7 = TextAsset+EncodingUtility_60(lVar6,0);
    lVar6 = JObject+<>c_Parse(uVar7,0);
    uVar13 = *(undefined8 *)(param_5 + 0x18);
    uVar7 = func_0x0349d930(*(undefined8 *)puVar2);
    UiLayer_UiLayer(uVar7,*(undefined8 *)puVar3,0x14,uVar13,0);
    *(undefined8 *)(param_5 + 0x180) = uVar7;
    func_0x0349d638(param_5 + 0x180,uVar7);
    puVar2 = PTR_DAT_07e76d88;
    if (*(long *)(param_5 + 0x180) != 0) {
      uVar7 = *(undefined8 *)(*(long *)(param_5 + 0x180) + 0x18);
      if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = UiKit+<>c_NewRect(*(undefined8 *)puVar2,uVar7,0);
      *(undefined8 *)(param_5 + 0x188) = uVar7;
      func_0x0349d638(param_5 + 0x188,uVar7);
      if ((*(long *)(param_5 + 0x188) != 0) &&
         (lVar8 = Component_148(*(long *)(param_5 + 0x188),0), lVar8 != 0)) {
        uVar7 = GameObject_AddComponent(lVar8,*(undefined8 *)PTR_DAT_07e65e50);
        *(undefined8 *)(param_5 + 400) = uVar7;
        func_0x0349d638(param_5 + 400,uVar7);
        puVar2 = PTR_DAT_07e71308;
        if (*(long *)(param_5 + 400) != 0) {
          CanvasGroup_128(*(long *)(param_5 + 400),0,0);
          lVar8 = UiKit+<>c_NewRect(*(undefined8 *)puVar2,*(undefined8 *)(param_5 + 0x188),0);
          if (cRam00000000083073f4 == '\0') {
            func_0x0349d694(PTR_DAT_07e643e8);
            cRam00000000083073f4 = '\x01';
          }
          puVar3 = PTR_DAT_07e643e8;
          if (lVar8 != 0) {
            RectTransform+ReapplyDrivenProperties_128(**(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8),
                            (*(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1],lVar8,0);
            if (cRam00000000083073f5 == '\0') {
              func_0x0349d694(PTR_DAT_07e643e8);
              cRam00000000083073f5 = '\x01';
            }
            lVar11 = *(long *)(*(long *)puVar3 + 0xb8);
            uVar17 = *(undefined4 *)(lVar11 + 0xc);
            RectTransform+ReapplyDrivenProperties_128(*(undefined4 *)(lVar11 + 8),uVar17,lVar8,0);
            lVar8 = Component_148(lVar8,0);
            if (lVar8 != 0) {
              plVar9 = (long *)GameObject_AddComponent(lVar8,*(undefined8 *)PTR_DAT_07e6b258);
              uVar7 = UiKit+<>c_Load(*(undefined8 *)puVar1,0);
              puVar4 = PTR_DAT_07e76d80;
              puVar1 = PTR_DAT_07e71330;
              if (plVar9 != (long *)0x0) {
                Image_880(plVar9,uVar7,0);
                Image_128(plVar9,1,0);
                (**(code **)(*plVar9 + 0x2c8))(plVar9,0,*(undefined8 *)(*plVar9 + 0x2d0));
                uVar7 = *(undefined8 *)(param_5 + 0x188);
                uVar14 = UiKit+<>c_Hex(*(undefined8 *)puVar1,0);
                uVar7 = UiKit+<>c_Txt(0x41c00000,uVar14,uVar17,param_3,param_4,0,0,0x41200000,
                                        *(undefined8 *)puVar4,uVar7,4,0,0);
                *(undefined8 *)(param_5 + 0x198) = uVar7;
                func_0x0349d638(param_5 + 0x198,uVar7);
                puVar1 = PTR_DAT_07e767a0;
                if (*(long *)(param_5 + 0x198) != 0) {
                  uVar7 = TMP_Text+TextProcessingElement_160(*(long *)(param_5 + 0x198),0);
                  UiKit+<>c_Fill(0,0xbf800000,0,0x3f800000,uVar7,0);
                  fVar15 = (float)UiKit+<>c_Width(*(undefined8 *)(param_5 + 0x198),
                                                  *(undefined8 *)puVar1,0);
                  puVar1 = PTR_DAT_07e64170;
                  if (lVar6 != 0) {
                    plVar9 = (long *)JObject+<>c_128(lVar6,*(undefined8 *)puVar2,0);
                    if ((plVar9 == (long *)0x0) ||
                       (plVar9 = (long *)(**(code **)(*plVar9 + 0x248))
                                                   (plVar9,*(undefined8 *)PTR_DAT_07e6b380,
                                                    *(undefined8 *)(*plVar9 + 0x250)),
                       plVar9 == (long *)0x0)) {
                      uVar7 = 0;
                    }
                    else {
                      uVar7 = (**(code **)(*plVar9 + 0x248))
                                        (plVar9,*(undefined8 *)PTR_DAT_07e65e38,
                                         *(undefined8 *)(*plVar9 + 0x250));
                    }
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar10 = JToken+LineInfoAnnotation_op_Explicit(uVar7,0);
                    fVar16 = _UNK_0159dc98;
                    if ((uVar10 & 0xff) != 0) {
                      fVar16 = (float)(uVar10 >> 0x20);
                    }
                    fVar16 = fVar16 / fVar15;
                    if (fVar15 <= 1.0) {
                      fVar16 = 1.0;
                    }
                    *(float *)(param_5 + 0x1a8) = fVar16;
                    if ((*(long *)(param_5 + 0x198) != 0) &&
                       (lVar6 = TMP_Text+TextProcessingElement_160(*(long *)(param_5 + 0x198),0), lVar6 != 0)) {
                      Transform+Enumerator_140(*(undefined4 *)(param_5 + 0x1a8),
                                      *(undefined4 *)(param_5 + 0x1a8),0x3f800000,lVar6,0);
                      if (*(long *)(param_5 + 0x198) != 0) {
                        lVar6 = TMP_Text+TextProcessingElement_160(*(long *)(param_5 + 0x198),0);
                        if (cRam00000000083073f4 == '\0') {
                          func_0x0349d694(PTR_DAT_07e643e8);
                          cRam00000000083073f4 = '\x01';
                        }
                        if (lVar6 != 0) {
                          puVar12 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
                          RectTransform+ReapplyDrivenProperties_128(*puVar12,puVar12[1],lVar6,0);
                          lVar6 = *(long *)(param_5 + 0x180);
                          if (lVar6 != 0) {
                            if (*(long *)(lVar6 + 0x20) != 0) {
                              uVar5 = GameObject_120(*(long *)(lVar6 + 0x20),0,0);
                              if ((uVar5 & 1) == 0) {
                                return;
                              }
                              lVar6 = *(long *)(lVar6 + 0x20);
                              if (lVar6 != 0) {
                                if ((bRam000000000831c1d7 & 1) == 0) {
                                  func_0x0349d694(PTR_DAT_07f02400,0,0);
                                  bRam000000000831c1d7 = 1;
                                }
                                if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d940();
                                }
                                lVar8 = *(long *)(lVar6 + 0x10);
                                if (lVar8 == 0) {
                                  ThrowHelper_ThrowNullReferenceException(lVar6,0);
                                }
                                if (pcRam000000000831c248 == (code *)0x0) {
                                  pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
                                }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*pcRam000000000831c248)(lVar8,0);
                                return;
                              }
                            }
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.BuildWindowLight :: private void BuildWindowLight(Transform parent) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_BuildWindowLight(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  puVar3 = PTR_DAT_07e766e8;
  if ((bRam00000000083080df & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e66a80);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6dec0);
    func_0x0349d694(PTR_DAT_07e768b0);
    func_0x0349d694(PTR_DAT_07e768b8);
    func_0x0349d694(PTR_DAT_07e768c0);
    func_0x0349d694(PTR_DAT_07e768c8);
    func_0x0349d694(PTR_DAT_07e768d0);
    func_0x0349d694(PTR_DAT_07e768d8);
    func_0x0349d694(PTR_DAT_07e768e0);
    func_0x0349d694(PTR_DAT_07e768e8);
    func_0x0349d694(PTR_DAT_07e768f0);
    func_0x0349d694(PTR_DAT_07e768f8);
    func_0x0349d694(PTR_DAT_07e76900);
    bRam00000000083080df = 1;
  }
  lStack_78 = 0;
  lStack_70 = 0;
  uStack_68 = param_1;
  func_0x0349d638(&uStack_68,param_1);
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_07e639f0;
  if (*(char *)(*(long *)(lVar4 + 0xb8) + 0xf0) != '\0') {
    lVar4 = Resources_Load(*(undefined8 *)PTR_DAT_07e768c8,*(undefined8 *)PTR_DAT_07e6dec0);
    if (lVar4 == 0) {
      lVar4 = Shader_Find(*(undefined8 *)PTR_DAT_07e76900);
    }
    lStack_70 = lVar4;
    func_0x0349d638(&lStack_70);
    lVar4 = lStack_70;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
    if ((uVar5 & 1) != 0) {
      lVar4 = *(long *)puVar3;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar3;
      }
      puVar2 = PTR_DAT_07e768c0;
      if (*(long *)(*(long *)(lVar4 + 0xb8) + 0xf8) == 0) {
        lVar4 = *(long *)PTR_DAT_07e768c0;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar2;
        }
        puVar7 = *(undefined8 **)(lVar4 + 0xb8);
        lVar9 = puVar7[7];
        uVar8 = *(undefined8 *)PTR_DAT_07e768e0;
        if (lVar9 == 0) {
          if (*(int *)(lVar4 + 0xe4) == 0) {
            func_0x0349d814();
            puVar7 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
          }
          uVar10 = *puVar7;
          lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a80);
          func_0x0484d7cc(lVar9,uVar10,*(undefined8 *)PTR_DAT_07e768b0,0);
          plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
          *plVar6 = lVar9;
          func_0x0349d638(plVar6,lVar9);
        }
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Counter+Spark_GlowTex(uVar8,0x40,0x20,lVar9);
        puVar7 = (undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xf8);
        *puVar7 = uVar8;
        func_0x0349d638(puVar7,uVar8);
        lVar4 = *(long *)puVar3;
      }
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar3;
      }
      puVar2 = PTR_DAT_07e768c0;
      if (*(long *)(*(long *)(lVar4 + 0xb8) + 0x100) == 0) {
        lVar4 = *(long *)PTR_DAT_07e768c0;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar2;
        }
        puVar7 = *(undefined8 **)(lVar4 + 0xb8);
        lVar9 = puVar7[8];
        uVar8 = *(undefined8 *)PTR_DAT_07e768f0;
        if (lVar9 == 0) {
          if (*(int *)(lVar4 + 0xe4) == 0) {
            func_0x0349d814();
            puVar7 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
          }
          uVar10 = *puVar7;
          lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a80);
          func_0x0484d7cc(lVar9,uVar10,*(undefined8 *)PTR_DAT_07e768b8,0);
          plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x40);
          *plVar6 = lVar9;
          func_0x0349d638(plVar6,lVar9);
        }
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Counter+Spark_GlowTex(uVar8,0x40,0x20,lVar9);
        lVar4 = *(long *)(*(long *)puVar3 + 0xb8);
        *(undefined8 *)(lVar4 + 0x100) = uVar8;
        func_0x0349d638(lVar4 + 0x100,uVar8);
      }
      lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
      GameObject_GameObject(lVar4,*(undefined8 *)PTR_DAT_07e768e8,0);
      lStack_78 = lVar4;
      func_0x0349d638(&lStack_78,lVar4);
      if ((lStack_78 == 0) || (lVar4 = GameObject_148(lStack_78,0), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Transform+Enumerator_SetParent(lVar4,param_2,1,0);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = Counter+Spark_Quad4(0xc2ef0000,0x43160000,0xc1500000,0x42ef0000,0x43160000,0xc1500000);
      Counter+Spark_<BuildWindowLight>g__Add|204_2(_UNK_0159d994,0,param_1,*(undefined8 *)PTR_DAT_07e768d0,uVar8,
                   *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xf8),&lStack_78);
      uVar8 = Counter+Spark_Quad4(0xc2c30000,0x41900000,0xc0a00000,0xc2c30000,0x432c0000,0xc0a00000);
      uVar1 = _UNK_0159ce04;
      Counter+Spark_<BuildWindowLight>g__Add|204_2(_UNK_0159ce04,0,param_1,*(undefined8 *)PTR_DAT_07e768d8,uVar8,
                   *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xf8),&lStack_78);
      uVar8 = Counter+Spark_Quad4(0x42c30000,0x41900000,0xc0a00000,0x42c30000,0x432c0000,0xc0a00000);
      Counter+Spark_<BuildWindowLight>g__Add|204_2(uVar1,0,param_1,*(undefined8 *)PTR_DAT_07e768f8,uVar8,
                   *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xf8),&lStack_78);
      uVar8 = Counter+Spark_Quad4(0xc2c30000,_UNK_0159d424,0x40a00000,0x42c30000,_UNK_0159d424,
                              0x40a00000);
      Counter+Spark_<BuildWindowLight>g__Add|204_2(0x3f000000,0,param_1,*(undefined8 *)PTR_DAT_07e768f0,uVar8,
                   *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x100),&lStack_78);
      Counter+Spark_TintWindowLight(param_1);
    }
  }
  return;
}
//## Counter+Spark.CalendarWords :: private static void CalendarWords(Color32[] page, int W, int H, int wd) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_CalendarWords(undefined1 param_1 [16],float param_2,float param_3,float param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  bool bVar15;
  bool bVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  int iVar25;
  long *plVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  long *plVar30;
  long lVar31;
  uint uVar32;
  undefined8 uVar33;
  uint uVar34;
  long lVar35;
  long *plVar36;
  int iVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  uint uStack_a4;
  
  puVar11 = PTR_DAT_07e769e8;
  uStack_a4 = param_8;
  if ((bRam00000000083080c6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e769f0);
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e769f8);
    func_0x0349d694(PTR_DAT_07e63a98);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e76928);
    func_0x0349d694(PTR_DAT_07e6eca0);
    func_0x0349d694(PTR_DAT_07e76938);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e76a00);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e76a08);
    func_0x0349d694(PTR_DAT_07e76a10);
    func_0x0349d694(PTR_DAT_07e769e8);
    func_0x0349d694(PTR_DAT_07e768c0);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76a18);
    func_0x0349d694(PTR_DAT_07e728e8);
    func_0x0349d694(PTR_DAT_07e76a20);
    func_0x0349d694(PTR_DAT_07e76a28);
    func_0x0349d694(PTR_DAT_07e76a30);
    func_0x0349d694(PTR_DAT_07e76a38);
    func_0x0349d694(PTR_DAT_07e6fc90);
    func_0x0349d694(PTR_DAT_07e76a40);
    func_0x0349d694(PTR_DAT_07e76a48);
    func_0x0349d694(PTR_DAT_07e65ee0);
    func_0x0349d694(PTR_DAT_07e6b2f8);
    func_0x0349d694(PTR_DAT_07e76a50);
    func_0x0349d694(PTR_DAT_07e76a58);
    func_0x0349d694(PTR_DAT_07e76a60);
    func_0x0349d694(PTR_DAT_07e64788);
    func_0x0349d694(PTR_DAT_07e6a0f8);
    func_0x0349d694(PTR_DAT_07e76a68);
    func_0x0349d694(PTR_DAT_07e76a70);
    func_0x0349d694(PTR_DAT_07e641f0);
    func_0x0349d694(PTR_DAT_07e76a78);
    bRam00000000083080c6 = 1;
  }
  lVar18 = func_0x0349d930(*(undefined8 *)puVar11);
  Counter+<>c__DisplayClass143_0_<>c__DisplayClass143_0(lVar18,0);
  puVar11 = PTR_DAT_07e766e8;
  if (lVar18 != 0) {
    *(undefined4 *)(lVar18 + 0x10) = param_7;
    *(undefined4 *)(lVar18 + 0x20) = param_6;
    lVar19 = *(long *)puVar11;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar19 = *(long *)puVar11;
    }
    if (*(long *)(*(long *)(lVar19 + 0xb8) + 0x88) == 0) {
      lVar19 = Resources_Load(*(undefined8 *)PTR_DAT_07e76a48,*(undefined8 *)PTR_DAT_07e641c0);
      if (lVar19 == 0) goto LAB_038d6aac;
      uVar20 = TextAsset+EncodingUtility_60(lVar19,0);
      uVar20 = JObject+<>c_Parse(uVar20,0);
      lVar19 = *(long *)puVar11;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x0349d814(lVar19);
        lVar19 = *(long *)puVar11;
      }
      puVar21 = (undefined8 *)(*(long *)(lVar19 + 0xb8) + 0x88);
      *puVar21 = uVar20;
      func_0x0349d638(puVar21,uVar20);
      lVar19 = *(long *)puVar11;
    }
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar19 = *(long *)puVar11;
    }
    lVar19 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x88);
    if (lVar19 != 0) {
      lVar22 = JObject+<>c_128(lVar19,*(undefined8 *)PTR_DAT_07e76a40,0);
      plVar30 = (long *)(lVar18 + 0x50);
      *plVar30 = lVar22;
      func_0x0349d638(plVar30,lVar22);
      puVar11 = PTR_DAT_07e768c0;
      plVar23 = (long *)*plVar30;
      if (plVar23 != (long *)0x0) {
        uVar20 = (**(code **)(*plVar23 + 0x248))
                           (plVar23,*(undefined8 *)PTR_DAT_07e76a38,
                            *(undefined8 *)(*plVar23 + 0x250));
        lVar22 = *(long *)puVar11;
        if (*(int *)(lVar22 + 0xe4) == 0) {
          func_0x0349d814(lVar22);
          lVar22 = *(long *)puVar11;
        }
        puVar12 = PTR_DAT_07e76928;
        puVar9 = PTR_DAT_07e6eca0;
        puVar10 = PTR_DAT_07e63c38;
        puVar21 = *(undefined8 **)(lVar22 + 0xb8);
        lVar31 = puVar21[3];
        if (lVar31 == 0) {
          if (*(int *)(lVar22 + 0xe4) == 0) {
            func_0x0349d814(lVar22);
            puVar21 = *(undefined8 **)(*(long *)puVar11 + 0xb8);
          }
          uVar33 = *puVar21;
          lVar31 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76938);
          func_0x04835e94(lVar31,uVar33,*(undefined8 *)PTR_DAT_07e76a08,0);
          plVar23 = (long *)(*(long *)(*(long *)puVar11 + 0xb8) + 0x18);
          *plVar23 = lVar31;
          func_0x0349d638(plVar23,lVar31);
        }
        uVar20 = func_0x0447e664(uVar20,lVar31,*(undefined8 *)puVar12);
        lVar22 = func_0x04490bf4(uVar20,*(undefined8 *)puVar9);
        plVar23 = (long *)(lVar18 + 0x48);
        *plVar23 = lVar22;
        func_0x0349d638(plVar23,lVar22);
        lVar31 = *(long *)puVar10;
        lVar22 = *(long *)(lVar31 + 0x38);
        if (lVar22 == 0) {
          func_0x034d6de8(lVar31);
          lVar22 = *(long *)(lVar31 + 0x38);
        }
        lVar22 = *(long *)(lVar22 + 0x10);
        if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
          lVar22 = func_0x034d6d8c();
        }
        if (*(int *)(lVar22 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar11 = PTR_DAT_07e64678;
        lVar22 = *(long *)(*(long *)(lVar31 + 0x38) + 0x10);
        if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
          lVar22 = func_0x034d6d8c();
        }
        puVar13 = PTR_DAT_07e76a50;
        puVar12 = PTR_DAT_07e76a20;
        puVar9 = PTR_DAT_07e63a98;
        lVar31 = *(long *)puVar11;
        uVar20 = **(undefined8 **)(lVar22 + 0xb8);
        if (*(int *)(lVar31 + 0xe4) == 0) {
          func_0x0349d814(lVar31);
        }
        lVar22 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar12,*(undefined8 *)puVar13,uVar20,0);
        lVar31 = func_0x0349d784(*(undefined8 *)puVar9,1);
        puVar9 = PTR_DAT_07e766e8;
        if (lVar31 != 0) {
          if (*(int *)(lVar31 + 0x18) == 0) {
code_r0x038d6aa8:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(undefined2 *)(lVar31 + 0x20) = 0x20;
          puVar12 = PTR_DAT_07e76a00;
          if (lVar22 != 0) {
            uVar20 = String+ProbabilisticMap_Split(lVar22,lVar31,1,0);
            puVar21 = (undefined8 *)(lVar18 + 0x40);
            *puVar21 = uVar20;
            func_0x0349d638(puVar21,uVar20);
            lVar22 = *(long *)puVar12;
            if (*(int *)(lVar22 + 0xe4) == 0) {
              func_0x0349d814();
              lVar22 = *(long *)puVar12;
            }
            if (*(char *)(*(long *)(lVar22 + 0xb8) + 0x19) != '\0') {
              func_0x042ed7bc(*puVar21,*(undefined8 *)PTR_DAT_07e769f8);
            }
            lVar31 = *(long *)puVar10;
            lVar22 = *(long *)(lVar31 + 0x38);
            if (lVar22 == 0) {
              func_0x034d6de8(lVar31);
              lVar22 = *(long *)(lVar31 + 0x38);
            }
            lVar22 = *(long *)(lVar22 + 0x10);
            if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
              lVar22 = func_0x034d6d8c();
            }
            if (*(int *)(lVar22 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar22 = *(long *)(*(long *)(lVar31 + 0x38) + 0x10);
            if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
              lVar22 = func_0x034d6d8c();
            }
            puVar14 = PTR_DAT_07e76a68;
            puVar13 = PTR_DAT_07e76a28;
            puVar12 = PTR_DAT_07e76a18;
            lVar31 = *(long *)puVar11;
            uVar20 = **(undefined8 **)(lVar22 + 0xb8);
            if (*(int *)(lVar31 + 0xe4) == 0) {
              func_0x0349d814(lVar31);
            }
            uVar20 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar12,*(undefined8 *)puVar13,uVar20,0);
            *(undefined8 *)(lVar18 + 0x18) = uVar20;
            func_0x0349d638();
            uVar20 = Int32+int_ToString(&uStack_a4,0);
            uVar20 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar14,uVar20,0);
            lVar22 = *(long *)puVar9;
            if (*(int *)(lVar22 + 0xe4) == 0) {
              func_0x0349d814(lVar22);
              lVar22 = *(long *)puVar9;
            }
            lVar22 = *(long *)(*(long *)(lVar22 + 0xb8) + 0x90);
            if (lVar22 != 0) {
              if (*(uint *)(lVar22 + 0x18) <= uStack_a4) goto code_r0x038d6aa8;
              lVar35 = *(long *)puVar10;
              lVar31 = *(long *)(lVar35 + 0x38);
              uVar33 = *(undefined8 *)(lVar22 + (long)(int)uStack_a4 * 8 + 0x20);
              if (lVar31 == 0) {
                func_0x034d6de8(lVar35);
                lVar31 = *(long *)(lVar35 + 0x38);
              }
              lVar22 = *(long *)(lVar31 + 0x10);
              if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
                lVar22 = func_0x034d6d8c();
              }
              if (*(int *)(lVar22 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar22 = *(long *)(*(long *)(lVar35 + 0x38) + 0x10);
              if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
                lVar22 = func_0x034d6d8c();
              }
              uVar20 = Lang+<>c__DisplayClass14_0_T(uVar20,uVar33,**(undefined8 **)(lVar22 + 0xb8),0);
              *(undefined8 *)(lVar18 + 0x30) = uVar20;
              func_0x0349d638((undefined8 *)(lVar18 + 0x30),uVar20);
              puVar11 = PTR_DAT_07e64170;
              plVar24 = *(long **)(lVar18 + 0x50);
              if (plVar24 != (long *)0x0) {
                uVar20 = (**(code **)(*plVar24 + 0x248))
                                   (plVar24,*(undefined8 *)PTR_DAT_07e76a60,
                                    *(undefined8 *)(*plVar24 + 0x250));
                if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar11);
                }
                fVar38 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                puVar13 = PTR_DAT_07e76a30;
                puVar12 = PTR_DAT_07e76a10;
                puVar9 = PTR_DAT_07e769f0;
                puVar10 = PTR_DAT_07e6fc90;
                puVar11 = PTR_DAT_07e65ee0;
                plVar24 = (long *)*plVar30;
                if (plVar24 != (long *)0x0) {
                  uVar20 = (**(code **)(*plVar24 + 0x248))
                                     (plVar24,*(undefined8 *)PTR_DAT_07e76a78,
                                      *(undefined8 *)(*plVar24 + 0x250));
                  fVar39 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                  lVar22 = JObject+<>c_128(lVar19,*(undefined8 *)puVar13,0);
                  plVar24 = (long *)(lVar18 + 0x28);
                  *plVar24 = lVar22;
                  func_0x0349d638(plVar24,lVar22);
                  lVar22 = JObject+<>c_128(lVar19,*(undefined8 *)puVar11,0);
                  plVar36 = (long *)(lVar18 + 0x38);
                  *plVar36 = lVar22;
                  func_0x0349d638(plVar36,lVar22);
                  uVar46 = *(undefined4 *)(lVar18 + 0x20);
                  uVar2 = *(undefined4 *)(lVar18 + 0x10);
                  uVar20 = func_0x0349d930(*(undefined8 *)puVar9);
                  func_0x060d16bc(uVar20,lVar18,*(undefined8 *)puVar12,0);
                  lVar22 = TextBake_Coverage(uVar46,uVar2,uVar20,0);
                  uVar20 = JObject+<>c_128(lVar19,*(undefined8 *)puVar10,0);
                  iVar17 = JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                  plVar26 = (long *)*plVar36;
                  if (plVar26 != (long *)0x0) {
                    uVar20 = (**(code **)(*plVar26 + 0x248))
                                       (plVar26,*(undefined8 *)PTR_DAT_07e64788,
                                        *(undefined8 *)(*plVar26 + 0x250));
                    fVar40 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                    puVar11 = PTR_DAT_07e766e8;
                    plVar26 = (long *)*plVar36;
                    if (plVar26 != (long *)0x0) {
                      uVar20 = (**(code **)(*plVar26 + 0x248))
                                         (plVar26,*(undefined8 *)PTR_DAT_07e728e8,
                                          *(undefined8 *)(*plVar26 + 0x250));
                      fVar41 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                      puVar10 = PTR_DAT_07e64410;
                      plVar24 = (long *)*plVar24;
                      if (plVar24 != (long *)0x0) {
                        uVar20 = (**(code **)(*plVar24 + 0x248))
                                           (plVar24,*(undefined8 *)PTR_DAT_07e641f0,
                                            *(undefined8 *)(*plVar24 + 0x250));
                        uVar20 = JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                        if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                          func_0x0349d814(*(long *)puVar10);
                        }
                        fVar42 = (float)UiKit+<>c_Hex(uVar20,0);
                        puVar10 = PTR_DAT_07e641f0;
                        plVar36 = (long *)*plVar36;
                        if (plVar36 != (long *)0x0) {
                          fVar47 = param_2;
                          fVar51 = param_3;
                          fVar55 = param_4;
                          uVar20 = (**(code **)(*plVar36 + 0x248))
                                             (plVar36,*(undefined8 *)PTR_DAT_07e641f0,
                                              *(undefined8 *)(*plVar36 + 0x250));
                          uVar20 = JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                          fVar43 = (float)UiKit+<>c_Hex(uVar20,0);
                          plVar24 = (long *)*plVar30;
                          if (plVar24 != (long *)0x0) {
                            fVar48 = fVar47;
                            fVar52 = fVar51;
                            fVar56 = fVar55;
                            uVar20 = (**(code **)(*plVar24 + 0x248))
                                               (plVar24,*(undefined8 *)puVar10,
                                                *(undefined8 *)(*plVar24 + 0x250));
                            uVar20 = JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                            fVar44 = (float)UiKit+<>c_Hex(uVar20,0);
                            plVar30 = (long *)*plVar30;
                            if (plVar30 != (long *)0x0) {
                              fVar49 = fVar48;
                              fVar53 = fVar52;
                              fVar57 = fVar56;
                              uVar20 = (**(code **)(*plVar30 + 0x248))
                                                 (plVar30,*(undefined8 *)PTR_DAT_07e76a58,
                                                  *(undefined8 *)(*plVar30 + 0x250));
                              uVar20 = JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                              fVar45 = (float)UiKit+<>c_Hex(uVar20,0);
                              fVar8 = _UNK_0159d794;
                              iVar27 = *(int *)(lVar18 + 0x10);
                              fVar50 = fVar49;
                              fVar54 = fVar53;
                              fVar59 = fVar57;
                              if (0 < iVar27) {
                                fVar50 = 8.0;
                                iVar25 = *(int *)(lVar18 + 0x20);
                                uVar34 = 0;
                                fVar40 = fVar40 + -8.0;
                                fVar54 = fVar40;
                                do {
                                  if (0 < iVar25) {
                                    if (lVar22 == 0) goto LAB_038d6aac;
                                    iVar27 = iVar27 + ~uVar34;
                                    iVar37 = 0;
                                    fVar50 = (float)iVar27;
                                    bVar15 = false;
                                    bVar16 = true;
                                    if (fVar50 <= fVar41 + 8.0) {
                                      bVar15 = false;
                                      bVar16 = true;
                                      if (!NAN(fVar40) && !NAN(fVar50)) {
                                        bVar15 = fVar40 == fVar50;
                                        bVar16 = fVar50 <= fVar40;
                                      }
                                    }
                                    fVar58 = param_4;
                                    if (iVar17 <= iVar27) {
                                      fVar58 = fVar55;
                                    }
                                    fVar50 = fVar43;
                                    fVar54 = param_2;
                                    fVar59 = fVar47;
                                    fVar60 = fVar42;
                                    fVar6 = param_2;
                                    fVar7 = param_3;
                                    if (iVar17 <= iVar27) {
                                      fVar60 = fVar43;
                                      fVar6 = fVar47;
                                      fVar7 = fVar51;
                                    }
                                    do {
                                      uVar4 = iVar37 + iVar25 * uVar34;
                                      if (*(uint *)(lVar22 + 0x18) <= uVar4) goto code_r0x038d6aa8;
                                      if (fVar8 < *(float *)(lVar22 + (long)(int)uVar4 * 4 + 0x20))
                                      {
                                        fVar61 = fVar60;
                                        fVar50 = fVar6;
                                        fVar54 = fVar7;
                                        fVar59 = fVar58;
                                        if (iVar17 <= iVar27 && (bVar16 && !bVar15)) {
                                          lVar31 = *plVar23;
                                          if (lVar31 == 0) goto LAB_038d6aac;
                                          uVar3 = *(uint *)(lVar31 + 0x18);
                                          uVar32 = uVar3;
                                          if ((int)uVar3 < 2) {
                                            uVar32 = 1;
                                          }
                                          uVar1 = uVar3;
                                          if (uVar3 < 2) {
                                            uVar1 = 1;
                                          }
                                          if ((int)uVar3 < 2) {
                                            uVar29 = 0;
                                          }
                                          else {
                                            lVar35 = 0;
                                            uVar28 = 0;
                                            do {
                                              if (((ulong)uVar1 - 1 == lVar35) || (uVar3 <= uVar28))
                                              goto code_r0x038d6aa8;
                                              lVar5 = lVar35 * 4;
                                              lVar35 = lVar35 + 1;
                                              uVar29 = (uint)lVar35;
                                              if (ABS((float)iVar37 -
                                                      *(float *)(lVar31 + (long)(int)uVar28 * 4 +
                                                                0x20)) <=
                                                  ABS((float)iVar37 -
                                                      *(float *)(lVar31 + 0x24 + lVar5))) {
                                                uVar29 = uVar28;
                                              }
                                              uVar28 = uVar29;
                                            } while ((ulong)uVar32 - 1 != lVar35);
                                          }
                                          fVar61 = fVar45;
                                          fVar50 = fVar49;
                                          fVar54 = fVar53;
                                          fVar59 = fVar57;
                                          if (uVar29 != 0) {
                                            fVar61 = fVar44;
                                            fVar50 = fVar48;
                                            fVar54 = fVar52;
                                            fVar59 = fVar56;
                                          }
                                        }
                                        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        Counter+Spark_Lay(fVar61,param_5,uVar4);
                                        iVar25 = *(int *)(lVar18 + 0x20);
                                      }
                                      iVar37 = iVar37 + 1;
                                    } while (iVar37 < iVar25);
                                    iVar27 = *(int *)(lVar18 + 0x10);
                                  }
                                  uVar34 = uVar34 + 1;
                                } while ((int)uVar34 < iVar27);
                              }
                              plVar30 = (long *)JObject+<>c_128(lVar19,*(undefined8 *)
                                                                        PTR_DAT_07e6b2f8,0);
                              puVar11 = PTR_DAT_07e76a70;
                              if (plVar30 != (long *)0x0) {
                                uVar20 = (**(code **)(*plVar30 + 0x248))
                                                   (plVar30,*(undefined8 *)PTR_DAT_07e6a0f8,
                                                    *(undefined8 *)(*plVar30 + 0x250));
                                puVar10 = PTR_DAT_07e641f0;
                                if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
                                  func_0x0349d814(*(long *)PTR_DAT_07e64170);
                                }
                                fVar40 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                                uVar20 = (**(code **)(*plVar30 + 0x248))
                                                   (plVar30,*(undefined8 *)puVar11,
                                                    *(undefined8 *)(*plVar30 + 0x250));
                                fVar41 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                                uVar20 = (**(code **)(*plVar30 + 0x248))
                                                   (plVar30,*(undefined8 *)puVar10,
                                                    *(undefined8 *)(*plVar30 + 0x250));
                                uVar20 = JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
                                if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
                                  func_0x0349d814(*(long *)PTR_DAT_07e64410);
                                }
                                uVar46 = UiKit+<>c_Hex(uVar20,0);
                                lVar19 = *plVar23;
                                if (lVar19 != 0) {
                                  if (uStack_a4 < *(uint *)(lVar19 + 0x18)) {
                                    fVar42 = *(float *)(lVar19 + (long)(int)uStack_a4 * 4 + 0x20);
                                    fVar38 = ((float)(*(int *)(lVar18 + 0x10) + -1) -
                                             (fVar38 + fVar39 + 1.0) * 0.5) + 0.5;
                                    if (cRam00000000083074f2 == '\0') {
                                      func_0x0349d694(PTR_DAT_07e64368);
                                      cRam00000000083074f2 = '\x01';
                                    }
                                    puVar11 = PTR_DAT_07e64368;
                                    fVar39 = (fVar38 - fVar40) + -2.0;
                                    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    fVar55 = (fVar42 - fVar40) + -2.0;
                                    fVar47 = fVar40 + fVar38 + 2.0;
                                    fVar51 = fVar40 + fVar42 + 2.0;
                                    uVar34 = 0x80000000;
                                    if ((float)(int)fVar39 != INFINITY) {
                                      uVar34 = (int)fVar39;
                                    }
                                    iVar17 = -0x80000000;
                                    if ((float)(int)fVar47 != INFINITY) {
                                      iVar17 = (int)fVar47;
                                    }
                                    uVar4 = 0x80000000;
                                    if ((float)(int)fVar55 != INFINITY) {
                                      uVar4 = (int)fVar55;
                                    }
                                    iVar27 = -0x80000000;
                                    if ((float)(int)fVar51 != INFINITY) {
                                      iVar27 = (int)fVar51;
                                    }
                                    while( true ) {
                                      if (cRam00000000083073fc == '\0') {
                                        func_0x0349d694(puVar11);
                                        cRam00000000083073fc = '\x01';
                                      }
                                      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      if (iVar17 < (int)uVar34) break;
                                      if (cRam00000000083074f2 == '\0') {
                                        func_0x0349d694(puVar11);
                                        cRam00000000083074f2 = '\x01';
                                      }
                                      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      fVar39 = ((float)(int)uVar34 + 0.5) - fVar38;
                                      uVar32 = uVar4;
                                      while( true ) {
                                        if (cRam00000000083073fc == '\0') {
                                          func_0x0349d694(puVar11);
                                          cRam00000000083073fc = '\x01';
                                        }
                                        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        if (iVar27 < (int)uVar32) break;
                                        if (((-1 < (int)(uVar32 | uVar34)) &&
                                            ((int)uVar32 < *(int *)(lVar18 + 0x20))) &&
                                           ((int)uVar34 < *(int *)(lVar18 + 0x10))) {
                                          if (cRam00000000083075c2 == '\0') {
                                            func_0x0349d694(puVar11);
                                            cRam00000000083075c2 = '\x01';
                                          }
                                          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                                            func_0x0349d814();
                                          }
                                          fVar47 = ((float)(int)uVar32 + 0.5) - fVar42;
                                          fVar51 = (fVar41 * 0.5 + 0.5) -
                                                   ABS((fVar41 * 0.5 - fVar40) +
                                                       SQRT(fVar39 * fVar39 + fVar47 * fVar47));
                                          fVar47 = 1.0;
                                          if (fVar51 <= 1.0) {
                                            fVar47 = fVar51;
                                          }
                                          fVar55 = 0.0;
                                          if (0.0 <= fVar51) {
                                            fVar55 = fVar47;
                                          }
                                          if (0.0 < fVar55) {
                                            iVar25 = *(int *)(lVar18 + 0x20);
                                            if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
                                              func_0x0349d814();
                                            }
                                            Counter+Spark_Lay(uVar46,fVar50,fVar54,fVar59,fVar55,
                                                            param_5,uVar32 + uVar34 * iVar25);
                                          }
                                        }
                                        uVar32 = uVar32 + 1;
                                      }
                                      uVar34 = uVar34 + 1;
                                    }
                                    return;
                                  }
                                  goto code_r0x038d6aa8;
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
LAB_038d6aac:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.Cancel :: public void Cancel() { }
void Counter+Spark_Cancel(long param_1)

{
  long lVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    return;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  if ((*(long *)(param_1 + 0x68) == 0) || (Counter+Gate_Fire(), *(long *)(param_1 + 0x60) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Counter+Gate_Fire();
  *(undefined8 *)(param_1 + 0x70) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0x70),0);
  *(undefined8 *)(param_1 + 0x78) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0x78),0);
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 != 0) {
    (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),0,*(undefined8 *)(lVar1 + 0x28));
  }
  *(undefined8 *)(param_1 + 0x80) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0x80),0);
  Counter+Spark_ShowWaitDots(param_1,0);
  Counter+Spark_ShowLabel(param_1,0);
  Counter+Spark_ShowRoom(param_1,0);
  Counter+Spark_SetLens(0x3f800000,param_1);
  if (cRam00000000083073e8 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073e8 = '\x01';
  }
  puVar2 = *(undefined4 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  Counter+Spark_SetView(*puVar2,puVar2[1],puVar2[2],param_1,0,0);
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}
//## Counter+Spark.CardboardBox :: private Parcel CardboardBox(float r) { }
/* WARNING: Removing unreachable block (ram,0x038d9f34) */
/* WARNING: Removing unreachable block (ram,0x038da77c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Counter+Spark_CardboardBox(float param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  uint *puVar22;
  long lVar23;
  int *piVar24;
  long *plVar25;
  long *plVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  uint uVar33;
  ulong uVar34;
  uint uVar35;
  uint uVar36;
  undefined8 uStack_150;
  undefined8 *puStack_148;
  ulong uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_120;
  long **pplStack_118;
  undefined8 uStack_110;
  undefined8 *puStack_108;
  ulong uStack_100;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long *plStack_88;
  
  puVar4 = PTR_DAT_07e76b78;
  puVar2 = PTR_DAT_07e766e8;
  if ((bRam00000000083080d1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e663d8);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e6eea8);
    func_0x0349d694(PTR_DAT_07e76b80);
    func_0x0349d694(PTR_DAT_07e76b88);
    func_0x0349d694(PTR_DAT_07e76b90);
    func_0x0349d694(PTR_DAT_07e76b98);
    func_0x0349d694(PTR_DAT_07e666c0);
    func_0x0349d694(PTR_DAT_07e666c8);
    func_0x0349d694(PTR_DAT_07e666e0);
    func_0x0349d694(PTR_DAT_07e6eeb0);
    func_0x0349d694(PTR_DAT_07e6eac8);
    func_0x0349d694(PTR_DAT_07e76ba0);
    func_0x0349d694(PTR_DAT_07e71eb0);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e69f78);
    func_0x0349d694(PTR_DAT_07e63b20);
    func_0x0349d694(PTR_DAT_07e69f80);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e71ec0);
    func_0x0349d694(PTR_DAT_07e668f8);
    func_0x0349d694(PTR_DAT_07e76ba8);
    func_0x0349d694(PTR_DAT_07e66728);
    func_0x0349d694(PTR_DAT_07e76bb0);
    func_0x0349d694(PTR_DAT_07e76bb8);
    func_0x0349d694(PTR_DAT_07e76bc0);
    func_0x0349d694(PTR_DAT_07e70d38);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e76bc8);
    func_0x0349d694(PTR_DAT_07e76700);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e76bd0);
    func_0x0349d694(PTR_DAT_07e76bd8);
    func_0x0349d694(PTR_DAT_07e76be0);
    func_0x0349d694(PTR_DAT_07e76be8);
    func_0x0349d694(PTR_DAT_07e76b78);
    func_0x0349d694(PTR_DAT_07e768c0);
    func_0x0349d694(PTR_DAT_07e76bf0);
    func_0x0349d694(PTR_DAT_07e65e28);
    func_0x0349d694(PTR_DAT_07e76bf8);
    func_0x0349d694(PTR_DAT_07e76c00);
    func_0x0349d694(PTR_DAT_07e76c08);
    func_0x0349d694(PTR_DAT_07e76c10);
    func_0x0349d694(PTR_DAT_07e76c18);
    func_0x0349d694(PTR_DAT_07e76c20);
    func_0x0349d694(PTR_DAT_07e76c28);
    func_0x0349d694(PTR_DAT_07e76c30);
    func_0x0349d694(PTR_DAT_07e65618);
    func_0x0349d694(PTR_DAT_07e76c38);
    func_0x0349d694(PTR_DAT_07e76750);
    func_0x0349d694(PTR_DAT_07e76c40);
    func_0x0349d694(PTR_DAT_07e6a0f8);
    func_0x0349d694(PTR_DAT_07e65e38);
    func_0x0349d694(PTR_DAT_07e76c48);
    func_0x0349d694(PTR_DAT_07e65970);
    func_0x0349d694(PTR_DAT_07e6d970);
    func_0x0349d694(PTR_DAT_07e73ce0);
    func_0x0349d694(PTR_DAT_07e76c50);
    bRam00000000083080d1 = 1;
  }
  plStack_88 = (long *)0x0;
  uStack_110 = 0;
  puStack_108 = (undefined8 *)0x0;
  uStack_100 = 0;
  lVar8 = func_0x0349d930(*(undefined8 *)puVar4);
  Counter+<>c__DisplayClass164_0_<>c__DisplayClass164_0(lVar8,0);
  lVar9 = *(long *)puVar2;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar2;
  }
  puVar4 = PTR_DAT_07e76c08;
  if (*(long *)(*(long *)(lVar9 + 0xb8) + 0xb8) == 0) {
    lVar9 = Resources_Load(*(undefined8 *)PTR_DAT_07e76c08,*(undefined8 *)PTR_DAT_07e641c0);
    if (lVar9 == 0) goto LAB_038da754;
    uVar10 = TextAsset+EncodingUtility_60(lVar9,0);
    uVar10 = JObject+<>c_Parse(uVar10,0);
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      lVar9 = *(long *)puVar2;
    }
    puVar11 = (undefined8 *)(*(long *)(lVar9 + 0xb8) + 0xb8);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
  }
  puVar5 = PTR_DAT_07e76c20;
  puVar3 = PTR_DAT_07e64020;
  lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76bc8);
  Counter+Parcel_Parcel();
  lVar12 = func_0x0349d930(*(undefined8 *)puVar3);
  GameObject_GameObject(lVar12,*(undefined8 *)puVar5,0);
  if ((lVar12 != 0) && (lVar12 = GameObject_148(lVar12,0), lVar9 != 0)) {
    plVar26 = (long *)(lVar9 + 0x10);
    *plVar26 = lVar12;
    func_0x0349d638(plVar26,lVar12);
    puVar3 = PTR_DAT_07e76700;
    if (*plVar26 != 0) {
      Transform+Enumerator_SetParent(*plVar26,*(undefined8 *)(param_2 + 0x18),0,0);
      uVar10 = Resources_Load(*(undefined8 *)puVar4,*(undefined8 *)puVar3);
      lVar12 = *(long *)puVar2;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814(lVar12);
        lVar12 = *(long *)puVar2;
      }
      puVar4 = PTR_DAT_07e64170;
      plVar16 = (long *)PTR_DAT_07e639f0;
      lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
      if (lVar12 != 0) {
        uVar13 = JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e6a0f8,0);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar4);
        }
        fVar28 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar13,0);
        if (*(int *)(*plVar16 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar14 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
        if ((uVar14 & 1) == 0) {
          lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
          GameObject_GameObject(lVar12,*(undefined8 *)PTR_DAT_07e76c10,0);
        }
        else {
          lVar12 = *plVar26;
          if (*(int *)(*plVar16 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar12 = Object+MarshalledUnityObject_Instantiate(uVar10,lVar12,0,*(undefined8 *)PTR_DAT_07e70d38);
        }
        if ((lVar12 != 0) && (lVar12 = GameObject_148(lVar12,0), lVar8 != 0)) {
          plVar25 = (long *)(lVar8 + 0x10);
          *plVar25 = lVar12;
          func_0x0349d638(plVar25,lVar12);
          if (*plVar25 != 0) {
            Transform+Enumerator_SetParent(*plVar25,*plVar26,0,0);
            lVar12 = *plVar25;
            if (cRam00000000083073e9 == '\0') {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083073e9 = '\x01';
            }
            if (lVar12 != 0) {
              fVar28 = param_1 / fVar28;
              lVar21 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
              uVar34 = (ulong)(uint)(fVar28 * *(float *)(lVar21 + 0x14));
              uVar14 = (ulong)(uint)(fVar28 * *(float *)(lVar21 + 0x10));
              Transform+Enumerator_140(fVar28 * *(float *)(lVar21 + 0xc),uVar14,uVar34,lVar12,0);
              lVar12 = *(long *)puVar2;
              if (*(int *)(lVar12 + 0xe4) == 0) {
                func_0x0349d814();
                lVar12 = *(long *)puVar2;
              }
              puVar4 = PTR_DAT_07e65e28;
              lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
              if (lVar12 != 0) {
                uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e65e28,0);
                if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)PTR_DAT_07e64170);
                }
                fVar29 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                lVar12 = *(long *)puVar2;
                *(float *)(lVar9 + 0x18) = fVar28 * fVar29;
                puVar3 = PTR_DAT_07e65e38;
                lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
                if (lVar12 != 0) {
                  uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e65e38,0);
                  uVar30 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                  lVar12 = *(long *)puVar2;
                  *(undefined4 *)(lVar9 + 0x48) = uVar30;
                  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
                  if (lVar12 != 0) {
                    uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)puVar4,0);
                    uVar30 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                    lVar12 = *(long *)puVar2;
                    *(undefined4 *)(lVar9 + 0x4c) = uVar30;
                    lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
                    if (lVar12 != 0) {
                      uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e76c28,0);
                      uVar30 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                      lVar12 = *(long *)puVar2;
                      *(undefined4 *)(lVar9 + 0x50) = uVar30;
                      lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
                      if (lVar12 != 0) {
                        uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)puVar3,0);
                        fVar29 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                        puVar4 = PTR_DAT_07e65618;
                        lVar12 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb8);
                        if (lVar12 != 0) {
                          uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e65618,0);
                          fVar31 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                          lVar12 = *(long *)puVar2;
                          *(float *)(lVar9 + 0x54) = fVar28 * (fVar29 - (fVar31 + fVar31));
                          lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
                          if (lVar12 != 0) {
                            uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e76c40,0);
                            fVar29 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                            lVar12 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb8);
                            if (lVar12 != 0) {
                              uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)puVar4,0);
                              fVar31 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                              lVar12 = *(long *)puVar2;
                              *(float *)(lVar9 + 0x58) = fVar28 * (fVar29 - (fVar31 + fVar31));
                              puVar5 = PTR_DAT_07e76bc0;
                              puVar3 = PTR_DAT_07e76bb8;
                              lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
                              if (lVar12 != 0) {
                                uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)puVar4,0);
                                fVar28 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                                lVar12 = func_0x0349d930(*(undefined8 *)puVar5);
                                func_0x04c10440(lVar12,*(undefined8 *)puVar3);
                                lVar21 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb8);
                                if ((lVar21 != 0) &&
                                   (plVar15 = (long *)JObject+<>c_128(lVar21,*(undefined8 *)
                                                                              PTR_DAT_07e76bf8,0),
                                   plVar15 != (long *)0x0)) {
                                  bVar1 = *(byte *)(*(long *)PTR_DAT_07e69f80 + 0x130);
                                  if ((bVar1 <= *(byte *)(*plVar15 + 0x130)) &&
                                     (*(long *)(*(long *)(*plVar15 + 200) + (ulong)bVar1 * 8 + -8)
                                      == *(long *)PTR_DAT_07e69f80)) {
                                    plStack_88 = (long *)JArray+<WriteToAsync>d__0_GetEnumerator(plVar15,0);
                                    puVar4 = PTR_DAT_07e76ba8;
                                    puVar2 = PTR_DAT_07e63b20;
                                    pplStack_118 = &plStack_88;
                                    uStack_120 = 0;
                                    if (plStack_88 != (long *)0x0) {
                                      fVar28 = fVar28 * _UNK_0159cd68;
                                      do {
                                        plVar15 = plStack_88;
                                        uVar36 = (uint)uVar34;
                                        uVar35 = (uint)uVar14;
                                        lVar21 = *plStack_88;
                                        uVar14 = (ulong)*(ushort *)(lVar21 + 0x12e);
                                        if (uVar14 != 0) {
                                          piVar24 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                                          do {
                                            if (*(long *)(piVar24 + -2) == *(long *)puVar2) {
                                              puVar11 = (undefined8 *)
                                                        (lVar21 + (long)*piVar24 * 0x10 + 0x138);
                                              goto LAB_038d9b0c;
                                            }
                                            uVar14 = uVar14 - 1;
                                            piVar24 = piVar24 + 4;
                                          } while (uVar14 != 0);
                                        }
                                        puVar11 = (undefined8 *)
                                                  func_0x034d70c8(plStack_88,*(long *)puVar2,0);
LAB_038d9b0c:
                                        uVar14 = (*(code *)*puVar11)(plVar15,puVar11[1]);
                                        plVar15 = plStack_88;
                                        if ((uVar14 & 1) == 0) {
                                          if (plStack_88 == (long *)0x0) goto LAB_038d9f1c;
                                          lVar21 = *plStack_88;
                                          uVar14 = (ulong)*(ushort *)(lVar21 + 0x12e);
                                          if (uVar14 == 0) goto LAB_038d9ef4;
                                          piVar24 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                                          goto LAB_038d9edc;
                                        }
                                        if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0349d940();
                                        }
                                        lVar21 = *plStack_88;
                                        uVar14 = (ulong)*(ushort *)(lVar21 + 0x12e);
                                        if (uVar14 != 0) {
                                          piVar24 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                                          do {
                                            if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_07e69f78
                                               ) {
                                              puVar11 = (undefined8 *)
                                                        (lVar21 + (long)*piVar24 * 0x10 + 0x138);
                                              goto LAB_038d9b78;
                                            }
                                            uVar14 = uVar14 - 1;
                                            piVar24 = piVar24 + 4;
                                          } while (uVar14 != 0);
                                        }
                                        puVar11 = (undefined8 *)
                                                  func_0x034d70c8(plStack_88,
                                                                  *(long *)PTR_DAT_07e69f78,0);
LAB_038d9b78:
                                        plVar16 = (long *)(*(code *)*puVar11)(plVar15,puVar11[1]);
                                        if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0349d940();
                                        }
                                        uVar10 = (**(code **)(*plVar16 + 0x248))
                                                           (plVar16,*(undefined8 *)PTR_DAT_07e65970,
                                                            *(undefined8 *)(*plVar16 + 0x250));
                                        if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        lVar21 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                                        lVar17 = Counter+<>c__DisplayClass164_0_<CardboardBox>g__Find|0(lVar8,lVar21,0);
                                        if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0349d940();
                                        }
                                        uVar7 = String+ProbabilisticMap_StartsWith(lVar21,*(undefined8 *)
                                                                        PTR_DAT_07e76c00,0);
                                        uVar14 = String+ProbabilisticMap_EndsWith(lVar21,*(undefined8 *)
                                                                         PTR_DAT_07e76c50,0);
                                        uVar30 = 1;
                                        if ((uVar14 & 1) != 0) {
                                          uVar30 = 0xffffffff;
                                        }
                                        plVar15 = (long *)(**(code **)(*plVar16 + 0x248))
                                                                    (plVar16,*(undefined8 *)
                                                                              PTR_DAT_07e76750,
                                                                     *(undefined8 *)
                                                                      (*plVar16 + 0x250));
                                        uStack_c0 = CONCAT44(uStack_c0._4_4_,1);
                                        uVar10 = func_0x0349d81c(*(undefined8 *)
                                                                  (PTR_DAT_07e63a58 + 0x48),
                                                                 &uStack_c0);
                                        if (plVar15 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0349d940(uVar10,uVar10);
                                        }
                                        uVar10 = (**(code **)(*plVar15 + 0x248))
                                                           (plVar15,uVar10,
                                                            *(undefined8 *)(*plVar15 + 0x250));
                                        if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        uVar32 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
                                        fVar29 = 0.0;
                                        if ((uVar7 & 1) != 0) {
                                          lVar18 = (**(code **)(*plVar16 + 0x248))
                                                             (plVar16,*(undefined8 *)
                                                                       PTR_DAT_07e6d970,
                                                              *(undefined8 *)(*plVar16 + 0x250));
                                          fVar29 = fVar28;
                                          if (lVar18 != 0) {
                                            fVar29 = 0.0;
                                          }
                                        }
                                        plVar16 = (long *)PTR_DAT_07e639f0;
                                        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar17,0);
                                        if ((uVar14 & 1) == 0) {
                                          if (cRam00000000083073e8 == '\0') {
                                            func_0x0349d694(PTR_DAT_07e640a8);
                                            cRam00000000083073e8 = '\x01';
                                          }
                                          puVar22 = *(uint **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
                                          uVar33 = *puVar22;
                                          uVar35 = puVar22[1];
                                          uVar36 = puVar22[2];
                                        }
                                        else {
                                          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_0349d940();
                                          }
                                          uVar33 = Transform+Enumerator_148(lVar17,0);
                                        }
                                        uStack_130 = 0;
                                        puStack_148 = (undefined8 *)0x0;
                                        uStack_150 = 0;
                                        uStack_138 = 0;
                                        uStack_140 = 0;
                                        uVar34 = (ulong)uVar33;
                                        func_0x0586209c(uVar32,fVar29,uVar34,uVar35,uVar36,
                                                        &uStack_150,lVar17,uVar30,uVar7 & 1,
                                                        *(undefined8 *)PTR_DAT_07e76bf0);
                                        if (lVar12 == 0) {
LAB_038da750:
                    /* WARNING: Subroutine does not return */
                                          FUN_0349d940();
                                        }
                                        lVar18 = *(long *)(lVar12 + 0x10);
                                        uStack_d0 = uStack_130;
                                        lVar23 = *(long *)puVar4;
                                        puStack_e8 = puStack_148;
                                        uStack_f0 = uStack_150;
                                        uStack_d8 = uStack_138;
                                        uStack_e0 = uStack_140;
                                        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                                        if (lVar18 == 0) goto LAB_038da750;
                                        uVar35 = *(uint *)(lVar12 + 0x18);
                                        uVar14 = uStack_140;
                                        if (uVar35 < *(uint *)(lVar18 + 0x18)) {
                                          lVar18 = lVar18 + (long)(int)uVar35 * 0x28;
                                          *(uint *)(lVar12 + 0x18) = uVar35 + 1;
                                          *(undefined8 **)(lVar18 + 0x28) = puStack_148;
                                          *(undefined8 *)(lVar18 + 0x20) = uStack_150;
                                          *(undefined8 *)(lVar18 + 0x38) = uStack_138;
                                          *(ulong *)(lVar18 + 0x30) = uStack_140;
                                          *(undefined8 *)(lVar18 + 0x40) = uStack_130;
                                          func_0x0349d638(lVar18 + 0x20,0);
                                        }
                                        else {
                                          puStack_b8 = puStack_148;
                                          uStack_c0 = uStack_150;
                                          uStack_a8 = uStack_138;
                                          uStack_b0 = uStack_140;
                                          uStack_a0 = uStack_130;
                                          func_0x04c10d68(lVar12,&uStack_c0,
                                                          *(undefined8 *)
                                                           (*(long *)(*(long *)(lVar23 + 0x20) +
                                                                     0xc0) + 0x70));
                                        }
                                        if (*(int *)(*plVar16 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        uVar19 = Object+MarshalledUnityObject_op_Implicit(lVar17,0);
                                        if ((uVar19 & 1) == 0) {
                                          uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e76c30,
                                                                   lVar21,0);
                                          if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
                                            func_0x0349d814();
                                          }
                                          Debug_LogWarning(uVar10,0);
                                        }
                                      } while (plStack_88 != (long *)0x0);
                                    }
                    /* WARNING: Subroutine does not return */
                                    FUN_0349d940();
                                  }
                                  goto LAB_038da778;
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
  goto LAB_038da754;
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar24 = piVar24 + 4;
    if (uVar14 == 0) break;
LAB_038d9edc:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar11 = (undefined8 *)(lVar21 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_038d9f10;
    }
  }
LAB_038d9ef4:
  puVar11 = (undefined8 *)func_0x034d70c8(plStack_88,*(long *)PTR_DAT_07e63a40,0);
LAB_038d9f10:
  (*(code *)*puVar11)(plVar15,puVar11[1]);
LAB_038d9f1c:
  puVar2 = PTR_DAT_07e766e8;
  if (lVar12 == 0) goto LAB_038da754;
  uVar10 = func_0x04c12d54(lVar12,*(undefined8 *)PTR_DAT_07e76bb0);
  *(undefined8 *)(lVar9 + 0x20) = uVar10;
  func_0x0349d638();
  lVar12 = *(long *)puVar2;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar2;
  }
  puVar4 = PTR_DAT_07e768c0;
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
  if (lVar12 == 0) goto LAB_038da754;
  plVar15 = (long *)JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e76bf8,0);
  lVar12 = *(long *)puVar4;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814(lVar12);
    lVar12 = *(long *)puVar4;
  }
  puVar11 = *(undefined8 **)(lVar12 + 0xb8);
  lVar21 = puVar11[5];
  lVar17 = *(long *)PTR_DAT_07e69f80;
  if (lVar21 == 0) {
    if (plVar15 != (long *)0x0) {
      if ((*(byte *)(*plVar15 + 0x130) < *(byte *)(lVar17 + 0x130)) ||
         (*(long *)(*(long *)(*plVar15 + 200) + (ulong)*(byte *)(lVar17 + 0x130) * 8 + -8) != lVar17
         )) goto LAB_038da778;
    }
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814(lVar12);
      puVar11 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
    }
    uVar10 = *puVar11;
    lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6eeb0);
    func_0x04834748(lVar21,uVar10,*(undefined8 *)PTR_DAT_07e76bd0,0);
    plVar20 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
    *plVar20 = lVar21;
    func_0x0349d638(plVar20,lVar21);
  }
  else if (plVar15 != (long *)0x0) {
    if ((*(byte *)(*plVar15 + 0x130) < *(byte *)(lVar17 + 0x130)) ||
       (*(long *)(*(long *)(*plVar15 + 200) + (ulong)*(byte *)(lVar17 + 0x130) * 8 + -8) != lVar17))
    goto LAB_038da778;
  }
  puVar3 = PTR_DAT_07e76b90;
  uVar10 = func_0x0447c940(plVar15,lVar21,*(undefined8 *)PTR_DAT_07e76b80);
  uVar10 = func_0x04490594(uVar10,*(undefined8 *)puVar3);
  *(undefined8 *)(lVar9 + 0x28) = uVar10;
  func_0x0349d638();
  lVar12 = *(long *)puVar2;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar2;
  }
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
  if (lVar12 == 0) goto LAB_038da754;
  plVar15 = (long *)JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e76bf8,0);
  lVar12 = *(long *)puVar4;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814(lVar12);
    lVar12 = *(long *)puVar4;
  }
  puVar11 = *(undefined8 **)(lVar12 + 0xb8);
  lVar21 = puVar11[6];
  lVar17 = *(long *)PTR_DAT_07e69f80;
  if (lVar21 == 0) {
    if (plVar15 != (long *)0x0) {
      if ((*(byte *)(*plVar15 + 0x130) < *(byte *)(lVar17 + 0x130)) ||
         (*(long *)(*(long *)(*plVar15 + 200) + (ulong)*(byte *)(lVar17 + 0x130) * 8 + -8) != lVar17
         )) goto LAB_038da778;
    }
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814(lVar12);
      puVar11 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
    }
    uVar10 = *puVar11;
    lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6eeb0);
    func_0x04834748(lVar21,uVar10,*(undefined8 *)PTR_DAT_07e76bd8,0);
    plVar20 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x30);
    *plVar20 = lVar21;
    func_0x0349d638(plVar20,lVar21);
  }
  else if (plVar15 != (long *)0x0) {
    if ((*(byte *)(*plVar15 + 0x130) < *(byte *)(lVar17 + 0x130)) ||
       (*(long *)(*(long *)(*plVar15 + 200) + (ulong)*(byte *)(lVar17 + 0x130) * 8 + -8) != lVar17))
    goto LAB_038da778;
  }
  uVar14 = func_0x0441e228(plVar15,lVar21,*(undefined8 *)PTR_DAT_07e6eea8);
  if ((uVar14 & 1) != 0) {
    lVar12 = *(long *)puVar2;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *(long *)puVar2;
    }
    puVar4 = PTR_DAT_07e65618;
    lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
    if (lVar12 == 0) goto LAB_038da754;
    uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e65e28,0);
    if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64170);
    }
    fVar28 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
    lVar12 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb8);
    if (lVar12 == 0) goto LAB_038da754;
    uVar10 = JObject+<>c_128(lVar12,*(undefined8 *)puVar4,0);
    fVar29 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
    *(float *)(lVar9 + 0x30) = fVar28 + fVar29 * 0.5;
  }
  uVar10 = Counter+<>c__DisplayClass164_0_<CardboardBox>g__Find|0(lVar8,*(undefined8 *)PTR_DAT_07e76c38,0);
  *(undefined8 *)(lVar9 + 0x38) = uVar10;
  func_0x0349d638((undefined8 *)(lVar9 + 0x38),uVar10);
  lVar12 = *(long *)puVar2;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar2;
  }
  puVar4 = PTR_DAT_07e76be0;
  puVar2 = PTR_DAT_07e76ba0;
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0xb8);
  if (lVar12 != 0) {
    plVar15 = (long *)JObject+<>c_128(lVar12,*(undefined8 *)PTR_DAT_07e76c18,0);
    uVar10 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x0484b368(uVar10,lVar8,*(undefined8 *)puVar4,0);
    puVar6 = PTR_DAT_07e76be8;
    puVar5 = PTR_DAT_07e76b98;
    puVar3 = PTR_DAT_07e71ec0;
    puVar4 = PTR_DAT_07e6eac8;
    puVar2 = PTR_DAT_07e64278;
    if (plVar15 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_07e69f80 + 0x130);
      if ((*(byte *)(*plVar15 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*plVar15 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_07e69f80)
         ) {
LAB_038da778:
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar15);
      }
    }
    uVar10 = func_0x0447c8d0(plVar15,uVar10,*(undefined8 *)PTR_DAT_07e76b88);
    uVar10 = func_0x04490484(uVar10,*(undefined8 *)puVar5);
    *(undefined8 *)(lVar9 + 0x40) = uVar10;
    func_0x0349d638();
    uVar27 = *(undefined8 *)(lVar8 + 0x10);
    uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
    uVar13 = func_0x048357ec(uVar10,lVar8,*(undefined8 *)puVar6,0);
    Counter+Spark_BoxDress(uVar13,lVar9,uVar27,uVar10);
    plVar15 = (long *)func_0x0349d784(*(undefined8 *)puVar2,1);
    uVar10 = *(undefined8 *)puVar3;
    if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
      func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
    }
    lVar12 = Type_GetTypeFromHandle(uVar10,0);
    puVar2 = PTR_DAT_07e766e8;
    if (plVar15 != (long *)0x0) {
      if ((lVar12 != 0) &&
         (lVar21 = func_0x0349d818(lVar12,*(undefined8 *)(*plVar15 + 0x40)), lVar21 == 0)) {
        uVar10 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar10,0);
      }
      puVar4 = PTR_DAT_07e76c48;
      if ((int)plVar15[3] == 0) {
LAB_038da770:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      plVar15[4] = lVar12;
      func_0x0349d638(plVar15 + 4,lVar12);
      lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
      GameObject_GameObject(lVar12,*(undefined8 *)puVar4,plVar15,0);
      if ((lVar12 != 0) && (lVar21 = GameObject_148(lVar12,0), lVar21 != 0)) {
        Transform+Enumerator_SetParent(lVar21,*plVar26,0,0);
        lVar21 = GameObject_148(lVar12,0);
        puVar4 = PTR_DAT_07e71eb0;
        if (lVar21 != 0) {
          Transform+Enumerator_140(0,*(float *)(lVar9 + 0x18) * _UNK_0159d8e8,0,lVar21,0);
          lVar12 = GameObject_GetComponent(lVar12,*(undefined8 *)puVar4);
          plVar26 = (long *)(lVar9 + 0x98);
          *plVar26 = lVar12;
          func_0x0349d638(plVar26,lVar12);
          if (*plVar26 != 0) {
            Light_128(*plVar26,2,0);
            if (*plVar26 != 0) {
              Light_144(0x3f800000,_UNK_0159d14c,_UNK_0159dad8,0x3f800000,*plVar26,0);
              if (*plVar26 != 0) {
                Light_128(*plVar26,0,0);
                if (*plVar26 != 0) {
                  Light_136(*(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xc0) * param_1,
                                  *plVar26,0);
                  *(float *)(lVar9 + 0xa0) =
                       param_1 * param_1 * *(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xc4);
                  if (*(long *)(lVar9 + 0x98) != 0) {
                    Light_136(0,*(long *)(lVar9 + 0x98),0);
                    if (*plVar26 != 0) {
                      Behaviour_128(*plVar26,0,0);
                      puVar2 = PTR_DAT_07e663d8;
                      if (*plVar25 != 0) {
                        lVar12 = *(long *)(lVar9 + 0x60);
                        uVar10 = Component_GetComponentsInChildren(*plVar25,1,*(undefined8 *)PTR_DAT_07e663d8);
                        if (lVar12 != 0) {
                          func_0x04d030fc(lVar12,uVar10,*(undefined8 *)PTR_DAT_07e668f8);
                          puVar5 = PTR_DAT_07e73ce0;
                          puVar3 = PTR_DAT_07e666c8;
                          puVar4 = PTR_DAT_07e666c0;
                          if (*(long *)(lVar9 + 0x60) != 0) {
                            func_0x04d03ae0(&uStack_150,*(long *)(lVar9 + 0x60),
                                            *(undefined8 *)PTR_DAT_07e66728);
                            uStack_100 = uStack_140;
                            puStack_108 = puStack_148;
                            uStack_110 = uStack_150;
                            uStack_150 = 0;
                            puStack_148 = &uStack_110;
                            while (uVar14 = func_0x0612bba4(&uStack_110,*(undefined8 *)puVar3),
                                  (uVar14 & 1) != 0) {
                              if (uStack_100 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              Renderer_128(uStack_100,1,0);
                            }
                            func_0x0612bba0(&uStack_110,*(undefined8 *)puVar4);
                            lVar8 = Counter+<>c__DisplayClass164_0_<CardboardBox>g__Find|0(lVar8,*(undefined8 *)puVar5,0);
                            if (*(int *)(*plVar16 + 0xe4) == 0) {
                              func_0x0349d814(*plVar16);
                            }
                            uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
                            if ((uVar14 & 1) != 0) {
                              if ((lVar8 == 0) ||
                                 (lVar8 = Component_GetComponentsInChildren(lVar8,1,*(undefined8 *)puVar2), lVar8 == 0
                                 )) goto LAB_038da754;
                              uVar35 = *(uint *)(lVar8 + 0x18);
                              if (0 < (int)uVar35) {
                                lVar12 = 0;
                                do {
                                  if (uVar35 <= (uint)lVar12) goto LAB_038da770;
                                  lVar21 = *(long *)(lVar8 + 0x20 + lVar12 * 8);
                                  if (lVar21 == 0) goto LAB_038da754;
                                  Renderer_128(lVar21,0,0);
                                  uVar35 = *(uint *)(lVar8 + 0x18);
                                  lVar12 = lVar12 + 1;
                                } while ((int)lVar12 < (int)uVar35);
                              }
                            }
                            return lVar9;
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
LAB_038da754:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.CastId :: private static string CastId(string who) { }
long Counter+Spark_CastId(long param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lStack_28;
  
  puVar2 = PTR_DAT_07e766e8;
  if ((bRam00000000083080c8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam00000000083080c8 = 1;
  }
  lVar3 = *(long *)puVar2;
  lStack_28 = 0;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xa0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar1 = *(long *)PTR_DAT_07e63b58;
  if (param_1 != 0) {
    lVar1 = param_1;
  }
  uVar4 = func_0x05f7f744(lVar3,lVar1,&lStack_28,*(undefined8 *)PTR_DAT_07e66310);
  if ((uVar4 & 1) == 0) {
    lStack_28 = param_1;
  }
  return lStack_28;
}
//## Counter+Spark.CastPose :: private static string CastPose(string id, string want, out CastDef def) { }
undefined8 Counter+Spark_CastPose(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_38;
  
  puVar3 = PTR_DAT_07e766e8;
  if ((bRam00000000083080cb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e767a8);
    func_0x0349d694(PTR_DAT_07e767b0);
    func_0x0349d694(PTR_DAT_07e767b8);
    func_0x0349d694(PTR_DAT_07e6abc0);
    func_0x0349d694(PTR_DAT_07e6abe8);
    func_0x0349d694(PTR_DAT_07e6abf8);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6b5c0);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e6ac48);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e6b5f0);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e71cc0);
    bRam00000000083080cb = 1;
  }
  lStack_38 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Counter+Spark_LoadCast();
  *param_3 = 0;
  func_0x0349d638(param_3,0);
  if (param_1 == 0) {
    return 0;
  }
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x98);
  if (lVar5 != 0) {
    uVar6 = func_0x05f7f744(lVar5,param_1,param_3,*(undefined8 *)PTR_DAT_07e767b8);
    if ((uVar6 & 1) == 0) {
      return 0;
    }
    lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e640b0);
    func_0x04d02684(lVar7,*(undefined8 *)PTR_DAT_07e640b8);
    puVar4 = PTR_DAT_07e71cc0;
    puVar2 = PTR_DAT_07e64680;
    lVar5 = *(long *)PTR_DAT_07e71cc0;
    if (param_2 != 0) {
      lVar5 = param_2;
    }
    if (lVar7 != 0) {
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar10 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar9 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          *(long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20) = lVar5;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar7,lVar5,
                          *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        lVar9 = *param_3;
        lVar5 = *(long *)puVar4;
        if (param_2 != 0) {
          lVar5 = param_2;
        }
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Counter+Spark_ExprPoses(lVar9,lVar5);
        func_0x04d030fc(lVar7,uVar8,*(undefined8 *)PTR_DAT_07e6b5c0);
        if ((*param_3 != 0) && (lVar5 = *(long *)(*param_3 + 0x28), lVar5 != 0)) {
          uVar6 = func_0x05f7f744(lVar5,*(undefined8 *)puVar4,&lStack_38,
                                  *(undefined8 *)PTR_DAT_07e767b0);
          if ((uVar6 & 1) != 0) {
            if (lStack_38 == 0) goto LAB_038d105c;
            if (0 < *(int *)(lStack_38 + 0x18)) {
              uVar8 = func_0x04d02c1c(lStack_38,0,*(undefined8 *)PTR_DAT_07e6b5f0);
              lVar5 = *(long *)(lVar7 + 0x10);
              lVar9 = *(long *)puVar2;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar5 == 0) goto LAB_038d105c;
              uVar1 = *(uint *)(lVar7 + 0x18);
              if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                *(undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = uVar8;
                func_0x0349d638();
              }
              else {
                func_0x04d02eec(lVar7,uVar8,
                                *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
          lVar5 = *(long *)(lVar7 + 0x10);
          uVar8 = *(undefined8 *)puVar4;
          lVar9 = *(long *)puVar2;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar5 != 0) {
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar5 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = uVar8;
              func_0x0349d638();
            }
            else {
              func_0x04d02eec(lVar7,uVar8,
                              *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            if (*param_3 != 0) {
              lVar5 = *(long *)(lVar7 + 0x10);
              uVar8 = *(undefined8 *)(*param_3 + 0x18);
              lVar9 = *(long *)puVar2;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar5 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = uVar8;
                  func_0x0349d638();
                }
                else {
                  func_0x04d02eec(lVar7,uVar8,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
                  ;
                }
                func_0x04d03ae0(&uStack_78,lVar7,*(undefined8 *)PTR_DAT_07e6ac48);
                puVar4 = PTR_DAT_07e767a8;
                puVar2 = PTR_DAT_07e6abe8;
                puVar3 = PTR_DAT_07e69f70;
                uStack_58 = puStack_70;
                uStack_60 = uStack_78;
                puStack_70 = &uStack_60;
                uStack_50 = uStack_68;
                uStack_78 = 0;
                do {
                  do {
                    do {
                      uVar6 = func_0x0612bba4(&uStack_60,*(undefined8 *)puVar2);
                      uVar8 = uStack_50;
                      if ((uVar6 & 1) == 0) {
                        uVar8 = 0;
                        goto LAB_038d103c;
                      }
                      uVar6 = String+ProbabilisticMap_IsNullOrEmpty(uStack_50,0);
                    } while ((uVar6 & 1) != 0);
                    if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    lVar5 = *(long *)(*param_3 + 0x20);
                    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    uVar6 = func_0x05f7ddd0(lVar5,uVar8,*(undefined8 *)puVar4);
                  } while ((uVar6 & 1) == 0);
                  if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  lVar5 = *(long *)(*param_3 + 0x30);
                  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar6 = func_0x048c6164(lVar5,uVar8,*(undefined8 *)puVar3);
                } while ((uVar6 & 1) == 0);
LAB_038d103c:
                func_0x0612bba0(&uStack_60,*(undefined8 *)PTR_DAT_07e6abc0);
                return uVar8;
              }
            }
          }
        }
      }
    }
  }
LAB_038d105c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.CounterView :: private ValueTuple<Vector3, Vector3> CounterView() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_CounterView(undefined8 *param_1,long param_2)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_78;
  float fStack_74;
  
  puVar3 = PTR_DAT_07e766e8;
  if ((bRam00000000083080b0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e766f0);
    bRam00000000083080b0 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar4 = PTR_DAT_07e766f0;
  if (((*(long *)(param_2 + 0x10) == 0) ||
      (lVar6 = *(long *)(*(long *)(param_2 + 0x10) + 0x50), lVar6 == 0)) ||
     (lVar6 = *(long *)(lVar6 + 0x10), lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar8 = (float)Camera+CameraCallback_120(lVar6,0);
  fVar2 = _UNK_0159dc94;
  fVar1 = _UNK_0159d73c;
  fVar11 = _UNK_0159ce08;
  fVar12 = _UNK_0159cb80;
  lVar6 = *(long *)puVar3;
  fVar8 = fVar8 * _UNK_0159db90;
  fVar13 = 8.0;
  iVar7 = 0x1e;
  fVar15 = fVar8 * _UNK_0159c9c8;
  fVar14 = _UNK_0159d3d0;
  do {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814(lVar6);
      lVar6 = *(long *)puVar3;
    }
    fVar9 = (float)func_0x07a3c400(fVar14 + fVar12,fVar13);
    fVar10 = (float)func_0x07a3c400(fVar14 + fVar1,fVar13 + fVar2);
    if (fVar9 - fVar10 <= fVar15) break;
    fVar13 = fVar13 + fVar11;
    iVar7 = iVar7 + -1;
    fVar14 = fVar14 + 0.5;
  } while (iVar7 != 0);
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814(lVar6);
  }
  fVar11 = (float)func_0x07a3c400(fVar14 + fVar1,fVar13 + fVar2);
  fVar12 = (float)func_0x07a3c400(fVar14 + fVar12,fVar13);
  func_0x07a3c330(fVar8 * _UNK_0159d844 + (fVar11 + fVar12) * 0.5,&fStack_74,&fStack_78);
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = *(undefined8 *)puVar4;
  *param_1 = 0;
  *(undefined4 *)param_1 = 0x80000000;
  *(float *)((long)param_1 + 4) = fVar14;
  *(float *)(param_1 + 1) = fVar13;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  *(float *)(param_1 + 2) = fVar14 - fStack_74 * 20.0;
  *(float *)((long)param_1 + 0x14) = fVar13 - fStack_78 * 20.0;
  return;
}
//## Counter+Spark.CustomerCut :: private Cut CustomerCut(JobInfo job, string expr) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Counter+Spark_CustomerCut(long param_1,long param_2,long param_3)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  long lStack_48;
  
  puVar4 = PTR_DAT_07e766e8;
  if ((bRam00000000083080ce & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e76b48);
    func_0x0349d694(PTR_DAT_07e63a00);
    func_0x0349d694(PTR_DAT_07e6f090);
    func_0x0349d694(PTR_DAT_07e6c8d0);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e66588);
    func_0x0349d694(PTR_DAT_07e6f098);
    func_0x0349d694(PTR_DAT_07e6f0a0);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e76b50);
    func_0x0349d694(PTR_DAT_07e71cc0);
    func_0x0349d694(PTR_DAT_07e76b58);
    func_0x0349d694(PTR_DAT_07e76b60);
    bRam00000000083080ce = 1;
  }
  lStack_48 = 0;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Counter+Spark_LoadCast();
  puVar2 = PTR_DAT_07e71cc0;
  if (param_2 != 0) {
    lVar9 = *(long *)(param_2 + 0x30);
    if (lVar9 == 0) {
      uVar10 = *(undefined8 *)(param_2 + 0x28);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar9 = Counter+Spark_CastId(uVar10);
    }
    lVar5 = *(long *)puVar2;
    if (param_3 != 0) {
      lVar5 = param_3;
    }
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar3 = PTR_DAT_07e76b48;
    uVar10 = Counter+Spark_CastPose(lVar9,lVar5,&lStack_48);
    if (lStack_48 == 0) {
      uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e76b60,*(undefined8 *)(param_2 + 0x28),0);
      if (*(int *)(*(long *)PTR_DAT_07e63a00 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e63a00);
      }
      Debug_LogWarning(uVar10,0);
      lVar9 = *(long *)PTR_DAT_07e76b58;
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = Counter+Spark_CastPose(lVar9,*(undefined8 *)puVar2,&lStack_48);
    }
    lVar5 = func_0x0349d930(*(undefined8 *)puVar3);
    Counter+Cut_Cut();
    if (lVar5 != 0) {
      *(long *)(lVar5 + 0x28) = lVar9;
      func_0x0349d638((long *)(lVar5 + 0x28),lVar9);
      *(long *)(lVar5 + 0x30) = lStack_48;
      func_0x0349d638((long *)(lVar5 + 0x30));
      *(undefined4 *)(lVar5 + 0x54) = 0x40fd70a3;
      puVar3 = PTR_DAT_07e6f098;
      puVar2 = PTR_DAT_07e64278;
      fVar1 = _UNK_0159d7e0;
      if (lStack_48 != 0) {
        uVar6 = *(undefined8 *)PTR_DAT_07e76b50;
        *(float *)(lVar5 + 0x38) =
             (*(float *)(lStack_48 + 0x14) * _UNK_0159d7e0) / *(float *)(lStack_48 + 0x10);
        uVar6 = String+ProbabilisticMap_Concat(uVar6,lVar9,0);
        plVar7 = (long *)func_0x0349d784(*(undefined8 *)puVar2,2);
        uVar11 = *(undefined8 *)puVar3;
        if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
          func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
        }
        lVar9 = Type_GetTypeFromHandle(uVar11,0);
        if (plVar7 != (long *)0x0) {
          if ((lVar9 != 0) &&
             (lVar8 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
LAB_038d9148:
            uVar10 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar10,0);
          }
          puVar2 = PTR_DAT_07e6f0a0;
          if ((int)plVar7[3] != 0) {
            plVar7[4] = lVar9;
            func_0x0349d638(plVar7 + 4,lVar9);
            lVar9 = Type_GetTypeFromHandle(*(undefined8 *)puVar2,0);
            if ((lVar9 != 0) &&
               (lVar8 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0))
            goto LAB_038d9148;
            puVar2 = PTR_DAT_07e64020;
            if ((*(uint *)(plVar7 + 3) & 0xfffffffe) != 0) {
              plVar7[5] = lVar9;
              func_0x0349d638(plVar7 + 5,lVar9);
              lVar9 = func_0x0349d930(*(undefined8 *)puVar2);
              GameObject_GameObject(lVar9,uVar6,plVar7,0);
              plVar7 = (long *)(lVar5 + 0x10);
              *plVar7 = lVar9;
              func_0x0349d638(plVar7,lVar9);
              if ((*plVar7 != 0) && (lVar9 = GameObject_148(*plVar7,0), lVar9 != 0)) {
                Transform+Enumerator_SetParent(lVar9,*(undefined8 *)(param_1 + 0x18),0,0);
                puVar2 = PTR_DAT_07e66588;
                if (*plVar7 != 0) {
                  uVar6 = GameObject_GetComponent(*plVar7,*(undefined8 *)PTR_DAT_07e6f090);
                  *(undefined8 *)(lVar5 + 0x20) = uVar6;
                  func_0x0349d638();
                  uVar6 = *(undefined8 *)(param_1 + 0x148);
                  lVar9 = func_0x0349d930(*(undefined8 *)puVar2);
                  Material_Material(lVar9,uVar6,0);
                  if (lVar9 != 0) {
                    Material_172(lVar9,0xbb3,0);
                    *(long *)(lVar5 + 0x18) = lVar9;
                    func_0x0349d638((long *)(lVar5 + 0x18),lVar9);
                    if ((*(long *)(lVar5 + 0x10) != 0) &&
                       (lVar9 = GameObject_GetComponent(*(long *)(lVar5 + 0x10),
                                                *(undefined8 *)PTR_DAT_07e6c8d0), lVar9 != 0)) {
                      Renderer_4(lVar9,*(undefined8 *)(lVar5 + 0x18),0);
                      Renderer_128(lVar9,0,0);
                      uVar6 = Renderer_128(lVar9,0,0);
                      Counter+Spark_UsePose(uVar6,lVar5,uVar10);
                      lVar9 = *(long *)puVar4;
                      if (*(int *)(lVar9 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar9 = *(long *)puVar4;
                      }
                      if (lStack_48 != 0) {
                        fVar12 = (*(float *)(*(long *)(lVar9 + 0xb8) + 0xc) + 17.0) * _UNK_0159d6fc;
                        fVar1 = (1.0 - *(float *)(lStack_48 + 0x14)) * fVar1 * _UNK_0159da3c +
                                _UNK_0159d6ac;
                        if (_UNK_0159d14c <= *(float *)(lStack_48 + 0x14)) {
                          fVar1 = _UNK_0159d6ac;
                        }
                        if (*(int *)(lVar9 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        *(float *)(lVar5 + 0x4c) = fVar1;
                        *(float *)(lVar5 + 0x50) = fVar12 + -17.0;
                        *(undefined4 *)(lVar5 + 0x48) = 0x80000000;
                        if ((*(long *)(lVar5 + 0x10) != 0) &&
                           (lVar9 = GameObject_148(*(long *)(lVar5 + 0x10),0), lVar9 != 0)) {
                          uVar10 = Transform+Enumerator_140(*(undefined4 *)(lVar5 + 0x48),
                                                   *(undefined4 *)(lVar5 + 0x4c),
                                                   *(undefined4 *)(lVar5 + 0x50),lVar9,0);
                          Counter+Spark_SetOpacity(0,uVar10,lVar5);
                          Counter+Spark_FitClip(param_1,lVar5);
                          return lVar5;
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_038d9140;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
      }
    }
  }
LAB_038d9140:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.DrawCalendar :: private void DrawCalendar(int day) { }
void Counter+Spark_DrawCalendar(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  int iStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  double dStack_a8;
  
  puVar6 = PTR_DAT_07e766e8;
  iStack_ac = param_2;
  if ((bRam00000000083080c5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e76928);
    func_0x0349d694(PTR_DAT_07e76930);
    func_0x0349d694(PTR_DAT_07e6eca0);
    func_0x0349d694(PTR_DAT_07e76938);
    func_0x0349d694(PTR_DAT_07e76940);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e76948);
    func_0x0349d694(PTR_DAT_07e76950);
    func_0x0349d694(PTR_DAT_07e76958);
    func_0x0349d694(PTR_DAT_07e768c0);
    func_0x0349d694(PTR_DAT_07e76960);
    func_0x0349d694(PTR_DAT_07e76968);
    func_0x0349d694(PTR_DAT_07e76970);
    func_0x0349d694(PTR_DAT_07e76978);
    func_0x0349d694(PTR_DAT_07e76980);
    func_0x0349d694(PTR_DAT_07e76988);
    func_0x0349d694(PTR_DAT_07e76990);
    func_0x0349d694(PTR_DAT_07e76998);
    func_0x0349d694(PTR_DAT_07e769a0);
    bRam00000000083080c5 = 1;
  }
  lVar9 = *(long *)puVar6;
  uStack_b0 = 0;
  uStack_b8 = 0;
  iStack_bc = 0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar6;
  }
  if (*(long *)(*(long *)(lVar9 + 0xb8) + 0x28) == 0) {
    lVar9 = Resources_Load(*(undefined8 *)PTR_DAT_07e76998,*(undefined8 *)PTR_DAT_07e641c0);
    if (lVar9 == 0) goto LAB_038d4da8;
    uVar10 = TextAsset+EncodingUtility_60(lVar9,0);
    uVar10 = JObject+<>c_Parse(uVar10,0);
    lVar9 = *(long *)puVar6;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      lVar9 = *(long *)puVar6;
    }
    puVar11 = (undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x28);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
    lVar9 = *(long *)puVar6;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar6;
  }
  lVar16 = *(long *)(lVar9 + 0xb8);
  if (*(long *)(lVar16 + 0x38) == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)(*(long *)puVar6 + 0xb8);
    }
    uVar10 = Counter+Spark_Png(*(undefined8 *)PTR_DAT_07e769a0,lVar16 + 0x4c,&uStack_b8);
    puVar11 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x38);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
    lVar9 = *(long *)puVar6;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar6;
  }
  if (*(long *)(*(long *)(lVar9 + 0xb8) + 0x40) == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = Counter+Spark_Png(*(undefined8 *)PTR_DAT_07e76978,&uStack_b8,&iStack_bc);
    puVar11 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x40);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
    lVar9 = *(long *)puVar6;
  }
  puVar5 = PTR_DAT_07e76968;
  uVar18 = iStack_ac % 7;
  uVar2 = uVar18 + 7;
  if (uVar18 < 0xfffffff9) {
    uVar2 = uVar18;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar9 = Counter+Spark_Png(*(undefined8 *)puVar5,&uStack_b0,(long)&uStack_b8 + 4);
  if (lVar9 == 0) {
    return;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x130);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  uVar22 = uStack_b0;
  if ((uVar12 & 1) == 0) {
    uVar21 = uStack_b8._4_4_;
    lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar16,uVar22,uVar21,4,1,0);
    if (lVar16 == 0) goto LAB_038d4da8;
    Texture_172(lVar16,1,0);
    Texture_172(lVar16,4,0);
    Object+MarshalledUnityObject_4(lVar16,*(undefined8 *)PTR_DAT_07e76980,0);
    *(long *)(param_1 + 0x130) = lVar16;
    func_0x0349d638(param_1 + 0x130,lVar16);
    uVar10 = *(undefined8 *)(param_1 + 0x120);
    uVar20 = *(undefined8 *)(param_1 + 0x130);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Counter+Spark_SetPicture(uVar10,uVar20);
  }
  lVar16 = *(long *)puVar6;
  if (uVar2 == 0) {
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar6;
    }
    plVar14 = (long *)(*(long *)(lVar16 + 0xb8) + 0x40);
  }
  else {
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar6;
    }
    plVar14 = (long *)(*(long *)(lVar16 + 0xb8) + 0x38);
  }
  lVar17 = *plVar14;
  if (lVar17 == 0) {
    uVar22 = uStack_b8._4_4_;
    uVar21 = uStack_b0;
  }
  else {
    lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76958);
    Counter+<>c__DisplayClass140_0_<>c__DisplayClass140_0(lVar16,0);
    lVar13 = *(long *)puVar6;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
      lVar13 = *(long *)puVar6;
    }
    lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
    if (lVar13 == 0) goto LAB_038d4da8;
    uVar10 = JObject+<>c_128(lVar13,*(undefined8 *)PTR_DAT_07e76960,0);
    puVar5 = PTR_DAT_07e64170;
    if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64170);
    }
    iVar8 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
    lVar13 = *(long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x28);
    if (lVar13 == 0) goto LAB_038d4da8;
    uVar10 = JObject+<>c_128(lVar13,*(undefined8 *)PTR_DAT_07e76990,0);
    puVar7 = PTR_DAT_07e768c0;
    lVar13 = *(long *)PTR_DAT_07e768c0;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814(lVar13);
      lVar13 = *(long *)puVar7;
    }
    puVar11 = *(undefined8 **)(lVar13 + 0xb8);
    lVar19 = puVar11[2];
    if (lVar19 == 0) {
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814(lVar13);
        puVar11 = *(undefined8 **)(*(long *)puVar7 + 0xb8);
      }
      uVar20 = *puVar11;
      lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76938);
      func_0x04835e94(lVar19,uVar20,*(undefined8 *)PTR_DAT_07e76948,0);
      plVar14 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x10);
      *plVar14 = lVar19;
      func_0x0349d638(plVar14,lVar19);
    }
    uVar10 = func_0x0447e664(uVar10,lVar19,*(undefined8 *)PTR_DAT_07e76928);
    lVar13 = func_0x04490bf4(uVar10,*(undefined8 *)PTR_DAT_07e6eca0);
    if (lVar16 == 0) goto LAB_038d4da8;
    plVar14 = (long *)(lVar16 + 0x10);
    *plVar14 = lVar13;
    func_0x0349d638(plVar14,lVar13);
    lVar13 = Int32+int_ToString(&iStack_ac,0);
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814(lVar19);
      lVar19 = *(long *)puVar6;
    }
    puVar7 = PTR_DAT_07e76988;
    lVar19 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x28);
    if (lVar19 == 0) goto LAB_038d4da8;
    plVar15 = (long *)JObject+<>c_128(lVar19,*(undefined8 *)PTR_DAT_07e76988,0);
    if ((plVar15 == (long *)0x0) ||
       (lVar19 = (**(code **)(*plVar15 + 0x248))(plVar15,lVar13,*(undefined8 *)(*plVar15 + 0x250)),
       lVar19 == 0)) {
      uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76940);
      func_0x0482b7d0(uVar10,lVar16,*(undefined8 *)PTR_DAT_07e76950,0);
      fVar24 = (float)func_0x0448e2b0(lVar13,uVar10,*(undefined8 *)PTR_DAT_07e76930);
    }
    else {
      lVar16 = *(long *)puVar6;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        lVar16 = *(long *)puVar6;
      }
      lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x28);
      if ((lVar16 == 0) ||
         (plVar15 = (long *)JObject+<>c_128(lVar16,*(undefined8 *)puVar7,0), plVar15 == (long *)0x0)
         ) goto LAB_038d4da8;
      uVar10 = (**(code **)(*plVar15 + 0x248))(plVar15,lVar13,*(undefined8 *)(*plVar15 + 0x250));
      lVar16 = *(long *)puVar5;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814(lVar16);
      }
      fVar24 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
    }
    lVar16 = *(long *)puVar6;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar6;
    }
    lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x28);
    if (lVar16 == 0) goto LAB_038d4da8;
    uVar10 = JObject+<>c_128(lVar16,*(undefined8 *)PTR_DAT_07e76970,0);
    lVar16 = *(long *)puVar5;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814(lVar16);
    }
    fVar25 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
    uVar21 = uStack_b0;
    puVar6 = PTR_DAT_07e64368;
    if (lVar13 == 0) {
      iStack_bc = 0;
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar22 = uStack_b8._4_4_;
    if (*(int *)(lVar13 + 0x10) < 1) {
      iVar23 = 0;
    }
    else {
      iVar23 = 0;
      fVar25 = fVar25 + fVar24 * -0.5;
      do {
        uVar12 = String+ProbabilisticMap_60(lVar13,iVar23,0);
        lVar16 = *plVar14;
        if (lVar16 == 0) goto LAB_038d4d98;
        lVar19 = (uVar12 & 0xffff) - 0x30;
        uVar18 = (uint)lVar19;
        if (*(uint *)(lVar16 + 0x18) <= uVar18) goto LAB_038d4da0;
        fVar24 = *(float *)(lVar16 + lVar19 * 4 + 0x20);
        if (cRam00000000083074f2 == '\0') {
          func_0x0349d694(puVar6);
          cRam00000000083074f2 = '\x01';
        }
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = (fVar25 + fVar24 * 0.5) - (float)iVar8 / 2.0;
        iVar1 = -0x80000000;
        if ((float)(int)fVar24 != INFINITY) {
          iVar1 = (int)fVar24;
        }
        if (cRam0000000008307403 == '\0') {
          func_0x0349d694(puVar6);
          cRam0000000008307403 = '\x01';
        }
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = (fVar24 - (float)iVar1) * 4.0;
        dVar27 = (double)fVar24;
        dVar26 = (double)func_0x07a3c350(dVar27,&dStack_a8);
        puVar5 = PTR_DAT_07e766e8;
        if (0.0 <= fVar24) {
          if (dVar26 == 0.5) {
            dVar26 = 1.0;
            goto LAB_038d4c18;
          }
          dVar27 = (double)(long)(dVar27 + 0.5);
        }
        else if (dVar26 == -0.5) {
          dVar26 = -1.0;
LAB_038d4c18:
          dVar27 = dStack_a8;
          if (((long)dStack_a8 & 1U) != 0) {
            dVar27 = dStack_a8 + dVar26;
          }
        }
        else {
          dVar27 = (double)(long)(dVar27 + -0.5);
        }
        lVar16 = *(long *)PTR_DAT_07e766e8;
        iVar3 = -0x80000000;
        if (dVar27 != INFINITY) {
          iVar3 = (int)dVar27;
        }
        if (iVar3 == 4) {
          iVar1 = iVar1 + 1;
        }
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814();
          lVar16 = *(long *)puVar5;
        }
        iVar4 = 0;
        if (iVar3 != 4) {
          iVar4 = iVar3 * 10;
        }
        Counter+Spark_Blit(lVar9,uVar21,uVar22,lVar17,*(undefined4 *)(*(long *)(lVar16 + 0xb8) + 0x4c),
                     (iVar4 + uVar18) * iVar8,iVar8,iVar1);
        lVar16 = *plVar14;
        if (lVar16 == 0) {
LAB_038d4d98:
          iStack_bc = iVar23;
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(lVar16 + 0x18) <= uVar18) {
LAB_038d4da0:
          iStack_bc = iVar23;
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        iVar23 = iVar23 + 1;
        fVar25 = fVar25 + *(float *)(lVar16 + lVar19 * 4 + 0x20);
      } while (iVar23 < *(int *)(lVar13 + 0x10));
    }
    lVar16 = *(long *)PTR_DAT_07e766e8;
    iStack_bc = iVar23;
  }
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Counter+Spark_CalendarWords(lVar9,uVar21,uVar22,uVar2);
  Counter+Spark_FlipRows(lVar9,uVar21,uVar22);
  if (*(long *)(param_1 + 0x130) != 0) {
    Texture2D_SetPixels32(*(long *)(param_1 + 0x130),lVar9,0);
    if (*(long *)(param_1 + 0x130) != 0) {
      Texture2D_Apply(*(long *)(param_1 + 0x130),1,0);
      return;
    }
  }
LAB_038d4da8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.DrawClock :: private void DrawClock(int minute) { }
void Counter+Spark_DrawClock(long param_1,int param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  undefined4 uStack_54;
  
  puVar5 = PTR_DAT_07e766e8;
  if ((bRam00000000083080c4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e769a8);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e769b0);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e769b8);
    func_0x0349d694(PTR_DAT_07e768c0);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76960);
    func_0x0349d694(PTR_DAT_07e769c0);
    func_0x0349d694(PTR_DAT_07e769c8);
    func_0x0349d694(PTR_DAT_07e769d0);
    func_0x0349d694(PTR_DAT_07e65620);
    func_0x0349d694(PTR_DAT_07e769d8);
    func_0x0349d694(PTR_DAT_07e769e0);
    bRam00000000083080c4 = 1;
  }
  lVar9 = *(long *)puVar5;
  uStack_54 = 0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  if (*(long *)(*(long *)(lVar9 + 0xb8) + 0x20) == 0) {
    lVar9 = Resources_Load(*(undefined8 *)PTR_DAT_07e769d8,*(undefined8 *)PTR_DAT_07e641c0);
    if (lVar9 == 0) goto LAB_038d55a4;
    uVar10 = TextAsset+EncodingUtility_60(lVar9,0);
    uVar10 = JObject+<>c_Parse(uVar10,0);
    lVar9 = *(long *)puVar5;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      lVar9 = *(long *)puVar5;
    }
    puVar11 = (undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x20);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
    lVar9 = *(long *)puVar5;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  puVar4 = PTR_DAT_07e639f0;
  lVar15 = *(long *)(lVar9 + 0xb8);
  if (*(long *)(lVar15 + 0x30) == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar15 = *(long *)(*(long *)puVar5 + 0xb8);
    }
    uVar10 = Counter+Spark_Png(*(undefined8 *)PTR_DAT_07e769d0,lVar15 + 0x48,&uStack_54);
    puVar11 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
  }
  uVar10 = *(undefined8 *)(param_1 + 0x128);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar12 & 1) == 0) {
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar9,0x100,100,4,1,0);
    if (lVar9 == 0) goto LAB_038d55a4;
    Texture_172(lVar9,1,0);
    Texture_172(lVar9,4,0);
    Object+MarshalledUnityObject_4(lVar9,*(undefined8 *)PTR_DAT_07e769c8,0);
    *(long *)(param_1 + 0x128) = lVar9;
    func_0x0349d638(param_1 + 0x128,lVar9);
    uVar10 = *(undefined8 *)(param_1 + 0x118);
    uVar18 = *(undefined8 *)(param_1 + 0x128);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Counter+Spark_SetPicture(uVar10,uVar18);
  }
  lVar9 = *(long *)puVar5;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  lVar15 = *(long *)(lVar9 + 0xb8);
  if (*(long *)(lVar15 + 0x70) == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar15 = *(long *)(*(long *)puVar5 + 0xb8);
    }
    if (*(long *)(lVar15 + 0x20) == 0) goto LAB_038d55a4;
    uVar10 = JObject+<>c_128(*(long *)(lVar15 + 0x20),*(undefined8 *)PTR_DAT_07e65620,0);
    if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64170);
    }
    uVar10 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
    if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64410);
    }
    UiKit+<>c_Hex(uVar10,0);
    uVar7 = func_0x0361c164(0);
    lVar9 = *(long *)puVar5;
    *(undefined4 *)(*(long *)(lVar9 + 0xb8) + 0x58) = uVar7;
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
    if (lVar9 == 0) goto LAB_038d55a4;
    uVar10 = JObject+<>c_128(lVar9,*(undefined8 *)PTR_DAT_07e769c0,0);
    uVar10 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
    puVar11 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x60);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
    lVar9 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
    if (lVar9 == 0) goto LAB_038d55a4;
    uVar10 = JObject+<>c_128(lVar9,*(undefined8 *)PTR_DAT_07e76960,0);
    uVar7 = JToken+LineInfoAnnotation_op_Explicit(uVar10,0);
    lVar9 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
    *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x68) = uVar7;
    if (lVar9 == 0) goto LAB_038d55a4;
    uVar10 = JObject+<>c_128(lVar9,*(undefined8 *)PTR_DAT_07e769e0,0);
    puVar4 = PTR_DAT_07e768c0;
    lVar9 = *(long *)PTR_DAT_07e768c0;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      lVar9 = *(long *)puVar4;
    }
    puVar11 = *(undefined8 **)(lVar9 + 0xb8);
    lVar15 = puVar11[1];
    if (lVar15 == 0) {
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814(lVar9);
        puVar11 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
      }
      uVar18 = *puVar11;
      lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e769b0);
      func_0x04835260(lVar15,uVar18,*(undefined8 *)PTR_DAT_07e769b8,0);
      plVar13 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
      *plVar13 = lVar15;
      func_0x0349d638(plVar13,lVar15);
    }
    uVar10 = func_0x0447d5d0(uVar10,lVar15,*(undefined8 *)PTR_DAT_07e769a8);
    uVar10 = func_0x0449083c(uVar10,*(undefined8 *)PTR_DAT_07e693d0);
    lVar9 = *(long *)puVar5;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      lVar9 = *(long *)puVar5;
    }
    puVar11 = (undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x70);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
    lVar9 = *(long *)puVar5;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x50);
  if (lVar9 == 0) {
    lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x6400);
    lVar15 = *(long *)puVar5;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814(lVar15);
      lVar15 = *(long *)puVar5;
    }
    plVar13 = (long *)(*(long *)(lVar15 + 0xb8) + 0x50);
    *plVar13 = lVar9;
    func_0x0349d638(plVar13,lVar9);
    if (lVar9 == 0) goto LAB_038d55a4;
  }
  lVar15 = *(long *)puVar5;
  bVar6 = *(int *)(lVar15 + 0xe4) == 0;
  if (0 < (int)*(ulong *)(lVar9 + 0x18)) {
    uVar12 = 0;
    uVar16 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
    do {
      if (bVar6) {
        func_0x0349d814();
        uVar16 = (ulong)*(uint *)(lVar9 + 0x18);
      }
      if (uVar16 <= uVar12) goto LAB_038d55a0;
      uVar14 = *(uint *)(lVar9 + 0x18);
      uVar16 = (ulong)uVar14;
      *(undefined4 *)(lVar9 + 0x20 + uVar12 * 4) =
           *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x58);
      uVar12 = uVar12 + 1;
      lVar15 = *(long *)puVar5;
      bVar6 = *(int *)(lVar15 + 0xe4) == 0;
    } while ((long)uVar12 < (long)(int)uVar14);
  }
  if (bVar6) {
    func_0x0349d814();
    lVar15 = *(long *)puVar5;
  }
  lVar17 = *(long *)(lVar15 + 0xb8);
  if (*(long *)(lVar17 + 0x30) != 0) {
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814();
      lVar15 = *(long *)puVar5;
      lVar17 = *(long *)(lVar15 + 0xb8);
    }
    lVar20 = *(long *)(lVar17 + 0x78);
    if (lVar20 == 0) goto LAB_038d55a4;
    uVar14 = (uint)*(ulong *)(lVar20 + 0x18);
    if (uVar14 == 0) {
LAB_038d55a0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar19 = *(long *)(lVar17 + 0x60);
    iVar1 = *(int *)(lVar17 + 0x68);
    iVar8 = (param_2 / 0x3c) % 0x18;
    cVar2 = (char)iVar8;
    sVar3 = ((ushort)((uint)(cVar2 * 0x67) >> 0xf) & 1) +
            (short)cVar2 / 10 + (short)((int)cVar2 >> 0x1f);
    *(ushort *)(lVar20 + 0x20) = sVar3 + 0x30U & 0xff;
    if (((uVar14 == 1) ||
        (*(ushort *)(lVar20 + 0x22) = (short)iVar8 + sVar3 * -10 + 0x30U & 0xff, uVar14 < 3)) ||
       (*(undefined2 *)(lVar20 + 0x24) = 0x3a, uVar14 == 3)) goto LAB_038d55a0;
    cVar2 = (char)(param_2 % 0x3c);
    sVar3 = ((ushort)((uint)(cVar2 * 0x67) >> 0xf) & 1) +
            (short)cVar2 / 10 + (short)((int)cVar2 >> 0x1f);
    *(ushort *)(lVar20 + 0x26) = sVar3 + 0x30U & 0xff;
    if (uVar14 < 5) goto LAB_038d55a0;
    *(ushort *)(lVar20 + 0x28) = (short)(param_2 % 0x3c) + sVar3 * -10 + 0x30U & 0xff;
    if (0 < (int)uVar14) {
      uVar12 = 0;
      uVar16 = *(ulong *)(lVar20 + 0x18) & 0xffffffff;
      do {
        if (uVar16 <= uVar12) goto LAB_038d55a0;
        if (lVar19 == 0) goto LAB_038d55a4;
        iVar8 = String+ProbabilisticMap_IndexOf(lVar19,*(undefined2 *)(lVar20 + 0x20 + uVar12 * 2),0);
        if (-1 < iVar8) {
          lVar15 = *(long *)puVar5;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x0349d814();
            lVar15 = *(long *)puVar5;
          }
          lVar15 = *(long *)(lVar15 + 0xb8);
          lVar17 = *(long *)(lVar15 + 0x70);
          if (lVar17 == 0) goto LAB_038d55a4;
          if (*(uint *)(lVar17 + 0x18) <= uVar12) goto LAB_038d55a0;
          Counter+Spark_Blit(lVar9,0x100,100,*(undefined8 *)(lVar15 + 0x30),*(undefined4 *)(lVar15 + 0x48)
                       ,(iVar8 + *(int *)(lVar19 + 0x10) * (int)uVar12) * iVar1,iVar1,
                       *(undefined4 *)(lVar17 + uVar12 * 4 + 0x20));
        }
        uVar16 = (ulong)*(uint *)(lVar20 + 0x18);
        uVar12 = uVar12 + 1;
      } while ((long)uVar12 < (long)(int)*(uint *)(lVar20 + 0x18));
      lVar15 = *(long *)puVar5;
    }
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Counter+Spark_FlipRows(lVar9,0x100,100);
  if (*(long *)(param_1 + 0x128) != 0) {
    Texture2D_SetPixels32(*(long *)(param_1 + 0x128),lVar9,0);
    plVar13 = *(long **)(param_1 + 0x128);
    if (plVar13 != (long *)0x0) {
      uVar12 = (**(code **)(*plVar13 + 0x1e8))(plVar13,*(undefined8 *)(*plVar13 + 0x1f0));
      if ((uVar12 & 1) == 0) {
        uVar10 = Texture_CreateNonReadableException(uVar12,plVar13);
        uVar18 = func_0x0349d6a8(PTR_DAT_07f01e48);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar10,uVar18);
      }
      if ((bRam000000000831b8ba & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f01dc0);
        bRam000000000831b8ba = 1;
      }
      if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar9 = plVar13[2];
      if (lVar9 == 0) {
        ThrowHelper_ThrowNullReferenceException(plVar13,0);
      }
      if (pcRam000000000831b910 == (code *)0x0) {
        pcRam000000000831b910 = (code *)func_0x0349d650(&UNK_0154672c);
      }
                    /* WARNING: Could not recover jumptable at 0x073cd470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000831b910)(lVar9,1,0);
      return;
    }
  }
LAB_038d55a4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.ExprPoses :: private static List<String> ExprPoses(CastDef def, string want) { }
/* WARNING: Removing unreachable block (ram,0x038d86dc) */
/* WARNING: Removing unreachable block (ram,0x038d8794) */

long Counter+Spark_ExprPoses(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [12];
  long lStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar6 = PTR_DAT_07e766e8;
  if ((bRam00000000083080c9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e767a8);
    func_0x0349d694(PTR_DAT_07e767b0);
    func_0x0349d694(PTR_DAT_07e76b18);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e6abc0);
    func_0x0349d694(PTR_DAT_07e6abe8);
    func_0x0349d694(PTR_DAT_07e6abf8);
    func_0x0349d694(PTR_DAT_07e6b5c0);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e64688);
    func_0x0349d694(PTR_DAT_07e6ac48);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e640b0);
    bRam00000000083080c9 = 1;
  }
  lVar9 = *(long *)puVar6;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  uStack_a0 = 0;
  lStack_98 = 0;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar6;
  }
  puVar4 = PTR_DAT_07e640b8;
  puVar3 = PTR_DAT_07e640b0;
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0xa8);
  if (lVar9 != 0) {
    uVar10 = func_0x05f7f744(lVar9,param_2,&uStack_68,*(undefined8 *)PTR_DAT_07e66310);
    uVar1 = uStack_68;
    if ((uVar10 & 1) == 0) {
      uVar1 = param_2;
    }
    lVar9 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x04d02684(lVar9,*(undefined8 *)puVar4);
    lVar11 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x04d02684(lVar11,*(undefined8 *)puVar4);
    puVar3 = PTR_DAT_07e64680;
    if (lVar11 != 0) {
      lVar14 = *(long *)(lVar11 + 0x10);
      lVar15 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar14 != 0) {
        uVar2 = *(uint *)(lVar11 + 0x18);
        if (uVar2 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar2 + 1;
          puVar12 = (undefined8 *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
          *puVar12 = uVar1;
          func_0x0349d638(puVar12,uVar1);
        }
        else {
          func_0x04d02eec(lVar11,uVar1,
                          *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
        }
        lVar14 = *(long *)puVar6;
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
          lVar14 = *(long *)puVar6;
        }
        puVar6 = PTR_DAT_07e6ac48;
        lVar14 = *(long *)(*(long *)(lVar14 + 0xb8) + 0xb0);
        if (lVar14 != 0) {
          uVar10 = func_0x05f7f744(lVar14,uVar1,&uStack_70,*(undefined8 *)PTR_DAT_07e76b18);
          if ((uVar10 & 1) != 0) {
            func_0x04d030fc(lVar11,uStack_70,*(undefined8 *)PTR_DAT_07e6b5c0);
          }
          puVar8 = PTR_DAT_07e767b0;
          puVar7 = PTR_DAT_07e767a8;
          puVar5 = PTR_DAT_07e6abe8;
          puVar4 = PTR_DAT_07e64688;
          func_0x04d03ae0(&uStack_c8,lVar11,*(undefined8 *)puVar6);
          uStack_80 = uStack_b8;
          puStack_d0 = &uStack_90;
          puStack_88 = puStack_c0;
          uStack_90 = uStack_c8;
          lStack_d8 = 0;
          do {
            uVar10 = func_0x0612bba4(&uStack_90,*(undefined8 *)puVar5);
            if ((uVar10 & 1) == 0) break;
            if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar10 = func_0x05f7f744(*(long *)(param_1 + 0x28),uStack_80,&lStack_98,
                                     *(undefined8 *)puVar8);
            if ((uVar10 & 1) != 0) {
              if (lStack_98 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x04d03ae0(&uStack_c8,lStack_98,*(undefined8 *)puVar6);
              uStack_b0 = uStack_c8;
              uStack_c8 = 0;
              puStack_a8 = puStack_c0;
              uStack_a0 = uStack_b8;
              puStack_c0 = &uStack_b0;
              while (uVar10 = func_0x0612bba4(&uStack_b0,*(undefined8 *)puVar5), uVar1 = uStack_a0,
                    (uVar10 & 1) != 0) {
                if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar10 = func_0x05f7ddd0(*(long *)(param_1 + 0x20),uStack_a0,*(undefined8 *)puVar7);
                if ((uVar10 & 1) != 0) {
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar10 = func_0x04d03288(lVar9,uVar1,*(undefined8 *)puVar4);
                  if ((uVar10 & 1) == 0) {
                    lVar11 = *(long *)(lVar9 + 0x10);
                    lVar14 = *(long *)puVar3;
                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    uVar2 = *(uint *)(lVar9 + 0x18);
                    if (uVar2 < *(uint *)(lVar11 + 0x18)) {
                      *(uint *)(lVar9 + 0x18) = uVar2 + 1;
                      puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
                      *puVar12 = uVar1;
                      func_0x0349d638(puVar12,uVar1);
                    }
                    else {
                      func_0x04d02eec(lVar9,uVar1,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                }
              }
              func_0x0612bba0(&uStack_b0,*(undefined8 *)PTR_DAT_07e6abc0);
            }
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          } while (*(int *)(lVar9 + 0x18) < 1);
          lVar11 = lStack_d8;
          while( true ) {
            func_0x0612bba0(puStack_d0,*(undefined8 *)PTR_DAT_07e6abc0);
            if (lVar11 == 0) {
              return lVar9;
            }
            auVar16 = func_0x0349d938(lVar11);
            func_0x03045f30(&uStack_c8);
            if (auVar16._8_4_ != 1) break;
            plVar13 = (long *)func_0x07a3c2e0();
            lVar11 = *plVar13;
            lStack_d8 = lVar11;
            func_0x07a3c2f0();
          }
          func_0x03045f30(&lStack_d8);
          func_0x035bfffc(auVar16._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.FitClip :: private void FitClip(Cut c) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_FitClip(undefined1 param_1 [16],float param_2,float param_3,long param_4,long param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if ((bRam00000000083080cf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e76810);
    bRam00000000083080cf = 1;
  }
  if (param_5 != 0) {
    uVar6 = *(undefined8 *)(param_5 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
    if ((uVar3 & 1) != 0) {
      if (((*(long *)(param_4 + 0x10) != 0) &&
          (lVar5 = *(long *)(*(long *)(param_4 + 0x10) + 0x50), lVar5 != 0)) &&
         (lVar5 = *(long *)(lVar5 + 0x10), lVar5 != 0)) {
        lVar5 = Component_148(lVar5,0);
        puVar1 = PTR_DAT_07e766e8;
        if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07e766e8);
        }
        if (lVar5 != 0) {
          Transform+Enumerator_148(lVar5,0);
          if ((*(long *)(param_5 + 0x10) != 0) &&
             (fVar8 = param_3, lVar4 = GameObject_148(*(long *)(param_5 + 0x10),0), lVar4 != 0)) {
            Transform+Enumerator_148(lVar4,0);
            fVar8 = fVar8 - param_3;
            fVar7 = fVar8 / (_UNK_0159c948 - param_3);
            fVar10 = _UNK_0159d198;
            if ((((uint)fVar7 >> 0x17 & 0xff) < 0xff) && (fVar8 = 1.0, 1.0 < fVar7)) {
              fVar8 = *(float *)(param_5 + 0x54) * _UNK_0159cd7c;
              fVar10 = param_2 + (_UNK_0159d198 - param_2) * fVar7 + fVar8;
            }
            Transform+Enumerator_124(lVar5,0);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar7 = 0.0;
            if ((fVar8 < _UNK_0159cff4) && (fVar7 = 1.0, _UNK_0159c8fc < fVar8)) {
              fVar8 = (_UNK_0159cff4 - fVar8) / _UNK_0159d224;
              fVar7 = fVar8 * fVar8 * (3.0 - (fVar8 + fVar8));
            }
            lVar5 = *(long *)(param_5 + 0x18);
            if (lVar5 != 0) {
              fVar8 = 1.0;
              if (fVar7 <= 1.0) {
                fVar8 = fVar7;
              }
              fVar9 = 0.0;
              if (0.0 <= fVar7) {
                fVar9 = fVar8;
              }
              fVar10 = fVar10 + (_UNK_0159d198 - fVar10) * fVar9;
              fVar8 = _UNK_0159d198;
              if (fVar10 <= _UNK_0159d198) {
                fVar8 = fVar10;
              }
              fVar10 = *(float *)(param_5 + 0x54) * _UNK_0159cec4 + _UNK_0159d198;
              if (fVar8 <= fVar10) {
                fVar8 = fVar10;
              }
              uVar2 = Shader_PropertyToID(*(undefined8 *)PTR_DAT_07e76810,
                                      *(undefined8 *)PTR_DAT_07e76810,0);
              if ((bRam000000000831aefb & 1) == 0) {
                func_0x0349d694(PTR_DAT_07f017a0);
                func_0x0349d694(PTR_DAT_07e66588);
                bRam000000000831aefb = 1;
              }
              puVar1 = PTR_DAT_07e66588;
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar4 = *(long *)(lVar5 + 0x10);
              if (lVar4 == 0) {
                ThrowHelper_ThrowNullReferenceException(lVar5,0);
              }
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              if (pcRam000000000831b010 == (code *)0x0) {
                pcRam000000000831b010 = (code *)func_0x0349d650(&UNK_015662ae);
              }
                    /* WARNING: Could not recover jumptable at 0x073bba30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam000000000831b010)(fVar8,lVar4,uVar2);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## Counter+Spark.FlipRows :: private static void FlipRows(Color32[] px, int w, int h) { }
void Counter+Spark_FlipRows(undefined8 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  puVar1 = PTR_DAT_07e766e8;
  if ((bRam00000000083080c3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e766e8);
    bRam00000000083080c3 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x80);
  if (lVar5 != 0) {
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
      lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x80);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
    if (param_2 <= *(int *)(lVar5 + 0x18)) goto LAB_038d5b04;
  }
  uVar3 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,param_2);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814(lVar2);
    lVar2 = *(long *)puVar1;
  }
  puVar4 = (undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x80);
  *puVar4 = uVar3;
  func_0x0349d638(puVar4,uVar3);
  lVar2 = *(long *)puVar1;
LAB_038d5b04:
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  iVar8 = param_3;
  if (param_3 < 0) {
    iVar8 = param_3 + 1;
  }
  if (1 < param_3) {
    iVar8 = iVar8 >> 1;
    iVar6 = param_2 * (param_3 + -1);
    iVar7 = 0;
    uVar3 = *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x80);
    do {
      Array+SorterObjectArray_Copy(param_1,iVar7,uVar3,0,param_2,0);
      Array+SorterObjectArray_Copy(param_1,iVar6,param_1,iVar7,param_2,0);
      Array+SorterObjectArray_Copy(uVar3,0,param_1,iVar6,param_2,0);
      iVar8 = iVar8 + -1;
      iVar7 = iVar7 + param_2;
      iVar6 = iVar6 - param_2;
    } while (iVar8 != 0);
  }
  return;
}
//## Counter+Spark.GlowTex :: private static Texture2D GlowTex(string name, int w, int h, Func<Single, Single, Single> f) { }
long Counter+Spark_GlowTex(undefined8 param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  ulong uStack_b0;
  double dStack_a8;
  
  puVar3 = PTR_DAT_07e65a18;
  if ((bRam00000000083080dd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam00000000083080dd = 1;
  }
  lVar4 = func_0x0349d930(*(undefined8 *)puVar3);
  Texture2D_Texture2D(lVar4,(ulong)param_2,param_3,4,0,0);
  puVar3 = PTR_DAT_07e65a10;
  if (lVar4 == 0) {
LAB_038ddbf8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Object+MarshalledUnityObject_4(lVar4,param_1,0);
  Texture_172(lVar4,1,0);
  Texture_172(lVar4,1,0);
  lVar5 = func_0x0349d784(*(undefined8 *)puVar3,param_3 * param_2);
  puVar3 = PTR_DAT_07e64368;
  if (0 < (int)param_3) {
    uStack_b0 = 0;
    uVar6 = 0;
    do {
      if (0 < (int)param_2) {
        if (param_4 == 0) goto LAB_038ddbf8;
        lVar7 = uVar6 << 0x20;
        uVar8 = 0;
        do {
          fVar9 = (float)(**(code **)(param_4 + 0x18))
                                   (((float)(int)uVar8 + 0.5) / (float)(int)param_2,
                                    ((float)(int)uStack_b0 + 0.5) / (float)(int)param_3,
                                    *(undefined8 *)(param_4 + 0x40),*(undefined8 *)(param_4 + 0x28))
          ;
          fVar11 = 1.0;
          if (fVar9 <= 1.0) {
            fVar11 = fVar9;
          }
          fVar13 = 0.0;
          if (0.0 <= fVar9) {
            fVar13 = fVar11 * 255.0;
          }
          if (cRam0000000008307403 == '\0') {
            func_0x0349d694(puVar3);
            cRam0000000008307403 = '\x01';
          }
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          dVar12 = (double)fVar13;
          dVar10 = (double)func_0x07a3c350(dVar12,&dStack_a8);
          if (0.0 <= fVar13) {
            if (dVar10 == 0.5) {
              dVar10 = 1.0;
              goto LAB_038ddb0c;
            }
            dVar12 = (double)(long)(dVar12 + 0.5);
          }
          else if (dVar10 == -0.5) {
            dVar10 = -1.0;
LAB_038ddb0c:
            dVar12 = dStack_a8;
            if (((long)dStack_a8 & 1U) != 0) {
              dVar12 = dStack_a8 + dVar10;
            }
          }
          else {
            dVar12 = (double)(long)(dVar12 + -0.5);
          }
          if (lVar5 == 0) goto LAB_038ddbf8;
          if ((ulong)*(uint *)(lVar5 + 0x18) <= uVar6 + uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar1 = lVar7 >> 0x1e;
          uVar8 = uVar8 + 1;
          lVar7 = lVar7 + 0x100000000;
          uVar2 = 0xffffff;
          if (dVar12 != INFINITY) {
            uVar2 = (int)dVar12 << 0x18 | 0xffffff;
          }
          *(uint *)(lVar5 + lVar1 + 0x20) = uVar2;
        } while (param_2 != uVar8);
      }
      uStack_b0 = uStack_b0 + 1;
      uVar6 = (ulong)((int)uVar6 + param_2);
    } while (uStack_b0 != param_3);
  }
  Texture2D_SetPixels32(lVar4,lVar5,0);
  Texture2D_Apply(lVar4,0,1,0);
  return lVar4;
}
//## Counter+Spark.HandBack :: public TweenTask HandBack(JobInfo job, Transform device, string pose, IReadOnlyList<Transform> along = null) { }
undefined8
Counter+Spark_HandBack(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07e76850;
  if ((bRam00000000083080b8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76850);
    bRam00000000083080b8 = 1;
  }
  uStack_98 = 0;
  auStack_a8._8_8_ = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  auStack_a8._0_8_ = 0;
  uStack_b0 = 0;
  auStack_a8 = TweenTaskBuilder_Create(0);
  func_0x0349d638((ulong)&uStack_b0 | 8,0);
  uStack_98 = param_1;
  func_0x0349d638(&uStack_98,param_1);
  uStack_78 = param_2;
  func_0x0349d638(&uStack_78,param_2);
  uStack_90 = param_3;
  func_0x0349d638(&uStack_90,param_3);
  uStack_70 = param_4;
  func_0x0349d638(&uStack_70,param_4);
  uStack_88 = param_5;
  func_0x0349d638(&uStack_88,param_5);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  func_0x0468e178((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar1);
  return auStack_a8._0_8_;
}
//## Counter+Spark.HideDevice :: private void HideDevice(Transform device, bool hide) { }
void Counter+Spark_HideDevice(long param_1,long param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong **ppuVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong *puStack_80;
  ulong **ppuStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  ulong *puStack_60;
  ulong **ppuStack_58;
  ulong uStack_50;
  ulong *puStack_48;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083080ac & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76678);
    func_0x0349d694(PTR_DAT_07e76680);
    func_0x0349d694(PTR_DAT_07e76688);
    func_0x0349d694(PTR_DAT_07e65578);
    func_0x0349d694(PTR_DAT_07e65580);
    func_0x0349d694(PTR_DAT_07e65588);
    func_0x0349d694(PTR_DAT_07e6eb18);
    func_0x0349d694(PTR_DAT_07e65598);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080ac = 1;
  }
  puStack_60 = (ulong *)0x0;
  ppuStack_58 = (ulong **)0x0;
  uStack_50 = 0;
  uStack_68 = (ulong)(uint)uStack_68;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  if ((uVar8 & 1) == 0) {
    return;
  }
  if ((param_3 & 1) == 0) {
    uVar11 = *(undefined8 *)(param_1 + 0x40);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Inequality(uVar11,param_2,0);
    if ((uVar8 & 1) != 0) {
      return;
    }
    *(undefined8 *)(param_1 + 0x40) = 0;
    func_0x0349d638(param_1 + 0x40,0);
    if (param_2 != 0) {
      Component_GetComponentsInChildren(param_2,1,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e76678);
      if (*(long *)(param_1 + 0x50) != 0) {
        func_0x04d03ae0(&puStack_80,*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e65598);
        puVar3 = PTR_DAT_07e76688;
        puVar2 = PTR_DAT_07e65580;
        ppuStack_58 = ppuStack_78;
        puStack_60 = puStack_80;
        uStack_50 = uStack_70;
        puStack_80 = (ulong *)0x0;
        ppuStack_78 = &puStack_60;
        while (uVar10 = func_0x0612bba4(&puStack_60,*(undefined8 *)puVar2), uVar8 = uStack_50,
              (uVar10 & 1) != 0) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
          if ((uVar10 & 1) != 0) {
            if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar9 = Component_148(uVar8,0);
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            iVar6 = GameObject_120(lVar9,0);
            if (iVar6 == 0x1e) {
              lVar9 = Component_148(uVar8,0);
              if (*(long *)(param_1 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar10 = func_0x05f71740(*(long *)(param_1 + 0x48),lVar9,(long)&uStack_68 + 4,
                                       *(undefined8 *)puVar3);
              if ((uVar10 & 1) == 0) {
                uVar11 = Transform+Enumerator_4(uVar8,0);
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
                if ((uVar10 & 1) == 0) {
                  uVar8 = 0;
                }
                else {
                  lVar13 = Transform+Enumerator_4(uVar8,0);
                  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  lVar13 = Component_148(lVar13,0);
                  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar10 = GameObject_120(lVar13,0);
                  uVar8 = uVar10 & 0xffffffff;
                }
              }
              else {
                uVar8 = uStack_68 >> 0x20;
              }
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940(uVar10,uVar8);
              }
              GameObject_128(lVar9,uVar8,0);
            }
          }
        }
        func_0x0612bba0(&puStack_60,*(undefined8 *)PTR_DAT_07e65578);
        if (*(long *)(param_1 + 0x48) != 0) {
          func_0x05f6fda0(*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_07e76680);
          lVar9 = *(long *)(param_1 + 0x50);
          if (lVar9 != 0) {
            iVar6 = *(int *)(lVar9 + 0x18);
            *(undefined4 *)(lVar9 + 0x18) = 0;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (iVar6 < 1) {
              return;
            }
            Array+SorterObjectArray_Clear(*(undefined8 *)(lVar9 + 0x10),0,iVar6,0);
            return;
          }
        }
      }
    }
  }
  else {
    *(long *)(param_1 + 0x40) = param_2;
    func_0x0349d638(param_1 + 0x40,param_2);
    if (*(long *)(param_1 + 0x48) != 0) {
      func_0x05f6fda0(*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_07e76680);
      lVar9 = Camera+CameraCallback_120(0);
      if (lVar9 != 0) {
        uVar5 = *(uint *)(lVar9 + 0x18);
        if (0 < (int)uVar5) {
          lVar13 = 0;
          do {
            if (uVar5 <= (uint)lVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            lVar12 = *(long *)(lVar9 + 0x20 + lVar13 * 8);
            if (lVar12 == 0) goto LAB_038ce154;
            uVar5 = Camera+CameraCallback_120(lVar12,0);
            Camera+CameraCallback_128(lVar12,uVar5 & 0xbfffffff,0);
            uVar5 = *(uint *)(lVar9 + 0x18);
            lVar13 = lVar13 + 1;
          } while ((int)lVar13 < (int)uVar5);
        }
        uVar11 = *(undefined8 *)(param_1 + 0x10);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
        if ((uVar8 & 1) != 0) {
          if (*(long *)(param_1 + 0x10) == 0) goto LAB_038ce154;
          uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x28);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
          if ((uVar8 & 1) != 0) {
            if ((*(long *)(param_1 + 0x10) == 0) ||
               (lVar9 = *(long *)(*(long *)(param_1 + 0x10) + 0x28), lVar9 == 0)) goto LAB_038ce154;
            uVar5 = Camera+CameraCallback_120(lVar9,0);
            Camera+CameraCallback_128(lVar9,uVar5 & 0xbfffffff,0);
          }
        }
        puVar1 = PTR_DAT_07e639f0;
        if ((bRam00000000083080ad & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e76678);
          func_0x0349d694(PTR_DAT_07e6f5e0);
          func_0x0349d694(PTR_DAT_07e65578);
          func_0x0349d694(PTR_DAT_07e65580);
          func_0x0349d694(PTR_DAT_07e65588);
          func_0x0349d694(PTR_DAT_07e6eb18);
          func_0x0349d694(PTR_DAT_07e65598);
          func_0x0349d694(PTR_DAT_07e639f0);
          bRam00000000083080ad = 1;
        }
        uVar11 = *(undefined8 *)(param_1 + 0x40);
        uStack_50 = 0;
        puStack_48 = (ulong *)0x0;
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
        if ((uVar8 & 1) == 0) {
          return;
        }
        if (*(long *)(param_1 + 0x40) != 0) {
          Component_GetComponentsInChildren(*(long *)(param_1 + 0x40),1,*(undefined8 *)(param_1 + 0x50),
                          *(undefined8 *)PTR_DAT_07e76678);
          if (*(long *)(param_1 + 0x50) != 0) {
            func_0x04d03ae0(&uStack_68,*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e65598);
            ppuVar4 = ppuStack_58;
            puVar2 = PTR_DAT_07e6f5e0;
            puVar1 = PTR_DAT_07e65580;
            puStack_48 = puStack_60;
            uStack_50 = uStack_68;
            uStack_68 = 0;
            puStack_60 = &uStack_50;
            while (uVar8 = func_0x0612bba4(&uStack_50,*(undefined8 *)puVar1), (uVar8 & 1) != 0) {
              if (ppuVar4 == (ulong **)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar9 = Component_148(ppuVar4,0);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              iVar6 = GameObject_120(lVar9,0);
              if (iVar6 != 0x1e) {
                lVar13 = *(long *)(param_1 + 0x48);
                uVar7 = GameObject_120(lVar9,0);
                if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x05f6fc04(lVar13,lVar9,uVar7,*(undefined8 *)puVar2);
                GameObject_128(lVar9,0x1e,0);
              }
            }
            func_0x0612bba0(&uStack_50,*(undefined8 *)PTR_DAT_07e65578);
            lVar9 = *(long *)(param_1 + 0x50);
            if (lVar9 != 0) {
              iVar6 = *(int *)(lVar9 + 0x18);
              *(undefined4 *)(lVar9 + 0x18) = 0;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (iVar6 < 1) {
                return;
              }
              Array+SorterObjectArray_Clear(*(undefined8 *)(lVar9 + 0x10),0,iVar6,0);
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
LAB_038ce154:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.HitParcel :: private bool HitParcel(Parcel p, Vector2 stage) { }
uint Counter+Spark_HitParcel(undefined4 param_1,undefined4 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  long lStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam00000000083080d5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e666c0);
    func_0x0349d694(PTR_DAT_07e666c8);
    func_0x0349d694(PTR_DAT_07e666e0);
    func_0x0349d694(PTR_DAT_07e66728);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080d5 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uVar3 = 0;
  if (param_4 != 0) {
    uVar7 = *(undefined8 *)(param_4 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar4 & 1) != 0) {
      if ((*(long *)(param_3 + 0x10) != 0) &&
         (lVar5 = *(long *)(*(long *)(param_3 + 0x10) + 0x50), lVar5 != 0)) {
        BenchWorld+ByDistance_RayAt(&uStack_b8,param_1,param_2,lVar5,0);
        uStack_60 = CONCAT44(uStack_b4,uStack_b8);
        uStack_58 = uStack_b0;
        uStack_50 = uStack_a8;
        if (*(long *)(param_4 + 0x60) != 0) {
          func_0x04d03ae0(&uStack_d0,*(long *)(param_4 + 0x60),*(undefined8 *)PTR_DAT_07e66728);
          puVar2 = PTR_DAT_07e666c8;
          uStack_78 = puStack_c8;
          uStack_80 = uStack_d0;
          lStack_70 = lStack_c0;
          uStack_d0 = 0;
          puStack_c8 = &uStack_80;
          do {
            do {
              do {
                do {
                  uVar3 = func_0x0612bba4(&uStack_80,*(undefined8 *)puVar2);
                  lVar5 = lStack_70;
                  if ((uVar3 & 1) == 0) goto LAB_038d0a54;
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
                } while ((uVar4 & 1) == 0);
                if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar4 = Renderer_120(lVar5,0);
              } while ((uVar4 & 1) == 0);
              lVar6 = Component_148(lVar5,0);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar4 = GameObject_120(lVar6,0);
            } while ((uVar4 & 1) == 0);
            Renderer_164(&uStack_b8,lVar5,0);
            uStack_a0 = CONCAT44(uStack_b4,uStack_b8);
            uStack_b8 = 0;
            uStack_98 = uStack_b0;
            uStack_90 = uStack_a8;
            uStack_e8 = uStack_58;
            uStack_f0 = uStack_60;
            uStack_e0 = uStack_50;
            uVar4 = Bounds_IntersectRayAABB(&uStack_f0,&uStack_a0,&uStack_b8,0);
          } while ((uVar4 & 1) == 0);
LAB_038d0a54:
          func_0x0612bba0(&uStack_80,*(undefined8 *)PTR_DAT_07e666c0);
          goto LAB_038d0a70;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = 0;
  }
LAB_038d0a70:
  return uVar3 & 1;
}
//## Counter+Spark.KeepHidden :: private void KeepHidden() { }
void Counter+Spark_KeepHidden(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  long lStack_40;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083080ad & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76678);
    func_0x0349d694(PTR_DAT_07e6f5e0);
    func_0x0349d694(PTR_DAT_07e65578);
    func_0x0349d694(PTR_DAT_07e65580);
    func_0x0349d694(PTR_DAT_07e65588);
    func_0x0349d694(PTR_DAT_07e6eb18);
    func_0x0349d694(PTR_DAT_07e65598);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080ad = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x40);
  uStack_50 = 0;
  puStack_48 = (undefined8 *)0x0;
  lStack_40 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    Component_GetComponentsInChildren(*(long *)(param_1 + 0x40),1,*(undefined8 *)(param_1 + 0x50),
                    *(undefined8 *)PTR_DAT_07e76678);
    if (*(long *)(param_1 + 0x50) != 0) {
      func_0x04d03ae0(&uStack_68,*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_07e65598);
      puVar2 = PTR_DAT_07e6f5e0;
      puVar1 = PTR_DAT_07e65580;
      puStack_48 = puStack_60;
      uStack_50 = uStack_68;
      lStack_40 = lStack_58;
      uStack_68 = 0;
      puStack_60 = &uStack_50;
      while (uVar5 = func_0x0612bba4(&uStack_50,*(undefined8 *)puVar1), (uVar5 & 1) != 0) {
        if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = Component_148(lStack_40,0);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar3 = GameObject_120(lVar6,0);
        if (iVar3 != 0x1e) {
          lVar8 = *(long *)(param_1 + 0x48);
          uVar4 = GameObject_120(lVar6,0);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x05f6fc04(lVar8,lVar6,uVar4,*(undefined8 *)puVar2);
          GameObject_128(lVar6,0x1e,0);
        }
      }
      func_0x0612bba0(&uStack_50,*(undefined8 *)PTR_DAT_07e65578);
      lVar6 = *(long *)(param_1 + 0x50);
      if (lVar6 != 0) {
        iVar3 = *(int *)(lVar6 + 0x18);
        *(undefined4 *)(lVar6 + 0x18) = 0;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (iVar3 < 1) {
          return;
        }
        Array+SorterObjectArray_Clear(*(undefined8 *)(lVar6 + 0x10),0,iVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.KillCut :: private void KillCut(Cut c) { }
void Counter+Spark_KillCut(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam00000000083080d0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76868);
    func_0x0349d694(PTR_DAT_07e76870);
    func_0x0349d694(PTR_DAT_07e76878);
    func_0x0349d694(PTR_DAT_07e76880);
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e76888);
    bRam00000000083080d0 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (param_2 != 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar2 = PTR_DAT_07e65590;
    uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar5 & 1) != 0) {
      uVar7 = *(undefined8 *)(param_2 + 0x10);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Level+ToolRig_Kill(uVar7,0);
    }
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar5 & 1) != 0) {
      uVar7 = *(undefined8 *)(param_2 + 0x18);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Level+ToolRig_Kill(uVar7,0);
    }
    if ((*(long *)(param_2 + 0x40) == 0) ||
       (lVar6 = func_0x05f2a204(*(long *)(param_2 + 0x40),*(undefined8 *)PTR_DAT_07e76868),
       puVar4 = PTR_DAT_07e76878, puVar3 = PTR_DAT_07e76870, lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x05721d90(&uStack_60,lVar6,*(undefined8 *)PTR_DAT_07e76888);
    while (uVar5 = func_0x061bb084(&uStack_60,*(undefined8 *)puVar4), uVar7 = uStack_50,
          (uVar5 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
      if ((uVar5 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Level+ToolRig_Kill(uVar7,0);
      }
    }
    func_0x061bb080(&uStack_60,*(undefined8 *)puVar3);
  }
  return;
}
//## Counter+Spark.KillParcel :: private static void KillParcel(Parcel p) { }
void Counter+Spark_KillParcel(long param_1)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  
  if ((bRam00000000083080d4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080d4 = 1;
  }
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 0x10);
  }
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if ((param_1 == 0) || (*(long *)(param_1 + 0x10) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = Component_148(*(long *)(param_1 + 0x10),0);
  if (*(int *)(*(long *)PTR_DAT_07e65590 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e65590);
  }
  puVar2 = PTR_DAT_07e639f0;
  if ((bRam0000000008307ba4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210,0);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307ba4 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Application+MemoryUsageChangedCallback_40(0);
  iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
  if ((uVar3 & 1) == 0) {
    if (iVar1 == 0) {
      func_0x0349d814();
    }
    puVar2 = PTR_DAT_07e639f0;
    if ((bRam000000000831c3de & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e639f0,0);
      bRam000000000831c3de = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar2 = PTR_DAT_07f01090;
    if ((bRam000000000831c3dd & 1) == 0) {
      func_0x0349d694(PTR_DAT_07f01090);
      func_0x0349d694(PTR_DAT_07e639f0);
      bRam000000000831c3dd = 1;
    }
    if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
      func_0x034d6de8();
    }
    uVar5 = 0;
    if (lVar4 != 0) {
      uVar5 = *(undefined8 *)(lVar4 + 0x10);
    }
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (pcRam000000000831c440 == (code *)0x0) {
      pcRam000000000831c440 = (code *)func_0x0349d650(&UNK_015505ae);
    }
                    /* WARNING: Could not recover jumptable at 0x073f9500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000831c440)(uVar5,0);
    return;
  }
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e639f0;
  uVar5 = 0;
  if ((bRam000000000831c3dc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,0);
    bRam000000000831c3dc = 1;
    uVar5 = extraout_x1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
    uVar5 = extraout_x1_00;
  }
  puVar2 = PTR_DAT_07f01090;
  if ((bRam000000000831c3db & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f01090,uVar5);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000831c3db = 1;
  }
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    func_0x034d6de8();
  }
  uVar5 = 0;
  if (lVar4 != 0) {
    uVar5 = *(undefined8 *)(lVar4 + 0x10);
  }
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (pcRam000000000831c438 == (code *)0x0) {
    pcRam000000000831c438 = (code *)func_0x0349d650(&UNK_0155d8a2);
  }
                    /* WARNING: Could not recover jumptable at 0x073f93ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831c438)(0,uVar5);
  return;
}
//## Counter+Spark.Lay :: private static void Lay(Color32[] page, int i, Color c, float a) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_Lay(float param_1,float param_2,float param_3,undefined1 param_4 [16],float param_5,
                 long param_6,uint param_7)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  float fVar4;
  
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(param_6 + 0x18) <= param_7) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  param_6 = param_6 + (long)(int)param_7 * 4;
  uVar1 = *(uint *)(param_6 + 0x20);
  uVar3 = NEON_ushl(CONCAT44(uVar1,uVar1),_UNK_015a4f38,4);
  fVar4 = 1.0 - param_5;
  uVar2 = NEON_ucvtf(uVar3 & 0xff000000ff,4);
  uVar2 = NEON_ushl(CONCAT44((int)(param_2 * 255.0 * param_5 + (float)((ulong)uVar2 >> 0x20) * fVar4
                                  + 0.5),
                             (int)(param_3 * 255.0 * param_5 + (float)uVar2 * fVar4 + 0.5)),
                    _UNK_015a3208,4);
  *(uint *)(param_6 + 0x20) =
       uVar1 & 0xff000000 |
       (int)(param_1 * 255.0 * param_5 + fVar4 * (float)(uVar1 & 0xff) + 0.5) & 0xffU |
       (uint)uVar2 & 0xff0000 | (uint)((ulong)uVar2 >> 0x20) & 0xff00;
  return;
}
//## Counter+Spark.Leave :: public void Leave() { }
/* WARNING: Possible PIC construction at 0x038cea18: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x038cea1c) */
/* WARNING: Removing unreachable block (ram,0x038ce9e0) */
/* WARNING: Removing unreachable block (ram,0x038ce9f8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Counter+Spark_Leave(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam00000000083080ba & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e76860);
    func_0x0349d694(PTR_DAT_07e767f8);
    func_0x0349d694(PTR_DAT_07e76800);
    bRam00000000083080ba = 1;
  }
  pcVar6 = (char *)(param_1 + 0x90);
  if (*pcVar6 == '\0') {
    return;
  }
  auVar7 = func_0x0508babc(pcVar6,*(undefined8 *)PTR_DAT_07e76800);
  *(undefined8 *)(param_1 + 0x98) = 0;
  pcVar6[0] = '\0';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pcVar6[4] = '\0';
  pcVar6[5] = '\0';
  pcVar6[6] = '\0';
  pcVar6[7] = '\0';
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  func_0x0349d638(param_1 + 0xa8,0);
  puVar1 = PTR_DAT_07e766e8;
  if (*(long *)(param_1 + 0xb0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = func_0x04d044f8(*(long *)(param_1 + 0xb0),auVar7._0_8_,*(undefined8 *)PTR_DAT_07e76860);
  Counter+Spark_KillCut(uVar2,auVar7._0_8_);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Counter+Spark_KillParcel(auVar7._8_8_);
  *(undefined8 *)(param_1 + 0x80) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0x80),0);
  Counter+Spark_ShowRoom(param_1,0);
  Counter+Spark_SetLens(0x3f800000,param_1);
  if (cRam00000000083073e8 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073e8 = '\x01';
  }
  uVar2 = 0;
  if ((bRam00000000083080af & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68d60);
    func_0x0349d694(PTR_DAT_07e68d68);
    bRam00000000083080af = 1;
  }
  if (((*(long *)(param_1 + 0x10) != 0) &&
      (lVar4 = *(long *)(*(long *)(param_1 + 0x10) + 0x50), lVar4 != 0)) &&
     (lVar4 = *(long *)(lVar4 + 0x10), lVar4 != 0)) {
    lVar4 = Component_148(lVar4,0);
    if (((*(long *)(param_1 + 0x10) != 0) &&
        (lVar5 = *(long *)(*(long *)(param_1 + 0x10) + 0x50), lVar5 != 0)) && (lVar4 != 0)) {
      Transform+Enumerator_140(*(undefined4 *)(lVar5 + 0x110),*(undefined4 *)(lVar5 + 0x114),
                      *(undefined4 *)(lVar5 + 0x118),lVar4,0);
      if (cRam00000000083073e8 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e8 = '\x01';
      }
      uVar3 = 0;
      if (cRam00000000083073f1 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8,0);
        cRam00000000083073f1 = '\x01';
        uVar3 = extraout_x1;
      }
      uStack_38 = *(undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
      uStack_34 = *(undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x1c);
      if ((bRam000000000831c921 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f02708,uVar3);
        bRam000000000831c921 = 1;
      }
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar5 = *(long *)(lVar4 + 0x10);
      if (lVar5 == 0) {
        auVar7 = ThrowHelper_ThrowNullReferenceException(lVar4);
        if (pcRam000000000831c9b8 == (code *)0x0) {
          pcRam000000000831c9b8 = (code *)func_0x0349d650(&UNK_0154d1ee);
        }
                    /* WARNING: Could not recover jumptable at 0x07403a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831c9b8)(auVar7._0_8_,auVar7._8_8_,uVar2);
        return;
      }
      if (pcRam000000000831c9b8 == (code *)0x0) {
        pcRam000000000831c9b8 = (code *)func_0x0349d650(&UNK_0154d1ee);
      }
      (*pcRam000000000831c9b8)(lVar5,(long)register0x00000008 + -0x2c,&uStack_38);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.LoadCast :: private static void LoadCast() { }
/* WARNING: Removing unreachable block (ram,0x038d7f18) */
/* WARNING: Removing unreachable block (ram,0x038d712c) */
/* WARNING: Removing unreachable block (ram,0x038d76d4) */
/* WARNING: Removing unreachable block (ram,0x038d7f2c) */
/* WARNING: Removing unreachable block (ram,0x038d7ee4) */
/* WARNING: Removing unreachable block (ram,0x038d8014) */
/* WARNING: Removing unreachable block (ram,0x038d7a50) */
/* WARNING: Removing unreachable block (ram,0x038d7f20) */
/* WARNING: Removing unreachable block (ram,0x038d7cac) */

void Counter+Spark_LoadCast(void)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  long **pplStack_90;
  long lStack_88;
  long **pplStack_80;
  long *plStack_78;
  long *plStack_70;
  long *plStack_68;
  
  puVar3 = PTR_DAT_07e766e8;
  if ((bRam00000000083080c7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76a80);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e76a88);
    func_0x0349d694(PTR_DAT_07e69fe8);
    func_0x0349d694(PTR_DAT_07e76a90);
    func_0x0349d694(PTR_DAT_07e76a98);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07e76aa0);
    func_0x0349d694(PTR_DAT_07e76aa8);
    func_0x0349d694(PTR_DAT_07e69fe0);
    func_0x0349d694(PTR_DAT_07e68270);
    func_0x0349d694(PTR_DAT_07e6ba78);
    func_0x0349d694(PTR_DAT_07e68298);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e69f78);
    func_0x0349d694(PTR_DAT_07e76ab0);
    func_0x0349d694(PTR_DAT_07e63b20);
    func_0x0349d694(PTR_DAT_07e69f80);
    func_0x0349d694(PTR_DAT_07e64168);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e76ab8);
    func_0x0349d694(PTR_DAT_07e76ac0);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e64c90);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e76ac8);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e76ad0);
    func_0x0349d694(PTR_DAT_07e768c0);
    func_0x0349d694(PTR_DAT_07e71e68);
    func_0x0349d694(PTR_DAT_07e65e28);
    func_0x0349d694(PTR_DAT_07e71e70);
    func_0x0349d694(PTR_DAT_07e71e78);
    func_0x0349d694(PTR_DAT_07e71e80);
    func_0x0349d694(PTR_DAT_07e6da48);
    func_0x0349d694(PTR_DAT_07e76ad8);
    func_0x0349d694(PTR_DAT_07e76ae0);
    func_0x0349d694(PTR_DAT_07e71e88);
    func_0x0349d694(PTR_DAT_07e71e90);
    func_0x0349d694(PTR_DAT_07e76ae8);
    func_0x0349d694(PTR_DAT_07e65e38);
    func_0x0349d694(PTR_DAT_07e71e98);
    func_0x0349d694(PTR_DAT_07e76af0);
    bRam00000000083080c7 = 1;
  }
  lVar8 = *(long *)puVar3;
  plStack_70 = (long *)0x0;
  plStack_68 = (long *)0x0;
  plStack_78 = (long *)0x0;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar3;
  }
  if (*(long *)(*(long *)(lVar8 + 0xb8) + 0x98) != 0) {
    return;
  }
  uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76aa8);
  func_0x05f7ce44(uVar9,*(undefined8 *)PTR_DAT_07e76a88);
  lVar8 = *(long *)puVar3;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar3;
  }
  puVar10 = (undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x98);
  *puVar10 = uVar9;
  func_0x0349d638(puVar10,uVar9);
  uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e69fe0);
  func_0x05f7ce44(uVar9,*(undefined8 *)PTR_DAT_07e69fe8);
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xa0);
  *puVar10 = uVar9;
  func_0x0349d638(puVar10,uVar9);
  lVar8 = Resources_Load(*(undefined8 *)PTR_DAT_07e71e90,*(undefined8 *)PTR_DAT_07e641c0);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e639f0);
  }
  uVar11 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
  if ((uVar11 & 1) == 0) {
    return;
  }
  if (lVar8 != 0) {
    uVar9 = TextAsset+EncodingUtility_60(lVar8,0);
    lVar8 = JObject+<>c_Parse(uVar9,0);
    if ((lVar8 != 0) &&
       (plVar12 = (long *)JObject+<>c_128(lVar8,*(undefined8 *)PTR_DAT_07e76ae0,0),
       plVar12 != (long *)0x0)) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_07e64168 + 0x130);
      if ((bVar1 <= *(byte *)(*plVar12 + 0x130)) &&
         (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_07e64168)
         ) {
        plStack_68 = (long *)JObject+<>c_GetEnumerator(plVar12,0);
        plVar12 = (long *)PTR_DAT_07e76ab0;
        puVar6 = PTR_DAT_07e69ff0;
        puVar5 = PTR_DAT_07e64170;
        puVar4 = PTR_DAT_07e63b20;
        pplStack_80 = &plStack_68;
        lStack_88 = 0;
        do {
          plVar13 = plStack_68;
          if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar16 = *plStack_68;
          uVar11 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar11 != 0) {
            piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
                puVar10 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
                goto LAB_038d6fdc;
              }
              uVar11 = uVar11 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar11 != 0);
          }
          puVar10 = (undefined8 *)func_0x034d70c8(plStack_68,*(long *)puVar4,0);
LAB_038d6fdc:
          uVar11 = (*(code *)*puVar10)(plVar13,puVar10[1]);
          plVar13 = plStack_68;
          if ((uVar11 & 1) == 0) {
            if (plStack_68 == (long *)0x0) goto LAB_038d7120;
            lVar16 = *plStack_68;
            uVar11 = (ulong)*(ushort *)(lVar16 + 0x12e);
            if (uVar11 == 0) goto LAB_038d70f8;
            piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            goto LAB_038d70e0;
          }
          if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar16 = *plStack_68;
          uVar11 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar11 != 0) {
            piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *plVar12) {
                puVar10 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
                goto LAB_038d7040;
              }
              uVar11 = uVar11 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar11 != 0);
          }
          puVar10 = (undefined8 *)func_0x034d70c8(plStack_68,*plVar12,0);
LAB_038d7040:
          auVar23 = (*(code *)*puVar10)(plVar13,puVar10[1]);
          lVar16 = *(long *)puVar3;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
            lVar16 = *(long *)puVar3;
          }
          lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0xa0);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar5);
          }
          uVar9 = JToken+LineInfoAnnotation_op_Explicit(auVar23._8_8_,0);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x05f7dbc8(lVar16,auVar23._0_8_,uVar9,*(undefined8 *)puVar6);
        } while( true );
      }
      goto LAB_038d7f48;
    }
  }
  goto LAB_038d7f44;
LAB_038d7654:
  if (plStack_70 != (long *)0x0) {
    lVar17 = *plStack_70;
    uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar11 != 0) {
      piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_07e63a40) {
          puVar10 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_038d76bc;
        }
        uVar11 = uVar11 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar11 != 0);
    }
    puVar10 = (undefined8 *)func_0x034d70c8(plStack_70,*(long *)PTR_DAT_07e63a40,0);
LAB_038d76bc:
    (*(code *)*puVar10)(plVar14,puVar10[1]);
  }
  plVar13 = (long *)(**(code **)(*plVar13 + 0x248))
                              (plVar13,*(undefined8 *)PTR_DAT_07e71e68,
                               *(undefined8 *)(*plVar13 + 0x250));
  if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  bVar1 = *(byte *)(*(long *)PTR_DAT_07e64168 + 0x130);
  if ((*(byte *)(*plVar13 + 0x130) < bVar1) ||
     (*(long *)(*(long *)(*plVar13 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_07e64168)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349dcc0();
  }
  plVar13 = (long *)JObject+<>c_GetEnumerator(plVar13,0);
  pplStack_90 = &plStack_70;
  uStack_98 = 0;
  do {
    plStack_70 = plVar13;
    if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar17 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar11 != 0) {
      piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
          puVar10 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_038d7798;
        }
        uVar11 = uVar11 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar11 != 0);
    }
    puVar10 = (undefined8 *)func_0x034d70c8(plVar13,*(long *)puVar4,0);
LAB_038d7798:
    uVar11 = (*(code *)*puVar10)(plVar13,puVar10[1]);
    plVar13 = plStack_70;
    if ((uVar11 & 1) == 0) break;
    if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar17 = *plStack_70;
    uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar11 != 0) {
      piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *plVar12) {
          puVar10 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_038d77fc;
        }
        uVar11 = uVar11 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar11 != 0);
    }
    puVar10 = (undefined8 *)func_0x034d70c8(plStack_70,*plVar12,0);
LAB_038d77fc:
    auVar24 = (*(code *)*puVar10)(plVar13,puVar10[1]);
    plVar13 = auVar24._8_8_;
    if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar17 = *(long *)(lVar16 + 0x28);
    iVar7 = (**(code **)(*plVar13 + 0x228))(plVar13,*(undefined8 *)(*plVar13 + 0x230));
    if (iVar7 == 2) {
      lVar20 = *(long *)PTR_DAT_07e768c0;
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x0349d814();
        lVar20 = *(long *)PTR_DAT_07e768c0;
      }
      puVar10 = *(undefined8 **)(lVar20 + 0xb8);
      lVar21 = puVar10[4];
      if (lVar21 == 0) {
        if (*(int *)(lVar20 + 0xe4) == 0) {
          func_0x0349d814();
          puVar10 = *(undefined8 **)(*(long *)PTR_DAT_07e768c0 + 0xb8);
        }
        uVar9 = *puVar10;
        lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68298);
        func_0x048357ec(lVar21,uVar9,*(undefined8 *)PTR_DAT_07e76ad0,0);
        plVar14 = (long *)(*(long *)(*(long *)PTR_DAT_07e768c0 + 0xb8) + 0x20);
        *plVar14 = lVar21;
        func_0x0349d638(plVar14,lVar21);
      }
      uVar9 = func_0x0447dfac(plVar13,lVar21,*(undefined8 *)PTR_DAT_07e68270);
      lVar20 = func_0x04494e5c(uVar9,*(undefined8 *)PTR_DAT_07e6ba78);
    }
    else {
      lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e640b0);
      func_0x04d02684(lVar20,*(undefined8 *)PTR_DAT_07e640b8);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = JToken+LineInfoAnnotation_op_Explicit(plVar13,0);
      if (lVar20 == 0) {
LAB_038d7d24:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar21 = *(long *)(lVar20 + 0x10);
      lVar18 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
      if (lVar21 == 0) goto LAB_038d7d24;
      uVar2 = *(uint *)(lVar20 + 0x18);
      if (uVar2 < *(uint *)(lVar21 + 0x18)) {
        *(uint *)(lVar20 + 0x18) = uVar2 + 1;
        *(undefined8 *)(lVar21 + (long)(int)uVar2 * 8 + 0x20) = uVar9;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar20,uVar9,
                        *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
    }
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x05f7dbc8(lVar17,auVar24._0_8_,lVar20,*(undefined8 *)PTR_DAT_07e76a98);
    plVar13 = plStack_70;
  } while( true );
  if (plStack_70 != (long *)0x0) {
    lVar17 = *plStack_70;
    uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar11 != 0) {
      piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_07e63a40) {
          puVar10 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_038d7a38;
        }
        uVar11 = uVar11 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar11 != 0);
    }
    puVar10 = (undefined8 *)func_0x034d70c8(plStack_70,*(long *)PTR_DAT_07e63a40,0);
LAB_038d7a38:
    (*(code *)*puVar10)(plVar13,puVar10[1]);
  }
  plVar13 = (long *)JObject+<>c_128(lVar8,*(undefined8 *)PTR_DAT_07e76af0,0);
  if (plVar13 == (long *)0x0) {
    lVar17 = *(long *)PTR_DAT_07e69f80;
  }
  else {
    plVar13 = (long *)(**(code **)(*plVar13 + 0x248))
                                (plVar13,auVar23._0_8_,*(undefined8 *)(*plVar13 + 0x250));
    lVar17 = *(long *)PTR_DAT_07e69f80;
    if (plVar13 != (long *)0x0) {
      if ((*(byte *)(*plVar13 + 0x130) < *(byte *)(lVar17 + 0x130)) ||
         (plVar14 = (long *)PTR_DAT_07e69f78, puVar10 = (undefined8 *)PTR_DAT_07e67a08,
         *(long *)(*(long *)(*plVar13 + 200) + (ulong)*(byte *)(lVar17 + 0x130) * 8 + -8) != lVar17)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar13);
      }
      goto LAB_038d7b08;
    }
  }
  plVar14 = (long *)PTR_DAT_07e69f78;
  puVar10 = (undefined8 *)PTR_DAT_07e67a08;
  plVar13 = (long *)func_0x0349d930(lVar17);
  JArray+<WriteToAsync>d__0_JArray(plVar13,0);
  if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
LAB_038d7b08:
  plVar13 = (long *)JArray+<WriteToAsync>d__0_GetEnumerator(plVar13,0);
  pplStack_90 = &plStack_78;
  uStack_98 = 0;
  do {
    plStack_78 = plVar13;
    if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar17 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar11 != 0) {
      piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
          puVar15 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_038d7b74;
        }
        uVar11 = uVar11 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar11 != 0);
    }
    puVar15 = (undefined8 *)func_0x034d70c8(plVar13,*(long *)puVar4,0);
LAB_038d7b74:
    uVar11 = (*(code *)*puVar15)(plVar13,puVar15[1]);
    plVar13 = plStack_78;
    if ((uVar11 & 1) == 0) break;
    if (plStack_78 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar17 = *plStack_78;
    uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar11 != 0) {
      piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *plVar14) {
          puVar15 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_038d7bd8;
        }
        uVar11 = uVar11 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar11 != 0);
    }
    puVar15 = (undefined8 *)func_0x034d70c8(plStack_78,*plVar14,0);
LAB_038d7bd8:
    uVar9 = (*(code *)*puVar15)(plVar13,puVar15[1]);
    lVar17 = *(long *)(lVar16 + 0x30);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar9 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940(uVar9,uVar9);
    }
    func_0x048c6c54(lVar17,uVar9,*puVar10);
    plVar13 = plStack_78;
  } while( true );
  if (plStack_78 != (long *)0x0) {
    lVar17 = *plStack_78;
    uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar11 != 0) {
      piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_07e63a40) {
          puVar10 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_038d7c94;
        }
        uVar11 = uVar11 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar11 != 0);
    }
    puVar10 = (undefined8 *)func_0x034d70c8(plStack_78,*(long *)PTR_DAT_07e63a40,0);
LAB_038d7c94:
    (*(code *)*puVar10)(plVar13,puVar10[1]);
  }
  puVar6 = PTR_DAT_07e766e8;
  lVar17 = *(long *)PTR_DAT_07e766e8;
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x0349d814();
    lVar17 = *(long *)puVar6;
  }
  lVar17 = *(long *)(*(long *)(lVar17 + 0xb8) + 0x98);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x05f7dbc8(lVar17,auVar23._0_8_,lVar16,*(undefined8 *)PTR_DAT_07e76a90);
  goto LAB_038d719c;
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar19 = piVar19 + 4;
    if (uVar11 == 0) break;
LAB_038d8054:
    if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar10 = (undefined8 *)(lVar8 + (long)*piVar19 * 0x10 + 0x138);
      goto LAB_038d8088;
    }
  }
LAB_038d806c:
  puVar10 = (undefined8 *)func_0x034d70c8(plVar12,*(long *)PTR_DAT_07e63a40,0);
LAB_038d8088:
  (*(code *)*puVar10)(plVar12,puVar10[1]);
LAB_038d8094:
  if (lStack_88 != 0) {
    uVar9 = func_0x0349d938();
    func_0x0304459c(&lStack_88);
    func_0x035bfffc(uVar9);
                    /* WARNING: Subroutine does not return */
    FUN_03044590();
  }
  return;
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar19 = piVar19 + 4;
    if (uVar11 == 0) break;
LAB_038d70e0:
    if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar10 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
      goto LAB_038d7114;
    }
  }
LAB_038d70f8:
  puVar10 = (undefined8 *)func_0x034d70c8(plStack_68,*(long *)PTR_DAT_07e63a40,0);
LAB_038d7114:
  (*(code *)*puVar10)(plVar13,puVar10[1]);
LAB_038d7120:
  plVar13 = (long *)JObject+<>c_128(lVar8,*(undefined8 *)PTR_DAT_07e71e70,0);
  if (plVar13 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_07e64168 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar13 + 0x130)) &&
       (*(long *)(*(long *)(*plVar13 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_07e64168))
    {
      plStack_68 = (long *)JObject+<>c_GetEnumerator(plVar13,0);
      puVar3 = PTR_DAT_07e63a58;
      pplStack_80 = &plStack_68;
      lStack_88 = 0;
LAB_038d719c:
      plVar13 = plStack_68;
      if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar16 = *plStack_68;
      uVar11 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar11 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
            puVar10 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
            goto LAB_038d71f0;
          }
          uVar11 = uVar11 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar11 != 0);
      }
      puVar10 = (undefined8 *)func_0x034d70c8(plStack_68,*(long *)puVar4,0);
LAB_038d71f0:
      uVar11 = (*(code *)*puVar10)(plVar13,puVar10[1]);
      plVar13 = plStack_68;
      if ((uVar11 & 1) != 0) {
        if (plStack_68 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar16 = *plStack_68;
        uVar11 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar11 != 0) {
          piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *plVar12) {
              puVar10 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
              goto LAB_038d7254;
            }
            uVar11 = uVar11 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar11 != 0);
        }
        puVar10 = (undefined8 *)func_0x034d70c8(plStack_68,*plVar12,0);
LAB_038d7254:
        auVar23 = (*(code *)*puVar10)(plVar13,puVar10[1]);
        plVar13 = auVar23._8_8_;
        lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76a80);
        Counter+CastDef_CastDef();
        if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar9 = (**(code **)(*plVar13 + 0x248))
                          (plVar13,*(undefined8 *)PTR_DAT_07e76ad8,*(undefined8 *)(*plVar13 + 0x250)
                          );
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar22 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        *(undefined4 *)(lVar16 + 0x10) = uVar22;
        uVar9 = (**(code **)(*plVar13 + 0x248))
                          (plVar13,*(undefined8 *)PTR_DAT_07e76ae8,*(undefined8 *)(*plVar13 + 0x250)
                          );
        uVar22 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
        *(undefined4 *)(lVar16 + 0x14) = uVar22;
        uVar9 = (**(code **)(*plVar13 + 0x248))
                          (plVar13,*(undefined8 *)PTR_DAT_07e71e88,*(undefined8 *)(*plVar13 + 0x250)
                          );
        uVar9 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
        *(undefined8 *)(lVar16 + 0x18) = uVar9;
        func_0x0349d638();
        plVar14 = (long *)(**(code **)(*plVar13 + 0x248))
                                    (plVar13,*(undefined8 *)PTR_DAT_07e71e80,
                                     *(undefined8 *)(*plVar13 + 0x250));
        if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        bVar1 = *(byte *)(*(long *)PTR_DAT_07e64168 + 0x130);
        if ((*(byte *)(*plVar14 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) !=
            *(long *)PTR_DAT_07e64168)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349dcc0();
        }
        plVar14 = (long *)JObject+<>c_GetEnumerator(plVar14,0);
        pplStack_90 = &plStack_70;
        uStack_98 = 0;
        do {
          plStack_70 = plVar14;
          if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar17 = *plVar14;
          uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
          if (uVar11 != 0) {
            piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
                puVar10 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
                goto LAB_038d73f0;
              }
              uVar11 = uVar11 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar11 != 0);
          }
          puVar10 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar4,0);
LAB_038d73f0:
          uVar11 = (*(code *)*puVar10)(plVar14,puVar10[1]);
          plVar14 = plStack_70;
          if ((uVar11 & 1) == 0) goto LAB_038d7654;
          if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar17 = *plStack_70;
          uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
          if (uVar11 != 0) {
            piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *plVar12) {
                puVar10 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
                goto LAB_038d7454;
              }
              uVar11 = uVar11 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar11 != 0);
          }
          puVar10 = (undefined8 *)func_0x034d70c8(plStack_70,*plVar12,0);
LAB_038d7454:
          auVar24 = (*(code *)*puVar10)(plVar14,puVar10[1]);
          plVar14 = auVar24._8_8_;
          lVar20 = *(long *)(lVar16 + 0x20);
          lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76ac8);
          Object+object_Object(lVar17,0);
          if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar9 = (**(code **)(*plVar14 + 0x248))
                            (plVar14,*(undefined8 *)PTR_DAT_07e65e38,
                             *(undefined8 *)(*plVar14 + 0x250));
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar22 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          *(undefined4 *)(lVar17 + 0x10) = uVar22;
          uVar9 = (**(code **)(*plVar14 + 0x248))
                            (plVar14,*(undefined8 *)PTR_DAT_07e65e28,
                             *(undefined8 *)(*plVar14 + 0x250));
          uVar22 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
          *(undefined4 *)(lVar17 + 0x14) = uVar22;
          plVar12 = (long *)(**(code **)(*plVar14 + 0x248))
                                      (plVar14,*(undefined8 *)PTR_DAT_07e6da48,
                                       *(undefined8 *)(*plVar14 + 0x250));
          uStack_9c = 0;
          uVar9 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&uStack_9c);
          if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940(uVar9,uVar9);
          }
          uVar9 = (**(code **)(*plVar12 + 0x248))(plVar12,uVar9,*(undefined8 *)(*plVar12 + 0x250));
          uVar22 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
          *(undefined4 *)(lVar17 + 0x18) = uVar22;
          plVar12 = (long *)(**(code **)(*plVar14 + 0x248))
                                      (plVar14,*(undefined8 *)PTR_DAT_07e6da48,
                                       *(undefined8 *)(*plVar14 + 0x250));
          uStack_a0 = 1;
          uVar9 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&uStack_a0);
          if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940(uVar9,uVar9);
          }
          uVar9 = (**(code **)(*plVar12 + 0x248))(plVar12,uVar9,*(undefined8 *)(*plVar12 + 0x250));
          plVar12 = (long *)PTR_DAT_07e76ab0;
          uVar22 = JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
          *(undefined4 *)(lVar17 + 0x1c) = uVar22;
          uVar9 = (**(code **)(*plVar14 + 0x248))
                            (plVar14,*(undefined8 *)PTR_DAT_07e71e78,
                             *(undefined8 *)(*plVar14 + 0x250));
          JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
          *(undefined4 *)(lVar17 + 0x20) = extraout_var;
          uVar9 = (**(code **)(*plVar14 + 0x248))
                            (plVar14,*(undefined8 *)PTR_DAT_07e71e98,
                             *(undefined8 *)(*plVar14 + 0x250));
          JToken+LineInfoAnnotation_op_Explicit(uVar9,0);
          *(undefined4 *)(lVar17 + 0x24) = extraout_var_00;
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x05f7dbc8(lVar20,auVar24._0_8_,lVar17,*(undefined8 *)PTR_DAT_07e76aa0);
          plVar14 = plStack_70;
        } while( true );
      }
      plVar12 = *pplStack_80;
      if (plVar12 == (long *)0x0) goto LAB_038d8094;
      lVar8 = *plVar12;
      uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar11 == 0) goto LAB_038d806c;
      piVar19 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      goto LAB_038d8054;
    }
LAB_038d7f48:
                    /* WARNING: Subroutine does not return */
    FUN_0349dcc0();
  }
LAB_038d7f44:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.PackOf :: private static Packed PackOf(Transform t, Parcel parcel, Vector3 onMat) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Counter+Spark_PackOf(float param_1,float param_2,float param_3,long param_4,long param_5)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_88 [8];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  puVar1 = PTR_DAT_07e669e0;
  fVar16 = param_3;
  if ((bRam00000000083080b7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e76848);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam00000000083080b7 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_BoundsOf(auStack_88,param_4,0);
  puVar1 = PTR_DAT_07e639f0;
  if (param_5 != 0) {
    uVar4 = *(undefined8 *)(param_5 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
    if ((uVar2 & 1) == 0) {
      fVar9 = param_2;
      if (cRam00000000083073f2 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f2 = '\x01';
      }
      lVar3 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      fVar5 = *(float *)(lVar3 + 0x3c);
      param_2 = *(float *)(lVar3 + 0x40);
      fVar11 = *(float *)(lVar3 + 0x44);
    }
    else {
      if (*(long *)(param_5 + 0x10) == 0) goto LAB_038d2b80;
      fVar5 = (float)Transform+Enumerator_124(*(long *)(param_5 + 0x10),0);
      fVar9 = param_2;
      fVar11 = fVar16;
    }
    uVar4 = *(undefined8 *)(param_5 + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
    if ((uVar2 & 1) == 0) {
      if (cRam00000000083073ec == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073ec = '\x01';
      }
      lVar3 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      fVar6 = *(float *)(lVar3 + 0x48);
      fVar9 = *(float *)(lVar3 + 0x4c);
      fVar16 = *(float *)(lVar3 + 0x50);
    }
    else {
      if (*(long *)(param_5 + 0x10) == 0) goto LAB_038d2b80;
      fVar6 = (float)Transform+Enumerator_124(*(long *)(param_5 + 0x10),0);
    }
    if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07e76848;
    fVar13 = fStack_78 + fStack_78;
    fVar11 = (fStack_74 + fStack_74) * ABS(fVar11) +
             (fStack_7c + fStack_7c) * ABS(fVar5) + fVar13 * ABS(param_2);
    fVar9 = (fStack_74 + fStack_74) * ABS(fVar16) +
            (fStack_7c + fStack_7c) * ABS(fVar6) + fVar13 * ABS(fVar9);
    fVar16 = 1.0;
    if (_UNK_0159d9a0 < fVar11) {
      fVar11 = (*(float *)(param_5 + 0x54) * _UNK_0159cd68) / fVar11;
      fVar16 = 1.0;
      if (fVar11 <= 1.0) {
        fVar16 = fVar11;
      }
    }
    if (_UNK_0159d9a0 < fVar9) {
      fVar11 = *(float *)(param_5 + 0x58) * _UNK_0159cd68;
      fVar9 = fVar11 / fVar9;
      if (fVar9 <= fVar16) {
        fVar16 = fVar9;
      }
    }
    if ((_UNK_0159d9a0 < fVar13) &&
       (fVar5 = (*(float *)(param_5 + 0x18) * _UNK_0159ce0c) / fVar13, fVar9 = _UNK_0159ce0c,
       fVar5 <= fVar16)) {
      fVar16 = fVar5;
    }
    if (param_4 != 0) {
      fVar7 = (float)Transform+Enumerator_148(param_4,0);
      fVar15 = *(float *)(param_5 + 0x18);
      lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
      Object+object_Object(lVar3,0);
      fVar6 = _UNK_0159d4e8;
      fVar5 = _UNK_0159ceb8;
      if (lVar3 != 0) {
        fVar12 = fVar15 + _UNK_0159ceb8;
        *(long *)(lVar3 + 0x10) = param_4;
        fVar10 = fVar15 * _UNK_0159d78c + fVar5;
        fVar14 = fVar16 * (fStack_80 - fVar11);
        fVar11 = fVar10;
        func_0x0349d638((long *)(lVar3 + 0x10),param_4);
        uVar8 = Transform+Enumerator_148(param_4,0);
        *(undefined4 *)(lVar3 + 0x18) = uVar8;
        *(float *)(lVar3 + 0x1c) = fVar11;
        *(float *)(lVar3 + 0x20) = fVar5;
        uVar8 = Transform+Enumerator_148(param_4,0);
        *(undefined4 *)(lVar3 + 0x24) = uVar8;
        *(float *)(lVar3 + 0x28) = fVar11;
        fVar11 = (auStack_88._0_4_ - fVar7) * fVar16;
        fVar9 = (auStack_88._4_4_ - fVar9) * fVar16;
        *(float *)(lVar3 + 0x2c) = fVar5;
        *(float *)(lVar3 + 0x30) = param_1 - fVar11;
        *(float *)(lVar3 + 0x34) = (fVar15 * fVar6 + fVar13 * fVar16 * 0.5 + fVar12) - fVar9;
        *(float *)(lVar3 + 0x38) = param_3 - fVar14;
        *(ulong *)(lVar3 + 0x3c) = CONCAT44(fVar10 + fVar9 * -0.5,param_1 + fVar11 * -0.5);
        *(float *)(lVar3 + 0x44) = param_3 + fVar14 * -0.5;
        *(float *)(lVar3 + 0x48) = fVar16;
        return lVar3;
      }
    }
  }
LAB_038d2b80:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.PickPose :: public static string PickPose(string who, string want, string avoid = "", int seed = 0) { }
long Counter+Spark_PickPose(undefined8 param_1,long param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_48;
  long lStack_38;
  
  puVar4 = PTR_DAT_07e76b20;
  if ((bRam00000000083080ca & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e76b28);
    func_0x0349d694(PTR_DAT_07e767a8);
    func_0x0349d694(PTR_DAT_07e767b8);
    func_0x0349d694(PTR_DAT_07e76b30);
    func_0x0349d694(PTR_DAT_07e6be18);
    func_0x0349d694(PTR_DAT_07e76b38);
    func_0x0349d694(PTR_DAT_07e6d2c0);
    func_0x0349d694(PTR_DAT_07e6ba78);
    func_0x0349d694(PTR_DAT_07e6b598);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e6b5f0);
    func_0x0349d694(PTR_DAT_07e76b40);
    func_0x0349d694(PTR_DAT_07e76b20);
    bRam00000000083080ca = 1;
  }
  lStack_38 = 0;
  uStack_48 = 0;
  lVar5 = func_0x0349d930(*(undefined8 *)puVar4);
  Counter+<>c__DisplayClass154_0_<>c__DisplayClass154_0(lVar5,0);
  puVar4 = PTR_DAT_07e766e8;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_3;
    func_0x0349d638((undefined8 *)(lVar5 + 0x10),param_3);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Counter+Spark_LoadCast();
    lVar6 = Counter+Spark_CastId(param_1);
    if (lVar6 == 0) {
      return param_2;
    }
    lVar7 = *(long *)puVar4;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar4;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x98);
    if (lVar7 != 0) {
      uVar8 = func_0x05f7f744(lVar7,lVar6,&lStack_38,*(undefined8 *)PTR_DAT_07e767b8);
      if ((uVar8 & 1) == 0) {
        return param_2;
      }
      if ((lStack_38 != 0) && (*(long *)(lStack_38 + 0x20) != 0)) {
        uVar8 = func_0x05f7ddd0(*(long *)(lStack_38 + 0x20),param_2,*(undefined8 *)PTR_DAT_07e767a8)
        ;
        if ((uVar8 & 1) != 0) {
          if ((lStack_38 == 0) || (*(long *)(lStack_38 + 0x28) == 0)) goto LAB_038d8b50;
          uVar8 = func_0x05f7ddd0(*(long *)(lStack_38 + 0x28),param_2,
                                  *(undefined8 *)PTR_DAT_07e76b28);
          if ((uVar8 & 1) == 0) {
            return param_2;
          }
        }
        lVar7 = lStack_38;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar7 = Counter+Spark_ExprPoses(lVar7,param_2);
        if (lVar7 != 0) {
          iVar1 = *(int *)(lVar7 + 0x18);
          if (iVar1 == 0) {
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar5 = Counter+Spark_CastPose(lVar6,param_2,&uStack_48);
            if (lVar5 != 0) {
              param_2 = lVar5;
            }
            return param_2;
          }
          iVar2 = 0;
          if (iVar1 != 0) {
            iVar2 = param_4 / iVar1;
          }
          iVar2 = (param_4 - iVar2 * iVar1) + iVar1;
          iVar3 = 0;
          if (iVar1 != 0) {
            iVar3 = iVar2 / iVar1;
          }
          iVar2 = iVar2 - iVar3 * iVar1;
          uVar9 = func_0x0448da0c(lVar7,iVar2,*(undefined8 *)PTR_DAT_07e76b38);
          uVar10 = func_0x0448e978(lVar7,iVar2,*(undefined8 *)PTR_DAT_07e6d2c0);
          uVar9 = func_0x04458c58(uVar9,uVar10,*(undefined8 *)PTR_DAT_07e76b30);
          lVar6 = func_0x04494e5c(uVar9,*(undefined8 *)PTR_DAT_07e6ba78);
          uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b598);
          func_0x04834748(uVar9,lVar5,*(undefined8 *)PTR_DAT_07e76b40,0);
          lVar5 = func_0x044681a8(lVar6,uVar9,*(undefined8 *)PTR_DAT_07e6be18);
          if (lVar5 != 0) {
            return lVar5;
          }
          if (lVar6 != 0) {
            lVar5 = func_0x04d02c1c(lVar6,0,*(undefined8 *)PTR_DAT_07e6b5f0);
            return lVar5;
          }
        }
      }
    }
  }
LAB_038d8b50:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.Play :: public TweenTask Play(JobInfo job, Transform device, Func<TweenTask> talk, TweenTask shown, string arrivePose, string handoverPose, TweenTask ready = null) { }
undefined8
Counter+Spark_Play(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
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
  
  puVar1 = PTR_DAT_07e76838;
  if ((bRam00000000083080b5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76838);
    bRam00000000083080b5 = 1;
  }
  auStack_d8._0_8_ = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  auStack_d8._8_8_ = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  auStack_d8 = TweenTaskBuilder_Create(0);
  func_0x0349d638((ulong)&uStack_e0 | 8,0);
  uStack_c8 = param_1;
  func_0x0349d638(&uStack_c8,param_1);
  uStack_b0 = param_2;
  func_0x0349d638(&uStack_b0,param_2);
  uStack_b8 = param_3;
  func_0x0349d638(&uStack_b8,param_3);
  uStack_90 = param_4;
  func_0x0349d638(&uStack_90,param_4);
  uStack_a0 = param_5;
  func_0x0349d638(&uStack_a0,param_5);
  uStack_a8 = param_6;
  func_0x0349d638(&uStack_a8,param_6);
  uStack_88 = param_7;
  func_0x0349d638(&uStack_88,param_7);
  uStack_c0 = param_8;
  func_0x0349d638(&uStack_c0,param_8);
  uStack_e0 = CONCAT44(uStack_e0._4_4_,0xffffffff);
  func_0x0468e1b0((ulong)&uStack_e0 | 8,&uStack_e0,*(undefined8 *)puVar1);
  return auStack_d8._0_8_;
}
//## Counter+Spark.Png :: private static Color32[] Png(string path, out int w, out int h) { }
undefined8 Counter+Spark_Png(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_07e641c0;
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083080c1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam00000000083080c1 = 1;
  }
  uVar7 = *(undefined8 *)puVar2;
  *param_3 = 0;
  *param_2 = 0;
  lVar4 = Resources_Load(param_1,uVar7);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
  if ((uVar5 & 1) == 0) {
    return 0;
  }
  plVar6 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
  Texture2D_Texture2D(plVar6,2,2,4,0,0);
  if (lVar4 != 0) {
    uVar7 = TextAsset+EncodingUtility_120(lVar4,0);
    ImageConversion_LoadImage(plVar6,uVar7,0);
    if (plVar6 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
      *param_2 = uVar3;
      uVar3 = (**(code **)(*plVar6 + 0x1a8))(plVar6,*(undefined8 *)(*plVar6 + 0x1b0));
      *param_3 = uVar3;
      uVar7 = Texture2D_GetPixels32(plVar6,0);
      if (*(int *)(*(long *)PTR_DAT_07e65590 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e65590);
      }
      Level+ToolRig_Kill(plVar6,0);
      return uVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.Prepare :: public TweenTask Prepare() { }
long Counter+Spark_Prepare(void)

{
  undefined *puVar1;
  long lVar2;
  
  Counter+Spark_Build();
  puVar1 = PTR_DAT_07e68600;
  if ((bRam0000000008307eff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68600);
    bRam0000000008307eff = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined1 *)(lVar2 + 0x10) = 1;
  return lVar2;
}
//## Counter+Spark.Quad :: private static Mesh Quad(float x0, float x1, float y0, float y1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Counter+Spark_Quad(float param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar3 = PTR_DAT_07e665a0;
  puVar2 = PTR_DAT_07e66590;
  if ((bRam00000000083080bc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66590);
    func_0x0349d694(PTR_DAT_07e66a20);
    func_0x0349d694(PTR_DAT_07e66a28);
    func_0x0349d694(PTR_DAT_07e665a0);
    bRam00000000083080bc = 1;
  }
  lVar4 = func_0x0349d930(*(undefined8 *)puVar2);
  Mesh+MeshDataArray_Mesh(lVar4,0);
  lVar5 = func_0x0349d784(*(undefined8 *)puVar3,4);
  if (lVar5 == 0) goto LAB_038d33b8;
  uVar1 = *(uint *)(lVar5 + 0x18);
  if (uVar1 != 0) {
    *(undefined4 *)(lVar5 + 0x28) = 0;
    *(float *)(lVar5 + 0x20) = -param_1;
    *(undefined4 *)(lVar5 + 0x24) = param_3;
    if (uVar1 != 1) {
      *(undefined4 *)(lVar5 + 0x34) = 0;
      *(float *)(lVar5 + 0x2c) = -param_2;
      *(undefined4 *)(lVar5 + 0x30) = param_3;
      if (2 < uVar1) {
        *(float *)(lVar5 + 0x38) = -param_2;
        *(undefined4 *)(lVar5 + 0x3c) = param_4;
        *(undefined4 *)(lVar5 + 0x40) = 0;
        if (uVar1 != 3) {
          *(float *)(lVar5 + 0x44) = -param_1;
          *(undefined4 *)(lVar5 + 0x48) = param_4;
          *(undefined4 *)(lVar5 + 0x4c) = 0;
          puVar2 = PTR_DAT_07e66a28;
          if (lVar4 != 0) {
            Mesh+MeshDataArray_96(lVar4,lVar5,0);
            lVar5 = func_0x0349d784(*(undefined8 *)puVar2,4);
            if (lVar5 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if ((uVar1 != 0) && (*(undefined8 *)(lVar5 + 0x20) = 0, uVar1 != 1)) {
                *(undefined8 *)(lVar5 + 0x28) = _UNK_015a2f48;
                if (2 < uVar1) {
                  uVar6 = NEON_fmov(0x3f800000,4);
                  *(undefined8 *)(lVar5 + 0x30) = uVar6;
                  puVar3 = PTR_DAT_07e66a20;
                  puVar2 = PTR_DAT_07e65210;
                  if (uVar1 != 3) {
                    *(undefined8 *)(lVar5 + 0x38) = _UNK_015a2f50;
                    Mesh+MeshDataArray_96(lVar4,lVar5,0);
                    uVar6 = func_0x0349d784(*(undefined8 *)puVar2,6);
                    RuntimeHelpers_InitializeArray(uVar6,*(undefined8 *)puVar3,0);
                    Mesh+MeshDataArray_168(lVar4,uVar6,0);
                    Mesh+MeshDataArray_RecalculateBounds(lVar4,0);
                    return lVar4;
                  }
                }
              }
              goto LAB_038d33b4;
            }
          }
LAB_038d33b8:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      }
    }
  }
LAB_038d33b4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## Counter+Spark.Quad4 :: private static Mesh Quad4(Vector3 bl, Vector3 br, Vector3 tr, Vector3 tl) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Counter+Spark_Quad4(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 in_stack_00000000;
  float in_stack_00000008;
  float fStack0000000000000010;
  float fStack0000000000000014;
  float in_stack_00000018;
  
  puVar3 = PTR_DAT_07e66590;
  if ((bRam00000000083080de & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66590);
    func_0x0349d694(PTR_DAT_07e6db18);
    func_0x0349d694(PTR_DAT_07e66a28);
    func_0x0349d694(PTR_DAT_07e665a0);
    func_0x0349d694(PTR_DAT_07e768e8);
    bRam00000000083080de = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar3);
  Mesh+MeshDataArray_Mesh(lVar5,0);
  puVar4 = PTR_DAT_07e766e8;
  puVar3 = PTR_DAT_07e665a0;
  if (lVar5 != 0) {
    Object+MarshalledUnityObject_4(lVar5,*(undefined8 *)PTR_DAT_07e768e8,0);
    lVar6 = func_0x0349d784(*(undefined8 *)puVar3,4);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar4);
    }
    fVar2 = _UNK_0159d6fc;
    if (lVar6 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 != 0) {
        fVar10 = (param_3 + 17.0) * _UNK_0159d6fc;
        fVar8 = (float)_UNK_015a38b0;
        fVar9 = (float)((ulong)_UNK_015a38b0 >> 0x20);
        *(ulong *)(lVar6 + 0x20) = CONCAT44(param_2 * fVar9,param_1 * fVar8);
        *(float *)(lVar6 + 0x28) = fVar10 + -17.0;
        if (uVar1 != 1) {
          *(ulong *)(lVar6 + 0x2c) = CONCAT44(param_5 * fVar9,param_4 * fVar8);
          *(float *)(lVar6 + 0x34) = (param_6 + 17.0) * fVar2 + -17.0;
          if (2 < uVar1) {
            *(ulong *)(lVar6 + 0x38) =
                 CONCAT44((float)((ulong)in_stack_00000000 >> 0x20) * fVar9,
                          (float)in_stack_00000000 * fVar8);
            *(float *)(lVar6 + 0x40) = (in_stack_00000008 + 17.0) * fVar2 + -17.0;
            puVar3 = PTR_DAT_07e66a28;
            if (uVar1 != 3) {
              *(ulong *)(lVar6 + 0x44) =
                   CONCAT44(fStack0000000000000014 * fVar9,fStack0000000000000010 * fVar8);
              *(float *)(lVar6 + 0x4c) = (in_stack_00000018 + 17.0) * fVar2 + -17.0;
              Mesh+MeshDataArray_96(lVar5,lVar6,0);
              lVar6 = func_0x0349d784(*(undefined8 *)puVar3,4);
              if (lVar6 == 0) goto LAB_038ddf00;
              uVar1 = *(uint *)(lVar6 + 0x18);
              if ((uVar1 != 0) && (*(undefined8 *)(lVar6 + 0x20) = 0, uVar1 != 1)) {
                *(undefined8 *)(lVar6 + 0x28) = _UNK_015a2f48;
                if (2 < uVar1) {
                  uVar7 = NEON_fmov(0x3f800000,4);
                  *(undefined8 *)(lVar6 + 0x30) = uVar7;
                  puVar4 = PTR_DAT_07e6db18;
                  puVar3 = PTR_DAT_07e65210;
                  if (uVar1 != 3) {
                    *(undefined8 *)(lVar6 + 0x38) = _UNK_015a2f50;
                    Mesh+MeshDataArray_96(lVar5,lVar6,0);
                    uVar7 = func_0x0349d784(*(undefined8 *)puVar3,6);
                    RuntimeHelpers_InitializeArray(uVar7,*(undefined8 *)puVar4,0);
                    Mesh+MeshDataArray_168(lVar5,uVar7,0);
                    Mesh+MeshDataArray_RecalculateBounds(lVar5,0);
                    return lVar5;
                  }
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
LAB_038ddf00:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.ReapplyLook :: public void ReapplyLook() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_ReapplyLook(long param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fStack_5c;
  undefined8 uStack_58;
  
  puVar2 = PTR_DAT_07e639f0;
  if ((bRam00000000083080be & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080be = 1;
  }
  uVar10 = *(undefined8 *)(param_1 + 0xd0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if (((uVar8 & 1) != 0) && (*(char *)(param_1 + 0xec) != '\0')) {
    Counter+Spark_ShowRoom(param_1,1);
  }
  uVar10 = *(undefined8 *)(param_1 + 0xf0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar8 & 1) == 0) {
    return;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x138);
  if ((bRam00000000083080bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e66088);
    func_0x0349d694(PTR_DAT_07e66090);
    func_0x0349d694(PTR_DAT_07e64870);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65e60);
    func_0x0349d694(PTR_DAT_07e766c8);
    func_0x0349d694(PTR_DAT_07e66cf0);
    func_0x0349d694(PTR_DAT_07e66cf8);
    func_0x0349d694(PTR_DAT_07e76890);
    func_0x0349d694(PTR_DAT_07e66ef8);
    func_0x0349d694(PTR_DAT_07e76898);
    func_0x0349d694(PTR_DAT_07e768a0);
    func_0x0349d694(PTR_DAT_07e768a8);
    bRam00000000083080bf = 1;
  }
  uStack_58 = 0;
  fStack_5c = 0.0;
  uVar8 = String+ProbabilisticMap_IsNullOrEmpty(uVar10,0);
  puVar3 = PTR_DAT_07e64870;
  puVar2 = PTR_DAT_07e639f0;
  if (param_1 == 0) goto code_r0x038d3944;
  uVar7 = *(undefined8 *)PTR_DAT_07e766c8;
  if ((uVar8 & 1) == 0) {
    uVar7 = uVar10;
  }
  *(undefined8 *)(param_1 + 0x138) = uVar7;
  func_0x0349d638(param_1 + 0x138);
  lVar5 = *(long *)puVar3;
  uVar10 = *(undefined8 *)(param_1 + 0x138);
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x78);
  *puVar6 = uVar10;
  func_0x0349d638(puVar6,uVar10);
  uVar10 = *(undefined8 *)(param_1 + 0xf0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar8 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x140) == 0) goto code_r0x038d3944;
  uVar8 = func_0x05f7f744(*(long *)(param_1 + 0x140),*(undefined8 *)(param_1 + 0x138),&uStack_58,
                          *(undefined8 *)PTR_DAT_07e66088);
  uVar10 = uStack_58;
  if ((uVar8 & 1) == 0) {
code_r0x038d3584:
    uVar10 = *(undefined8 *)(param_1 + 0x138);
    lVar5 = *(long *)(param_1 + 0x140);
    uVar7 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e76890,uVar10,0);
    uStack_58 = Resources_Load(uVar7,*(undefined8 *)PTR_DAT_07e65e60);
    if (lVar5 == 0) goto code_r0x038d3944;
    func_0x05f7dbc8(lVar5,uVar10,uStack_58,*(undefined8 *)PTR_DAT_07e66090);
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar8 & 1) == 0) goto code_r0x038d3584;
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    Material_SetTexture(*(long *)(param_1 + 0xf0),*(undefined8 *)PTR_DAT_07e66cf8,uStack_58,0);
    puVar4 = PTR_DAT_07e766e8;
    lVar5 = *(long *)PTR_DAT_07e766e8;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar4;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
    if (lVar5 != 0) {
      uVar8 = func_0x05fab5f0(lVar5,*(undefined8 *)(param_1 + 0x138),&fStack_5c,
                              *(undefined8 *)PTR_DAT_07e6a860);
      fVar1 = fStack_5c;
      if ((uVar8 & 1) == 0) {
        fVar1 = _UNK_0159c98c;
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar11 = (float)LookPreset_188(0);
      fVar12 = (float)LookPreset_8(0);
      lVar5 = *(long *)(param_1 + 0xf0);
      fVar12 = fVar1 * fVar11 * fVar12;
      uVar13 = Mathf_LinearToGammaSpace(fVar12,0);
      uVar14 = Mathf_LinearToGammaSpace(fVar12,0);
      uVar15 = Mathf_LinearToGammaSpace(fVar12,0);
      if (lVar5 != 0) {
        Material_SetColor(uVar13,uVar14,uVar15,0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07e66cf0,0);
        Counter+Spark_TintWindowLight(param_1);
        uVar10 = *(undefined8 *)(param_1 + 0x100);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
        if ((uVar8 & 1) != 0) {
          puVar6 = (undefined8 *)(param_1 + 0x108);
          if (*(long *)(param_1 + 0x108) == 0) {
            if (*(long *)(param_1 + 0x100) == 0) goto code_r0x038d3944;
            uVar10 = Material_GetTexture(*(long *)(param_1 + 0x100),*(undefined8 *)PTR_DAT_07e768a8,0);
            *puVar6 = uVar10;
            func_0x0349d638(puVar6,uVar10);
          }
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = LookPreset_148(0);
          puVar9 = puVar6;
          if (((uVar8 & 1) != 0) &&
             (uVar8 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_1 + 0x138),
                                      *(undefined8 *)PTR_DAT_07e768a0,0), (uVar8 & 1) != 0)) {
            uVar10 = *(undefined8 *)(param_1 + 0x110);
            puVar9 = (undefined8 *)(param_1 + 0x110);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
            if ((uVar8 & 1) == 0) {
              uVar10 = Resources_Load(*(undefined8 *)PTR_DAT_07e76898,
                                       *(undefined8 *)PTR_DAT_07e65e60);
              *puVar9 = uVar10;
              func_0x0349d638(puVar9,uVar10);
            }
            uVar10 = *puVar9;
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
            if ((uVar8 & 1) == 0) {
              puVar9 = puVar6;
            }
          }
          uVar10 = *puVar9;
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
          puVar4 = PTR_DAT_07e768a8;
          if ((uVar8 & 1) != 0) {
            if (*(long *)(param_1 + 0x100) == 0) goto code_r0x038d3944;
            uVar7 = Material_GetTexture(*(long *)(param_1 + 0x100),*(undefined8 *)PTR_DAT_07e768a8,0);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar2);
            }
            uVar8 = Object+MarshalledUnityObject_op_Inequality(uVar7,uVar10,0);
            if ((uVar8 & 1) != 0) {
              if (*(long *)(param_1 + 0x100) == 0) goto code_r0x038d3944;
              Material_SetTexture(*(long *)(param_1 + 0x100),*(undefined8 *)puVar4,uVar10,0);
            }
          }
        }
        uVar10 = *(undefined8 *)(param_1 + 0xf8);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
        if ((uVar8 & 1) != 0) {
          lVar5 = *(long *)(param_1 + 0xf8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          LookPreset_336(0);
          if (lVar5 == 0) goto code_r0x038d3944;
          Material_SetColor(lVar5,*(undefined8 *)PTR_DAT_07e66ef8,0);
        }
        uVar10 = *(undefined8 *)(param_1 + 0x100);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
        if ((uVar8 & 1) != 0) {
          lVar5 = *(long *)(param_1 + 0x100);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          LookPreset_328(0);
          if (lVar5 == 0) goto code_r0x038d3944;
          Material_SetColor(lVar5,*(undefined8 *)PTR_DAT_07e66ef8,0);
        }
        return;
      }
    }
  }
code_r0x038d3944:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.RedrawClock :: private void RedrawClock() { }
void Counter+Spark_RedrawClock(long param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  float fVar22;
  undefined4 auStack_54 [3];
  
  if (*(char *)(param_1 + 0xec) == '\0') {
    return;
  }
  fVar22 = *(float *)(param_1 + 0x154);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar22 = fVar22 * 60.0;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar9 = -0x80000000;
  if ((float)(int)fVar22 != INFINITY) {
    iVar9 = (int)fVar22;
  }
  if (iVar9 == *(int *)(param_1 + 0x158)) {
    return;
  }
  *(int *)(param_1 + 0x158) = iVar9;
  puVar6 = PTR_DAT_07e766e8;
  if ((bRam00000000083080c4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e769a8);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e769b0);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e769b8);
    func_0x0349d694(PTR_DAT_07e768c0);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76960);
    func_0x0349d694(PTR_DAT_07e769c0);
    func_0x0349d694(PTR_DAT_07e769c8);
    func_0x0349d694(PTR_DAT_07e769d0);
    func_0x0349d694(PTR_DAT_07e65620);
    func_0x0349d694(PTR_DAT_07e769d8);
    func_0x0349d694(PTR_DAT_07e769e0);
    bRam00000000083080c4 = 1;
  }
  lVar10 = *(long *)puVar6;
  auStack_54[0] = 0;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar6;
  }
  if (*(long *)(*(long *)(lVar10 + 0xb8) + 0x20) == 0) {
    lVar10 = Resources_Load(*(undefined8 *)PTR_DAT_07e769d8,*(undefined8 *)PTR_DAT_07e641c0);
    if (lVar10 == 0) goto LAB_038d55a4;
    uVar11 = TextAsset+EncodingUtility_60(lVar10,0);
    uVar11 = JObject+<>c_Parse(uVar11,0);
    lVar10 = *(long *)puVar6;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814(lVar10);
      lVar10 = *(long *)puVar6;
    }
    puVar12 = (undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x20);
    *puVar12 = uVar11;
    func_0x0349d638(puVar12,uVar11);
    lVar10 = *(long *)puVar6;
  }
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar6;
  }
  puVar5 = PTR_DAT_07e639f0;
  lVar16 = *(long *)(lVar10 + 0xb8);
  if (*(long *)(lVar16 + 0x30) == 0) {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)(*(long *)puVar6 + 0xb8);
    }
    uVar11 = Counter+Spark_Png(*(undefined8 *)PTR_DAT_07e769d0,lVar16 + 0x48,auStack_54);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x30);
    *puVar12 = uVar11;
    func_0x0349d638(puVar12,uVar11);
  }
  uVar11 = *(undefined8 *)(param_1 + 0x128);
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
  if ((uVar13 & 1) == 0) {
    lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar10,0x100,100,4,1,0);
    if (lVar10 == 0) goto LAB_038d55a4;
    Texture_172(lVar10,1,0);
    Texture_172(lVar10,4,0);
    Object+MarshalledUnityObject_4(lVar10,*(undefined8 *)PTR_DAT_07e769c8,0);
    *(long *)(param_1 + 0x128) = lVar10;
    func_0x0349d638(param_1 + 0x128,lVar10);
    uVar11 = *(undefined8 *)(param_1 + 0x118);
    uVar19 = *(undefined8 *)(param_1 + 0x128);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Counter+Spark_SetPicture(uVar11,uVar19);
  }
  lVar10 = *(long *)puVar6;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar6;
  }
  lVar16 = *(long *)(lVar10 + 0xb8);
  if (*(long *)(lVar16 + 0x70) == 0) {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)(*(long *)puVar6 + 0xb8);
    }
    if (*(long *)(lVar16 + 0x20) == 0) goto LAB_038d55a4;
    uVar11 = JObject+<>c_128(*(long *)(lVar16 + 0x20),*(undefined8 *)PTR_DAT_07e65620,0);
    if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64170);
    }
    uVar11 = JToken+LineInfoAnnotation_op_Explicit(uVar11,0);
    if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64410);
    }
    UiKit+<>c_Hex(uVar11,0);
    uVar8 = func_0x0361c164(0);
    lVar10 = *(long *)puVar6;
    *(undefined4 *)(*(long *)(lVar10 + 0xb8) + 0x58) = uVar8;
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
    if (lVar10 == 0) goto LAB_038d55a4;
    uVar11 = JObject+<>c_128(lVar10,*(undefined8 *)PTR_DAT_07e769c0,0);
    uVar11 = JToken+LineInfoAnnotation_op_Explicit(uVar11,0);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x60);
    *puVar12 = uVar11;
    func_0x0349d638(puVar12,uVar11);
    lVar10 = *(long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x20);
    if (lVar10 == 0) goto LAB_038d55a4;
    uVar11 = JObject+<>c_128(lVar10,*(undefined8 *)PTR_DAT_07e76960,0);
    uVar8 = JToken+LineInfoAnnotation_op_Explicit(uVar11,0);
    lVar10 = *(long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x20);
    *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x68) = uVar8;
    if (lVar10 == 0) goto LAB_038d55a4;
    uVar11 = JObject+<>c_128(lVar10,*(undefined8 *)PTR_DAT_07e769e0,0);
    puVar5 = PTR_DAT_07e768c0;
    lVar10 = *(long *)PTR_DAT_07e768c0;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814(lVar10);
      lVar10 = *(long *)puVar5;
    }
    puVar12 = *(undefined8 **)(lVar10 + 0xb8);
    lVar16 = puVar12[1];
    if (lVar16 == 0) {
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814(lVar10);
        puVar12 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
      }
      uVar19 = *puVar12;
      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e769b0);
      func_0x04835260(lVar16,uVar19,*(undefined8 *)PTR_DAT_07e769b8,0);
      plVar14 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
      *plVar14 = lVar16;
      func_0x0349d638(plVar14,lVar16);
    }
    uVar11 = func_0x0447d5d0(uVar11,lVar16,*(undefined8 *)PTR_DAT_07e769a8);
    uVar11 = func_0x0449083c(uVar11,*(undefined8 *)PTR_DAT_07e693d0);
    lVar10 = *(long *)puVar6;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814(lVar10);
      lVar10 = *(long *)puVar6;
    }
    puVar12 = (undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x70);
    *puVar12 = uVar11;
    func_0x0349d638(puVar12,uVar11);
    lVar10 = *(long *)puVar6;
  }
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar6;
  }
  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x50);
  if (lVar10 == 0) {
    lVar10 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x6400);
    lVar16 = *(long *)puVar6;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814(lVar16);
      lVar16 = *(long *)puVar6;
    }
    plVar14 = (long *)(*(long *)(lVar16 + 0xb8) + 0x50);
    *plVar14 = lVar10;
    func_0x0349d638(plVar14,lVar10);
    if (lVar10 == 0) goto LAB_038d55a4;
  }
  lVar16 = *(long *)puVar6;
  bVar7 = *(int *)(lVar16 + 0xe4) == 0;
  if (0 < (int)*(ulong *)(lVar10 + 0x18)) {
    uVar13 = 0;
    uVar17 = *(ulong *)(lVar10 + 0x18) & 0xffffffff;
    do {
      if (bVar7) {
        func_0x0349d814();
        uVar17 = (ulong)*(uint *)(lVar10 + 0x18);
      }
      if (uVar17 <= uVar13) goto LAB_038d55a0;
      uVar15 = *(uint *)(lVar10 + 0x18);
      uVar17 = (ulong)uVar15;
      *(undefined4 *)(lVar10 + 0x20 + uVar13 * 4) =
           *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x58);
      uVar13 = uVar13 + 1;
      lVar16 = *(long *)puVar6;
      bVar7 = *(int *)(lVar16 + 0xe4) == 0;
    } while ((long)uVar13 < (long)(int)uVar15);
  }
  if (bVar7) {
    func_0x0349d814();
    lVar16 = *(long *)puVar6;
  }
  lVar18 = *(long *)(lVar16 + 0xb8);
  if (*(long *)(lVar18 + 0x30) != 0) {
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar6;
      lVar18 = *(long *)(lVar16 + 0xb8);
    }
    lVar21 = *(long *)(lVar18 + 0x78);
    if (lVar21 == 0) goto LAB_038d55a4;
    uVar15 = (uint)*(ulong *)(lVar21 + 0x18);
    if (uVar15 == 0) {
LAB_038d55a0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar20 = *(long *)(lVar18 + 0x60);
    iVar1 = *(int *)(lVar18 + 0x68);
    iVar2 = (iVar9 / 0x3c) % 0x18;
    cVar3 = (char)iVar2;
    sVar4 = ((ushort)((uint)(cVar3 * 0x67) >> 0xf) & 1) +
            (short)cVar3 / 10 + (short)((int)cVar3 >> 0x1f);
    *(ushort *)(lVar21 + 0x20) = sVar4 + 0x30U & 0xff;
    if (((uVar15 == 1) ||
        (*(ushort *)(lVar21 + 0x22) = (short)iVar2 + sVar4 * -10 + 0x30U & 0xff, uVar15 < 3)) ||
       (*(undefined2 *)(lVar21 + 0x24) = 0x3a, uVar15 == 3)) goto LAB_038d55a0;
    cVar3 = (char)(iVar9 % 0x3c);
    sVar4 = ((ushort)((uint)(cVar3 * 0x67) >> 0xf) & 1) +
            (short)cVar3 / 10 + (short)((int)cVar3 >> 0x1f);
    *(ushort *)(lVar21 + 0x26) = sVar4 + 0x30U & 0xff;
    if (uVar15 < 5) goto LAB_038d55a0;
    *(ushort *)(lVar21 + 0x28) = (short)(iVar9 % 0x3c) + sVar4 * -10 + 0x30U & 0xff;
    if (0 < (int)uVar15) {
      uVar13 = 0;
      uVar17 = *(ulong *)(lVar21 + 0x18) & 0xffffffff;
      do {
        if (uVar17 <= uVar13) goto LAB_038d55a0;
        if (lVar20 == 0) goto LAB_038d55a4;
        iVar9 = String+ProbabilisticMap_IndexOf(lVar20,*(undefined2 *)(lVar21 + 0x20 + uVar13 * 2),0);
        if (-1 < iVar9) {
          lVar16 = *(long *)puVar6;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
            lVar16 = *(long *)puVar6;
          }
          lVar16 = *(long *)(lVar16 + 0xb8);
          lVar18 = *(long *)(lVar16 + 0x70);
          if (lVar18 == 0) goto LAB_038d55a4;
          if (*(uint *)(lVar18 + 0x18) <= uVar13) goto LAB_038d55a0;
          Counter+Spark_Blit(lVar10,0x100,100,*(undefined8 *)(lVar16 + 0x30),
                       *(undefined4 *)(lVar16 + 0x48),
                       (iVar9 + *(int *)(lVar20 + 0x10) * (int)uVar13) * iVar1,iVar1,
                       *(undefined4 *)(lVar18 + uVar13 * 4 + 0x20));
        }
        uVar17 = (ulong)*(uint *)(lVar21 + 0x18);
        uVar13 = uVar13 + 1;
      } while ((long)uVar13 < (long)(int)*(uint *)(lVar21 + 0x18));
      lVar16 = *(long *)puVar6;
    }
  }
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Counter+Spark_FlipRows(lVar10,0x100,100);
  if (*(long *)(param_1 + 0x128) != 0) {
    Texture2D_SetPixels32(*(long *)(param_1 + 0x128),lVar10,0);
    plVar14 = *(long **)(param_1 + 0x128);
    if (plVar14 != (long *)0x0) {
      uVar13 = (**(code **)(*plVar14 + 0x1e8))(plVar14,*(undefined8 *)(*plVar14 + 0x1f0));
      if ((uVar13 & 1) == 0) {
        uVar11 = Texture_CreateNonReadableException(uVar13,plVar14);
        uVar19 = func_0x0349d6a8(PTR_DAT_07f01e48);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar11,uVar19);
      }
      if ((bRam000000000831b8ba & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f01dc0);
        bRam000000000831b8ba = 1;
      }
      if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar10 = plVar14[2];
      if (lVar10 == 0) {
        ThrowHelper_ThrowNullReferenceException(plVar14,0);
      }
      if (pcRam000000000831b910 == (code *)0x0) {
        pcRam000000000831b910 = (code *)func_0x0349d650(&UNK_0154672c);
      }
                    /* WARNING: Could not recover jumptable at 0x073cd470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000831b910)(lVar10,1,0);
      return;
    }
  }
LAB_038d55a4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.Rock :: private void Rock(Parcel parcel, Func<Boolean> waiting) { }
void Counter+Spark_Rock(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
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
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_07e76840;
  if ((bRam00000000083080b6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76840);
    bRam00000000083080b6 = 1;
  }
  uStack_40 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  AsyncVoidMethodBuilder_Create(&uStack_b0,0);
  uStack_80 = uStack_a8;
  uStack_88 = uStack_b0;
  uStack_70 = uStack_98;
  uStack_78 = uStack_a0;
  func_0x0349d638((ulong)&uStack_90 | 8,0);
  uStack_50 = param_1;
  func_0x0349d638(&uStack_50,param_1);
  uStack_60 = param_2;
  func_0x0349d638(&uStack_60,param_2);
  uStack_68 = param_3;
  func_0x0349d638(&uStack_68,param_3);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  func_0x0436a120((ulong)&uStack_90 | 8,&uStack_90,*(undefined8 *)puVar1);
  return;
}
//## Counter+Spark.RoomPt :: private static Vector3 RoomPt(float x, float y, float z) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Counter+Spark_RoomPt(float param_1)

{
  return param_1 * _UNK_0159d6fc;
}
//## Counter+Spark.SetHour :: public void SetHour(float hour) { }
void Counter+Spark_SetHour(undefined4 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0x154) = param_1;
  return;
}
//## Counter+Spark.SetLens :: private void SetLens(float k) { }
void Counter+Spark_SetLens(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  
  if ((*(long *)(param_2 + 0x10) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_2 + 0x10) + 0x50), lVar1 != 0)) {
    lVar1 = *(long *)(lVar1 + 0x10);
    fVar3 = (float)Counter+Spark_76();
    if (lVar1 != 0) {
      if ((bRam0000000008319fcf & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f01440,0);
        bRam0000000008319fcf = 1;
      }
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar2 = *(long *)(lVar1 + 0x10);
      if (lVar2 == 0) {
        ThrowHelper_ThrowNullReferenceException(lVar1,0);
      }
      if (pcRam000000000831a068 == (code *)0x0) {
        pcRam000000000831a068 = (code *)func_0x0349d650(&UNK_01596f56);
      }
                    /* WARNING: Could not recover jumptable at 0x07399ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000831a068)(fVar3 * param_1,lVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.SetOpacity :: private void SetOpacity(Cut c, float a) { }
void Counter+Spark_SetOpacity(undefined4 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam00000000083080cc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64870);
    func_0x0349d694(PTR_DAT_07e66cf0);
    bRam00000000083080cc = 1;
  }
  puVar1 = PTR_DAT_07e64870;
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 0x6c) = param_1;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = LookPreset_176(0);
    lVar3 = *(long *)(param_3 + 0x18);
    if (lVar3 != 0) {
      uVar2 = Shader_PropertyToID(*(undefined8 *)PTR_DAT_07e66cf0,*(undefined8 *)PTR_DAT_07e66cf0,0);
      uStack_40 = uVar5;
      uStack_3c = uVar5;
      uStack_38 = uVar5;
      uStack_34 = param_1;
      if ((bRam000000000831aefc & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f017a0);
        func_0x0349d694(PTR_DAT_07e66588);
        bRam000000000831aefc = 1;
      }
      puVar1 = PTR_DAT_07e66588;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar4 = *(long *)(lVar3 + 0x10);
      if (lVar4 == 0) {
        ThrowHelper_ThrowNullReferenceException(lVar3,0);
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (pcRam000000000831b018 == (code *)0x0) {
        pcRam000000000831b018 = (code *)func_0x0349d650(&UNK_01571efa);
      }
      (*pcRam000000000831b018)(lVar4,uVar2,&uStack_40);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.SetPicture :: private static void SetPicture(Renderer r, Texture tex) { }
void Counter+Spark_SetPicture(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam00000000083080c2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080c2 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_1,0);
  if ((uVar2 & 1) != 0) {
    if ((param_1 == 0) ||
       (lVar3 = Renderer_4(param_1,0), puVar1 = PTR_DAT_07e766e8, lVar3 == 0)) {
LAB_038d5a20:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (0 < (int)*(ulong *)(lVar3 + 0x18)) {
      uVar2 = 0;
      uVar5 = *(ulong *)(lVar3 + 0x18) & 0xffffffff;
      do {
        if (uVar5 <= uVar2) {
LAB_038d5a24:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar4 = *(long *)puVar1;
        lVar7 = *(long *)(lVar3 + uVar2 * 8 + 0x20);
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
        if (lVar4 == 0) goto LAB_038d5a20;
        if (0 < (int)*(ulong *)(lVar4 + 0x18)) {
          uVar5 = 0;
          uVar6 = *(ulong *)(lVar4 + 0x18) & 0xffffffff;
          do {
            if (uVar6 <= uVar5) goto LAB_038d5a24;
            if (lVar7 == 0) goto LAB_038d5a20;
            uVar8 = *(undefined8 *)(lVar4 + 0x20 + uVar5 * 8);
            uVar6 = Material_HasProperty(lVar7,uVar8,0);
            if ((uVar6 & 1) != 0) {
              Material_SetTexture(lVar7,uVar8,param_2,0);
            }
            uVar6 = (ulong)*(uint *)(lVar4 + 0x18);
            uVar5 = uVar5 + 1;
          } while ((long)uVar5 < (long)(int)*(uint *)(lVar4 + 0x18));
        }
        uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
        uVar2 = uVar2 + 1;
      } while ((long)uVar2 < (long)(int)*(uint *)(lVar3 + 0x18));
    }
  }
  return;
}
//## Counter+Spark.SetPose :: public void SetPose(string expr) { }
void Counter+Spark_SetPose(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  
  if ((bRam00000000083080b2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080b2 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x80);
  uStack_28 = 0;
  if (lVar2 != 0) {
    uVar3 = *(undefined8 *)(lVar2 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
    if ((uVar1 & 1) != 0) {
      uVar3 = *(undefined8 *)(lVar2 + 0x28);
      if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = Counter+Spark_CastPose(uVar3,param_2,&uStack_28);
      Counter+Spark_UsePose(uVar3,lVar2,uVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  return;
}
//## Counter+Spark.SetStreet :: public void SetStreet(string t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_SetStreet(long param_1,undefined8 param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fStack_5c;
  undefined8 uStack_58;
  
  if ((bRam00000000083080bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e66088);
    func_0x0349d694(PTR_DAT_07e66090);
    func_0x0349d694(PTR_DAT_07e64870);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65e60);
    func_0x0349d694(PTR_DAT_07e766c8);
    func_0x0349d694(PTR_DAT_07e66cf0);
    func_0x0349d694(PTR_DAT_07e66cf8);
    func_0x0349d694(PTR_DAT_07e76890);
    func_0x0349d694(PTR_DAT_07e66ef8);
    func_0x0349d694(PTR_DAT_07e76898);
    func_0x0349d694(PTR_DAT_07e768a0);
    func_0x0349d694(PTR_DAT_07e768a8);
    bRam00000000083080bf = 1;
  }
  uStack_58 = 0;
  fStack_5c = 0.0;
  uVar5 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
  puVar3 = PTR_DAT_07e64870;
  puVar2 = PTR_DAT_07e639f0;
  if (param_1 == 0) goto LAB_038d3944;
  uVar9 = *(undefined8 *)PTR_DAT_07e766c8;
  if ((uVar5 & 1) == 0) {
    uVar9 = param_2;
  }
  *(undefined8 *)(param_1 + 0x138) = uVar9;
  func_0x0349d638(param_1 + 0x138);
  lVar6 = *(long *)puVar3;
  uVar9 = *(undefined8 *)(param_1 + 0x138);
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  puVar7 = (undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x78);
  *puVar7 = uVar9;
  func_0x0349d638(puVar7,uVar9);
  uVar9 = *(undefined8 *)(param_1 + 0xf0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x140) == 0) goto LAB_038d3944;
  uVar5 = func_0x05f7f744(*(long *)(param_1 + 0x140),*(undefined8 *)(param_1 + 0x138),&uStack_58,
                          *(undefined8 *)PTR_DAT_07e66088);
  uVar9 = uStack_58;
  if ((uVar5 & 1) == 0) {
LAB_038d3584:
    uVar9 = *(undefined8 *)(param_1 + 0x138);
    lVar6 = *(long *)(param_1 + 0x140);
    uVar8 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e76890,uVar9,0);
    uStack_58 = Resources_Load(uVar8,*(undefined8 *)PTR_DAT_07e65e60);
    if (lVar6 == 0) goto LAB_038d3944;
    func_0x05f7dbc8(lVar6,uVar9,uStack_58,*(undefined8 *)PTR_DAT_07e66090);
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
    if ((uVar5 & 1) == 0) goto LAB_038d3584;
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    Material_SetTexture(*(long *)(param_1 + 0xf0),*(undefined8 *)PTR_DAT_07e66cf8,uStack_58,0);
    puVar4 = PTR_DAT_07e766e8;
    lVar6 = *(long *)PTR_DAT_07e766e8;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar4;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar6 != 0) {
      uVar5 = func_0x05fab5f0(lVar6,*(undefined8 *)(param_1 + 0x138),&fStack_5c,
                              *(undefined8 *)PTR_DAT_07e6a860);
      fVar1 = fStack_5c;
      if ((uVar5 & 1) == 0) {
        fVar1 = _UNK_0159c98c;
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar11 = (float)LookPreset_188(0);
      fVar12 = (float)LookPreset_8(0);
      lVar6 = *(long *)(param_1 + 0xf0);
      fVar12 = fVar1 * fVar11 * fVar12;
      uVar13 = Mathf_LinearToGammaSpace(fVar12,0);
      uVar14 = Mathf_LinearToGammaSpace(fVar12,0);
      uVar15 = Mathf_LinearToGammaSpace(fVar12,0);
      if (lVar6 != 0) {
        Material_SetColor(uVar13,uVar14,uVar15,0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07e66cf0,0);
        Counter+Spark_TintWindowLight(param_1);
        uVar9 = *(undefined8 *)(param_1 + 0x100);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
        if ((uVar5 & 1) != 0) {
          puVar7 = (undefined8 *)(param_1 + 0x108);
          if (*(long *)(param_1 + 0x108) == 0) {
            if (*(long *)(param_1 + 0x100) == 0) goto LAB_038d3944;
            uVar9 = Material_GetTexture(*(long *)(param_1 + 0x100),*(undefined8 *)PTR_DAT_07e768a8,0);
            *puVar7 = uVar9;
            func_0x0349d638(puVar7,uVar9);
          }
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar5 = LookPreset_148(0);
          puVar10 = puVar7;
          if (((uVar5 & 1) != 0) &&
             (uVar5 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_1 + 0x138),
                                      *(undefined8 *)PTR_DAT_07e768a0,0), (uVar5 & 1) != 0)) {
            uVar9 = *(undefined8 *)(param_1 + 0x110);
            puVar10 = (undefined8 *)(param_1 + 0x110);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
            if ((uVar5 & 1) == 0) {
              uVar9 = Resources_Load(*(undefined8 *)PTR_DAT_07e76898,
                                      *(undefined8 *)PTR_DAT_07e65e60);
              *puVar10 = uVar9;
              func_0x0349d638(puVar10,uVar9);
            }
            uVar9 = *puVar10;
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
            if ((uVar5 & 1) == 0) {
              puVar10 = puVar7;
            }
          }
          uVar9 = *puVar10;
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
          puVar4 = PTR_DAT_07e768a8;
          if ((uVar5 & 1) != 0) {
            if (*(long *)(param_1 + 0x100) == 0) goto LAB_038d3944;
            uVar8 = Material_GetTexture(*(long *)(param_1 + 0x100),*(undefined8 *)PTR_DAT_07e768a8,0);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar2);
            }
            uVar5 = Object+MarshalledUnityObject_op_Inequality(uVar8,uVar9,0);
            if ((uVar5 & 1) != 0) {
              if (*(long *)(param_1 + 0x100) == 0) goto LAB_038d3944;
              Material_SetTexture(*(long *)(param_1 + 0x100),*(undefined8 *)puVar4,uVar9,0);
            }
          }
        }
        uVar9 = *(undefined8 *)(param_1 + 0xf8);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
        if ((uVar5 & 1) != 0) {
          lVar6 = *(long *)(param_1 + 0xf8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          LookPreset_336(0);
          if (lVar6 == 0) goto LAB_038d3944;
          Material_SetColor(lVar6,*(undefined8 *)PTR_DAT_07e66ef8,0);
        }
        uVar9 = *(undefined8 *)(param_1 + 0x100);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
        if ((uVar5 & 1) != 0) {
          lVar6 = *(long *)(param_1 + 0x100);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          LookPreset_328(0);
          if (lVar6 == 0) goto LAB_038d3944;
          Material_SetColor(lVar6,*(undefined8 *)PTR_DAT_07e66ef8,0);
        }
        return;
      }
    }
  }
LAB_038d3944:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.SetTime :: public void SetTime(float hour, int day) { }
void Counter+Spark_SetTime(undefined4 param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  int iStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  double dStack_a8;
  
  if ((bRam00000000083080c0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64678);
    bRam00000000083080c0 = 1;
  }
  *(undefined4 *)(param_2 + 0x154) = param_1;
  if (*(char *)(param_2 + 0x150) == '\0') {
    return;
  }
  Counter+Spark_RedrawClock(param_2);
  if (*(int *)(param_2 + 0x15c) == param_3) {
    uVar20 = *(undefined8 *)(param_2 + 0x160);
    if (*(int *)(*(long *)PTR_DAT_07e64678 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar9 = Lang+<>c__DisplayClass14_0_92(0);
    uVar10 = String+ProbabilisticMap_op_Inequality(uVar20,uVar9,0);
    if ((uVar10 & 1) == 0) {
      return;
    }
  }
  puVar6 = PTR_DAT_07e64678;
  *(int *)(param_2 + 0x15c) = param_3;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar20 = Lang+<>c__DisplayClass14_0_92(0);
  *(undefined8 *)(param_2 + 0x160) = uVar20;
  func_0x0349d638(param_2 + 0x160,uVar20);
  puVar6 = PTR_DAT_07e766e8;
  iStack_ac = param_3;
  if ((bRam00000000083080c5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e76928);
    func_0x0349d694(PTR_DAT_07e76930);
    func_0x0349d694(PTR_DAT_07e6eca0);
    func_0x0349d694(PTR_DAT_07e76938);
    func_0x0349d694(PTR_DAT_07e76940);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e641c0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e76948);
    func_0x0349d694(PTR_DAT_07e76950);
    func_0x0349d694(PTR_DAT_07e76958);
    func_0x0349d694(PTR_DAT_07e768c0);
    func_0x0349d694(PTR_DAT_07e76960);
    func_0x0349d694(PTR_DAT_07e76968);
    func_0x0349d694(PTR_DAT_07e76970);
    func_0x0349d694(PTR_DAT_07e76978);
    func_0x0349d694(PTR_DAT_07e76980);
    func_0x0349d694(PTR_DAT_07e76988);
    func_0x0349d694(PTR_DAT_07e76990);
    func_0x0349d694(PTR_DAT_07e76998);
    func_0x0349d694(PTR_DAT_07e769a0);
    bRam00000000083080c5 = 1;
  }
  lVar11 = *(long *)puVar6;
  uStack_b0 = 0;
  uStack_b8 = 0;
  iStack_bc = 0;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar6;
  }
  if (*(long *)(*(long *)(lVar11 + 0xb8) + 0x28) == 0) {
    lVar11 = Resources_Load(*(undefined8 *)PTR_DAT_07e76998,*(undefined8 *)PTR_DAT_07e641c0);
    if (lVar11 == 0) goto LAB_038d4da8;
    uVar20 = TextAsset+EncodingUtility_60(lVar11,0);
    uVar20 = JObject+<>c_Parse(uVar20,0);
    lVar11 = *(long *)puVar6;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814(lVar11);
      lVar11 = *(long *)puVar6;
    }
    puVar12 = (undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x28);
    *puVar12 = uVar20;
    func_0x0349d638(puVar12,uVar20);
    lVar11 = *(long *)puVar6;
  }
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar6;
  }
  lVar16 = *(long *)(lVar11 + 0xb8);
  if (*(long *)(lVar16 + 0x38) == 0) {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)(*(long *)puVar6 + 0xb8);
    }
    uVar20 = Counter+Spark_Png(*(undefined8 *)PTR_DAT_07e769a0,lVar16 + 0x4c,&uStack_b8);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x38);
    *puVar12 = uVar20;
    func_0x0349d638(puVar12,uVar20);
    lVar11 = *(long *)puVar6;
  }
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar6;
  }
  if (*(long *)(*(long *)(lVar11 + 0xb8) + 0x40) == 0) {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar20 = Counter+Spark_Png(*(undefined8 *)PTR_DAT_07e76978,&uStack_b8,&iStack_bc);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x40);
    *puVar12 = uVar20;
    func_0x0349d638(puVar12,uVar20);
    lVar11 = *(long *)puVar6;
  }
  puVar5 = PTR_DAT_07e76968;
  uVar18 = iStack_ac % 7;
  uVar2 = uVar18 + 7;
  if (uVar18 < 0xfffffff9) {
    uVar2 = uVar18;
  }
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar11 = Counter+Spark_Png(*(undefined8 *)puVar5,&uStack_b0,(long)&uStack_b8 + 4);
  if (lVar11 == 0) {
    return;
  }
  uVar20 = *(undefined8 *)(param_2 + 0x130);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
  uVar22 = uStack_b0;
  if ((uVar10 & 1) == 0) {
    uVar21 = uStack_b8._4_4_;
    lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar16,uVar22,uVar21,4,1,0);
    if (lVar16 == 0) goto LAB_038d4da8;
    Texture_172(lVar16,1,0);
    Texture_172(lVar16,4,0);
    Object+MarshalledUnityObject_4(lVar16,*(undefined8 *)PTR_DAT_07e76980,0);
    *(long *)(param_2 + 0x130) = lVar16;
    func_0x0349d638(param_2 + 0x130,lVar16);
    uVar20 = *(undefined8 *)(param_2 + 0x120);
    uVar9 = *(undefined8 *)(param_2 + 0x130);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Counter+Spark_SetPicture(uVar20,uVar9);
  }
  lVar16 = *(long *)puVar6;
  if (uVar2 == 0) {
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar6;
    }
    plVar14 = (long *)(*(long *)(lVar16 + 0xb8) + 0x40);
  }
  else {
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar6;
    }
    plVar14 = (long *)(*(long *)(lVar16 + 0xb8) + 0x38);
  }
  lVar17 = *plVar14;
  if (lVar17 == 0) {
    uVar22 = uStack_b8._4_4_;
    uVar21 = uStack_b0;
  }
  else {
    lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76958);
    Counter+<>c__DisplayClass140_0_<>c__DisplayClass140_0(lVar16,0);
    lVar13 = *(long *)puVar6;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
      lVar13 = *(long *)puVar6;
    }
    lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
    if (lVar13 == 0) goto LAB_038d4da8;
    uVar20 = JObject+<>c_128(lVar13,*(undefined8 *)PTR_DAT_07e76960,0);
    puVar5 = PTR_DAT_07e64170;
    if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64170);
    }
    iVar8 = JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
    lVar13 = *(long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x28);
    if (lVar13 == 0) goto LAB_038d4da8;
    uVar20 = JObject+<>c_128(lVar13,*(undefined8 *)PTR_DAT_07e76990,0);
    puVar7 = PTR_DAT_07e768c0;
    lVar13 = *(long *)PTR_DAT_07e768c0;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814(lVar13);
      lVar13 = *(long *)puVar7;
    }
    puVar12 = *(undefined8 **)(lVar13 + 0xb8);
    lVar19 = puVar12[2];
    if (lVar19 == 0) {
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814(lVar13);
        puVar12 = *(undefined8 **)(*(long *)puVar7 + 0xb8);
      }
      uVar9 = *puVar12;
      lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76938);
      func_0x04835e94(lVar19,uVar9,*(undefined8 *)PTR_DAT_07e76948,0);
      plVar14 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x10);
      *plVar14 = lVar19;
      func_0x0349d638(plVar14,lVar19);
    }
    uVar20 = func_0x0447e664(uVar20,lVar19,*(undefined8 *)PTR_DAT_07e76928);
    lVar13 = func_0x04490bf4(uVar20,*(undefined8 *)PTR_DAT_07e6eca0);
    if (lVar16 == 0) goto LAB_038d4da8;
    plVar14 = (long *)(lVar16 + 0x10);
    *plVar14 = lVar13;
    func_0x0349d638(plVar14,lVar13);
    lVar13 = Int32+int_ToString(&iStack_ac,0);
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814(lVar19);
      lVar19 = *(long *)puVar6;
    }
    puVar7 = PTR_DAT_07e76988;
    lVar19 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x28);
    if (lVar19 == 0) goto LAB_038d4da8;
    plVar15 = (long *)JObject+<>c_128(lVar19,*(undefined8 *)PTR_DAT_07e76988,0);
    if ((plVar15 == (long *)0x0) ||
       (lVar19 = (**(code **)(*plVar15 + 0x248))(plVar15,lVar13,*(undefined8 *)(*plVar15 + 0x250)),
       lVar19 == 0)) {
      uVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76940);
      func_0x0482b7d0(uVar20,lVar16,*(undefined8 *)PTR_DAT_07e76950,0);
      fVar24 = (float)func_0x0448e2b0(lVar13,uVar20,*(undefined8 *)PTR_DAT_07e76930);
    }
    else {
      lVar16 = *(long *)puVar6;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        lVar16 = *(long *)puVar6;
      }
      lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x28);
      if ((lVar16 == 0) ||
         (plVar15 = (long *)JObject+<>c_128(lVar16,*(undefined8 *)puVar7,0), plVar15 == (long *)0x0)
         ) goto LAB_038d4da8;
      uVar20 = (**(code **)(*plVar15 + 0x248))(plVar15,lVar13,*(undefined8 *)(*plVar15 + 0x250));
      lVar16 = *(long *)puVar5;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814(lVar16);
      }
      fVar24 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
    }
    lVar16 = *(long *)puVar6;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar6;
    }
    lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x28);
    if (lVar16 == 0) goto LAB_038d4da8;
    uVar20 = JObject+<>c_128(lVar16,*(undefined8 *)PTR_DAT_07e76970,0);
    lVar16 = *(long *)puVar5;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814(lVar16);
    }
    fVar25 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar20,0);
    uVar21 = uStack_b0;
    puVar6 = PTR_DAT_07e64368;
    if (lVar13 == 0) {
      iStack_bc = 0;
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar22 = uStack_b8._4_4_;
    if (*(int *)(lVar13 + 0x10) < 1) {
      iVar23 = 0;
    }
    else {
      iVar23 = 0;
      fVar25 = fVar25 + fVar24 * -0.5;
      do {
        uVar10 = String+ProbabilisticMap_60(lVar13,iVar23,0);
        lVar16 = *plVar14;
        if (lVar16 == 0) goto LAB_038d4d98;
        lVar19 = (uVar10 & 0xffff) - 0x30;
        uVar18 = (uint)lVar19;
        if (*(uint *)(lVar16 + 0x18) <= uVar18) goto LAB_038d4da0;
        fVar24 = *(float *)(lVar16 + lVar19 * 4 + 0x20);
        if (cRam00000000083074f2 == '\0') {
          func_0x0349d694(puVar6);
          cRam00000000083074f2 = '\x01';
        }
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = (fVar25 + fVar24 * 0.5) - (float)iVar8 / 2.0;
        iVar1 = -0x80000000;
        if ((float)(int)fVar24 != INFINITY) {
          iVar1 = (int)fVar24;
        }
        if (cRam0000000008307403 == '\0') {
          func_0x0349d694(puVar6);
          cRam0000000008307403 = '\x01';
        }
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = (fVar24 - (float)iVar1) * 4.0;
        dVar27 = (double)fVar24;
        dVar26 = (double)func_0x07a3c350(dVar27,&dStack_a8);
        puVar5 = PTR_DAT_07e766e8;
        if (0.0 <= fVar24) {
          if (dVar26 == 0.5) {
            dVar26 = 1.0;
            goto LAB_038d4c18;
          }
          dVar27 = (double)(long)(dVar27 + 0.5);
        }
        else if (dVar26 == -0.5) {
          dVar26 = -1.0;
LAB_038d4c18:
          dVar27 = dStack_a8;
          if (((long)dStack_a8 & 1U) != 0) {
            dVar27 = dStack_a8 + dVar26;
          }
        }
        else {
          dVar27 = (double)(long)(dVar27 + -0.5);
        }
        lVar16 = *(long *)PTR_DAT_07e766e8;
        iVar3 = -0x80000000;
        if (dVar27 != INFINITY) {
          iVar3 = (int)dVar27;
        }
        if (iVar3 == 4) {
          iVar1 = iVar1 + 1;
        }
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814();
          lVar16 = *(long *)puVar5;
        }
        iVar4 = 0;
        if (iVar3 != 4) {
          iVar4 = iVar3 * 10;
        }
        Counter+Spark_Blit(lVar11,uVar21,uVar22,lVar17,*(undefined4 *)(*(long *)(lVar16 + 0xb8) + 0x4c),
                     (iVar4 + uVar18) * iVar8,iVar8,iVar1);
        lVar16 = *plVar14;
        if (lVar16 == 0) {
LAB_038d4d98:
          iStack_bc = iVar23;
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(lVar16 + 0x18) <= uVar18) {
LAB_038d4da0:
          iStack_bc = iVar23;
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        iVar23 = iVar23 + 1;
        fVar25 = fVar25 + *(float *)(lVar16 + lVar19 * 4 + 0x20);
      } while (iVar23 < *(int *)(lVar13 + 0x10));
    }
    lVar16 = *(long *)PTR_DAT_07e766e8;
    iStack_bc = iVar23;
  }
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Counter+Spark_CalendarWords(lVar11,uVar21,uVar22,uVar2);
  Counter+Spark_FlipRows(lVar11,uVar21,uVar22);
  if (*(long *)(param_2 + 0x130) != 0) {
    Texture2D_SetPixels32(*(long *)(param_2 + 0x130),lVar11,0);
    if (*(long *)(param_2 + 0x130) != 0) {
      Texture2D_Apply(*(long *)(param_2 + 0x130),1,0);
      return;
    }
  }
LAB_038d4da8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.SetView :: private void SetView(Nullable<Vector3> pos, Vector3 target) { }
/* WARNING: Possible PIC construction at 0x038cea18: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x038cea1c) */

void Counter+Spark_SetView(uint param_1,uint param_2,uint param_3,long param_4,ulong param_5,
                 undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  long unaff_x19;
  long unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x30;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong unaff_d8;
  ulong unaff_d9;
  ulong unaff_d10;
  undefined1 auVar8 [16];
  ulong uStack_50;
  undefined8 uStack_48;
  
  uStack_50 = param_5;
  uStack_48 = param_6;
  if ((bRam00000000083080af & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68d60);
    func_0x0349d694(PTR_DAT_07e68d68);
    bRam00000000083080af = 1;
  }
  if (((*(long *)(param_4 + 0x10) == 0) ||
      (lVar2 = *(long *)(*(long *)(param_4 + 0x10) + 0x50), lVar2 == 0)) ||
     (lVar2 = *(long *)(lVar2 + 0x10), lVar2 == 0)) {
LAB_038ceab8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = Component_148(lVar2,0);
  if ((param_5 & 0xff) == 0) {
    if (((*(long *)(param_4 + 0x10) == 0) ||
        (lVar3 = *(long *)(*(long *)(param_4 + 0x10) + 0x50), lVar3 == 0)) || (lVar2 == 0))
    goto LAB_038ceab8;
    Transform+Enumerator_140(*(undefined4 *)(lVar3 + 0x110),*(undefined4 *)(lVar3 + 0x114),
                    *(undefined4 *)(lVar3 + 0x118),lVar2,0);
    if (cRam00000000083073e8 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073e8 = '\x01';
    }
    puVar4 = *(uint **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    param_1 = *puVar4;
    param_2 = puVar4[1];
    param_3 = puVar4[2];
  }
  else {
    func_0x050a45d8(&uStack_50,*(undefined8 *)PTR_DAT_07e68d68);
    if (lVar2 == 0) goto LAB_038ceab8;
    Transform+Enumerator_140(lVar2,0);
    unaff_x30 = 0x38cea1c;
    register0x00000008 = (BADSPACEBASE *)&uStack_50;
    unaff_x19 = lVar2;
    unaff_x20 = param_4;
    unaff_x21 = 0x8308000;
    unaff_d8 = (ulong)param_3;
    unaff_d9 = (ulong)param_2;
    unaff_d10 = (ulong)param_1;
  }
  uVar1 = 0;
  *(ulong *)((long)register0x00000008 + -0x30) = unaff_d10;
  *(ulong *)((long)register0x00000008 + -0x28) = unaff_d9;
  *(ulong *)((long)register0x00000008 + -0x20) = unaff_d8;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x30;
  *(long *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  if (cRam00000000083073f1 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8,0);
    cRam00000000083073f1 = '\x01';
    uVar1 = extraout_x1;
  }
  lVar3 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  uVar5 = *(undefined4 *)(lVar3 + 0x18);
  uVar6 = *(undefined4 *)(lVar3 + 0x1c);
  uVar7 = *(undefined4 *)(lVar3 + 0x20);
  *(undefined8 *)((long)register0x00000008 + -0x20) =
       *(undefined8 *)((long)register0x00000008 + -0x18);
  *(undefined8 *)((long)register0x00000008 + -0x10) =
       *(undefined8 *)((long)register0x00000008 + -0x10);
  *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
  *(uint *)((long)register0x00000008 + -0x2c) = param_1;
  *(uint *)((long)register0x00000008 + -0x28) = param_2;
  *(uint *)((long)register0x00000008 + -0x24) = param_3;
  *(undefined4 *)((long)register0x00000008 + -0x38) = uVar5;
  *(undefined4 *)((long)register0x00000008 + -0x34) = uVar6;
  *(undefined4 *)((long)register0x00000008 + -0x30) = uVar7;
  if ((bRam000000000831c921 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02708,uVar1);
    bRam000000000831c921 = 1;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *(long *)(lVar2 + 0x10);
  if (lVar3 == 0) {
    auVar8 = ThrowHelper_ThrowNullReferenceException(lVar2);
    *(undefined **)((long)register0x00000008 + -0x70) = &UNK_074039e4;
    *(undefined8 *)((long)register0x00000008 + -0x60) = unaff_x22;
    *(undefined8 *)((long)register0x00000008 + -0x58) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0x50) = 0;
    *(long *)((long)register0x00000008 + -0x48) = lVar2;
    if (pcRam000000000831c9b8 == (code *)0x0) {
      pcRam000000000831c9b8 = (code *)func_0x0349d650(&UNK_0154d1ee);
    }
                    /* WARNING: Could not recover jumptable at 0x07403a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000831c9b8)(auVar8._0_8_,auVar8._8_8_,param_6);
    return;
  }
  if (pcRam000000000831c9b8 == (code *)0x0) {
    pcRam000000000831c9b8 = (code *)func_0x0349d650(&UNK_0154d1ee);
  }
  (*pcRam000000000831c9b8)
            (lVar3,(undefined1 *)((long)register0x00000008 + -0x2c),
             (undefined1 *)((long)register0x00000008 + -0x38));
  return;
}
//## Counter+Spark.ShowLabel :: private void ShowLabel(bool on) { }
void Counter+Spark_ShowLabel(long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  
  if ((bRam00000000083080d8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e65740);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76798);
    func_0x0349d694(PTR_DAT_07e71308);
    func_0x0349d694(PTR_DAT_07e767a0);
    bRam00000000083080d8 = 1;
  }
  puVar1 = PTR_DAT_07e64410;
  if ((param_2 & 1) == 0) {
    if (*(char *)(param_1 + 0x1a4) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x1a4) = 0;
LAB_038d041c:
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    return;
  }
  if (*(long *)(param_1 + 0x180) == 0) {
    lVar2 = *(long *)PTR_DAT_07e64410;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    if (*(long *)(*(long *)(lVar2 + 0xb8) + 0x30) != 0) {
      Counter+Spark_BuildLabel(param_1);
    }
    if (*(long *)(param_1 + 0x180) == 0) {
      return;
    }
  }
  plVar3 = *(long **)(param_1 + 0x198);
  lVar4 = *(long *)PTR_DAT_07e63c38;
  lVar2 = *(long *)(lVar4 + 0x38);
  if (lVar2 == 0) {
    func_0x034d6de8(lVar4);
    lVar2 = *(long *)(lVar4 + 0x38);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = func_0x034d6d8c();
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = *(long *)(*(long *)(lVar4 + 0x38) + 0x10);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = func_0x034d6d8c();
  }
  uVar5 = **(undefined8 **)(lVar2 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_07e64678 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e64678);
  }
  uVar5 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e76798,*(undefined8 *)PTR_DAT_07e767a0,uVar5,0);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x518))(plVar3,uVar5,*(undefined8 *)(*plVar3 + 0x520));
    plVar3 = *(long **)(param_1 + 0x198);
    if (plVar3 != (long *)0x0) {
      uVar5 = (**(code **)(*plVar3 + 0x508))(plVar3,*(undefined8 *)(*plVar3 + 0x510));
      if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e64410);
      }
      fVar6 = (float)UiKit+<>c_Width(plVar3,uVar5,0);
      if (*(long *)(param_1 + 0x188) != 0) {
        fVar6 = fVar6 * *(float *)(param_1 + 0x1a8) + 44.0;
        RectTransform+ReapplyDrivenProperties_128(fVar6,0x42680000,*(long *)(param_1 + 0x188),0);
        if (*(long *)(param_1 + 0x180) != 0) {
          uVar5 = *(undefined8 *)(param_1 + 0x188);
          fVar7 = (float)UiLayer_140(*(long *)(param_1 + 0x180),0);
          UiKit+<>c_PlaceCentre(fVar7 * 0.5,0x42f20000,fVar6,0x42680000,uVar5,0);
          if ((*(long *)(param_1 + 0x188) != 0) &&
             (plVar3 = (long *)Transform+Enumerator_Find(*(long *)(param_1 + 0x188),
                                               *(undefined8 *)PTR_DAT_07e71308,0),
             plVar3 != (long *)0x0)) {
            if (*plVar3 != *(long *)PTR_DAT_07e65740) {
                    /* WARNING: Subroutine does not return */
              FUN_0349dcc0(plVar3);
            }
            RectTransform+ReapplyDrivenProperties_244(0xc1c00000,0xc1c00000,plVar3,0);
            RectTransform+ReapplyDrivenProperties_252(0x41c00000,0x41c00000,plVar3,0);
            if (*(long *)(param_1 + 0x180) != 0) {
              UiLayer_92(*(long *)(param_1 + 0x180),1,0);
              *(undefined1 *)(param_1 + 0x1a4) = 1;
              goto LAB_038d041c;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.ShowRoom :: private void ShowRoom(bool on) { }
void Counter+Spark_ShowRoom(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 byte param_6)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  puVar2 = PTR_DAT_07e639f0;
  if ((bRam00000000083080bd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e64870);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64c88);
    bRam00000000083080bd = 1;
  }
  uVar8 = *(undefined8 *)(param_5 + 200);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
  if ((uVar5 & 1) != 0) {
    if (*(long *)(param_5 + 200) == 0) goto LAB_038d0658;
    GameObject_SetActive(*(long *)(param_5 + 200),param_6 & 1,0);
  }
  puVar3 = PTR_DAT_07e64870;
  if (*(int *)(*(long *)PTR_DAT_07e64c88 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar4 = PTR_DAT_07e66308;
  Quality_CounterUp(param_6 & 1,0);
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  lVar7 = *(long *)puVar4;
  iVar1 = *(int *)(lVar7 + 0xe4);
  *(byte *)(*(long *)(lVar6 + 0xb8) + 0x70) = param_6 & 1;
  if (iVar1 == 0) {
    func_0x0349d814(lVar7);
  }
  DeviceLook+LookOrigin_PropsAtCounter(param_6 & 1,0);
  *(byte *)(param_5 + 0xec) = param_6 & 1;
  if (((param_6 & 1) != 0) && (*(char *)(param_5 + 0x150) != '\0')) {
    Counter+Spark_RedrawClock(param_5);
  }
  uVar8 = *(undefined8 *)(param_5 + 0xd0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  fVar11 = 0.0;
  lVar6 = *(long *)(param_5 + 0xd0);
  if ((param_6 & 1) != 0) {
    fVar11 = *(float *)(param_5 + 0xd8);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814(0);
    }
    fVar9 = (float)LookPreset_276(0);
    fVar11 = fVar11 * fVar9;
  }
  if (lVar6 != 0) {
    Light_136(fVar11,lVar6,0);
    fVar11 = *(float *)(param_5 + 0xdc);
    fVar9 = *(float *)(param_5 + 0xe0);
    fVar12 = *(float *)(param_5 + 0xe4);
    fVar13 = *(float *)(param_5 + 0xe8);
    lVar6 = *(long *)(param_5 + 0xd0);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar10 = (float)LookPreset_420(0);
    if (lVar6 != 0) {
      Light_144(fVar11 * fVar10,fVar9 * param_2,fVar12 * param_3,fVar13 * param_4,lVar6,0);
      lVar6 = *(long *)(param_5 + 0xd0);
      if (lVar6 != 0) {
        if ((bRam000000000831c127 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f023c0,param_6 & 1,0);
          bRam000000000831c127 = 1;
        }
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar7 = *(long *)(lVar6 + 0x10);
        if (lVar7 == 0) {
          ThrowHelper_ThrowNullReferenceException(lVar6,0);
        }
        if (pcRam000000000831c138 == (code *)0x0) {
          pcRam000000000831c138 = (code *)func_0x0349d650(&UNK_01577ed3);
        }
                    /* WARNING: Could not recover jumptable at 0x073ee5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831c138)(lVar7,param_6 & 1);
        return;
      }
    }
  }
LAB_038d0658:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.ShowWaitDots :: private void ShowWaitDots(bool on) { }
void Counter+Spark_ShowWaitDots(long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined4 uVar13;
  uint uStack_54;
  
  if ((bRam00000000083080da & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e76790);
    func_0x0349d694(PTR_DAT_07e71330);
    bRam00000000083080da = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  uStack_54 = 0;
  if (*(long *)(param_1 + 0x180) != 0) {
    uVar10 = *(undefined8 *)(param_1 + 0x188);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Equality(uVar10,0,0);
    if ((uVar6 & 1) != 0) {
      return;
    }
    if ((param_2 & 1) != 0) {
      lVar9 = *(long *)(param_1 + 0x1b0);
      if (lVar9 == 0) goto LAB_038d0140;
      if (*(int *)(lVar9 + 0x18) == 0) {
LAB_038d0144:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar10 = *(undefined8 *)(lVar9 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Equality(uVar10,0,0);
      puVar4 = PTR_DAT_07e76790;
      puVar3 = PTR_DAT_07e71330;
      puVar2 = PTR_DAT_07e64410;
      if ((uVar6 & 1) != 0) {
        uStack_54 = 0;
        do {
          uVar5 = uStack_54;
          plVar12 = *(long **)(param_1 + 0x1b0);
          uVar10 = Int32+int_ToString(&uStack_54,0);
          uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar10,0);
          uVar11 = *(undefined8 *)(param_1 + 0x188);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar2);
          }
          uVar7 = UiKit+<>c_Circle(0);
          lVar9 = UiKit+<>c_Img(0,0,0x41500000,0x41500000,uVar10,uVar11,uVar7,0,0);
          if (plVar12 == (long *)0x0) goto LAB_038d0140;
          if ((lVar9 != 0) &&
             (lVar8 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar12 + 0x40)), lVar8 == 0)) {
            uVar10 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar10,0);
          }
          if (*(uint *)(plVar12 + 3) <= uVar5) goto LAB_038d0144;
          plVar12[(long)(int)uVar5 + 4] = lVar9;
          func_0x0349d638(plVar12 + (long)(int)uVar5 + 4,lVar9);
          lVar9 = *(long *)(param_1 + 0x1b0);
          if (lVar9 == 0) goto LAB_038d0140;
          if (*(uint *)(lVar9 + 0x18) <= uStack_54) goto LAB_038d0144;
          plVar12 = *(long **)(lVar9 + (long)(int)uStack_54 * 8 + 0x20);
          UiKit+<>c_Hex(*(undefined8 *)puVar3,0);
          if (plVar12 == (long *)0x0) goto LAB_038d0140;
          (**(code **)(*plVar12 + 0x2a8))(plVar12,*(undefined8 *)(*plVar12 + 0x2b0));
          uStack_54 = uStack_54 + 1;
        } while ((int)uStack_54 < 3);
      }
    }
    lVar9 = 4;
    do {
      lVar8 = *(long *)(param_1 + 0x1b0);
      if (lVar8 == 0) goto LAB_038d0140;
      if ((ulong)*(uint *)(lVar8 + 0x18) <= lVar9 - 4U) goto LAB_038d0144;
      uVar10 = *(undefined8 *)(lVar8 + lVar9 * 8);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
      if ((uVar6 & 1) != 0) {
        lVar8 = *(long *)(param_1 + 0x1b0);
        if (lVar8 == 0) goto LAB_038d0140;
        if ((ulong)*(uint *)(lVar8 + 0x18) <= lVar9 - 4U) goto LAB_038d0144;
        lVar8 = *(long *)(lVar8 + lVar9 * 8);
        if ((lVar8 == 0) || (lVar8 = Component_148(lVar8,0), lVar8 == 0)) goto LAB_038d0140;
        GameObject_SetActive(lVar8,param_2 & 1,0);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 7);
    uVar10 = *(undefined8 *)(param_1 + 0x198);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar6 & 1) != 0) {
      if (*(long *)(param_1 + 0x198) == 0) {
LAB_038d0140:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Behaviour_128(*(long *)(param_1 + 0x198),(param_2 ^ 0xffffffff) & 1,0);
    }
    uVar13 = 0;
    if ((param_2 & 1) == 0) {
      uVar13 = 0xbf800000;
    }
    *(undefined4 *)(param_1 + 0x1b8) = uVar13;
    Counter+Spark_TickWaitDots(param_1);
  }
  return;
}
//## Counter+Spark.Smoothstep :: private static float Smoothstep(float x, float a, float b) { }
float Counter+Spark_Smoothstep(float param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((param_2 < param_1) && (fVar1 = 1.0, param_1 < param_3)) {
    fVar1 = (param_1 - param_2) / (param_3 - param_2);
    fVar1 = fVar1 * fVar1 * (3.0 - (fVar1 + fVar1));
  }
  return fVar1;
}
//## Counter+Spark.Soft :: private static float Soft(float u, float edge) { }
float Counter+Spark_Soft(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  if (1.0 - param_1 <= param_1) {
    param_1 = 1.0 - param_1;
  }
  param_1 = param_1 / param_2;
  fVar2 = 1.0;
  if (param_1 <= 1.0) {
    fVar2 = param_1;
  }
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = fVar2;
  }
  fVar2 = fVar1 * fVar1 * 3.0 - fVar1 * fVar1 * (fVar1 + fVar1);
  return fVar2 + (1.0 - fVar2) * 0.0;
}
//## Counter+Spark.Sparkle :: private void Sparkle(Vector3 at, Color color, int count, float spread, bool ring) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_Sparkle(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,long param_9,int param_10,ulong param_11)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined *puVar9;
  undefined *puVar10;
  bool bVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fStack_e0;
  float fStack_dc;
  float fStack_a8;
  float fStack_a4;
  
  if ((bRam00000000083080d6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e6f090);
    func_0x0349d694(PTR_DAT_07e6c8d0);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e76d58);
    func_0x0349d694(PTR_DAT_07e66588);
    func_0x0349d694(PTR_DAT_07e6f098);
    func_0x0349d694(PTR_DAT_07e6f0a0);
    func_0x0349d694(PTR_DAT_07e65e60);
    func_0x0349d694(PTR_DAT_07e76d60);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e76d68);
    func_0x0349d694(PTR_DAT_07e66cf0);
    func_0x0349d694(PTR_DAT_07e66cf8);
    func_0x0349d694(PTR_DAT_07e73cc8);
    func_0x0349d694(PTR_DAT_07e76d70);
    bRam00000000083080d6 = 1;
  }
  if (*(long *)(param_9 + 0x170) == 0) {
    uVar12 = Resources_Load(*(undefined8 *)PTR_DAT_07e76d70,*(undefined8 *)PTR_DAT_07e65e60);
    *(undefined8 *)(param_9 + 0x170) = uVar12;
    func_0x0349d638(param_9 + 0x170,uVar12);
  }
  puVar10 = PTR_DAT_07e766e8;
  if (*(long *)(param_9 + 0x178) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar12 = Counter+Spark_Quad(ZEXT816(0xbf000000),0x3f000000,0xbf000000,0x3f000000);
    *(undefined8 *)(param_9 + 0x178) = uVar12;
    func_0x0349d638(param_9 + 0x178,uVar12);
  }
  puVar9 = PTR_DAT_07e640a8;
  fVar8 = _UNK_0159d8d8;
  fVar7 = _UNK_0159ccd4;
  if (0 < param_10) {
    auVar27 = NEON_fmov(0x3f800000,4);
    fVar4 = _UNK_0159ccd4;
    if (_UNK_0159ccd4 <= param_8 * 0.25) {
      fVar4 = param_8 * 0.25;
    }
    fVar31 = 0.5;
    if (0.5 <= param_8 * _UNK_0159dc30) {
      fVar31 = param_8 * _UNK_0159dc30;
    }
    bVar11 = (param_11 & 1) == 0;
    fVar29 = param_8 * _UNK_0159ce08;
    param_5 = param_5 + (auVar27._4_4_ - param_5) * 0.55;
    param_6 = param_6 + (auVar27._8_4_ - param_6) * 0.55;
    param_7 = param_7 + (auVar27._12_4_ - param_7) * 0.55;
    uVar12 = CONCAT44(param_7,param_6);
    fVar5 = _UNK_0159c990;
    fVar6 = _UNK_0159da4c;
    if (bVar11) {
      fVar29 = 0.0;
      fVar5 = _UNK_0159da40;
      fVar6 = _UNK_0159c990;
    }
    uVar3 = CONCAT44(param_5,param_4 + (auVar27._0_4_ - param_4) * 0.55);
    fVar30 = _UNK_0159c990;
    if (bVar11) {
      fVar30 = 0.5;
    }
    do {
      plVar13 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e64278,2);
      uVar18 = *(undefined8 *)PTR_DAT_07e6f098;
      if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
        func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
      }
      lVar14 = Type_GetTypeFromHandle(uVar18,0);
      if (plVar13 == (long *)0x0) goto LAB_038dd3b4;
      if ((lVar14 != 0) &&
         (lVar15 = func_0x0349d818(lVar14,*(undefined8 *)(*plVar13 + 0x40)), lVar15 == 0)) {
LAB_038dd3bc:
        uVar12 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar12,0);
      }
      if ((int)plVar13[3] == 0) {
LAB_038dd3b8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      plVar13[4] = lVar14;
      func_0x0349d638(plVar13 + 4,lVar14);
      lVar14 = Type_GetTypeFromHandle(*(undefined8 *)PTR_DAT_07e6f0a0,0);
      if ((lVar14 != 0) &&
         (lVar15 = func_0x0349d818(lVar14,*(undefined8 *)(*plVar13 + 0x40)), lVar15 == 0))
      goto LAB_038dd3bc;
      if ((*(uint *)(plVar13 + 3) & 0xfffffffe) == 0) goto LAB_038dd3b8;
      plVar13[5] = lVar14;
      func_0x0349d638(plVar13 + 5,lVar14);
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
      GameObject_GameObject(lVar14,*(undefined8 *)PTR_DAT_07e73cc8,plVar13,0);
      if ((lVar14 == 0) || (lVar15 = GameObject_148(lVar14,0), lVar15 == 0)) {
LAB_038dd3b4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Transform+Enumerator_SetParent(lVar15,*(undefined8 *)(param_9 + 0x18),0,0);
      lVar15 = GameObject_GetComponent(lVar14,*(undefined8 *)PTR_DAT_07e6f090);
      if (lVar15 == 0) goto LAB_038dd3b4;
      MeshFilter_180(lVar15,*(undefined8 *)(param_9 + 0x178),0);
      uVar18 = *(undefined8 *)(param_9 + 0x148);
      lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66588);
      Material_Material(lVar15,uVar18,0);
      if (lVar15 == 0) goto LAB_038dd3b4;
      Material_172(lVar15,4000,0);
      Material_SetTexture(lVar15,*(undefined8 *)PTR_DAT_07e66cf8,*(undefined8 *)(param_9 + 0x170),0);
      Material_SetFloat(lVar15,*(undefined8 *)PTR_DAT_07e76d68,0);
      auVar27._8_8_ = uVar12;
      auVar27._0_8_ = uVar3;
      Material_SetColor(auVar27,param_5,param_6,param_7,lVar15,*(undefined8 *)PTR_DAT_07e66cf0,0);
      lVar16 = GameObject_GetComponent(lVar14,*(undefined8 *)PTR_DAT_07e6c8d0);
      if (lVar16 == 0) goto LAB_038dd3b4;
      Renderer_4(lVar16,lVar15,0);
      Renderer_128(lVar16,0,0);
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar19 = (float)Random+State_40(0);
      fVar20 = (float)Random+State_40(0);
      fVar21 = (float)Random+State_40(0);
      if ((param_11 & 1) == 0) {
        if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar23 = (float)Random+State_40(0);
        fVar23 = fVar23 * _UNK_0159da3c;
        fVar22 = _UNK_0159d468;
      }
      else {
        if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar22 = (float)Random+State_40(0);
        fVar23 = (float)Random+State_40(0);
        fVar23 = fVar22 * fVar23 * 0.75;
        fVar22 = fVar8;
      }
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar24 = (float)Random+State_40(0);
      fVar25 = (float)Random+State_40(0);
      fVar26 = (float)Random+State_40(0);
      if ((param_11 & 1) == 0) {
        fVar26 = fVar26 + -0.5 + fVar26 + -0.5;
        fStack_e0 = (fVar19 + -0.5) * param_8;
        fStack_dc = (fVar21 + -0.5) * param_8;
        fVar19 = fVar24 + -0.5 + fVar24 + -0.5;
        fVar21 = fVar25 + fVar25 + 1.5;
      }
      else {
        if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Random+State_40(0);
        fVar19 = (float)Random+State_40(0);
        fVar26 = fVar19 * 11.0 + 5.0;
        fVar21 = (float)Random+State_40(0);
        func_0x07a3c330(&fStack_a4,&fStack_a8);
        fVar19 = fStack_a8 * fVar26;
        fVar26 = fStack_a4 * fVar26;
        fVar21 = fVar21 * _UNK_0159d088 + fVar7;
        fVar24 = (float)Random+State_40(0);
        fVar20 = (float)Random+State_40(0);
        fVar25 = (float)Random+State_40(0);
        fStack_e0 = (fVar24 + -0.5) * param_8 * 1.2;
        fStack_dc = (fVar25 + -0.5) * param_8 * 1.2;
      }
      lVar16 = GameObject_148(lVar14,0);
      if (lVar16 == 0) goto LAB_038dd3b4;
      Transform+Enumerator_140(param_1 + fStack_e0,param_2 + fVar20 * param_8 * _UNK_0159da3c,
                      param_3 + fStack_dc,lVar16,0);
      lVar16 = GameObject_148(lVar14,0);
      if (cRam00000000083073e9 == '\0') {
        func_0x0349d694(puVar9);
        cRam00000000083073e9 = '\x01';
      }
      if (lVar16 == 0) goto LAB_038dd3b4;
      lVar17 = *(long *)(*(long *)puVar9 + 0xb8);
      uVar18 = *(undefined8 *)(lVar17 + 0xc);
      auVar28._0_4_ = (float)uVar18 * 0.001;
      auVar28._4_4_ = (float)((ulong)uVar18 >> 0x20) * 0.001;
      auVar28._8_8_ = 0;
      Transform+Enumerator_140(auVar28,auVar28._4_4_,*(float *)(lVar17 + 0x14) * _UNK_0159db8c,lVar16,0);
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar20 = (float)Random+State_40(0);
      lVar17 = *(long *)(param_9 + 0x168);
      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e76d60);
      Counter+Spark_Spark(lVar16,0);
      uVar18 = GameObject_148(lVar14,0);
      if (lVar16 == 0) goto LAB_038dd3b4;
      *(undefined8 *)(lVar16 + 0x10) = uVar18;
      fVar20 = fVar20 * fVar30 + fVar5;
      func_0x0349d638();
      *(long *)(lVar16 + 0x18) = lVar15;
      func_0x0349d638((long *)(lVar16 + 0x18),lVar15);
      lVar14 = *(long *)puVar10;
      *(float *)(lVar16 + 0x20) = fVar31 * fVar19;
      *(float *)(lVar16 + 0x24) = fVar31 * fVar21;
      *(float *)(lVar16 + 0x28) = fVar31 * fVar26;
      *(float *)(lVar16 + 0x2c) = fVar20;
      iVar1 = *(int *)(lVar14 + 0xe4);
      *(float *)(lVar16 + 0x30) = fVar20;
      *(float *)(lVar16 + 0x34) = fVar4 * (fVar23 + fVar22);
      *(float *)(lVar16 + 0x38) = fVar6;
      *(float *)(lVar16 + 0x3c) = fVar29;
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      fVar19 = (float)Random+State_40(0);
      *(undefined8 *)(lVar16 + 0x4c) = uVar12;
      *(undefined8 *)(lVar16 + 0x44) = uVar3;
      *(float *)(lVar16 + 0x40) = (fVar19 + -0.5) * 0.5;
      if (lVar17 == 0) goto LAB_038dd3b4;
      lVar14 = *(long *)(lVar17 + 0x10);
      lVar15 = *(long *)PTR_DAT_07e76d58;
      *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
      if (lVar14 == 0) goto LAB_038dd3b4;
      uVar2 = *(uint *)(lVar17 + 0x18);
      if (uVar2 < *(uint *)(lVar14 + 0x18)) {
        *(uint *)(lVar17 + 0x18) = uVar2 + 1;
        plVar13 = (long *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
        *plVar13 = lVar16;
        func_0x0349d638(plVar13,lVar16);
      }
      else {
        func_0x04d02eec(lVar17,lVar16,
                        *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      param_10 = param_10 + -1;
    } while (param_10 != 0);
  }
  return;
}
//## Counter+Spark.Tap :: public bool Tap(Vector2 stage) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool Counter+Spark_Tap(long param_1)

{
  char cVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  
  cVar1 = *(char *)(param_1 + 0x20);
  if (cVar1 != '\0') {
    plVar3 = (long *)(param_1 + 0x70);
    if (*plVar3 == 0) {
      if (*(char *)(param_1 + 0xb8) == '\0') {
        *(undefined1 *)(param_1 + 0x58) = 1;
        if (*(long *)(param_1 + 0x60) == 0) goto LAB_038d0870;
        Counter+Gate_Fire(*(long *)(param_1 + 0x60));
      }
    }
    else if (((_UNK_0159d468 <= *(float *)(param_1 + 0xbc) - *(float *)(param_1 + 0xc0)) &&
             (*(long *)(param_1 + 0x78) != 0)) && (uVar2 = Counter+Spark_HitParcel(), (uVar2 & 1) != 0)) {
      lVar4 = *plVar3;
      *plVar3 = 0;
      func_0x0349d638(plVar3,0);
      if (lVar4 == 0) {
LAB_038d0870:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
    }
  }
  return cVar1 != '\0';
}
//## Counter+Spark.Tick :: public void Tick(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_Tick(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  undefined8 uStack_90;
  float fStack_88;
  
  if ((bRam00000000083080b3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e767e0);
    func_0x0349d694(PTR_DAT_07e767e8);
    func_0x0349d694(PTR_DAT_07e767f0);
    func_0x0349d694(PTR_DAT_07e767f8);
    func_0x0349d694(PTR_DAT_07e76800);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam00000000083080b3 = 1;
  }
  Counter+Spark_TickWindowLight(param_1,param_2);
  Counter+Spark_KeepHidden(param_2);
  Counter+Spark_TickWaitDots(param_2);
  fVar21 = _UNK_0159d9c0;
  fVar19 = _UNK_0159d270;
  if (param_1 <= _UNK_0159d270) {
    fVar19 = param_1;
  }
  *(float *)(param_2 + 0xbc) = *(float *)(param_2 + 0xbc) + param_1;
  fVar20 = *(float *)(param_2 + 0x88) + fVar19 * fVar21;
  fVar21 = 0.0;
  if (0.0 <= fVar20) {
    fVar21 = fVar20;
  }
  *(float *)(param_2 + 0x88) = fVar21;
  puVar13 = PTR_DAT_07e767f0;
  puVar12 = PTR_DAT_07e767e0;
  puVar11 = PTR_DAT_07e639f0;
  fVar10 = _UNK_0159dc58;
  fVar9 = _UNK_0159db90;
  fVar8 = _UNK_0159d93c;
  fVar7 = _UNK_0159d834;
  fVar6 = _UNK_0159d4f0;
  fVar5 = _UNK_0159d374;
  fVar4 = _UNK_0159d324;
  fVar3 = _UNK_0159d27c;
  fVar2 = _UNK_0159d1e4;
  fVar1 = _UNK_0159cff0;
  fVar20 = _UNK_0159cec4;
  fVar21 = _UNK_0159c990;
  if (*(long *)(param_2 + 0xb0) == 0) {
LAB_038d1810:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar17 = *(int *)(*(long *)(param_2 + 0xb0) + 0x18);
  if (-1 < iVar17 + -1) {
    do {
      if (*(long *)(param_2 + 0xb0) == 0) goto LAB_038d1810;
      iVar17 = iVar17 + -1;
      lVar14 = func_0x04d02c1c(*(long *)(param_2 + 0xb0),iVar17,*(undefined8 *)puVar13);
      if (lVar14 == 0) goto LAB_038d1810;
      uVar18 = *(undefined8 *)(lVar14 + 0x10);
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar15 = Object+MarshalledUnityObject_op_Equality(uVar18,0,0);
      if (((uVar15 & 1) == 0) && (*(long *)(param_2 + 0xa8) != lVar14)) {
        fVar30 = *(float *)(param_2 + 0x88);
        fVar27 = fVar19 + *(float *)(lVar14 + 100);
        fVar25 = (1.0 - fVar30) * fVar7;
        *(float *)(lVar14 + 100) = fVar27;
        fVar22 = (float)func_0x07a3c340(fVar25);
        fVar24 = *(float *)(lVar14 + 0x54);
        fVar25 = (float)func_0x07a3c340(fVar25 + fVar25);
        fVar23 = (float)func_0x07a3c340(fVar27 * fVar6);
        fVar29 = *(float *)(lVar14 + 0x48);
        fVar26 = *(float *)(lVar14 + 0x4c);
        uVar28 = *(undefined4 *)(lVar14 + 0x50);
        fVar27 = (float)func_0x07a3c340(fVar27 * fVar4);
        if ((*(long *)(lVar14 + 0x10) == 0) ||
           (lVar16 = GameObject_148(*(long *)(lVar14 + 0x10),0), lVar16 == 0)) goto LAB_038d1810;
        Transform+Enumerator_140(fVar29 + fVar27 * fVar24 * fVar1,fVar26 + fVar24 * fVar30 * fVar22 * fVar5,
                        uVar28,lVar16,0);
        if ((*(long *)(lVar14 + 0x10) == 0) ||
           (lVar16 = GameObject_148(*(long *)(lVar14 + 0x10),0), lVar16 == 0)) goto LAB_038d1810;
        fVar22 = fVar30 * fVar25 * fVar3;
        Transform+Enumerator_140((fVar23 * fVar10 * fVar20 + 1.0 + fVar22 * -0.5) * *(float *)(lVar14 + 0x58)
                        ,(fVar23 * fVar10 + 1.0 + fVar22) * *(float *)(lVar14 + 0x5c),
                        *(undefined4 *)(lVar14 + 0x60),lVar16,0);
        if (*(long *)(lVar14 + 0x10) == 0) goto LAB_038d1810;
        lVar16 = GameObject_148(*(long *)(lVar14 + 0x10),0);
        fVar22 = (float)func_0x07a3c340(*(float *)(lVar14 + 100) * fVar21);
        uStack_90 = 0;
        fStack_88 = fVar22 * fVar8 * fVar2 * fVar9;
        Quaternion_Internal_FromEulerRad(&uStack_90,0);
        if (lVar16 == 0) goto LAB_038d1810;
        Transform+Enumerator_140(lVar16,0);
      }
      else {
        if (*(long *)(param_2 + 0xb0) == 0) goto LAB_038d1810;
        func_0x04d047a0(*(long *)(param_2 + 0xb0),iVar17,*(undefined8 *)puVar12);
      }
    } while (0 < iVar17);
  }
  if (*(long *)(param_2 + 0x80) != 0) {
    Counter+Spark_FitClip(param_2);
  }
  if (*(char *)(param_2 + 0x90) != '\0') {
    uVar18 = func_0x0508babc((char *)(param_2 + 0x90),*(undefined8 *)PTR_DAT_07e76800);
    Counter+Spark_FitClip(param_2,uVar18);
  }
  Counter+Spark_TickSparks(fVar19,param_2);
  Counter+Spark_TickLabel(fVar19,param_2);
  return;
}
//## Counter+Spark.TickLabel :: private void TickLabel(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_TickLabel(float param_1,long param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam00000000083080dc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64410);
    bRam00000000083080dc = 1;
  }
  if (*(long *)(param_2 + 0x180) == 0) {
    return;
  }
  if (*(float *)(param_2 + 0x1a0) < 0.0) {
    return;
  }
  param_1 = *(float *)(param_2 + 0x1a0) + param_1;
  fVar3 = param_1 / _UNK_0159d468;
  lVar1 = *(long *)PTR_DAT_07e64410;
  *(float *)(param_2 + 0x1a0) = param_1;
  fVar6 = 1.0;
  if (fVar3 <= 1.0) {
    fVar6 = fVar3;
  }
  fVar2 = 0.0;
  if (0.0 <= fVar3) {
    fVar2 = fVar6;
  }
  if (*(int *)(lVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar6 = _UNK_0159d78c;
  fVar2 = (float)UiKit+<>c_Bezier(_UNK_0159d78c,_UNK_0159d4f0,0x3f000000,0x3f800000,fVar2,0);
  fVar4 = *(float *)(param_2 + 0x1a0) * 4.0;
  fVar3 = 1.0;
  if (fVar4 <= 1.0) {
    fVar3 = fVar4;
  }
  fVar5 = 0.0;
  if (0.0 <= fVar4) {
    fVar5 = fVar3;
  }
  fVar3 = (float)UiKit+<>c_EaseCss(fVar5,0);
  if (*(long *)(param_2 + 0x188) != 0) {
    fVar4 = fVar2 * _UNK_0159d0d0 + 1.0;
    if (*(char *)(param_2 + 0x1a4) != '\0') {
      fVar4 = fVar2 * _UNK_0159d408 + _UNK_0159ccd4;
    }
    Transform+Enumerator_140(fVar4,fVar4,0x3f800000,*(long *)(param_2 + 0x188),0);
    if (*(long *)(param_2 + 400) != 0) {
      fVar2 = 1.0 - fVar3;
      if (*(char *)(param_2 + 0x1a4) != '\0') {
        fVar2 = fVar3;
      }
      CanvasGroup_136(fVar2,*(long *)(param_2 + 400),0);
      if ((*(char *)(param_2 + 0x1a4) == '\0') && (fVar6 <= *(float *)(param_2 + 0x1a0))) {
        if (*(long *)(param_2 + 0x180) == 0) goto LAB_038d2458;
        UiLayer_92(*(long *)(param_2 + 0x180),0,0);
        *(undefined4 *)(param_2 + 0x1a0) = 0xbf800000;
      }
      return;
    }
  }
LAB_038d2458:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.TickSparks :: private void TickSparks(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_TickSparks(float param_1,undefined1 param_2 [16],float param_3,long param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  undefined8 uStack_b0;
  float fStack_a8;
  
  if ((bRam00000000083080d7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e76818);
    func_0x0349d694(PTR_DAT_07e76820);
    func_0x0349d694(PTR_DAT_07e76828);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66cf0);
    bRam00000000083080d7 = 1;
  }
  if (((*(long *)(param_4 + 0x10) != 0) &&
      (lVar14 = *(long *)(*(long *)(param_4 + 0x10) + 0x50), lVar14 != 0)) &&
     (lVar14 = *(long *)(lVar14 + 0x10), lVar14 != 0)) {
    lVar14 = Component_148(lVar14,0);
    puVar12 = PTR_DAT_07e76828;
    puVar11 = PTR_DAT_07e76818;
    puVar10 = PTR_DAT_07e65590;
    puVar9 = PTR_DAT_07e640a8;
    puVar8 = PTR_DAT_07e639f0;
    fVar7 = _UNK_0159db90;
    fVar6 = _UNK_0159db8c;
    fVar5 = _UNK_0159d8f0;
    fVar4 = _UNK_0159d8d8;
    fVar3 = _UNK_0159d5b4;
    fVar2 = _UNK_0159d004;
    fVar1 = _UNK_0159ceb8;
    lVar15 = *(long *)(param_4 + 0x168);
    if (lVar15 != 0) {
      uVar28 = (ulong)(uint)_UNK_0159ccd4;
      iVar17 = 0;
      fVar21 = param_1 * _UNK_0159ccd4;
      do {
        if (*(int *)(lVar15 + 0x18) <= iVar17) {
          return;
        }
        lVar15 = func_0x04d02c1c(lVar15,iVar17,*(undefined8 *)puVar12);
        if (lVar15 == 0) break;
        fVar22 = *(float *)(lVar15 + 0x2c) - param_1;
        *(float *)(lVar15 + 0x2c) = fVar22;
        if (fVar22 <= 0.0) {
LAB_038d2020:
          uVar19 = *(undefined8 *)(lVar15 + 0x10);
          if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
          if ((uVar13 & 1) != 0) {
            if (*(long *)(lVar15 + 0x10) == 0) break;
            uVar19 = Component_148(*(long *)(lVar15 + 0x10),0);
            lVar20 = *(long *)puVar10;
            if (*(int *)(lVar20 + 0xe4) == 0) {
              func_0x0349d814(lVar20);
            }
            Level+ToolRig_Kill(uVar19,0);
          }
          uVar19 = *(undefined8 *)(lVar15 + 0x18);
          if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
          if ((uVar13 & 1) != 0) {
            uVar19 = *(undefined8 *)(lVar15 + 0x18);
            if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Level+ToolRig_Kill(uVar19,0);
          }
          if (*(long *)(param_4 + 0x168) == 0) break;
          iVar18 = iVar17 + -1;
          func_0x04d047a0(*(long *)(param_4 + 0x168),iVar17,*(undefined8 *)puVar11);
        }
        else {
          uVar19 = *(undefined8 *)(lVar15 + 0x10);
          if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
          fVar22 = (float)uVar28;
          if ((uVar13 & 1) == 0) goto LAB_038d2020;
          lVar20 = *(long *)(lVar15 + 0x10);
          if (lVar20 == 0) break;
          fVar23 = (float)Transform+Enumerator_148(lVar20,0);
          Transform+Enumerator_140(fVar23 + *(float *)(lVar15 + 0x20) * param_1,
                          fVar22 + *(float *)(lVar15 + 0x24) * param_1,
                          param_3 + *(float *)(lVar15 + 0x28) * param_1,lVar20,0);
          fVar30 = *(float *)(lVar15 + 0x28);
          fVar22 = (float)func_0x07a3c410(*(undefined4 *)(lVar15 + 0x38),param_1 * 60.0);
          fVar23 = (float)((ulong)*(undefined8 *)(lVar15 + 0x20) >> 0x20) * fVar22;
          *(ulong *)(lVar15 + 0x20) =
               CONCAT44(fVar23,(float)*(undefined8 *)(lVar15 + 0x20) * fVar22);
          *(float *)(lVar15 + 0x28) = fVar30 * fVar22;
          if (0.0 < *(float *)(lVar15 + 0x3c)) {
            *(float *)(lVar15 + 0x24) = fVar23 - *(float *)(lVar15 + 0x3c) * param_1;
          }
          fVar23 = *(float *)(lVar15 + 0x34);
          fVar22 = 1.0 - *(float *)(lVar15 + 0x2c) / *(float *)(lVar15 + 0x30);
          if (fVar4 <= fVar22) {
            fVar30 = ((fVar22 + fVar5) / fVar3) * 0.75 + 1.0;
          }
          else {
            fVar30 = fVar22 / fVar4;
          }
          fVar22 = (float)func_0x07a3c340(fVar22 * 30.0);
          lVar20 = *(long *)(lVar15 + 0x10);
          if (cRam00000000083073e9 == '\0') {
            func_0x0349d694(puVar9);
            cRam00000000083073e9 = '\x01';
          }
          if (lVar20 == 0) break;
          lVar16 = *(long *)(*(long *)puVar9 + 0xb8);
          fVar23 = (fVar22 * fVar1 + 1.0) * fVar23 * fVar30;
          fVar22 = fVar6;
          if (fVar6 <= fVar23) {
            fVar22 = fVar23;
          }
          Transform+Enumerator_140(fVar22 * *(float *)(lVar16 + 0xc),fVar22 * *(float *)(lVar16 + 0x10),
                          fVar22 * *(float *)(lVar16 + 0x14),lVar20,0);
          if (*(long *)(lVar15 + 0x18) == 0) break;
          fVar23 = (*(float *)(lVar15 + 0x2c) / *(float *)(lVar15 + 0x30)) * 2.5;
          fVar30 = *(float *)(lVar15 + 0x4c);
          fVar22 = 1.0;
          if (fVar23 <= 1.0) {
            fVar22 = fVar23;
          }
          Material_SetColor(*(undefined4 *)(lVar15 + 0x44),*(undefined4 *)(lVar15 + 0x48),
                          *(long *)(lVar15 + 0x18),*(undefined8 *)PTR_DAT_07e66cf0,0);
          *(float *)(lVar15 + 0x40) = fVar21 + *(float *)(lVar15 + 0x40);
          if (lVar14 == 0) break;
          lVar20 = *(long *)(lVar15 + 0x10);
          fVar26 = fVar21;
          fVar24 = (float)Transform+Enumerator_144(lVar14,0);
          uStack_b0 = 0;
          fStack_a8 = *(float *)(lVar15 + 0x40) * fVar2 * fVar7;
          fVar23 = fVar30;
          fVar29 = fVar22;
          fVar27 = fVar7;
          fVar25 = (float)Quaternion_Internal_FromEulerRad(&uStack_b0,0);
          if (lVar20 == 0) break;
          param_3 = (fVar24 * fVar27 + fVar22 * fVar23 + fVar30 * fVar29) - fVar26 * fVar25;
          uVar28 = (ulong)(uint)((fVar30 * fVar25 + fVar22 * fVar27 + fVar26 * fVar29) -
                                fVar24 * fVar23);
          Transform+Enumerator_140((fVar26 * fVar23 + fVar22 * fVar25 + fVar24 * fVar29) - fVar30 * fVar27,
                          uVar28,param_3,
                          ((fVar22 * fVar29 - fVar24 * fVar25) - fVar26 * fVar27) - fVar30 * fVar23,
                          lVar20,0);
          iVar18 = iVar17;
        }
        lVar15 = *(long *)(param_4 + 0x168);
        iVar17 = iVar18 + 1;
      } while (lVar15 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.TickWaitDots :: private void TickWaitDots() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_TickWaitDots(undefined1 param_1 [16],float param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if ((bRam00000000083080db & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64410);
    bRam00000000083080db = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  if (0.0 <= *(float *)(param_3 + 0x1b8)) {
    uVar8 = *(undefined8 *)(param_3 + 0x188);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Object+MarshalledUnityObject_op_Equality(uVar8,0,0);
    if ((uVar4 & 1) == 0) {
      fVar14 = *(float *)(param_3 + 0x1b8);
      fVar10 = (float)Time_40(0);
      *(float *)(param_3 + 0x1b8) = fVar14 + fVar10;
      if (*(long *)(param_3 + 0x188) == 0) {
LAB_038d1b5c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar11 = (float)RectTransform+ReapplyDrivenProperties_132(*(long *)(param_3 + 0x188),0);
      puVar3 = PTR_DAT_07e64410;
      fVar14 = _UNK_0159d148;
      fVar10 = _UNK_0159ce08;
      uVar4 = 0;
      iVar9 = -0x18;
      do {
        lVar7 = *(long *)(param_3 + 0x1b0);
        if (lVar7 == 0) goto LAB_038d1b5c;
        if (*(uint *)(lVar7 + 0x18) <= uVar4) goto LAB_038d1b60;
        uVar8 = *(undefined8 *)(lVar7 + uVar4 * 8 + 0x20);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
        if ((uVar5 & 1) != 0) {
          iVar1 = *(int *)(*(long *)puVar3 + 0xe4);
          fVar15 = (float)(int)uVar4 * fVar14;
          fVar12 = *(float *)(param_3 + 0x1b8) - fVar15;
          fVar12 = fVar12 - (float)(int)(fVar12 / fVar10) * fVar10;
          fVar13 = fVar10;
          if (fVar12 <= fVar10) {
            fVar13 = fVar12;
          }
          fVar16 = 0.0;
          if (0.0 <= fVar12) {
            fVar16 = fVar13 / fVar10;
          }
          if (0.5 <= fVar16) {
            if (iVar1 == 0) {
              func_0x0349d814();
            }
            fVar13 = (float)UiKit+<>c_EaseInOutCss(fVar16 + -0.5 + fVar16 + -0.5,0);
            fVar13 = 1.0 - fVar13;
          }
          else {
            if (iVar1 == 0) {
              func_0x0349d814();
            }
            fVar13 = (float)UiKit+<>c_EaseInOutCss(fVar16 + fVar16,0);
          }
          lVar7 = *(long *)(param_3 + 0x1b0);
          fVar12 = 0.0;
          if (fVar15 <= *(float *)(param_3 + 0x1b8)) {
            fVar12 = fVar13;
          }
          if (lVar7 == 0) goto LAB_038d1b5c;
          if (*(uint *)(lVar7 + 0x18) <= uVar4) {
LAB_038d1b60:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar7 = *(long *)(lVar7 + uVar4 * 8 + 0x20);
          if (lVar7 == 0) goto LAB_038d1b5c;
          uVar8 = Graphic_108(lVar7,0);
          lVar7 = *(long *)puVar3;
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814(lVar7);
          }
          UiKit+<>c_PlaceCentre(fVar11 * 0.5 + (float)iVar9,param_2 * 0.5 + 2.0 + fVar12 * -5.0,0x41500000
                          ,0x41500000,uVar8,0);
          lVar7 = *(long *)(param_3 + 0x1b0);
          if (lVar7 == 0) goto LAB_038d1b5c;
          if (*(uint *)(lVar7 + 0x18) <= uVar4) goto LAB_038d1b60;
          plVar6 = *(long **)(lVar7 + uVar4 * 8 + 0x20);
          if (plVar6 == (long *)0x0) goto LAB_038d1b5c;
          (**(code **)(*plVar6 + 0x298))(plVar6,*(undefined8 *)(*plVar6 + 0x2a0));
          lVar7 = *(long *)(param_3 + 0x1b0);
          if (lVar7 == 0) goto LAB_038d1b5c;
          if (*(uint *)(lVar7 + 0x18) <= uVar4) goto LAB_038d1b60;
          plVar6 = *(long **)(lVar7 + uVar4 * 8 + 0x20);
          if (plVar6 == (long *)0x0) goto LAB_038d1b5c;
          (**(code **)(*plVar6 + 0x2a8))(plVar6,*(undefined8 *)(*plVar6 + 0x2b0));
        }
        uVar4 = uVar4 + 1;
        iVar9 = iVar9 + 0x18;
      } while (uVar4 != 3);
    }
  }
  return;
}
//## Counter+Spark.TickWindowLight :: private void TickWindowLight(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_TickWindowLight(float param_1,undefined4 param_2,undefined4 param_3,float param_4,long param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  
  if ((bRam00000000083080e2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76808);
    bRam00000000083080e2 = 1;
  }
  if (*(long *)(param_5 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(*(long *)(param_5 + 0x1c0) + 0x18) == 0) {
    return;
  }
  *(float *)(param_5 + 0x1c8) = *(float *)(param_5 + 0x1c8) + param_1;
  if ((bRam00000000083080e1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76908);
    func_0x0349d694(PTR_DAT_07e76910);
    func_0x0349d694(PTR_DAT_07e76918);
    func_0x0349d694(PTR_DAT_07e76920);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66cf0);
    bRam00000000083080e1 = 1;
  }
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  lStack_90 = 0;
  uVar11 = Counter+Spark_WindowLightColour(param_5);
  puVar7 = PTR_DAT_07e76910;
  puVar6 = PTR_DAT_07e76908;
  puVar5 = PTR_DAT_07e66cf0;
  puVar4 = PTR_DAT_07e639f0;
  if (*(long *)(param_5 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04bb2344(&uStack_a0,*(long *)(param_5 + 0x1c0),*(undefined8 *)PTR_DAT_07e76920);
  fVar3 = _UNK_0159d08c;
  fVar2 = _UNK_0159ce04;
  fVar1 = _UNK_0159c990;
  while( true ) {
    do {
      uVar10 = func_0x06106c14(&uStack_a0,*(undefined8 *)puVar7);
      uVar9 = uStack_88;
      lVar8 = lStack_90;
      if ((uVar10 & 1) == 0) {
        func_0x06106c10(&uStack_a0,*(undefined8 *)puVar6);
        return;
      }
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
    } while ((uVar10 & 1) == 0);
    fVar13 = 1.0;
    fVar12 = (float)((ulong)uVar9 >> 0x20);
    if (fVar12 != 0.0) {
      fVar12 = (float)func_0x07a3c340(*(float *)(param_5 + 0x1c8) * fVar1 + fVar12);
      fVar13 = fVar12 * fVar3 + fVar2;
    }
    if (lVar8 == 0) break;
    Material_SetColor(uVar11,param_2,param_3,param_4 * (float)uVar9 * fVar13,lVar8,
                    *(undefined8 *)puVar5,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.TintWindowLight :: private void TintWindowLight() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Counter+Spark_TintWindowLight(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,float param_4,
                 long param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  
  if ((bRam00000000083080e1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76908);
    func_0x0349d694(PTR_DAT_07e76910);
    func_0x0349d694(PTR_DAT_07e76918);
    func_0x0349d694(PTR_DAT_07e76920);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66cf0);
    bRam00000000083080e1 = 1;
  }
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  lStack_90 = 0;
  uVar11 = Counter+Spark_WindowLightColour(param_5);
  puVar7 = PTR_DAT_07e76910;
  puVar6 = PTR_DAT_07e76908;
  puVar5 = PTR_DAT_07e66cf0;
  puVar4 = PTR_DAT_07e639f0;
  if (*(long *)(param_5 + 0x1c0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04bb2344(&uStack_a0,*(long *)(param_5 + 0x1c0),*(undefined8 *)PTR_DAT_07e76920);
  fVar3 = _UNK_0159d08c;
  fVar2 = _UNK_0159ce04;
  fVar1 = _UNK_0159c990;
  while( true ) {
    do {
      uVar10 = func_0x06106c14(&uStack_a0,*(undefined8 *)puVar7);
      uVar9 = uStack_88;
      lVar8 = lStack_90;
      if ((uVar10 & 1) == 0) {
        func_0x06106c10(&uStack_a0,*(undefined8 *)puVar6);
        return;
      }
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
    } while ((uVar10 & 1) == 0);
    fVar13 = 1.0;
    fVar12 = (float)((ulong)uVar9 >> 0x20);
    if (fVar12 != 0.0) {
      fVar12 = (float)func_0x07a3c340(*(float *)(param_5 + 0x1c8) * fVar1 + fVar12);
      fVar13 = fVar12 * fVar3 + fVar2;
    }
    if (lVar8 == 0) break;
    Material_SetColor(uVar11,param_2,param_3,param_4 * (float)uVar9 * fVar13,lVar8,
                    *(undefined8 *)puVar5,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.U :: private static Vector3 U(Vector3 t) { }
float Counter+Spark_U(float param_1)

{
  return -param_1;
}
//## Counter+Spark.UiKit_Hex :: private static Color UiKit_Hex(int rgb) { }
float Counter+Spark_UiKit_Hex(uint param_1)

{
  return (float)(param_1 >> 0x10 & 0xff) / 255.0;
}
//## Counter+Spark.UsePose :: private bool UsePose(Cut c, string pose) { }
undefined8 Counter+Spark_UsePose(undefined8 param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam00000000083080cd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766e8);
    func_0x0349d694(PTR_DAT_07e767c0);
    func_0x0349d694(PTR_DAT_07e767c8);
    func_0x0349d694(PTR_DAT_07e767d0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65e60);
    func_0x0349d694(PTR_DAT_07e767d8);
    func_0x0349d694(PTR_DAT_07e71e60);
    func_0x0349d694(PTR_DAT_07e66cf8);
    func_0x0349d694(PTR_DAT_07e66158);
    bRam00000000083080cd = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  lStack_a8 = 0;
  if (param_3 == 0) {
    return 0;
  }
  if ((param_2 == 0) || (*(long *)(param_2 + 0x40) == 0)) goto LAB_038d1404;
  uVar1 = func_0x05f2c0d8(*(long *)(param_2 + 0x40),param_3,&uStack_a0,
                          *(undefined8 *)PTR_DAT_07e767c8);
  if ((uVar1 & 1) == 0) {
    uVar3 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e71e60,*(undefined8 *)(param_2 + 0x28),
                            *(undefined8 *)PTR_DAT_07e66158,param_3,0);
    uVar3 = Resources_Load(uVar3,*(undefined8 *)PTR_DAT_07e65e60);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    if ((*(long *)(param_2 + 0x30) == 0) ||
       (lVar4 = *(long *)(*(long *)(param_2 + 0x30) + 0x20), lVar4 == 0)) goto LAB_038d1404;
    uVar1 = func_0x05f7f744(lVar4,param_3,&lStack_a8,*(undefined8 *)PTR_DAT_07e767c0);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    if (lStack_a8 == 0) goto LAB_038d1404;
    fVar6 = *(float *)(lStack_a8 + 0x18);
    fVar8 = *(float *)(lStack_a8 + 0x1c);
    fVar7 = *(float *)(lStack_a8 + 0x20);
    fVar10 = *(float *)(lStack_a8 + 0x24);
    fVar5 = *(float *)(param_2 + 0x38);
    fVar11 = *(float *)(lStack_a8 + 0x10);
    fVar9 = *(float *)(lStack_a8 + 0x14);
    if (*(int *)(*(long *)PTR_DAT_07e766e8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar8 = fVar8 + fVar10;
    uVar2 = Counter+Spark_Quad(-((fVar6 + fVar7) * fVar5),fVar5 * ((fVar11 - fVar6) - fVar7),
                         fVar5 * (fVar8 - fVar9),fVar5 * fVar8);
    if (lStack_a8 == 0) goto LAB_038d1404;
    lVar4 = *(long *)(param_2 + 0x40);
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    func_0x057e07c0(fVar5 * *(float *)(lStack_a8 + 0x14),&uStack_c0,uVar2,uVar3,
                    *(undefined8 *)PTR_DAT_07e767d8);
    uStack_98 = uStack_b8;
    uStack_a0 = uStack_c0;
    uStack_90 = uStack_b0;
    if (lVar4 == 0) goto LAB_038d1404;
    uStack_78 = uStack_b8;
    uStack_80 = uStack_c0;
    uStack_70 = uStack_b0;
    func_0x05f2a3e0(lVar4,param_3,&uStack_80,*(undefined8 *)PTR_DAT_07e767d0);
  }
  if (*(long *)(param_2 + 0x20) != 0) {
    uVar2 = MeshFilter_148(*(long *)(param_2 + 0x20),0);
    uVar3 = uStack_a0;
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar1 = Object+MarshalledUnityObject_op_Equality(uVar2,uVar3,0);
    if ((uVar1 & 1) != 0) {
      return 1;
    }
    if (*(long *)(param_2 + 0x20) != 0) {
      MeshFilter_180(*(long *)(param_2 + 0x20),uStack_a0,0);
      if (*(long *)(param_2 + 0x18) != 0) {
        Material_SetTexture(*(long *)(param_2 + 0x18),*(undefined8 *)PTR_DAT_07e66cf8,uStack_98,0);
        *(undefined4 *)(param_2 + 0x70) = (undefined4)uStack_90;
        return 1;
      }
    }
  }
LAB_038d1404:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Counter+Spark.WalkOff :: public TweenTask WalkOff() { }
undefined8 Counter+Spark_WalkOff(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e76858;
  if ((bRam00000000083080b9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76858);
    bRam00000000083080b9 = 1;
  }
  uStack_38 = 0;
  auStack_48._8_8_ = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  auStack_48._0_8_ = 0;
  uStack_50 = 0;
  auStack_48 = TweenTaskBuilder_Create(0);
  func_0x0349d638((ulong)&uStack_50 | 8,0);
  uStack_38 = param_1;
  func_0x0349d638(&uStack_38,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  func_0x0468e1e8((ulong)&uStack_50 | 8,&uStack_50,*(undefined8 *)puVar1);
  return auStack_48._0_8_;
}
//## Counter+Spark.WindowLightColour :: private Color WindowLightColour() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Counter+Spark_WindowLightColour(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  puVar1 = PTR_DAT_07e766c8;
  if ((bRam00000000083080e0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e766c8);
    func_0x0349d694(PTR_DAT_07e76da8);
    func_0x0349d694(PTR_DAT_07e65f38);
    func_0x0349d694(PTR_DAT_07e768a0);
    bRam00000000083080e0 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x138);
  uVar2 = String+ProbabilisticMap_op_Equality(uVar3,*(undefined8 *)puVar1,0);
  uVar4 = 0x3f800000;
  if ((((uVar2 & 1) == 0) &&
      (uVar2 = String+ProbabilisticMap_op_Equality(uVar3,*(undefined8 *)PTR_DAT_07e768a0,0), (uVar2 & 1) == 0)) &&
     (uVar2 = String+ProbabilisticMap_op_Equality(uVar3,*(undefined8 *)PTR_DAT_07e76da8,0), (uVar2 & 1) == 0)) {
    uVar2 = String+ProbabilisticMap_op_Equality(uVar3,*(undefined8 *)PTR_DAT_07e65f38,0);
    if ((uVar2 & 1) == 0) {
      uVar4 = 0x3f800000;
    }
    else {
      uVar4 = _UNK_0159c854;
    }
  }
  return uVar4;
}
