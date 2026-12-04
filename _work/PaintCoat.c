//## PaintCoat+<>c.<>c :: private static <>c() { }
void PaintCoat+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e73280;
  if ((bRam0000000008307e63 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73280);
    bRam0000000008307e63 = 1;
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
//## PaintCoat+<>c.<>c :: public <>c() { }
void PaintCoat+<>c_<>c(void)

{
  return;
}
//## PaintCoat+<>c.<.ctor>b__80_15 :: internal IEnumerable<Material> <.ctor>b__80_15(Renderer r) { }
long * PaintCoat+<>c_<_ctor>b__80_15(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e6a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68b58);
    func_0x0349d694(PTR_DAT_07e70128);
    func_0x0349d694(PTR_DAT_07e68b98);
    func_0x0349d694(PTR_DAT_07e66e88);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e73838);
    func_0x0349d694(PTR_DAT_07e73280);
    bRam0000000008307e6a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = PaintCoat+Target_OneMat(param_2,0);
  if (lVar2 == 0) {
    if (param_2 != 0) {
      uVar5 = Renderer_4(param_2,0);
      puVar1 = PTR_DAT_07e73280;
      lVar2 = *(long *)PTR_DAT_07e73280;
      if (*(int *)(lVar2 + 0xe4) == 0) {
        func_0x0349d814(lVar2);
        lVar2 = *(long *)puVar1;
      }
      puVar6 = *(undefined8 **)(lVar2 + 0xb8);
      lVar4 = puVar6[10];
      if (lVar4 == 0) {
        if (*(int *)(lVar2 + 0xe4) == 0) {
          func_0x0349d814(lVar2);
          puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar7 = *puVar6;
        lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68b98);
        func_0x04834748(lVar4,uVar7,*(undefined8 *)PTR_DAT_07e73838,0);
        plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
        *plVar3 = lVar4;
        func_0x0349d638(plVar3,lVar4);
      }
      lVar2 = func_0x04499d98(uVar5,lVar4,*(undefined8 *)PTR_DAT_07e70128);
      lVar4 = *(long *)PTR_DAT_07e68b58;
      if (*(long *)(lVar4 + 0x38) == 0) {
        func_0x034d6de8(lVar4);
      }
      if (lVar2 == 0) {
        uVar5 = func_0x0349d6a8(&DAT_080f4a20);
        uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar5,lVar4);
      }
      uStack_40 = 0;
      uStack_38 = 0;
      func_0x05bfe530(&uStack_40,lVar2,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x10));
      plVar3 = (long *)func_0x05bfeb0c((long)register0x00000008 + -0x30,
                                       *(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x18));
      return plVar3;
    }
  }
  else {
    plVar3 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e66e88,1);
    if (plVar3 != (long *)0x0) {
      lVar4 = func_0x0349d818(lVar2,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) {
        uVar5 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar5,0);
      }
      if ((int)plVar3[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      plVar3[4] = lVar2;
      func_0x0349d638(plVar3 + 4,lVar2);
      return plVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+<>c.<.ctor>b__80_16 :: internal bool <.ctor>b__80_16(Material x) { }
bool PaintCoat+<>c_<_ctor>b__80_16(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e6b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e6b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  if ((uVar2 & 1) == 0) {
    return false;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = Material_184(param_2,0);
  if (*(int *)(*(long *)PTR_DAT_07e66308 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e66308);
  }
  lVar4 = DeviceLook+LookOrigin_256(0);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814(lVar5);
  }
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000831c40f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,lVar4,0);
    bRam000000000831c40f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam000000000831c3d4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000831c3d4 = 1;
  }
  if (lVar3 == 0 && lVar4 == 0) {
    return true;
  }
  if (lVar4 == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = *(long *)(lVar3 + 0x10);
  }
  else {
    if (lVar3 != 0) {
      return lVar3 == lVar4;
    }
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar3 = *(long *)(lVar4 + 0x10);
  }
  return lVar3 == 0;
}
//## PaintCoat+<>c.<.ctor>b__80_2 :: internal Mesh <.ctor>b__80_2(MeshFilter q) { }
long PaintCoat+<>c_<_ctor>b__80_2(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831b3d8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f01a68,0);
    func_0x0349d694(PTR_DAT_07f01a70);
    bRam000000000831b3d8 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar5 = *(long *)(param_2 + 0x10);
  if (lVar5 == 0) {
    ThrowHelper_ThrowNullReferenceException(param_2,0);
  }
  puVar1 = PTR_DAT_07f01a70;
  if (pcRam000000000831b3e0 == (code *)0x0) {
    pcRam000000000831b3e0 = (code *)func_0x0349d650(&UNK_01553842);
  }
  uVar4 = (*pcRam000000000831b3e0)(lVar5);
  lVar5 = *(long *)puVar1;
  if (*(long *)(lVar5 + 0x38) == 0) {
    func_0x034d6de8(lVar5);
  }
  if (uVar4 != 0) {
    if (cRam000000000830bc0f == '\0') {
      func_0x0349d694(&DAT_080923c0);
      cRam000000000830bc0f = '\x01';
    }
    if ((uVar4 & 1) == 0) {
      plVar2 = (long *)IntPtr_op_Explicit();
      lVar6 = *plVar2;
    }
    else {
      lVar6 = GCHandle_GetTarget(uVar4,0);
    }
    lVar5 = **(long **)(lVar5 + 0x38);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = func_0x034d6d8c(lVar5);
    }
    if (lVar6 != 0) {
      lVar3 = func_0x0349d818(lVar6,lVar5);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar6,lVar5);
      }
      return lVar3;
    }
  }
  return 0;
}
//## PaintCoat+<>c.<.ctor>b__80_4 :: internal bool <.ctor>b__80_4(Renderer r) { }
uint PaintCoat+<>c_<_ctor>b__80_4(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar3 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e67 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e67 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = PaintCoat+Target_OneMat(param_2,0);
  puVar2 = PTR_DAT_07e66308;
  puVar1 = PTR_DAT_07e639f0;
  if (lVar5 != 0) {
    uVar6 = Material_184(lVar5,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar2);
    }
    uVar7 = DeviceLook+LookOrigin_256(0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar8 = Object+MarshalledUnityObject_op_Equality(uVar6,uVar7,0);
    if ((uVar8 & 1) != 0) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = PaintCoat+Target_Clear(lVar5,0);
      uVar4 = uVar4 ^ 1;
      goto LAB_0386f340;
    }
  }
  uVar4 = 0;
LAB_0386f340:
  return uVar4 & 1;
}
//## PaintCoat+<>c.<.ctor>b__80_6 :: internal bool <.ctor>b__80_6(IGrouping<Int32, Renderer> g) { }
bool PaintCoat+<>c_<_ctor>b__80_6(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam0000000008307e68 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73828);
    bRam0000000008307e68 = 1;
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *param_2;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_07e73828) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_0386f3d8;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)func_0x034d70c8(param_2,*(long *)PTR_DAT_07e73828,0);
LAB_0386f3d8:
  iVar1 = (*(code *)*puVar2)(param_2,puVar2[1]);
  return iVar1 != 0x3f;
}
//## PaintCoat+<>c.<.ctor>b__80_7 :: internal ValueTuple<List`1<Renderer>, Single> <.ctor>b__80_7(IGrouping<Int32, Renderer> g) { }
undefined1  [16] PaintCoat+<>c_<_ctor>b__80_7(undefined8 param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar6 = PTR_DAT_07e73830;
  puVar5 = PTR_DAT_07e734b8;
  puVar4 = PTR_DAT_07e73378;
  puVar3 = PTR_DAT_07e6d540;
  puVar2 = PTR_DAT_07e6bc98;
  if ((bRam0000000008307e69 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73378);
    func_0x0349d694(PTR_DAT_07e6bc98);
    func_0x0349d694(PTR_DAT_07e6d540);
    func_0x0349d694(PTR_DAT_07e734b8);
    func_0x0349d694(PTR_DAT_07e73830);
    bRam0000000008307e69 = 1;
  }
  uVar7 = func_0x04494e5c(param_2,*(undefined8 *)puVar2);
  uVar8 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04835e94(uVar8,0,*(undefined8 *)puVar5,0);
  func_0x0448e3d0(param_2,uVar8,*(undefined8 *)puVar4);
  uStack_50 = 0;
  uStack_48 = 0;
  func_0x057a1ae4(&uStack_50,uVar7,*(undefined8 *)puVar6);
  auVar1._8_8_ = uStack_48;
  auVar1._0_8_ = uStack_50;
  return auVar1;
}
//## PaintCoat+<>c.<.ctor>b__80_8 :: internal float <.ctor>b__80_8(ValueTuple<List`1<Renderer>, Single> o) { }
undefined4 PaintCoat+<>c_<_ctor>b__80_8(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  return param_3;
}
//## PaintCoat+<>c.<Coverage>b__180_0 :: internal bool <Coverage>b__180_0(Sample p) { }
uint PaintCoat+<>c_<Coverage>b__180_0(undefined8 param_1,long param_2)

{
  return ~*(uint *)(param_2 + 0x24) >> 0x1f;
}
//## PaintCoat+<>c.<Dry>b__184_0 :: internal bool <Dry>b__184_0(Sample p) { }
uint PaintCoat+<>c_<Dry>b__184_0(undefined8 param_1,long param_2)

{
  return *(uint *)(param_2 + 0x24) >> 0x1f;
}
//## PaintCoat+<>c.<MainColour>b__73_0 :: internal bool <MainColour>b__73_0(Renderer r) { }
undefined8 PaintCoat+<>c_<MainColour>b__73_0(undefined8 param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_2 != 0) {
    uVar1 = Renderer_120(param_2,0);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    lVar2 = Component_148(param_2,0);
    if (lVar2 != 0) {
      if ((bRam000000000831c1d9 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f02400,0);
        bRam000000000831c1d9 = 1;
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar4 = *(long *)(lVar2 + 0x10);
      if (lVar4 == 0) {
        ThrowHelper_ThrowNullReferenceException(lVar2,0);
      }
      if (pcRam000000000831c258 == (code *)0x0) {
        pcRam000000000831c258 = (code *)func_0x0349d650(&UNK_01585c98);
      }
                    /* WARNING: Could not recover jumptable at 0x073f2ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam000000000831c258)(lVar4);
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+<>c.<PartGroup>b__69_2 :: internal bool <PartGroup>b__69_2(Renderer r) { }
uint PaintCoat+<>c_<PartGroup>b__69_2(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar3 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e65 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e65 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = PaintCoat+Target_<PartGroup>g__Main|69_0(param_2,0);
  puVar2 = PTR_DAT_07e66308;
  puVar1 = PTR_DAT_07e639f0;
  if (lVar5 != 0) {
    uVar6 = Material_184(lVar5,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar2);
    }
    uVar7 = DeviceLook+LookOrigin_256(0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar8 = Object+MarshalledUnityObject_op_Equality(uVar6,uVar7,0);
    if ((uVar8 & 1) != 0) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = PaintCoat+Target_Clear(lVar5,0);
      uVar4 = uVar4 ^ 1;
      goto LAB_0386f140;
    }
  }
  uVar4 = 0;
LAB_0386f140:
  return uVar4 & 1;
}
//## PaintCoat+<>c.<PartGroup>b__69_4 :: internal bool <PartGroup>b__69_4(Renderer r) { }
bool PaintCoat+<>c_<PartGroup>b__69_4(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e66 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e66 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = PaintCoat+Target_<PartGroup>g__Main|69_0(param_5,0);
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e27 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308,0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e27 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
  if ((uVar2 & 1) != 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = Material_184(lVar5,0);
    if (*(int *)(*(long *)PTR_DAT_07e66308 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e66308);
    }
    uVar4 = DeviceLook+LookOrigin_256(0);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814(lVar6);
    }
    uVar2 = Object+MarshalledUnityObject_op_Equality(uVar3,uVar4,0);
    puVar1 = PTR_DAT_07e6c368;
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar2 = PaintCoat+Target_Clear(lVar5);
      if ((uVar2 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar7 = (float)PaintCoat+Target_Metal(lVar5);
        if (fVar7 <= 0.5) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          PaintCoat+Target_Emis(lVar5);
          PaintCoat+Target_Hsl();
          return param_3 <= 0.25;
        }
      }
    }
  }
  return false;
}
//## PaintCoat+<>c.<PartGroup>b__69_7 :: internal bool <PartGroup>b__69_7(Material x) { }
bool PaintCoat+<>c_<PartGroup>b__69_7(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e64 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e64 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  if ((uVar2 & 1) == 0) {
    return false;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = Material_184(param_2,0);
  if (*(int *)(*(long *)PTR_DAT_07e66308 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e66308);
  }
  lVar4 = DeviceLook+LookOrigin_256(0);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814(lVar5);
  }
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000831c40f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,lVar4,0);
    bRam000000000831c40f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam000000000831c3d4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000831c3d4 = 1;
  }
  if (lVar3 == 0 && lVar4 == 0) {
    return true;
  }
  if (lVar4 == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar3 = *(long *)(lVar3 + 0x10);
  }
  else {
    if (lVar3 != 0) {
      return lVar3 == lVar4;
    }
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar3 = *(long *)(lVar4 + 0x10);
  }
  return lVar3 == 0;
}
//## PaintCoat+<>c.<SideHits>b__79_0 :: internal int <SideHits>b__79_0(RaycastHit a, RaycastHit b) { }
void PaintCoat+<>c_<SideHits>b__79_0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_14 = RaycastHit_8(param_2,0);
  RaycastHit_8(param_3,0);
  Single+float_CompareTo(&uStack_14,0);
  return;
}
//## PaintCoat+<>c__DisplayClass114_0.<>c__DisplayClass114_0 :: public <>c__DisplayClass114_0() { }
void PaintCoat+<>c__DisplayClass114_0_<>c__DisplayClass114_0(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass114_0.<LoadStroke>b__0 :: internal Color <LoadStroke>b__0(float k) { }
undefined4 PaintCoat+<>c__DisplayClass114_0_<LoadStroke>b__0(undefined4 param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e6c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e6c = 1;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e37 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368,0);
    bRam0000000008307e37 = 1;
  }
  _uStack_38 = CONCAT44(param_1,uVar2);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = PaintCoat+Target_<Shade>g__Ch|113_0(0x10,&uStack_38);
  PaintCoat+Target_<Shade>g__Ch|113_0(8,&uStack_38);
  PaintCoat+Target_<Shade>g__Ch|113_0(0,&uStack_38);
  return uVar2;
}
//## PaintCoat+<>c__DisplayClass184_0.<>c__DisplayClass184_0 :: public <>c__DisplayClass184_0() { }
void PaintCoat+<>c__DisplayClass184_0_<>c__DisplayClass184_0(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass184_0.<Dry>b__1 :: internal Vector3 <Dry>b__1(Sample p) { }
void PaintCoat+<>c__DisplayClass184_0_<Dry>b__1(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass189_0.<>c__DisplayClass189_0 :: public <>c__DisplayClass189_0() { }
void PaintCoat+<>c__DisplayClass189_0_<>c__DisplayClass189_0(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass189_0.<SamplesOn>b__0 :: internal bool <SamplesOn>b__0(Sample q) { }
bool PaintCoat+<>c__DisplayClass189_0_<SamplesOn>b__0(long param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e6d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e6d = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = **(long **)(lVar3 + 0xb8);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar3 + 0x18) <= *(uint *)(param_2 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar8 = *(long *)(param_1 + 0x10);
  lVar3 = *(long *)(lVar3 + (long)(int)*(uint *)(param_2 + 0x28) * 8 + 0x20);
  if (lVar3 == lVar8) {
    return true;
  }
  if (lVar3 == 0) {
    return false;
  }
  if (lVar8 == 0) {
    return false;
  }
  if (*(int *)(lVar3 + 0x10) != *(int *)(lVar8 + 0x10)) {
    return false;
  }
  lVar9 = (long)*(int *)(lVar3 + 0x10) << 1;
  lVar3 = lVar3 + 0x14;
  lVar8 = lVar8 + 0x14;
  if (lVar3 != lVar8) {
    lVar4 = IntPtr_op_Explicit(0,0,lVar9,0);
    uVar5 = IntPtr_op_Explicit(lVar9,0);
    uVar6 = IntPtr_op_Explicit(uVar5,0);
    if (7 < uVar6) {
      lVar9 = IntPtr_op_Subtraction(uVar5,8,0);
      while( true ) {
        uVar6 = IntPtr_op_Explicit(lVar9,0);
        uVar7 = IntPtr_op_Explicit(lVar4,0);
        if (uVar6 <= uVar7) {
          return *(long *)(lVar3 + lVar9) == *(long *)(lVar8 + lVar9);
        }
        uVar6 = UIntPtr_op_Inequality(*(undefined8 *)(lVar3 + lVar4),*(undefined8 *)(lVar8 + lVar4),0);
        if ((uVar6 & 1) != 0) break;
        lVar4 = IntPtr_op_Addition(lVar4,8,0);
      }
      return false;
    }
    uVar6 = IntPtr_op_Explicit(uVar5,0);
    uVar7 = IntPtr_op_Explicit(lVar4,0);
    if (uVar7 < uVar6) {
      do {
        bVar2 = *(char *)(lVar3 + lVar4) == *(char *)(lVar8 + lVar4);
        if (!bVar2) {
          return bVar2;
        }
        lVar4 = IntPtr_op_Addition(lVar4,1,0);
        uVar6 = IntPtr_op_Explicit(uVar5,0);
        uVar7 = IntPtr_op_Explicit(lVar4,0);
      } while (uVar7 < uVar6);
      return bVar2;
    }
  }
  return true;
}
//## PaintCoat+<>c__DisplayClass190_0.<>c__DisplayClass190_0 :: public <>c__DisplayClass190_0() { }
void PaintCoat+<>c__DisplayClass190_0_<>c__DisplayClass190_0(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass190_0.<AreaOn>b__0 :: internal bool <AreaOn>b__0(Sample q) { }
bool PaintCoat+<>c__DisplayClass190_0_<AreaOn>b__0(long param_1,long param_2)

{
  return *(int *)(param_2 + 0x28) == *(int *)(param_1 + 0x10);
}
//## PaintCoat+<>c__DisplayClass193_0.<>c__DisplayClass193_0 :: public <>c__DisplayClass193_0() { }
void PaintCoat+<>c__DisplayClass193_0_<>c__DisplayClass193_0(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass193_0.<DryOn>b__0 :: internal bool <DryOn>b__0(Sample p) { }
undefined8 PaintCoat+<>c__DisplayClass193_0_<DryOn>b__0(long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000008307e6e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e6e = 1;
  }
  puVar1 = PTR_DAT_07e6c368;
  if (-1 < *(int *)(param_2 + 0x24)) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)PTR_DAT_07e6c368;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = **(long **)(lVar2 + 0xb8);
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= *(uint *)(param_2 + 0x28)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0386fa38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(lVar4 + 0x18))
                        (*(undefined8 *)(lVar4 + 0x40),
                         *(undefined8 *)(lVar2 + (long)(int)*(uint *)(param_2 + 0x28) * 8 + 0x20),
                         *(undefined8 *)(lVar4 + 0x28));
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+<>c__DisplayClass193_0.<DryOn>b__1 :: internal Vector3 <DryOn>b__1(Sample p) { }
void PaintCoat+<>c__DisplayClass193_0_<DryOn>b__1(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass69_0.<>c__DisplayClass69_0 :: public <>c__DisplayClass69_0() { }
void PaintCoat+<>c__DisplayClass69_0_<>c__DisplayClass69_0(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass69_0.<PartGroup>b__1 :: internal bool <PartGroup>b__1(Renderer r) { }
uint PaintCoat+<>c__DisplayClass69_0_<PartGroup>b__1(long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam0000000008307e6f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66680);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e6f = 1;
  }
  if (param_2 == 0) {
LAB_0386fbac:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = Renderer_120(param_2,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = Component_148(param_2,0);
    if (lVar5 == 0) goto LAB_0386fbac;
    uVar4 = GameObject_120(lVar5,0);
    if ((uVar4 & 1) != 0) {
      if (-1 < *(int *)(param_1 + 0x10)) {
        lVar5 = *(long *)(param_1 + 0x18);
        uVar6 = Component_148(param_2,0);
        if (lVar5 == 0) goto LAB_0386fbac;
        iVar2 = (**(code **)(lVar5 + 0x18))
                          (*(undefined8 *)(lVar5 + 0x40),uVar6,*(undefined8 *)(lVar5 + 0x28));
        if (iVar2 != *(int *)(param_1 + 0x10)) {
          return 0;
        }
      }
      uVar6 = Component_GetComponent(param_2,*(undefined8 *)PTR_DAT_07e66680);
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e639f0);
      }
      puVar1 = PTR_DAT_07e639f0;
      if ((bRam000000000831c3d3 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e639f0,0);
        bRam000000000831c3d3 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = Object+MarshalledUnityObject_CompareBaseObjects(uVar6,0);
      return (uVar3 ^ 0xffffffff) & 1;
    }
  }
  return 0;
}
//## PaintCoat+<>c__DisplayClass69_0.<PartGroup>b__3 :: internal bool <PartGroup>b__3(Renderer r) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PaintCoat+<>c__DisplayClass69_0_<PartGroup>b__3(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e70 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e70 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = PaintCoat+Target_<PartGroup>g__Main|69_0(param_5,0);
  puVar1 = PTR_DAT_07e639f0;
  uVar4 = *(undefined8 *)(param_4 + 0x20);
  if ((bRam0000000008307e24 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,uVar4,0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Equality(uVar3,uVar4,0);
  puVar1 = PTR_DAT_07e6c368;
  if ((uVar2 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = PaintCoat+Target_Clear(uVar3);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar5 = (float)PaintCoat+Target_Metal(uVar3);
    fVar6 = (float)PaintCoat+Target_Metal(uVar4);
    if (_UNK_0159d468 < ABS(fVar5 - fVar6)) {
      return false;
    }
    fVar5 = _UNK_0159d468;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Emis(uVar3);
    PaintCoat+Target_Hsl();
    if (0.25 < param_3) {
      return false;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Lin(uVar3);
    fVar7 = (float)PaintCoat+Target_Hsl();
    fVar6 = fVar5;
    fVar9 = param_3;
    PaintCoat+Target_Lin(uVar4);
    fVar8 = (float)PaintCoat+Target_Hsl();
    fVar9 = ABS(param_3 - fVar9);
    if (_UNK_0159d148 < fVar9) {
      return false;
    }
    if (_UNK_0159cec0 <= fVar5) {
      if (_UNK_0159cec0 <= fVar6) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar9 = (float)func_0x07a3c3c0(ABS(fVar7 - fVar8),0x3f800000);
        if (1.0 - fVar9 <= fVar9) {
          fVar9 = 1.0 - fVar9;
        }
        if (_UNK_0159d280 <= fVar9) {
          return false;
        }
        fVar9 = ABS(fVar5 - fVar6);
        fVar5 = _UNK_0159d668;
        goto LAB_0385d398;
      }
    }
    else if (fVar6 < _UNK_0159cec0) {
      return true;
    }
    if (ABS(fVar5 - fVar6) < _UNK_0159ceb8) {
      fVar5 = _UNK_0159d6fc;
LAB_0385d398:
      return fVar9 < fVar5;
    }
  }
  return false;
}
//## PaintCoat+<>c__DisplayClass69_0.<PartGroup>b__5 :: internal float <PartGroup>b__5(KeyValuePair<Material, Single> kv) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] PaintCoat+<>c__DisplayClass69_0_<PartGroup>b__5(long param_1,undefined8 param_2,undefined8 param_3)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  int iVar16;
  float fVar17;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined1 auStack_c0 [128];
  
  puVar2 = PTR_DAT_07e73840;
  if ((bRam0000000008307e71 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e732b0);
    func_0x0349d694(PTR_DAT_07e73848);
    func_0x0349d694(PTR_DAT_07e70128);
    func_0x0349d694(PTR_DAT_07e732d8);
    func_0x0349d694(PTR_DAT_07e68b98);
    func_0x0349d694(PTR_DAT_07e73850);
    func_0x0349d694(PTR_DAT_07e73858);
    func_0x0349d694(PTR_DAT_07e73840);
    bRam0000000008307e71 = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
  Object+object_Object(lVar6,0);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = param_2;
    *(undefined8 *)(lVar6 + 0x18) = param_3;
    func_0x0349d638((undefined8 *)(lVar6 + 0x10),0);
    puVar5 = PTR_DAT_07e73858;
    puVar4 = PTR_DAT_07e73848;
    puVar3 = PTR_DAT_07e70128;
    puVar2 = PTR_DAT_07e68b98;
    if (*(long *)(param_1 + 0x28) != 0) {
      uVar7 = func_0x05fa9784(*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_07e732b0);
      uVar8 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x04834748(uVar8,lVar6,*(undefined8 *)puVar5,0);
      uVar7 = func_0x04499d98(uVar7,uVar8,*(undefined8 *)puVar3);
      lVar6 = *(long *)(param_1 + 0x38);
      if (lVar6 == 0) {
        lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e732d8);
        func_0x04835e94(lVar6,param_1,*(undefined8 *)PTR_DAT_07e73850,0);
        *(long *)(param_1 + 0x38) = lVar6;
        func_0x0349d638((long *)(param_1 + 0x38),lVar6);
      }
      lVar12 = *(long *)puVar4;
      lVar13 = *(long *)(lVar12 + 0x38);
      if (lVar13 == 0) {
        func_0x034d6de8(lVar12);
        lVar13 = *(long *)(lVar12 + 0x38);
      }
      plVar9 = (long *)func_0x0447e664(uVar7,lVar6,*(undefined8 *)(lVar13 + 0x10));
      if ((bRam0000000008313eaf & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e63a40,0);
        func_0x0349d694(PTR_DAT_07e6cb68);
        func_0x0349d694(PTR_DAT_07e6cb70);
        func_0x0349d694(PTR_DAT_07e63b20);
        bRam0000000008313eaf = 1;
      }
      if (plVar9 == (long *)0x0) {
        func_0x0349d6a8(PTR_DAT_07e9b228);
        uVar7 = Error_ArgumentNull();
        uVar8 = func_0x0349d6a8(PTR_DAT_07ed02e8);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar7,uVar8);
      }
      lVar6 = *plVar9;
      uVar14 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e6cb68) {
            puVar10 = (undefined8 *)(lVar6 + (long)*piVar15 * 0x10 + 0x138);
            goto code_r0x06b202cc;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar10 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e6cb68,0);
code_r0x06b202cc:
      plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      puVar3 = PTR_DAT_07e6cb70;
      puVar2 = PTR_DAT_07e63b20;
      lVar6 = 0;
      if (plVar9 != (long *)0x0) {
        fVar1 = 0.0;
        do {
          lVar12 = *plVar9;
          uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)puVar2) {
                puVar10 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
                goto code_r0x06b2034c;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar10 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)puVar2,0);
code_r0x06b2034c:
          uVar14 = (*(code *)*puVar10)(plVar9,puVar10[1]);
          auVar18._8_8_ = extraout_var;
          auVar18._0_8_ = extraout_d0;
          if ((uVar14 & 1) == 0) {
            iVar16 = 7;
            do {
              if (plVar9 != (long *)0x0) {
                lVar12 = *plVar9;
                uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar14 != 0) {
                  piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar10 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
                      goto code_r0x06b20438;
                    }
                    uVar14 = uVar14 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar14 != 0);
                }
                puVar10 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
code_r0x06b20438:
                auVar18 = (*(code *)*puVar10)(plVar9,puVar10[1]);
              }
              if (lVar6 == 0) {
                if ((iVar16 == 7) || (iVar16 == 0)) {
                  auVar18 = ZEXT416((uint)fVar1);
                }
                return auVar18;
              }
              auVar19 = func_0x0349d938(lVar6);
              if (auVar19._8_4_ != 1) {
                func_0x0304459c(auStack_c0 + 0x80);
                func_0x035bfffc(auVar19._0_8_);
                    /* WARNING: Subroutine does not return */
                FUN_03044590();
              }
              plVar11 = (long *)func_0x07a3c2e0(auVar19._0_8_);
              lVar6 = *plVar11;
              auVar18 = func_0x07a3c2f0();
              iVar16 = 0;
            } while( true );
          }
          if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar12 = *plVar9;
          uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
                puVar10 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
                goto code_r0x06b203b0;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar10 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)puVar3,0);
code_r0x06b203b0:
          fVar17 = (float)(*(code *)*puVar10)(plVar9,puVar10[1]);
          fVar1 = fVar1 + fVar17;
        } while (plVar9 != (long *)0x0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+<>c__DisplayClass69_0.<PartGroup>b__6 :: internal bool <PartGroup>b__6(Renderer r) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PaintCoat+<>c__DisplayClass69_0_<PartGroup>b__6(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e73 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e73 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = PaintCoat+Target_<PartGroup>g__Main|69_0(param_5,0);
  puVar1 = PTR_DAT_07e639f0;
  uVar4 = *(undefined8 *)(param_4 + 0x30);
  if ((bRam0000000008307e24 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,uVar4,0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Equality(uVar3,uVar4,0);
  puVar1 = PTR_DAT_07e6c368;
  if ((uVar2 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = PaintCoat+Target_Clear(uVar3);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar5 = (float)PaintCoat+Target_Metal(uVar3);
    fVar6 = (float)PaintCoat+Target_Metal(uVar4);
    if (_UNK_0159d468 < ABS(fVar5 - fVar6)) {
      return false;
    }
    fVar5 = _UNK_0159d468;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Emis(uVar3);
    PaintCoat+Target_Hsl();
    if (0.25 < param_3) {
      return false;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Lin(uVar3);
    fVar7 = (float)PaintCoat+Target_Hsl();
    fVar6 = fVar5;
    fVar9 = param_3;
    PaintCoat+Target_Lin(uVar4);
    fVar8 = (float)PaintCoat+Target_Hsl();
    fVar9 = ABS(param_3 - fVar9);
    if (_UNK_0159d148 < fVar9) {
      return false;
    }
    if (_UNK_0159cec0 <= fVar5) {
      if (_UNK_0159cec0 <= fVar6) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar9 = (float)func_0x07a3c3c0(ABS(fVar7 - fVar8),0x3f800000);
        if (1.0 - fVar9 <= fVar9) {
          fVar9 = 1.0 - fVar9;
        }
        if (_UNK_0159d280 <= fVar9) {
          return false;
        }
        fVar9 = ABS(fVar5 - fVar6);
        fVar5 = _UNK_0159d668;
        goto LAB_0385d398;
      }
    }
    else if (fVar6 < _UNK_0159cec0) {
      return true;
    }
    if (ABS(fVar5 - fVar6) < _UNK_0159ceb8) {
      fVar5 = _UNK_0159d6fc;
LAB_0385d398:
      return fVar9 < fVar5;
    }
  }
  return false;
}
//## PaintCoat+<>c__DisplayClass69_0.<PartGroup>b__9 :: internal float <PartGroup>b__9(Material k) { }
undefined4 PaintCoat+<>c__DisplayClass69_0_<PartGroup>b__9(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  
  if ((bRam0000000008307e72 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e732a8);
    bRam0000000008307e72 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x28);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x05faa144(lVar2,param_2,
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)PTR_DAT_07e732a8 + 0x20) + 0xc0) + 0x110));
  if ((int)uVar1 < 0) {
    ThrowHelper_ThrowKeyNotFoundException(param_2,0);
    uVar3 = 0;
  }
  else {
    lVar2 = *(long *)(lVar2 + 0x18);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar2 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar3 = *(undefined4 *)(lVar2 + (ulong)uVar1 * 0x18 + 0x30);
  }
  return uVar3;
}
//## PaintCoat+<>c__DisplayClass69_1.<>c__DisplayClass69_1 :: public <>c__DisplayClass69_1() { }
void PaintCoat+<>c__DisplayClass69_1_<>c__DisplayClass69_1(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass69_1.<PartGroup>b__8 :: internal bool <PartGroup>b__8(Material k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PaintCoat+<>c__DisplayClass69_1_<PartGroup>b__8(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e74 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73248);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e74 = 1;
  }
  uVar3 = *(undefined8 *)(param_4 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e24 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,uVar3,0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Equality(param_5,uVar3,0);
  puVar1 = PTR_DAT_07e6c368;
  if ((uVar2 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = PaintCoat+Target_Clear(param_5);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar4 = (float)PaintCoat+Target_Metal(param_5);
    fVar5 = (float)PaintCoat+Target_Metal(uVar3);
    if (_UNK_0159d468 < ABS(fVar4 - fVar5)) {
      return false;
    }
    fVar4 = _UNK_0159d468;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Emis(param_5);
    PaintCoat+Target_Hsl();
    if (0.25 < param_3) {
      return false;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Lin(param_5);
    fVar6 = (float)PaintCoat+Target_Hsl();
    fVar5 = fVar4;
    fVar8 = param_3;
    PaintCoat+Target_Lin(uVar3);
    fVar7 = (float)PaintCoat+Target_Hsl();
    fVar8 = ABS(param_3 - fVar8);
    if (_UNK_0159d148 < fVar8) {
      return false;
    }
    if (_UNK_0159cec0 <= fVar4) {
      if (_UNK_0159cec0 <= fVar5) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar8 = (float)func_0x07a3c3c0(ABS(fVar6 - fVar7),0x3f800000);
        if (1.0 - fVar8 <= fVar8) {
          fVar8 = 1.0 - fVar8;
        }
        if (_UNK_0159d280 <= fVar8) {
          return false;
        }
        fVar8 = ABS(fVar4 - fVar5);
        fVar4 = _UNK_0159d668;
        goto LAB_0385d398;
      }
    }
    else if (fVar5 < _UNK_0159cec0) {
      return true;
    }
    if (ABS(fVar4 - fVar5) < _UNK_0159ceb8) {
      fVar4 = _UNK_0159d6fc;
LAB_0385d398:
      return fVar8 < fVar4;
    }
  }
  return false;
}
//## PaintCoat+<>c__DisplayClass73_0.<>c__DisplayClass73_0 :: public <>c__DisplayClass73_0() { }
void PaintCoat+<>c__DisplayClass73_0_<>c__DisplayClass73_0(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass73_0.<MainColour>b__1 :: internal bool <MainColour>b__1(Material k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PaintCoat+<>c__DisplayClass73_0_<MainColour>b__1(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e75 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e75 = 1;
  }
  uVar3 = *(undefined8 *)(param_4 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e24 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,uVar3,0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Equality(param_5,uVar3,0);
  puVar1 = PTR_DAT_07e6c368;
  if ((uVar2 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = PaintCoat+Target_Clear(param_5);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar4 = (float)PaintCoat+Target_Metal(param_5);
    fVar5 = (float)PaintCoat+Target_Metal(uVar3);
    if (_UNK_0159d468 < ABS(fVar4 - fVar5)) {
      return false;
    }
    fVar4 = _UNK_0159d468;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Emis(param_5);
    PaintCoat+Target_Hsl();
    if (0.25 < param_3) {
      return false;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Lin(param_5);
    fVar6 = (float)PaintCoat+Target_Hsl();
    fVar5 = fVar4;
    fVar8 = param_3;
    PaintCoat+Target_Lin(uVar3);
    fVar7 = (float)PaintCoat+Target_Hsl();
    fVar8 = ABS(param_3 - fVar8);
    if (_UNK_0159d148 < fVar8) {
      return false;
    }
    if (_UNK_0159cec0 <= fVar4) {
      if (_UNK_0159cec0 <= fVar5) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar8 = (float)func_0x07a3c3c0(ABS(fVar6 - fVar7),0x3f800000);
        if (1.0 - fVar8 <= fVar8) {
          fVar8 = 1.0 - fVar8;
        }
        if (_UNK_0159d280 <= fVar8) {
          return false;
        }
        fVar8 = ABS(fVar4 - fVar5);
        fVar4 = _UNK_0159d668;
        goto LAB_0385d398;
      }
    }
    else if (fVar5 < _UNK_0159cec0) {
      return true;
    }
    if (ABS(fVar4 - fVar5) < _UNK_0159ceb8) {
      fVar4 = _UNK_0159d6fc;
LAB_0385d398:
      return fVar8 < fVar4;
    }
  }
  return false;
}
//## PaintCoat+<>c__DisplayClass73_0.<MainColour>b__2 :: internal float <MainColour>b__2(Material k) { }
undefined4 PaintCoat+<>c__DisplayClass73_0_<MainColour>b__2(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  
  if ((bRam0000000008307e76 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e732a8);
    bRam0000000008307e76 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x05faa144(lVar2,param_2,
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)PTR_DAT_07e732a8 + 0x20) + 0xc0) + 0x110));
  if ((int)uVar1 < 0) {
    ThrowHelper_ThrowKeyNotFoundException(param_2,0);
    uVar3 = 0;
  }
  else {
    lVar2 = *(long *)(lVar2 + 0x18);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar2 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar3 = *(undefined4 *)(lVar2 + (ulong)uVar1 * 0x18 + 0x30);
  }
  return uVar3;
}
//## PaintCoat+<>c__DisplayClass80_0.<>c__DisplayClass80_0 :: public <>c__DisplayClass80_0() { }
void PaintCoat+<>c__DisplayClass80_0_<>c__DisplayClass80_0(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass80_0.<.ctor>b__1 :: internal bool <.ctor>b__1(MeshFilter q) { }
uint PaintCoat+<>c__DisplayClass80_0_<_ctor>b__1(long param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  if ((bRam0000000008307e78 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66ee0);
    func_0x0349d694(PTR_DAT_07e666e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e78 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  if (param_2 != 0) {
    uVar3 = MeshFilter_148(param_2,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
    if ((uVar4 & 1) == 0) {
      uVar2 = 0;
LAB_03870118:
      return uVar2 & 1;
    }
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x38);
      uVar3 = Component_GetComponent(param_2,*(undefined8 *)PTR_DAT_07e66ee0);
      if (lVar5 != 0) {
        uVar2 = func_0x048c6164(lVar5,uVar3,*(undefined8 *)PTR_DAT_07e666e8);
        uVar2 = uVar2 ^ 1;
        goto LAB_03870118;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+<>c__DisplayClass80_0.<.ctor>b__9 :: internal bool <.ctor>b__9(Renderer r) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PaintCoat+<>c__DisplayClass80_0_<_ctor>b__9(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e77 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e77 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = PaintCoat+Target_OneMat(param_5,0);
  puVar1 = PTR_DAT_07e639f0;
  uVar4 = *(undefined8 *)(param_4 + 0x18);
  if ((bRam0000000008307e24 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,uVar4,0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Equality(uVar3,uVar4,0);
  puVar1 = PTR_DAT_07e6c368;
  if ((uVar2 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = PaintCoat+Target_Clear(uVar3);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar5 = (float)PaintCoat+Target_Metal(uVar3);
    fVar6 = (float)PaintCoat+Target_Metal(uVar4);
    if (_UNK_0159d468 < ABS(fVar5 - fVar6)) {
      return false;
    }
    fVar5 = _UNK_0159d468;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Emis(uVar3);
    PaintCoat+Target_Hsl();
    if (0.25 < param_3) {
      return false;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Lin(uVar3);
    fVar7 = (float)PaintCoat+Target_Hsl();
    fVar6 = fVar5;
    fVar9 = param_3;
    PaintCoat+Target_Lin(uVar4);
    fVar8 = (float)PaintCoat+Target_Hsl();
    fVar9 = ABS(param_3 - fVar9);
    if (_UNK_0159d148 < fVar9) {
      return false;
    }
    if (_UNK_0159cec0 <= fVar5) {
      if (_UNK_0159cec0 <= fVar6) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar9 = (float)func_0x07a3c3c0(ABS(fVar7 - fVar8),0x3f800000);
        if (1.0 - fVar9 <= fVar9) {
          fVar9 = 1.0 - fVar9;
        }
        if (_UNK_0159d280 <= fVar9) {
          return false;
        }
        fVar9 = ABS(fVar5 - fVar6);
        fVar5 = _UNK_0159d668;
        goto LAB_0385d398;
      }
    }
    else if (fVar6 < _UNK_0159cec0) {
      return true;
    }
    if (ABS(fVar5 - fVar6) < _UNK_0159ceb8) {
      fVar5 = _UNK_0159d6fc;
LAB_0385d398:
      return fVar9 < fVar5;
    }
  }
  return false;
}
//## PaintCoat+<>c__DisplayClass80_1.<>c__DisplayClass80_1 :: public <>c__DisplayClass80_1() { }
void PaintCoat+<>c__DisplayClass80_1_<>c__DisplayClass80_1(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass80_1.<.ctor>b__10 :: internal bool <.ctor>b__10(Renderer r) { }
bool PaintCoat+<>c__DisplayClass80_1_<_ctor>b__10(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  
  if ((bRam0000000008307e7b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73438);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e7b = 1;
  }
  if (*(long *)(param_4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = func_0x04d03288(*(long *)(param_4 + 0x18),param_5,*(undefined8 *)PTR_DAT_07e73438);
  if ((uVar4 & 1) != 0) {
    return false;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = PaintCoat+Target_OneMat(param_5,0);
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e27 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308,0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e27 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
  if ((uVar4 & 1) != 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar2 = Material_184(lVar5,0);
    if (*(int *)(*(long *)PTR_DAT_07e66308 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e66308);
    }
    uVar3 = DeviceLook+LookOrigin_256(0);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814(lVar6);
    }
    uVar4 = Object+MarshalledUnityObject_op_Equality(uVar2,uVar3,0);
    puVar1 = PTR_DAT_07e6c368;
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = PaintCoat+Target_Clear(lVar5);
      if ((uVar4 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar7 = (float)PaintCoat+Target_Metal(lVar5);
        if (fVar7 <= 0.5) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          PaintCoat+Target_Emis(lVar5);
          PaintCoat+Target_Hsl();
          return param_3 <= 0.25;
        }
      }
    }
  }
  return false;
}
//## PaintCoat+<>c__DisplayClass80_1.<.ctor>b__3 :: internal bool <.ctor>b__3(Renderer r) { }
uint PaintCoat+<>c__DisplayClass80_1_<_ctor>b__3(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000008307e7a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66680);
    func_0x0349d694(PTR_DAT_07e73438);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e7a = 1;
  }
  if (param_2 == 0) {
LAB_03870328:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = Renderer_120(param_2,0);
  if ((uVar2 & 1) != 0) {
    lVar3 = Component_148(param_2,0);
    if (lVar3 == 0) goto LAB_03870328;
    uVar2 = GameObject_120(lVar3,0);
    if ((uVar2 & 1) != 0) {
      uVar4 = Component_GetComponent(param_2,*(undefined8 *)PTR_DAT_07e66680);
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e639f0);
      }
      uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
      if ((uVar2 & 1) != 0) {
        if (*(long *)(param_1 + 0x18) == 0) goto LAB_03870328;
        uVar1 = func_0x04d03288(*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_07e73438);
        uVar1 = uVar1 ^ 1;
        goto LAB_03870318;
      }
    }
  }
  uVar1 = 0;
LAB_03870318:
  return uVar1 & 1;
}
//## PaintCoat+<>c__DisplayClass80_1.<.ctor>b__5 :: internal int <.ctor>b__5(Renderer r) { }
undefined4 PaintCoat+<>c__DisplayClass80_1_<_ctor>b__5(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 auStack_34 [3];
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = Component_148(param_2,0);
  if ((bRam0000000008307e79 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c5a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e79 = 1;
  }
  puVar2 = PTR_DAT_07e6c5a8;
  puVar1 = PTR_DAT_07e639f0;
  auStack_34[0] = 0;
  while( true ) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
    if ((uVar3 & 1) == 0) {
      return 0x3f;
    }
    if (*(long *)(param_1 + 0x20) == 0) break;
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = Object+MarshalledUnityObject_op_Inequality(lVar4,uVar5,0);
    if ((uVar3 & 1) == 0) {
      return 0x3f;
    }
    if (*(long *)(param_1 + 0x10) == 0) break;
    uVar3 = func_0x05f71740(*(long *)(param_1 + 0x10),lVar4,auStack_34,*(undefined8 *)puVar2);
    if ((uVar3 & 1) != 0) {
      return auStack_34[0];
    }
    if (lVar4 == 0) break;
    lVar4 = Transform+Enumerator_4(lVar4,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+<>c__DisplayClass80_1.<.ctor>g__OwnerOf|0 :: internal int <.ctor>g__OwnerOf|0(Transform t) { }
undefined4 PaintCoat+<>c__DisplayClass80_1_<_ctor>g__OwnerOf|0(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uStack_34;
  
  if ((bRam0000000008307e79 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c5a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e79 = 1;
  }
  puVar2 = PTR_DAT_07e6c5a8;
  puVar1 = PTR_DAT_07e639f0;
  uStack_34 = 0;
  while( true ) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
    if ((uVar3 & 1) == 0) {
      return 0x3f;
    }
    if (*(long *)(param_1 + 0x20) == 0) break;
    uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = Object+MarshalledUnityObject_op_Inequality(param_2,uVar4,0);
    if ((uVar3 & 1) == 0) {
      return 0x3f;
    }
    if (*(long *)(param_1 + 0x10) == 0) break;
    uVar3 = func_0x05f71740(*(long *)(param_1 + 0x10),param_2,&uStack_34,*(undefined8 *)puVar2);
    if ((uVar3 & 1) != 0) {
      return uStack_34;
    }
    if (param_2 == 0) break;
    param_2 = Transform+Enumerator_4(param_2,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+<>c__DisplayClass80_2.<>c__DisplayClass80_2 :: public <>c__DisplayClass80_2() { }
void PaintCoat+<>c__DisplayClass80_2_<>c__DisplayClass80_2(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass80_2.<.ctor>b__12 :: internal bool <.ctor>b__12(Renderer r) { }
uint PaintCoat+<>c__DisplayClass80_2_<_ctor>b__12(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long **pplVar10;
  int *piVar11;
  long *plVar12;
  undefined1 auVar13 [12];
  long lStack_48;
  long **pplStack_40;
  long *plStack_38;
  
  puVar7 = PTR_DAT_07e73860;
  if ((bRam0000000008307e7d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73868);
    func_0x0349d694(PTR_DAT_07e6c870);
    func_0x0349d694(PTR_DAT_07e73870);
    func_0x0349d694(PTR_DAT_07e73860);
    bRam0000000008307e7d = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar2,0);
  if (lVar2 != 0) {
    plVar12 = (long *)(lVar2 + 0x10);
    *plVar12 = param_2;
    func_0x0349d638(plVar12,param_2);
    uVar3 = PaintCoat+<>c__DisplayClass80_2_<_ctor>g__Own|11(param_1,*plVar12);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (*plVar12 != 0) {
      lVar4 = Component_148(*plVar12,0);
      if (((*(long *)(param_1 + 0x20) != 0) &&
          (lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20), lVar8 != 0)) && (lVar4 != 0)) {
        uVar3 = Transform+Enumerator_IsChildOf(lVar4,*(undefined8 *)(lVar8 + 0x20),0);
        if ((uVar3 & 1) != 0) {
          return 1;
        }
        if (((*(long *)(param_1 + 0x20) != 0) &&
            (lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x20), lVar4 != 0)) &&
           (lVar4 = *(long *)(lVar4 + 0x28), lVar4 != 0)) {
          plVar12 = *(long **)(lVar4 + 0x20);
          lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6c870);
          func_0x04834748(lVar4,lVar2,*(undefined8 *)PTR_DAT_07e73870,0);
          lVar2 = *(long *)PTR_DAT_07e73868;
          if (*(long *)(lVar2 + 0x38) == 0) {
            func_0x0349d694(PTR_DAT_07e63a40);
            func_0x0349d694(PTR_DAT_07e63b20);
            if (*(long *)(lVar2 + 0x38) == 0) {
              func_0x034d6de8(lVar2);
            }
          }
          plStack_38 = (long *)0x0;
          if (plVar12 == (long *)0x0) {
            puVar7 = PTR_DAT_07e9b228;
          }
          else {
            if (lVar4 != 0) {
              lVar8 = **(long **)(lVar2 + 0x38);
              if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
                lVar8 = func_0x034d6d8c(lVar8);
              }
              lVar9 = *plVar12;
              uVar3 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar3 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == lVar8) {
                    puVar5 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                    goto code_r0x0441e2e8;
                  }
                  uVar3 = uVar3 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar3 != 0);
              }
              puVar5 = (undefined8 *)func_0x034d70c8(plVar12,lVar8,0);
code_r0x0441e2e8:
              plStack_38 = (long *)(*(code *)*puVar5)(plVar12,puVar5[1]);
              puVar7 = PTR_DAT_07e63b20;
              pplStack_40 = &plStack_38;
              lStack_48 = 0;
              do {
                plVar12 = plStack_38;
                if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar8 = *plStack_38;
                uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar3 != 0) {
                  piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)puVar7) {
                      puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
                      goto code_r0x0441e35c;
                    }
                    uVar3 = uVar3 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar3 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plStack_38,*(long *)puVar7,0);
code_r0x0441e35c:
                uVar1 = (*(code *)*puVar5)(plVar12,puVar5[1]);
                plVar12 = plStack_38;
                if ((uVar1 & 1) == 0) {
                  uVar1 = 0;
                  break;
                }
                if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar8 = *(long *)(*(long *)(lVar2 + 0x38) + 0x18);
                if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
                  lVar8 = func_0x034d6d8c(lVar8);
                }
                lVar9 = *plVar12;
                uVar3 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar3 != 0) {
                  piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == lVar8) {
                      puVar5 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                      goto code_r0x0441e3e0;
                    }
                    uVar3 = uVar3 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar3 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plVar12,lVar8,0);
code_r0x0441e3e0:
                uVar6 = (*(code *)*puVar5)(plVar12,puVar5[1]);
                uVar3 = (**(code **)(lVar4 + 0x18))
                                  (*(undefined8 *)(lVar4 + 0x40),uVar6,*(undefined8 *)(lVar4 + 0x28)
                                  );
              } while ((uVar3 & 1) == 0);
              lVar2 = 0;
              pplVar10 = &plStack_38;
              do {
                plVar12 = *pplVar10;
                if (plVar12 != (long *)0x0) {
                  lVar4 = *plVar12;
                  uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
                  if (uVar3 != 0) {
                    piVar11 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar5 = (undefined8 *)(lVar4 + (long)*piVar11 * 0x10 + 0x138);
                        goto code_r0x0441e474;
                      }
                      uVar3 = uVar3 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar3 != 0);
                  }
                  puVar5 = (undefined8 *)func_0x034d70c8(plVar12,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441e474:
                  (*(code *)*puVar5)(plVar12,puVar5[1]);
                }
                if (lVar2 == 0) {
                  return uVar1 & 1;
                }
                auVar13 = func_0x0349d938(lVar2);
                if (auVar13._8_4_ != 1) {
                  func_0x0304459c(&lStack_48);
                  func_0x035bfffc(auVar13._0_8_);
                    /* WARNING: Subroutine does not return */
                  FUN_03044590();
                }
                plVar12 = (long *)func_0x07a3c2e0(auVar13._0_8_);
                lVar2 = *plVar12;
                lStack_48 = lVar2;
                func_0x07a3c2f0();
                uVar1 = 0;
                pplVar10 = pplStack_40;
              } while( true );
            }
            puVar7 = PTR_DAT_07ea2f38;
          }
          uVar6 = func_0x0349d6a8(puVar7);
          uVar6 = Error_ArgumentNull(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar6,lVar2);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+<>c__DisplayClass80_2.<.ctor>b__13 :: internal bool <.ctor>b__13(Renderer r) { }
uint PaintCoat+<>c__DisplayClass80_2_<_ctor>b__13(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  if ((bRam0000000008307e7e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73438);
    bRam0000000008307e7e = 1;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x04d03288(*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_07e73438);
  return (uVar1 ^ 0xffffffff) & 1;
}
//## PaintCoat+<>c__DisplayClass80_2.<.ctor>g__Own|11 :: internal bool <.ctor>g__Own|11(Renderer r) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PaintCoat+<>c__DisplayClass80_2_<_ctor>g__Own|11(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e7c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e6e330);
    bRam0000000008307e7c = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = PaintCoat+Target_OneMat(param_5,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
  if ((uVar6 & 1) == 0) {
    return false;
  }
  if ((*(long *)(param_4 + 0x20) == 0) ||
     (lVar10 = *(long *)(*(long *)(param_4 + 0x20) + 0x20), lVar10 == 0)) {
LAB_03870630:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar11 = *(undefined8 *)(lVar10 + 0x18);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = Object+MarshalledUnityObject_op_Equality(lVar5,uVar11,0);
  puVar3 = PTR_DAT_07e6e330;
  if ((uVar6 & 1) != 0) {
    return true;
  }
  if (lVar5 == 0) goto LAB_03870630;
  uVar6 = Material_HasProperty(lVar5,*(undefined8 *)PTR_DAT_07e6e330,0);
  lVar10 = 0;
  if ((uVar6 & 1) != 0) {
    lVar10 = Material_GetTexture(lVar5,*(undefined8 *)puVar3,0);
  }
  uVar11 = *(undefined8 *)(param_4 + 0x10);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
  if ((uVar6 & 1) != 0) {
    uVar11 = *(undefined8 *)(param_4 + 0x10);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Equality(lVar10,uVar11,0);
    if ((uVar6 & 1) != 0) {
      return true;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar10,0);
    if ((uVar6 & 1) == 0) {
      return false;
    }
    if (lVar10 != 0) {
      lVar5 = Object+MarshalledUnityObject_4(lVar10,0);
      if (*(long *)(param_4 + 0x10) != 0) {
        lVar10 = Object+MarshalledUnityObject_4(*(long *)(param_4 + 0x10),0);
        if (lVar5 == lVar10) {
          return true;
        }
        if (lVar5 == 0) {
          return false;
        }
        if (lVar10 == 0) {
          return false;
        }
        if (*(int *)(lVar5 + 0x10) != *(int *)(lVar10 + 0x10)) {
          return false;
        }
        lVar9 = (long)*(int *)(lVar5 + 0x10) << 1;
        lVar5 = lVar5 + 0x14;
        lVar10 = lVar10 + 0x14;
        if (lVar5 != lVar10) {
          lVar7 = IntPtr_op_Explicit(0,0,lVar9,0);
          uVar11 = IntPtr_op_Explicit(lVar9,0);
          uVar6 = IntPtr_op_Explicit(uVar11,0);
          if (7 < uVar6) {
            lVar9 = IntPtr_op_Subtraction(uVar11,8,0);
            while( true ) {
              uVar6 = IntPtr_op_Explicit(lVar9,0);
              uVar8 = IntPtr_op_Explicit(lVar7,0);
              if (uVar6 <= uVar8) {
                return *(long *)(lVar5 + lVar9) == *(long *)(lVar10 + lVar9);
              }
              uVar6 = UIntPtr_op_Inequality(*(undefined8 *)(lVar5 + lVar7),*(undefined8 *)(lVar10 + lVar7)
                                      ,0);
              if ((uVar6 & 1) != 0) break;
              lVar7 = IntPtr_op_Addition(lVar7,8,0);
            }
            return false;
          }
          uVar6 = IntPtr_op_Explicit(uVar11,0);
          uVar8 = IntPtr_op_Explicit(lVar7,0);
          if (uVar8 < uVar6) {
            do {
              bVar4 = *(char *)(lVar5 + lVar7) == *(char *)(lVar10 + lVar7);
              if (!bVar4) {
                return bVar4;
              }
              lVar7 = IntPtr_op_Addition(lVar7,1,0);
              uVar6 = IntPtr_op_Explicit(uVar11,0);
              uVar8 = IntPtr_op_Explicit(lVar7,0);
            } while (uVar8 < uVar6);
            return bVar4;
          }
        }
        return true;
      }
    }
    goto LAB_03870630;
  }
  if ((*(long *)(param_4 + 0x20) == 0) ||
     (lVar10 = *(long *)(*(long *)(param_4 + 0x20) + 0x20), lVar10 == 0)) goto LAB_03870630;
  uVar11 = *(undefined8 *)(lVar10 + 0x18);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e24 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0,uVar11,0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = Object+MarshalledUnityObject_op_Equality(lVar5,uVar11,0);
  puVar1 = PTR_DAT_07e6c368;
  if ((uVar6 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = PaintCoat+Target_Clear(lVar5);
  if ((uVar6 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar12 = (float)PaintCoat+Target_Metal(lVar5);
    fVar13 = (float)PaintCoat+Target_Metal(uVar11);
    if (_UNK_0159d468 < ABS(fVar12 - fVar13)) {
      return false;
    }
    fVar12 = _UNK_0159d468;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Emis(lVar5);
    PaintCoat+Target_Hsl();
    if (0.25 < param_3) {
      return false;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Lin(lVar5);
    fVar14 = (float)PaintCoat+Target_Hsl();
    fVar13 = fVar12;
    fVar16 = param_3;
    PaintCoat+Target_Lin(uVar11);
    fVar15 = (float)PaintCoat+Target_Hsl();
    fVar16 = ABS(param_3 - fVar16);
    if (_UNK_0159d148 < fVar16) {
      return false;
    }
    if (_UNK_0159cec0 <= fVar12) {
      if (_UNK_0159cec0 <= fVar13) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar16 = (float)func_0x07a3c3c0(ABS(fVar14 - fVar15),0x3f800000);
        if (1.0 - fVar16 <= fVar16) {
          fVar16 = 1.0 - fVar16;
        }
        if (_UNK_0159d280 <= fVar16) {
          return false;
        }
        fVar16 = ABS(fVar12 - fVar13);
        fVar12 = _UNK_0159d668;
        goto LAB_0385d398;
      }
    }
    else if (fVar13 < _UNK_0159cec0) {
      return true;
    }
    if (ABS(fVar12 - fVar13) < _UNK_0159ceb8) {
      fVar12 = _UNK_0159d6fc;
LAB_0385d398:
      return fVar16 < fVar12;
    }
  }
  return false;
}
//## PaintCoat+<>c__DisplayClass80_3.<>c__DisplayClass80_3 :: public <>c__DisplayClass80_3() { }
void PaintCoat+<>c__DisplayClass80_3_<>c__DisplayClass80_3(void)

{
  return;
}
//## PaintCoat+<>c__DisplayClass80_3.<.ctor>b__14 :: internal bool <.ctor>b__14(Transform a) { }
void PaintCoat+<>c__DisplayClass80_3_<_ctor>b__14(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  if ((*(long *)(param_1 + 0x10) == 0) ||
     (lVar1 = Component_148(*(long *)(param_1 + 0x10),0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c930 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02708,param_2,0);
    func_0x0349d694(PTR_DAT_07ecb6b8);
    bRam000000000831c930 = 1;
  }
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar2 = *(long *)(lVar1 + 0x10);
    if (lVar2 == 0) {
      ThrowHelper_ThrowNullReferenceException(lVar1);
    }
    else {
      lVar1 = *(long *)(param_2 + 0x10);
      if (lVar1 != 0) {
        if (pcRam000000000831ca30 == (code *)0x0) {
          pcRam000000000831ca30 = (code *)func_0x0349d650(&UNK_01553f06);
        }
                    /* WARNING: Could not recover jumptable at 0x074047a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831ca30)(lVar2,lVar1);
        return;
      }
    }
  }
  auVar3 = ThrowHelper_ThrowArgumentNullException(param_2,*(undefined8 *)PTR_DAT_07ecb6b8);
  if (pcRam000000000831ca30 == (code *)0x0) {
    pcRam000000000831ca30 = (code *)func_0x0349d650(&UNK_01553f06);
  }
                    /* WARNING: Could not recover jumptable at 0x07404814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831ca30)(auVar3._0_8_,auVar3._8_8_);
  return;
}
//## PaintCoat+Bristle.Bristle :: public Bristle() { }
void PaintCoat+Bristle_Bristle(void)

{
  return;
}
//## PaintCoat+Stroke.Stroke :: public Stroke() { }
undefined1  [16] PaintCoat+Stroke_Stroke(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_07e73820;
  puVar1 = PTR_DAT_07e73818;
  if ((bRam0000000008307e62 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73820);
    func_0x0349d694(PTR_DAT_07e73818);
    bRam0000000008307e62 = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04d02684(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  func_0x0349d638((undefined8 *)(param_1 + 0x48),uVar3);
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}
//## PaintCoat+Target.Target :: public Target() { }
void PaintCoat+Target_Target(void)

{
  return;
}
//## PaintCoat+Target.8 :: get { } //Length: 8
undefined1 PaintCoat+Target_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0xe1);
}
//## PaintCoat+Target.224 :: private get { } //Length: 224
void PaintCoat+Target_224(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_170;
  undefined8 uStack_168;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008307e2b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e2b = 1;
  }
  puVar1 = PTR_DAT_07e6c368;
  if (*(long *)(param_2 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Transform+Enumerator_164(&uStack_70,*(long *)(param_2 + 0x68),0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(lVar2 + 0xb8);
  uStack_168 = *(undefined8 *)(lVar2 + 0x10);
  uStack_170 = *(undefined8 *)(lVar2 + 8);
  uStack_158 = *(undefined8 *)(lVar2 + 0x20);
  uStack_160 = *(undefined8 *)(lVar2 + 0x18);
  uStack_148 = *(undefined8 *)(lVar2 + 0x30);
  uStack_150 = *(undefined8 *)(lVar2 + 0x28);
  uStack_138 = *(undefined8 *)(lVar2 + 0x40);
  uStack_140 = *(undefined8 *)(lVar2 + 0x38);
  uStack_128 = uStack_68;
  uStack_130 = uStack_70;
  uStack_118 = uStack_58;
  uStack_120 = uStack_60;
  uStack_108 = uStack_48;
  uStack_110 = uStack_50;
  uStack_f8 = uStack_38;
  uStack_100 = uStack_40;
  uStack_b0 = uStack_170;
  uStack_a8 = uStack_168;
  uStack_a0 = uStack_160;
  uStack_98 = uStack_158;
  uStack_90 = uStack_150;
  uStack_88 = uStack_148;
  uStack_80 = uStack_140;
  uStack_78 = uStack_138;
  func_0x03644d3c(&uStack_f0,&uStack_130,&uStack_170,0);
  param_1[1] = uStack_e8;
  *param_1 = uStack_f0;
  param_1[3] = uStack_d8;
  param_1[2] = uStack_e0;
  param_1[5] = uStack_c8;
  param_1[4] = uStack_d0;
  param_1[7] = uStack_b8;
  param_1[6] = uStack_c0;
  return;
}
//## PaintCoat+Target.20 :: get { } //Length: 20
undefined4 PaintCoat+Target_20(long param_1)

{
  return *(undefined4 *)(param_1 + 400);
}
//## PaintCoat+Target.20 :: private set { } //Length: 20
void PaintCoat+Target_20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  *(undefined4 *)(param_5 + 400) = param_1;
  *(undefined4 *)(param_5 + 0x194) = param_2;
  *(undefined4 *)(param_5 + 0x198) = param_3;
  *(undefined4 *)(param_5 + 0x19c) = param_4;
  return;
}
//## PaintCoat+Target.8 :: get { } //Length: 8
undefined1 PaintCoat+Target_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x2a8);
}
//## PaintCoat+Target.540 :: set { } //Length: 540
void PaintCoat+Target_540(long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000008307e5b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73590);
    func_0x0349d694(PTR_DAT_07e73598);
    func_0x0349d694(PTR_DAT_07e735a0);
    func_0x0349d694(PTR_DAT_07e735a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e735c8);
    bRam0000000008307e5b = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  *(byte *)(param_1 + 0x2a8) = param_2 & 1;
  puVar4 = PTR_DAT_07e735c8;
  puVar3 = PTR_DAT_07e73598;
  puVar2 = PTR_DAT_07e73590;
  puVar1 = PTR_DAT_07e639f0;
  if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_98,*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
  lStack_70 = lStack_88;
  uStack_78 = puStack_90;
  uStack_80 = uStack_98;
  uStack_98 = 0;
  puStack_90 = &uStack_80;
  while( true ) {
    uVar5 = func_0x0612bba4(&uStack_80,*(undefined8 *)puVar3);
    lVar7 = lStack_70;
    if ((uVar5 & 1) == 0) {
      func_0x0612bba0(&uStack_80,*(undefined8 *)puVar2);
      return;
    }
    if (lStack_70 == 0) break;
    uVar6 = *(undefined8 *)(lStack_70 + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
    if ((uVar5 & 1) != 0) {
      uVar8 = 0;
      lVar7 = *(long *)(lVar7 + 0x10);
      uVar6 = *(undefined8 *)puVar4;
      if ((param_2 & 1) == 0) {
        uVar8 = *(undefined8 *)(param_1 + 0x170);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814(0);
        }
        uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
        uVar8 = 0x3f800000;
        if ((uVar5 & 1) == 0) {
          uVar8 = 0;
        }
      }
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940(uVar8);
      }
      Material_SetFloat(lVar7,uVar6,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.32 :: private get { } //Length: 32
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float PaintCoat+Target_32(long param_1)

{
  return ((float)*(int *)(param_1 + 0xc4) * 0.125) / _UNK_0159d7c4;
}
//## PaintCoat+Target.72 :: get { } //Length: 72
undefined4 PaintCoat+Target_72(long param_1)

{
  if ((bRam0000000008307e4a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73480);
    bRam0000000008307e4a = 1;
  }
  if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x18);
}
//## PaintCoat+Target.220 :: get { } //Length: 220
undefined8 PaintCoat+Target_220(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e3a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e3a = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
  puVar1 = PTR_DAT_07e6c368;
  if ((uVar2 & 1) == 0) {
    lVar4 = *(long *)(param_1 + 0xe8);
    if (lVar4 == 0) {
      return 0;
    }
    lVar3 = *(long *)PTR_DAT_07e6c368;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)(param_1 + 0xe8);
      if (lVar4 == 0) goto LAB_03867168;
      lVar3 = *(long *)puVar1;
    }
    lVar3 = **(long **)(lVar3 + 0xb8);
    if (lVar3 == 0) {
LAB_03867168:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar3 + 0x18) <= *(uint *)(lVar4 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    puVar5 = (undefined8 *)(lVar3 + (long)(int)*(uint *)(lVar4 + 0x10) * 8 + 0x20);
  }
  else {
    puVar5 = (undefined8 *)(param_1 + 0x40);
  }
  return *puVar5;
}
//## PaintCoat+Target.224 :: private get { } //Length: 224
void PaintCoat+Target_224(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_170;
  undefined8 uStack_168;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e2a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e2a = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(lVar2 + 0xb8);
  uStack_68 = *(undefined8 *)(lVar2 + 0x10);
  uStack_70 = *(undefined8 *)(lVar2 + 8);
  uStack_58 = *(undefined8 *)(lVar2 + 0x20);
  uStack_60 = *(undefined8 *)(lVar2 + 0x18);
  uStack_48 = *(undefined8 *)(lVar2 + 0x30);
  uStack_50 = *(undefined8 *)(lVar2 + 0x28);
  uStack_38 = *(undefined8 *)(lVar2 + 0x40);
  uStack_40 = *(undefined8 *)(lVar2 + 0x38);
  if (*(long *)(param_2 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Transform+Enumerator_164(&uStack_b0,*(long *)(param_2 + 0x68),0);
  uStack_128 = uStack_68;
  uStack_130 = uStack_70;
  uStack_118 = uStack_58;
  uStack_120 = uStack_60;
  uStack_108 = uStack_48;
  uStack_110 = uStack_50;
  uStack_f8 = uStack_38;
  uStack_100 = uStack_40;
  uStack_168 = uStack_a8;
  uStack_170 = uStack_b0;
  uStack_158 = uStack_98;
  uStack_160 = uStack_a0;
  uStack_148 = uStack_88;
  uStack_150 = uStack_90;
  uStack_138 = uStack_78;
  uStack_140 = uStack_80;
  func_0x03644d3c(&uStack_f0,&uStack_130,&uStack_170,0);
  param_1[1] = uStack_e8;
  *param_1 = uStack_f0;
  param_1[3] = uStack_d8;
  param_1[2] = uStack_e0;
  param_1[5] = uStack_c8;
  param_1[4] = uStack_d0;
  param_1[7] = uStack_b8;
  param_1[6] = uStack_c0;
  return;
}
//## PaintCoat+Target.PaintCoat :: private static PaintCoat() { }
void PaintCoat+Target_PaintCoat(void)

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
  byte bVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  
  puVar1 = PTR_DAT_07e63fe8;
  if ((bRam0000000008307e60 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69b40);
    func_0x0349d694(PTR_DAT_07e69b50);
    func_0x0349d694(PTR_DAT_07e67658);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e661a8);
    func_0x0349d694(PTR_DAT_07e661b0);
    func_0x0349d694(PTR_DAT_07e73798);
    func_0x0349d694(PTR_DAT_07e737a0);
    func_0x0349d694(PTR_DAT_07e737a8);
    func_0x0349d694(PTR_DAT_07e737b0);
    func_0x0349d694(PTR_DAT_07e737b8);
    func_0x0349d694(PTR_DAT_07e737c0);
    func_0x0349d694(PTR_DAT_07e737c8);
    func_0x0349d694(PTR_DAT_07e737d0);
    func_0x0349d694(PTR_DAT_07e73200);
    func_0x0349d694(PTR_DAT_07e737d8);
    func_0x0349d694(PTR_DAT_07e661b8);
    func_0x0349d694(PTR_DAT_07e737e0);
    func_0x0349d694(PTR_DAT_07e661c0);
    func_0x0349d694(PTR_DAT_07e737e8);
    func_0x0349d694(PTR_DAT_07e737f0);
    func_0x0349d694(PTR_DAT_07e737f8);
    func_0x0349d694(PTR_DAT_07e661a0);
    func_0x0349d694(PTR_DAT_07e73800);
    func_0x0349d694(PTR_DAT_07e73808);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07e73810);
    func_0x0349d694(PTR_DAT_07e641f8);
    bRam0000000008307e60 = 1;
  }
  lVar13 = func_0x0349d784(*(undefined8 *)puVar1,6);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar13 + 0x18) != 0) {
    *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)PTR_DAT_07e641f8;
    func_0x0349d638((undefined8 *)(lVar13 + 0x20));
    if ((*(uint *)(lVar13 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)PTR_DAT_07e661a0;
      func_0x0349d638((undefined8 *)(lVar13 + 0x28));
      if (2 < *(uint *)(lVar13 + 0x18)) {
        *(undefined8 *)(lVar13 + 0x30) = *(undefined8 *)PTR_DAT_07e661b0;
        func_0x0349d638((undefined8 *)(lVar13 + 0x30));
        if ((*(uint *)(lVar13 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar13 + 0x38) = *(undefined8 *)PTR_DAT_07e661b8;
          func_0x0349d638((undefined8 *)(lVar13 + 0x38));
          if (4 < *(uint *)(lVar13 + 0x18)) {
            *(undefined8 *)(lVar13 + 0x40) = *(undefined8 *)PTR_DAT_07e661c0;
            func_0x0349d638((undefined8 *)(lVar13 + 0x40));
            puVar10 = PTR_DAT_07e73810;
            puVar9 = PTR_DAT_07e73800;
            puVar8 = PTR_DAT_07e737f8;
            puVar7 = PTR_DAT_07e737e0;
            puVar6 = PTR_DAT_07e737a0;
            puVar5 = PTR_DAT_07e6c368;
            puVar4 = PTR_DAT_07e69b50;
            puVar3 = PTR_DAT_07e69b40;
            puVar2 = PTR_DAT_07e67658;
            puVar1 = PTR_DAT_07e63b58;
            if (5 < *(uint *)(lVar13 + 0x18)) {
              *(undefined8 *)(lVar13 + 0x48) = *(undefined8 *)PTR_DAT_07e661a8;
              func_0x0349d638();
              **(long **)(*(long *)puVar5 + 0xb8) = lVar13;
              func_0x0349d638(*(undefined8 *)(*(long *)puVar5 + 0xb8),lVar13);
              lVar13 = *(long *)puVar5;
              uVar15 = *(undefined8 *)puVar1;
              lVar16 = *(long *)(lVar13 + 0xb8);
              *(undefined4 *)(lVar16 + 8) = 0xbf800000;
              *(undefined8 *)(lVar16 + 0x14) = 0;
              *(undefined8 *)(lVar16 + 0xc) = 0;
              *(undefined4 *)(lVar16 + 0x1c) = 0x3f800000;
              *(undefined8 *)(lVar16 + 0x20) = 0;
              *(undefined8 *)(lVar16 + 0x28) = 0;
              *(undefined4 *)(lVar16 + 0x30) = 0x3f800000;
              *(undefined8 *)(lVar16 + 0x3c) = 0;
              *(undefined8 *)(lVar16 + 0x34) = 0;
              *(undefined4 *)(lVar16 + 0x44) = 0x3f800000;
              *(undefined8 *)(*(long *)(lVar13 + 0xb8) + 0x78) = uVar15;
              func_0x0349d638();
              *(undefined1 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x80) = 0;
              uVar15 = Environment_GetCommandLineArgs(0);
              bVar11 = func_0x044594f8(uVar15,*(undefined8 *)puVar8,*(undefined8 *)puVar2);
              uVar15 = *(undefined8 *)puVar10;
              *(byte *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x81) = (bVar11 ^ 0xff) & 1;
              uVar12 = Shader_PropertyToID(uVar15,0);
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x84) = uVar12;
              uVar15 = Environment_GetCommandLineArgs(0);
              bVar11 = func_0x044594f8(uVar15,*(undefined8 *)puVar7,*(undefined8 *)puVar2);
              lVar13 = *(long *)(*(long *)puVar5 + 0xb8);
              *(byte *)(lVar13 + 0x88) = (bVar11 ^ 0xff) & 1;
              *(undefined4 *)(lVar13 + 0x8c) = 3;
              uVar15 = Environment_GetCommandLineArgs(0);
              bVar11 = func_0x044594f8(uVar15,*(undefined8 *)puVar6,*(undefined8 *)puVar2);
              uVar15 = *(undefined8 *)puVar4;
              *(byte *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xa0) = (bVar11 ^ 0xff) & 1;
              uVar15 = func_0x0349d930(uVar15);
              func_0x05ee6a5c(uVar15,*(undefined8 *)puVar3);
              puVar14 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xb0);
              *puVar14 = uVar15;
              func_0x0349d638(puVar14,uVar15);
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar9,0);
              puVar1 = PTR_DAT_07e737c8;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xb8) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e737b8;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xbc) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e73808;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc0) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e737d0;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc4) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e73200;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 200) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e737c0;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xcc) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e737e8;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xd0) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e737a8;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xd4) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e73798;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xd8) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e737f0;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xdc) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e737d8;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xe0) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              puVar1 = PTR_DAT_07e737b0;
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xe4) = uVar12;
              uVar12 = Shader_PropertyToID(*(undefined8 *)puVar1,0);
              *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xe8) = uVar12;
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
//## PaintCoat+Target.PaintCoat :: public PaintCoat(Transform root, Material reference, Int32[] colors, List<Transform> parts, string face, int res = 256, Transform only = null, bool widen = true, bool sameOnly = false) { }
/* WARNING: Removing unreachable block (ram,0x038632c4) */
/* WARNING: Removing unreachable block (ram,0x03862da0) */
/* WARNING: Removing unreachable block (ram,0x0386257c) */
/* WARNING: Removing unreachable block (ram,0x0386370c) */
/* WARNING: Removing unreachable block (ram,0x038637a0) */
/* WARNING: Removing unreachable block (ram,0x038633cc) */
/* WARNING: Removing unreachable block (ram,0x03862664) */
/* WARNING: Removing unreachable block (ram,0x0386266c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_PaintCoat(undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
                 undefined8 param_10,int param_11,undefined8 param_12,byte param_13,byte param_14)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  ulong uVar23;
  double *pdVar24;
  int iVar25;
  long lVar26;
  long *plVar27;
  ulong uVar28;
  long *plVar29;
  ulong *puVar30;
  undefined4 *puVar31;
  long lVar32;
  long lVar33;
  undefined8 *puVar34;
  long lVar35;
  long lVar36;
  int *piVar37;
  undefined8 uVar38;
  long lVar39;
  bool bVar40;
  long *plVar41;
  long *plVar42;
  int iVar43;
  undefined8 *puVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  float fVar50;
  double dVar51;
  double dVar52;
  undefined4 uVar53;
  uint uVar54;
  double dVar55;
  float fVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  double dStack_1c0;
  undefined4 uStack_1b4;
  double dStack_1b0;
  double dStack_1a8;
  long *plStack_1a0;
  long **pplStack_198;
  ulong uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  double dStack_160;
  long **pplStack_158;
  long *plStack_150;
  long **pplStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  long *plStack_130;
  long lStack_128;
  long *plStack_120;
  long **pplStack_118;
  ulong uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_f8;
  long *plStack_f0;
  long **pplStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d0;
  undefined4 uStack_c4;
  long *plStack_c0;
  long **pplStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a0;
  undefined4 uStack_94;
  
  puVar2 = PTR_DAT_07e6bfa0;
  if ((bRam0000000008307e2e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68680);
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e73328);
    func_0x0349d694(PTR_DAT_07e66680);
    func_0x0349d694(PTR_DAT_07e66ee8);
    func_0x0349d694(PTR_DAT_07e663d8);
    func_0x0349d694(PTR_DAT_07e6d240);
    func_0x0349d694(PTR_DAT_07e690b0);
    func_0x0349d694(PTR_DAT_07e6c5a8);
    func_0x0349d694(PTR_DAT_07e73330);
    func_0x0349d694(PTR_DAT_07e707d0);
    func_0x0349d694(PTR_DAT_07e690a8);
    func_0x0349d694(PTR_DAT_07e730d8);
    func_0x0349d694(PTR_DAT_07e6c5b0);
    func_0x0349d694(PTR_DAT_07e73338);
    func_0x0349d694(PTR_DAT_07e690c0);
    func_0x0349d694(PTR_DAT_07e70820);
    func_0x0349d694(PTR_DAT_07e690a0);
    func_0x0349d694(PTR_DAT_07e73340);
    func_0x0349d694(PTR_DAT_07e73348);
    func_0x0349d694(PTR_DAT_07e73350);
    func_0x0349d694(PTR_DAT_07e73358);
    func_0x0349d694(PTR_DAT_07e73360);
    func_0x0349d694(PTR_DAT_07e6eb30);
    func_0x0349d694(PTR_DAT_07e73368);
    func_0x0349d694(PTR_DAT_07e73370);
    func_0x0349d694(PTR_DAT_07e73378);
    func_0x0349d694(PTR_DAT_07e6bc98);
    func_0x0349d694(PTR_DAT_07e73380);
    func_0x0349d694(PTR_DAT_07e73388);
    func_0x0349d694(PTR_DAT_07e73390);
    func_0x0349d694(PTR_DAT_07e69548);
    func_0x0349d694(PTR_DAT_07e6bca0);
    func_0x0349d694(PTR_DAT_07e666c0);
    func_0x0349d694(PTR_DAT_07e65578);
    func_0x0349d694(PTR_DAT_07e73398);
    func_0x0349d694(PTR_DAT_07e733a0);
    func_0x0349d694(PTR_DAT_07e733a8);
    func_0x0349d694(PTR_DAT_07e666c8);
    func_0x0349d694(PTR_DAT_07e65580);
    func_0x0349d694(PTR_DAT_07e733b0);
    func_0x0349d694(PTR_DAT_07e733b8);
    func_0x0349d694(PTR_DAT_07e65588);
    func_0x0349d694(PTR_DAT_07e733c0);
    func_0x0349d694(PTR_DAT_07e666e0);
    func_0x0349d694(PTR_DAT_07e733c8);
    func_0x0349d694(PTR_DAT_07e6d540);
    func_0x0349d694(PTR_DAT_07e733d0);
    func_0x0349d694(PTR_DAT_07e733d8);
    func_0x0349d694(PTR_DAT_07e733e0);
    func_0x0349d694(PTR_DAT_07e6eb50);
    func_0x0349d694(PTR_DAT_07e733e8);
    func_0x0349d694(PTR_DAT_07e69578);
    func_0x0349d694(PTR_DAT_07e6bca8);
    func_0x0349d694(PTR_DAT_07e733f0);
    func_0x0349d694(PTR_DAT_07e733f8);
    func_0x0349d694(PTR_DAT_07e689d0);
    func_0x0349d694(PTR_DAT_07e666e8);
    func_0x0349d694(PTR_DAT_07e73400);
    func_0x0349d694(PTR_DAT_07e68d38);
    func_0x0349d694(PTR_DAT_07e68a30);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e666f0);
    func_0x0349d694(PTR_DAT_07e73408);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e68a38);
    func_0x0349d694(PTR_DAT_07e68a40);
    func_0x0349d694(PTR_DAT_07e666f8);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e73410);
    func_0x0349d694(PTR_DAT_07e73418);
    func_0x0349d694(PTR_DAT_07e63b20);
    func_0x0349d694(PTR_DAT_07e668f8);
    func_0x0349d694(PTR_DAT_07e68e30);
    func_0x0349d694(PTR_DAT_07e6bf98);
    func_0x0349d694(PTR_DAT_07e663e0);
    func_0x0349d694(PTR_DAT_07e73420);
    func_0x0349d694(PTR_DAT_07e73428);
    func_0x0349d694(PTR_DAT_07e73430);
    func_0x0349d694(PTR_DAT_07e66558);
    func_0x0349d694(PTR_DAT_07e73438);
    func_0x0349d694(PTR_DAT_07e65598);
    func_0x0349d694(PTR_DAT_07e73440);
    func_0x0349d694(PTR_DAT_07e73448);
    func_0x0349d694(PTR_DAT_07e66728);
    func_0x0349d694(PTR_DAT_07e73450);
    func_0x0349d694(PTR_DAT_07e663f0);
    func_0x0349d694(PTR_DAT_07e73458);
    func_0x0349d694(PTR_DAT_07e73460);
    func_0x0349d694(PTR_DAT_07e73108);
    func_0x0349d694(PTR_DAT_07e68a80);
    func_0x0349d694(PTR_DAT_07e73468);
    func_0x0349d694(PTR_DAT_07e6bfa0);
    func_0x0349d694(PTR_DAT_07e73470);
    func_0x0349d694(PTR_DAT_07e73478);
    func_0x0349d694(PTR_DAT_07e6eb78);
    func_0x0349d694(PTR_DAT_07e66730);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e73040);
    func_0x0349d694(PTR_DAT_07e73488);
    func_0x0349d694(PTR_DAT_07e663f8);
    func_0x0349d694(PTR_DAT_07e68a98);
    func_0x0349d694(PTR_DAT_07e73490);
    func_0x0349d694(PTR_DAT_07e73498);
    func_0x0349d694(PTR_DAT_07e734a0);
    func_0x0349d694(PTR_DAT_07e6bfa8);
    func_0x0349d694(PTR_DAT_07e73110);
    func_0x0349d694(PTR_DAT_07e66568);
    func_0x0349d694(PTR_DAT_07e734a8);
    func_0x0349d694(PTR_DAT_07e66e88);
    func_0x0349d694(PTR_DAT_07e66588);
    func_0x0349d694(PTR_DAT_07e734b0);
    func_0x0349d694(PTR_DAT_07e64818);
    func_0x0349d694(PTR_DAT_07e64820);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e68c28);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e734b8);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e734c0);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e66060);
    func_0x0349d694(PTR_DAT_07e734c8);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e66068);
    func_0x0349d694(PTR_DAT_07e734d0);
    func_0x0349d694(PTR_DAT_07e734d8);
    func_0x0349d694(PTR_DAT_07e734e0);
    func_0x0349d694(PTR_DAT_07e734e8);
    func_0x0349d694(PTR_DAT_07e734f0);
    func_0x0349d694(PTR_DAT_07e734f8);
    func_0x0349d694(PTR_DAT_07e73500);
    func_0x0349d694(PTR_DAT_07e73508);
    func_0x0349d694(PTR_DAT_07e73510);
    func_0x0349d694(PTR_DAT_07e73518);
    func_0x0349d694(PTR_DAT_07e73520);
    func_0x0349d694(PTR_DAT_07e73528);
    func_0x0349d694(PTR_DAT_07e73530);
    func_0x0349d694(PTR_DAT_07e73538);
    func_0x0349d694(PTR_DAT_07e73540);
    func_0x0349d694(PTR_DAT_07e73548);
    func_0x0349d694(PTR_DAT_07e73550);
    func_0x0349d694(PTR_DAT_07e73558);
    func_0x0349d694(PTR_DAT_07e73280);
    func_0x0349d694(PTR_DAT_07e73560);
    func_0x0349d694(PTR_DAT_07e664a8);
    func_0x0349d694(PTR_DAT_07e73568);
    func_0x0349d694(PTR_DAT_07e6e330);
    func_0x0349d694(PTR_DAT_07e73570);
    func_0x0349d694(PTR_DAT_07e73578);
    func_0x0349d694(PTR_DAT_07e73580);
    func_0x0349d694(PTR_DAT_07e73588);
    bRam0000000008307e2e = 1;
  }
  puVar10 = PTR_DAT_07e734d0;
  puVar9 = PTR_DAT_07e734a0;
  puVar8 = PTR_DAT_07e73498;
  puVar7 = PTR_DAT_07e73468;
  puVar6 = PTR_DAT_07e68a98;
  puVar5 = PTR_DAT_07e68a80;
  puVar4 = PTR_DAT_07e664a8;
  puVar3 = PTR_DAT_07e65220;
  uStack_94 = 0;
  uStack_a0 = 0;
  pplStack_b8 = (long **)0x0;
  plStack_c0 = (long *)0x0;
  uStack_b0 = 0;
  uStack_c4 = 0;
  uStack_d0 = 0;
  pplStack_e8 = (long **)0x0;
  plStack_f0 = (long *)0x0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  pplStack_118 = (long **)0x0;
  plStack_120 = (long *)0x0;
  uStack_108 = 0;
  uStack_110 = 0;
  plStack_130 = (long *)0x0;
  lStack_128 = 0;
  pplStack_148 = (long **)0x0;
  plStack_150 = (long *)0x0;
  uStack_138 = 0;
  uStack_140 = 0;
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bfa8);
  func_0x04d02684(lVar11,*(undefined8 *)puVar2);
  plVar12 = (long *)(param_5 + 0x20);
  *plVar12 = lVar11;
  func_0x0349d638(plVar12,lVar11);
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e734a8);
  func_0x04d02684(lVar11,*(undefined8 *)PTR_DAT_07e73460);
  plVar13 = (long *)(param_5 + 0x70);
  *plVar13 = lVar11;
  func_0x0349d638(plVar13,lVar11);
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e663f8);
  func_0x04d02684(lVar11,*(undefined8 *)PTR_DAT_07e663f0);
  plVar14 = (long *)(param_5 + 0x78);
  *plVar14 = lVar11;
  func_0x0349d638(plVar14,lVar11);
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73490);
  func_0x04b69938(lVar11,*(undefined8 *)PTR_DAT_07e73458);
  plVar15 = (long *)(param_5 + 0x80);
  *plVar15 = lVar11;
  func_0x0349d638(plVar15,lVar11);
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73340);
  func_0x05f6ee7c(lVar11,*(undefined8 *)PTR_DAT_07e73330);
  plVar16 = (long *)(param_5 + 0x88);
  *plVar16 = lVar11;
  func_0x0349d638(plVar16,lVar11);
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73110);
  func_0x04e9fb88(lVar11,*(undefined8 *)PTR_DAT_07e73108);
  plVar17 = (long *)(param_5 + 0x90);
  *plVar17 = lVar11;
  func_0x0349d638(plVar17,lVar11);
  uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
  func_0x048b67b8(uVar18,*(undefined8 *)PTR_DAT_07e685c0);
  *(undefined8 *)(param_5 + 0x98) = uVar18;
  func_0x0349d638((undefined8 *)(param_5 + 0x98),uVar18);
  if (cRam00000000083073e9 == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073e9 = '\x01';
  }
  uVar18 = *(undefined8 *)puVar8;
  lVar11 = *(long *)PTR_DAT_07e640a8;
  lVar32 = *(long *)(lVar11 + 0xb8);
  uVar53 = *(undefined4 *)(lVar32 + 0x14);
  *(undefined8 *)(param_5 + 0xac) = *(undefined8 *)(lVar32 + 0xc);
  *(undefined4 *)(param_5 + 0xb4) = uVar53;
  lVar11 = *(long *)(lVar11 + 0xb8);
  uVar54 = *(uint *)(lVar11 + 0x14);
  plVar22 = (long *)(ulong)uVar54;
  *(undefined8 *)(param_5 + 0xb8) = *(undefined8 *)(lVar11 + 0xc);
  *(uint *)(param_5 + 0xc0) = uVar54;
  uVar18 = func_0x0349d930(uVar18);
  func_0x04bd27e0(uVar18,*(undefined8 *)puVar7);
  *(undefined8 *)(param_5 + 0xf0) = uVar18;
  func_0x0349d638((undefined8 *)(param_5 + 0xf0),uVar18);
  uVar18 = *(undefined8 *)puVar4;
  *(undefined4 *)(param_5 + 0xfc) = 0xbf800000;
  uVar18 = func_0x0349d784(uVar18,0x28);
  *(undefined8 *)(param_5 + 0x140) = uVar18;
  func_0x0349d638(param_5 + 0x140,uVar18);
  uVar18 = _UNK_0159e140;
  uVar19 = *(undefined8 *)puVar6;
  *(undefined8 *)(param_5 + 0x154) = _UNK_0159e148;
  *(undefined8 *)(param_5 + 0x14c) = uVar18;
  uVar18 = func_0x0349d930(uVar19);
  func_0x04d02684(uVar18,*(undefined8 *)puVar5);
  *(undefined8 *)(param_5 + 0x160) = uVar18;
  func_0x0349d638(param_5 + 0x160,uVar18);
  uVar18 = *(undefined8 *)puVar4;
  *(undefined4 *)(param_5 + 0x168) = 0xffffffff;
  uVar18 = func_0x0349d784(uVar18,0x28);
  *(undefined8 *)(param_5 + 0x180) = uVar18;
  func_0x0349d638(param_5 + 0x180,uVar18);
  uVar18 = func_0x0349d784(*(undefined8 *)puVar4,0x28);
  *(undefined8 *)(param_5 + 0x188) = uVar18;
  func_0x0349d638(param_5 + 0x188,uVar18);
  uVar18 = func_0x0349d784(*(undefined8 *)puVar3,6);
  *(undefined8 *)(param_5 + 0x1b0) = uVar18;
  func_0x0349d638(param_5 + 0x1b0,uVar18);
  uVar18 = func_0x0349d784(*(undefined8 *)puVar3,6);
  *(undefined8 *)(param_5 + 0x1b8) = uVar18;
  func_0x0349d638(param_5 + 0x1b8,uVar18);
  uVar18 = func_0x0349d784(*(undefined8 *)puVar3,6);
  RuntimeHelpers_InitializeArray(uVar18,*(undefined8 *)puVar10,0);
  *(undefined8 *)(param_5 + 0x1c0) = uVar18;
  func_0x0349d638(param_5 + 0x1c0,uVar18);
  uVar18 = func_0x0349d930(*(undefined8 *)puVar9);
  func_0x04c1e8d4(uVar18,*(undefined8 *)PTR_DAT_07e73470);
  *(undefined8 *)(param_5 + 0x1e8) = uVar18;
  func_0x0349d638(param_5 + 0x1e8,uVar18);
  uVar18 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e734b0,6);
  *(undefined8 *)(param_5 + 0x1f0) = uVar18;
  func_0x0349d638(param_5 + 0x1f0,uVar18);
  uVar18 = *(undefined8 *)puVar4;
  *(undefined4 *)(param_5 + 0x27c) = 0xffffffff;
  *(undefined8 *)(param_5 + 0x270) = 0xffffffffffffffff;
  uVar18 = func_0x0349d784(uVar18,0x28);
  *(undefined8 *)(param_5 + 0x288) = uVar18;
  func_0x0349d638(param_5 + 0x288,uVar18);
  uVar18 = func_0x0349d784(*(undefined8 *)puVar4,0x28);
  *(undefined8 *)(param_5 + 0x290) = uVar18;
  func_0x0349d638(param_5 + 0x290,uVar18);
  puVar2 = PTR_DAT_07e73518;
  *(undefined4 *)(param_5 + 0x298) = 0xc1100000;
  lVar11 = func_0x0349d930(*(undefined8 *)puVar2);
  PaintCoat+<>c__DisplayClass80_0_<>c__DisplayClass80_0(lVar11,0);
  puVar2 = PTR_DAT_07e73540;
  if (lVar11 == 0) goto LAB_038636d0;
  *(undefined8 *)(lVar11 + 0x10) = param_6;
  func_0x0349d638();
  *(undefined8 *)(lVar11 + 0x18) = param_7;
  func_0x0349d638();
  *(undefined8 *)(lVar11 + 0x20) = param_12;
  func_0x0349d638();
  Object+object_Object(param_5,0);
  *(long *)(lVar11 + 0x28) = param_5;
  func_0x0349d638((long *)(lVar11 + 0x28),param_5);
  lVar32 = func_0x0349d930(*(undefined8 *)puVar2);
  PaintCoat+<>c__DisplayClass80_1_<>c__DisplayClass80_1(lVar32,0);
  puVar2 = PTR_DAT_07e66060;
  if (lVar32 == 0) goto LAB_038636d0;
  plVar41 = (long *)(lVar32 + 0x20);
  *plVar41 = lVar11;
  func_0x0349d638(plVar41,lVar11);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar11 = Stopwatch_StartNew(0);
  if (*plVar41 == 0) goto LAB_038636d0;
  *(undefined8 *)(param_5 + 0x68) = *(undefined8 *)(*plVar41 + 0x10);
  func_0x0349d638((undefined8 *)(param_5 + 0x68));
  puVar2 = PTR_DAT_07e639f0;
  if (*plVar41 == 0) goto LAB_038636d0;
  uVar18 = *(undefined8 *)(*plVar41 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
  if ((uVar20 & 1) != 0) {
    if ((((*plVar41 == 0) || (lVar21 = *(long *)(*plVar41 + 0x10), lVar21 == 0)) ||
        ((lVar21 = Component_GetComponent(lVar21,*(undefined8 *)PTR_DAT_07e73328), lVar21 == 0 &&
         ((((*plVar41 == 0 || (lVar21 = *(long *)(*plVar41 + 0x10), lVar21 == 0)) ||
           (lVar21 = Component_148(lVar21,0), lVar21 == 0)) ||
          (lVar21 = GameObject_AddComponent(lVar21,*(undefined8 *)PTR_DAT_07e733f8), lVar21 == 0)))))) ||
       (lVar21 = *(long *)(lVar21 + 0x20), lVar21 == 0)) goto LAB_038636d0;
    lVar26 = *(long *)(lVar21 + 0x10);
    lVar33 = *(long *)PTR_DAT_07e73420;
    *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
    if (lVar26 == 0) goto LAB_038636d0;
    uVar54 = *(uint *)(lVar21 + 0x18);
    if (uVar54 < *(uint *)(lVar26 + 0x18)) {
      *(uint *)(lVar21 + 0x18) = uVar54 + 1;
      plVar27 = (long *)(lVar26 + (long)(int)uVar54 * 8 + 0x20);
      *plVar27 = param_5;
      func_0x0349d638(plVar27);
    }
    else {
      func_0x04d02eec(lVar21,param_5,
                      *(undefined8 *)(*(long *)(*(long *)(lVar33 + 0x20) + 0xc0) + 0x70));
    }
  }
  puVar4 = PTR_DAT_07e70820;
  puVar3 = PTR_DAT_07e707d0;
  *(undefined8 *)(param_5 + 0x60) = param_8;
  func_0x0349d638();
  *(undefined8 *)(param_5 + 0x58) = param_10;
  func_0x0349d638();
  lVar21 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x05f6ee7c(lVar21,*(undefined8 *)puVar3);
  plVar27 = (long *)(lVar32 + 0x10);
  *plVar27 = lVar21;
  func_0x0349d638(plVar27,lVar21);
  puVar4 = PTR_DAT_07e73040;
  puVar3 = PTR_DAT_07e6c5b0;
  if (param_9 == 0) goto LAB_038636d0;
  if (0 < *(int *)(param_9 + 0x18)) {
    iVar25 = 0;
    do {
      lVar21 = *plVar27;
      uVar18 = func_0x04d02c1c(param_9,iVar25,*(undefined8 *)puVar4);
      if (lVar21 == 0) goto LAB_038636d0;
      iVar1 = iVar25 + 1;
      iVar43 = 0x3f;
      if (iVar1 < 0x3f) {
        iVar43 = iVar25 + 1;
      }
      func_0x05f6fc04(lVar21,uVar18,iVar43,*(undefined8 *)puVar3);
      iVar25 = iVar1;
    } while (iVar1 < *(int *)(param_9 + 0x18));
  }
  if (*plVar41 == 0) goto LAB_038636d0;
  uVar18 = *(undefined8 *)(*plVar41 + 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar34 = (undefined8 *)PTR_DAT_07e65598;
  uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
  puVar3 = PTR_DAT_07e6c368;
  if ((uVar20 & 1) == 0) {
LAB_03861188:
    lVar21 = *plVar41;
    if (lVar21 == 0) goto LAB_038636d0;
    uVar18 = *(undefined8 *)(lVar21 + 0x10);
    uVar19 = *(undefined8 *)(lVar21 + 0x18);
    if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar18 = PaintCoat+Target_ColourGroup(uVar18,uVar19);
    *(undefined8 *)(param_5 + 0x28) = uVar18;
    func_0x0349d638();
  }
  else {
    lVar21 = *(long *)PTR_DAT_07e6c368;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x0349d814();
      lVar21 = *(long *)puVar3;
    }
    if (*(char *)(*(long *)(lVar21 + 0xb8) + 0x70) != '\0') goto LAB_03861188;
    if (*plVar41 == 0) goto LAB_038636d0;
    *(undefined8 *)(param_5 + 0x30) = *(undefined8 *)(*plVar41 + 0x20);
    func_0x0349d638();
    lVar21 = *plVar41;
    if (lVar21 == 0) goto LAB_038636d0;
    uVar18 = *(undefined8 *)(lVar21 + 0x18);
    uVar19 = *(undefined8 *)(lVar21 + 0x20);
    uVar38 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e733d0);
    func_0x04835260(uVar38,lVar32,*(undefined8 *)PTR_DAT_07e73538,0);
    if ((*(long *)(lVar32 + 0x20) == 0) || (*(long *)(lVar32 + 0x10) == 0)) goto LAB_038636d0;
    uVar20 = func_0x05f71740(*(long *)(lVar32 + 0x10),
                             *(undefined8 *)(*(long *)(lVar32 + 0x20) + 0x20),&uStack_94,
                             *(undefined8 *)PTR_DAT_07e6c5a8);
    uVar53 = uStack_94;
    if ((uVar20 & 1) == 0) {
      uVar53 = 0xffffffff;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar21 = PaintCoat+Target_PartGroup(uVar19,uVar18,uVar38,uVar53,&uStack_a0);
    plVar42 = (long *)(param_5 + 0x28);
    *plVar42 = lVar21;
    func_0x0349d638(plVar42,lVar21);
    uVar18 = uStack_a0;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
    if ((uVar20 & 1) != 0) {
      if (*plVar41 == 0) goto LAB_038636d0;
      *(undefined8 *)(*plVar41 + 0x18) = uStack_a0;
      func_0x0349d638();
    }
    puVar3 = PTR_DAT_07e6c368;
    lVar21 = *(long *)PTR_DAT_07e6c368;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x0349d814();
      lVar21 = *(long *)puVar3;
    }
    lVar21 = *(long *)(*(long *)(lVar21 + 0xb8) + 0x60);
    if (lVar21 == 0) {
      lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bfa8);
      func_0x04d02684(lVar21,*(undefined8 *)PTR_DAT_07e6bfa0);
      if (lVar21 == 0) goto LAB_038636d0;
    }
    func_0x04d03ae0(&plStack_1a0,lVar21,*puVar34);
    puVar4 = PTR_DAT_07e73438;
    puVar3 = PTR_DAT_07e66558;
    pplStack_158 = &plStack_c0;
    pplStack_b8 = pplStack_198;
    plStack_c0 = plStack_1a0;
    uStack_b0 = uStack_190;
    dStack_160 = 0.0;
LAB_0386237c:
    uVar23 = func_0x0612bba4(&plStack_c0,*(undefined8 *)PTR_DAT_07e65580);
    uVar20 = uStack_b0;
    dVar52 = dStack_160;
    if ((uVar23 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar23 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
      if ((uVar23 & 1) != 0) {
        if (*plVar41 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar18 = *(undefined8 *)(*plVar41 + 0x20);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar23 = Object+MarshalledUnityObject_op_Equality(uVar20,uVar18,0);
        if ((uVar23 & 1) == 0) {
          if (*plVar41 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar19 = *(undefined8 *)(*plVar41 + 0x18);
          uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e733d0);
          func_0x04835260(uVar18,lVar32,*(undefined8 *)PTR_DAT_07e73538,0);
          if (*plVar27 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar23 = func_0x05f71740(*plVar27,uVar20,&uStack_c4,*(undefined8 *)PTR_DAT_07e6c5a8);
          uVar53 = uStack_c4;
          if ((uVar23 & 1) == 0) {
            uVar53 = 0xffffffff;
          }
          if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar21 = PaintCoat+Target_PartGroup(uVar20,uVar19,uVar18,uVar53,&uStack_d0);
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x04d03ae0(&plStack_1a0,lVar21,*(undefined8 *)PTR_DAT_07e66728);
          uStack_e0 = uStack_190;
          pplStack_e8 = pplStack_198;
          plStack_f0 = plStack_1a0;
          plStack_1a0 = (long *)0x0;
          pplStack_198 = &plStack_f0;
LAB_038624b8:
          uVar28 = func_0x0612bba4(&plStack_f0,*(undefined8 *)PTR_DAT_07e666c8);
          uVar23 = uStack_e0;
          if ((uVar28 & 1) != 0) {
            if (*plVar42 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar28 = func_0x04d03288(*plVar42,uStack_e0,*(undefined8 *)puVar4);
            if ((uVar28 & 1) == 0) {
              lVar21 = *plVar42;
              if (lVar21 != 0) {
                lVar26 = *(long *)(lVar21 + 0x10);
                lVar33 = *(long *)puVar3;
                *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
                if (lVar26 != 0) {
                  uVar54 = *(uint *)(lVar21 + 0x18);
                  if (uVar54 < *(uint *)(lVar26 + 0x18)) {
                    *(uint *)(lVar21 + 0x18) = uVar54 + 1;
                    puVar30 = (ulong *)(lVar26 + (long)(int)uVar54 * 8 + 0x20);
                    *puVar30 = uVar23;
                    func_0x0349d638(puVar30,uVar23);
                  }
                  else {
                    func_0x04d02eec(lVar21,uVar23,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar33 + 0x20) + 0xc0) + 0x70));
                  }
                  goto LAB_038624b8;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            goto LAB_038624b8;
          }
          func_0x0612bba0(&plStack_f0,*(undefined8 *)PTR_DAT_07e666c0);
          lVar21 = *plVar12;
          if (lVar21 != 0) {
            lVar26 = *(long *)(lVar21 + 0x10);
            lVar33 = *(long *)PTR_DAT_07e6bf98;
            *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
            if (lVar26 != 0) {
              uVar54 = *(uint *)(lVar21 + 0x18);
              if (uVar54 < *(uint *)(lVar26 + 0x18)) {
                *(uint *)(lVar21 + 0x18) = uVar54 + 1;
                puVar30 = (ulong *)(lVar26 + (long)(int)uVar54 * 8 + 0x20);
                *puVar30 = uVar20;
                func_0x0349d638(puVar30,uVar20);
              }
              else {
                func_0x04d02eec(lVar21,uVar20,
                                *(undefined8 *)(*(long *)(*(long *)(lVar33 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_0386237c;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      }
      goto LAB_0386237c;
    }
    func_0x0612bba0(pplStack_158,*(undefined8 *)PTR_DAT_07e65578);
    if (dVar52 != 0.0) goto LAB_03863c34;
  }
  puVar5 = PTR_DAT_07e73478;
  puVar4 = PTR_DAT_07e66568;
  puVar3 = PTR_DAT_07e66068;
  if (lVar11 == 0) goto LAB_038636d0;
  uStack_f8 = Stopwatch_248(lVar11,0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar3);
  }
  dVar51 = (double)TimeSpan_56(&uStack_f8,0);
  uVar18 = *(undefined8 *)(param_5 + 0x28);
  lVar21 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04d027c0(lVar21,uVar18,*(undefined8 *)puVar5);
  plVar12 = (long *)(lVar32 + 0x18);
  *plVar12 = lVar21;
  func_0x0349d638(plVar12,lVar21);
  uVar18 = *(undefined8 *)(param_5 + 0x30);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e73280;
  uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
  if (((uVar20 & 1) != 0) && ((param_13 & 1) != 0)) {
    if ((*plVar41 == 0) || (lVar21 = *(long *)(*plVar41 + 0x10), lVar21 == 0)) goto LAB_038636d0;
    uVar18 = Component_GetComponentsInChildren(lVar21,*(undefined8 *)PTR_DAT_07e6d240);
    uVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bca8);
    func_0x04834748(uVar19,lVar32,*(undefined8 *)PTR_DAT_07e73528,0);
    puVar4 = PTR_DAT_07e6bca0;
    uVar18 = func_0x04499d98(uVar18,uVar19,*(undefined8 *)PTR_DAT_07e6bca0);
    lVar21 = *(long *)puVar3;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x0349d814(lVar21);
      lVar21 = *(long *)puVar3;
    }
    puVar34 = *(undefined8 **)(lVar21 + 0xb8);
    lVar26 = puVar34[6];
    if (lVar26 == 0) {
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814(lVar21);
        puVar34 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
      }
      uVar19 = *puVar34;
      lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bca8);
      func_0x04834748(lVar26,uVar19,*(undefined8 *)PTR_DAT_07e734e8,0);
      plVar22 = (long *)(*(long *)(*(long *)PTR_DAT_07e73280 + 0xb8) + 0x30);
      *plVar22 = lVar26;
      func_0x0349d638(plVar22,lVar26);
    }
    uVar18 = func_0x04499d98(uVar18,lVar26,*(undefined8 *)puVar4);
    puVar44 = (undefined8 *)PTR_DAT_07e6bc98;
    uVar18 = func_0x04494e5c(uVar18,*(undefined8 *)PTR_DAT_07e6bc98);
    puVar3 = PTR_DAT_07e6d540;
    uVar38 = *(undefined8 *)(lVar32 + 0x18);
    uVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d540);
    puVar6 = PTR_DAT_07e734b8;
    func_0x04835e94(uVar19,0,*(undefined8 *)PTR_DAT_07e734b8,0);
    puVar5 = PTR_DAT_07e73378;
    plVar22 = (long *)PTR_DAT_07e73280;
    fVar45 = (float)func_0x0448e3d0(uVar38,uVar19,*(undefined8 *)PTR_DAT_07e73378);
    uVar19 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x04835e94(uVar19,0,*(undefined8 *)puVar6,0);
    fVar46 = (float)func_0x0448e3d0(uVar18,uVar19,*(undefined8 *)puVar5);
    uVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e733e8);
    func_0x04835260(uVar19,lVar32,*(undefined8 *)PTR_DAT_07e73530,0);
    uVar18 = Enumerable+WhereSelectListIterator_GroupBy(uVar18,uVar19,*(undefined8 *)PTR_DAT_07e73350);
    lVar21 = *plVar22;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x0349d814(lVar21);
      lVar21 = *plVar22;
    }
    puVar34 = *(undefined8 **)(lVar21 + 0xb8);
    lVar26 = puVar34[7];
    if (lVar26 == 0) {
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814(lVar21);
        puVar34 = *(undefined8 **)(*plVar22 + 0xb8);
      }
      uVar19 = *puVar34;
      lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e733d8);
      plVar22 = (long *)PTR_DAT_07e73280;
      func_0x04834748(lVar26,uVar19,*(undefined8 *)PTR_DAT_07e734f0,0);
      plVar27 = (long *)(*(long *)(*plVar22 + 0xb8) + 0x38);
      *plVar27 = lVar26;
      func_0x0349d638(plVar27,lVar26);
    }
    uVar18 = func_0x04499d98(uVar18,lVar26,*(undefined8 *)PTR_DAT_07e73390);
    lVar21 = *plVar22;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x0349d814(lVar21);
      lVar21 = *plVar22;
    }
    puVar34 = *(undefined8 **)(lVar21 + 0xb8);
    lVar26 = puVar34[8];
    if (lVar26 == 0) {
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814(lVar21);
        puVar34 = *(undefined8 **)(*plVar22 + 0xb8);
      }
      uVar19 = *puVar34;
      lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e733c8);
      plVar22 = (long *)PTR_DAT_07e73280;
      func_0x04833e68(lVar26,uVar19,*(undefined8 *)PTR_DAT_07e734f8,0);
      plVar27 = (long *)(*(long *)(*plVar22 + 0xb8) + 0x40);
      *plVar27 = lVar26;
      func_0x0349d638(plVar27,lVar26);
    }
    uVar18 = func_0x0447c288(uVar18,lVar26,*(undefined8 *)PTR_DAT_07e73368);
    lVar21 = *plVar22;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x0349d814(lVar21);
      lVar21 = *plVar22;
    }
    puVar34 = *(undefined8 **)(lVar21 + 0xb8);
    lVar26 = puVar34[9];
    if (lVar26 == 0) {
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814(lVar21);
        puVar34 = *(undefined8 **)(*plVar22 + 0xb8);
      }
      uVar19 = *puVar34;
      lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e733f0);
      func_0x0481ebec(lVar26,uVar19,*(undefined8 *)PTR_DAT_07e73500,0);
      plVar22 = (long *)(*(long *)(*(long *)PTR_DAT_07e73280 + 0xb8) + 0x48);
      *plVar22 = lVar26;
      func_0x0349d638(plVar22,lVar26);
    }
    uVar18 = func_0x0446d4a4(uVar18,lVar26,*(undefined8 *)PTR_DAT_07e73358);
    lVar21 = func_0x0449415c(uVar18,*(undefined8 *)PTR_DAT_07e73380);
    puVar3 = PTR_DAT_07e73440;
    if (lVar21 == 0) goto LAB_038636d0;
    fVar46 = fVar45 + fVar46;
    func_0x04b702c8(&plStack_1a0,lVar21,*(undefined8 *)PTR_DAT_07e73440);
    puVar6 = PTR_DAT_07e73510;
    puVar5 = PTR_DAT_07e733b0;
    pplStack_118 = pplStack_198;
    plStack_120 = plStack_1a0;
    uStack_108 = uStack_188;
    uStack_110 = uStack_190;
    fVar56 = fVar46 * _UNK_0159dc2c;
    plStack_1a0 = (long *)0x0;
    pplStack_198 = &plStack_120;
    while (uVar23 = func_0x061033c4(&plStack_120,*(undefined8 *)puVar5), uVar20 = uStack_110,
          (uVar23 & 1) != 0) {
      if (fVar56 <= (float)uStack_108) {
        lVar26 = *plVar41;
        if (lVar26 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        plVar22 = (long *)(lVar26 + 0x30);
        lVar33 = *plVar22;
        if (lVar33 == 0) {
          lVar33 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bca8);
          func_0x04834748(lVar33,lVar26,*(undefined8 *)puVar6,0);
          *plVar22 = lVar33;
          func_0x0349d638(plVar22,lVar33);
        }
        uVar18 = func_0x04499d98(uVar20,lVar33,*(undefined8 *)puVar4);
        puVar44 = (undefined8 *)PTR_DAT_07e6bc98;
        uVar18 = func_0x04494e5c(uVar18,*(undefined8 *)PTR_DAT_07e6bc98);
        if (*plVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x04d030fc(*plVar12,uVar18,*(undefined8 *)PTR_DAT_07e668f8);
        uVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d540);
        func_0x04835e94(uVar19,0,*(undefined8 *)PTR_DAT_07e734b8,0);
        fVar47 = (float)func_0x0448e3d0(uVar18,uVar19,*(undefined8 *)PTR_DAT_07e73378);
        fVar45 = fVar45 + fVar47;
      }
    }
    func_0x061033c0(&plStack_120,*(undefined8 *)PTR_DAT_07e733a0);
    func_0x04b702c8(&plStack_1a0,lVar21,*(undefined8 *)puVar3);
    plVar22 = plStack_1a0;
    puVar3 = PTR_DAT_07e73520;
    puVar34 = (undefined8 *)PTR_DAT_07e65598;
    pplStack_118 = pplStack_198;
    plStack_120 = plStack_1a0;
    uStack_108 = uStack_188;
    uStack_110 = uStack_190;
    plStack_1a0 = (long *)0x0;
    param_3 = uStack_190;
    pplStack_198 = &plStack_120;
    while (((uVar23 = func_0x061033c4(&plStack_120,*(undefined8 *)puVar5), uVar20 = uStack_110,
            (uVar23 & 1) != 0 && ((param_14 & 1) == 0)) && (fVar45 < fVar46 * 0.5))) {
      if (fVar56 <= (float)uStack_108) {
        lVar21 = *(long *)(lVar32 + 0x28);
        if (lVar21 == 0) {
          lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bca8);
          func_0x04834748(lVar21,lVar32,*(undefined8 *)puVar3,0);
          *(long *)(lVar32 + 0x28) = lVar21;
          func_0x0349d638(lVar32 + 0x28,lVar21);
          puVar44 = (undefined8 *)PTR_DAT_07e6bc98;
        }
        uVar18 = func_0x04499d98(uVar20,lVar21,*(undefined8 *)puVar4);
        uVar18 = func_0x04494e5c(uVar18,*puVar44);
        if (*plVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x04d030fc(*plVar12,uVar18,*(undefined8 *)PTR_DAT_07e668f8);
        uVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6d540);
        func_0x04835e94(uVar19,0,*(undefined8 *)PTR_DAT_07e734b8,0);
        fVar47 = (float)func_0x0448e3d0(uVar18,uVar19,*(undefined8 *)PTR_DAT_07e73378);
        fVar45 = fVar45 + fVar47;
      }
    }
    func_0x061033c0(&plStack_120,*(undefined8 *)PTR_DAT_07e733a0);
  }
  if ((param_14 & 1) != 0) {
    if (*plVar41 == 0) goto LAB_038636d0;
    uVar18 = *(undefined8 *)(*plVar41 + 0x20);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
    if ((uVar20 & 1) != 0) {
      if (*plVar41 == 0) goto LAB_038636d0;
      uVar18 = *(undefined8 *)(*plVar41 + 0x18);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
      puVar3 = PTR_DAT_07e6c368;
      if ((uVar20 & 1) != 0) {
        lVar21 = *(long *)PTR_DAT_07e6c368;
        if (*(int *)(lVar21 + 0xe4) == 0) {
          func_0x0349d814();
          lVar21 = *(long *)puVar3;
        }
        if (*(char *)(*(long *)(lVar21 + 0xb8) + 0x70) == '\0') {
          lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73558);
          PaintCoat+<>c__DisplayClass80_2_<>c__DisplayClass80_2(lVar21,0);
          if (lVar21 == 0) goto LAB_038636d0;
          plVar27 = (long *)(lVar21 + 0x20);
          *plVar27 = lVar32;
          func_0x0349d638(plVar27);
          puVar3 = PTR_DAT_07e6e330;
          if (((*plVar27 == 0) || (lVar26 = *(long *)(*plVar27 + 0x20), lVar26 == 0)) ||
             (lVar26 = *(long *)(lVar26 + 0x18), lVar26 == 0)) goto LAB_038636d0;
          uVar20 = Material_HasProperty(lVar26,*(undefined8 *)PTR_DAT_07e6e330,0);
          uVar18 = 0;
          if ((uVar20 & 1) != 0) {
            if (((*plVar27 == 0) || (lVar26 = *(long *)(*plVar27 + 0x20), lVar26 == 0)) ||
               (lVar26 = *(long *)(lVar26 + 0x18), lVar26 == 0)) goto LAB_038636d0;
            uVar18 = Material_GetTexture(lVar26,*(undefined8 *)puVar3,0);
          }
          *(undefined8 *)(lVar21 + 0x10) = uVar18;
          func_0x0349d638((undefined8 *)(lVar21 + 0x10));
          if (*(long *)(lVar21 + 0x20) == 0) goto LAB_038636d0;
          uVar19 = *(undefined8 *)(*(long *)(lVar21 + 0x20) + 0x18);
          uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bca8);
          func_0x04834748(uVar18,lVar21,*(undefined8 *)PTR_DAT_07e73548,0);
          uVar18 = func_0x04499d98(uVar19,uVar18,*(undefined8 *)PTR_DAT_07e6bca0);
          lVar26 = func_0x04494e5c(uVar18,*(undefined8 *)PTR_DAT_07e6bc98);
          plVar42 = (long *)(lVar21 + 0x18);
          *plVar42 = lVar26;
          func_0x0349d638(plVar42,lVar26);
          lVar26 = *plVar42;
          if (lVar26 == 0) goto LAB_038636d0;
          if (0 < *(int *)(lVar26 + 0x18)) {
            if (*plVar27 == 0) goto LAB_038636d0;
            *(long *)(*plVar27 + 0x18) = lVar26;
            func_0x0349d638();
            lVar26 = *(long *)(param_5 + 0x28);
            uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e734c0);
            func_0x051a3eb0(uVar18,lVar21,*(undefined8 *)PTR_DAT_07e73550,0);
            if (lVar26 == 0) goto LAB_038636d0;
            func_0x04d04634(lVar26,uVar18,*(undefined8 *)PTR_DAT_07e73450);
          }
        }
      }
    }
  }
  puVar7 = PTR_DAT_07e68a38;
  puVar6 = PTR_DAT_07e68a30;
  puVar5 = PTR_DAT_07e689d0;
  puVar4 = PTR_DAT_07e666f0;
  puVar3 = PTR_DAT_07e666e8;
  lVar26 = *plVar12;
  lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e666f8);
  func_0x048c5b48(lVar21,lVar26,*(undefined8 *)puVar4);
  lVar26 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x048c5a58(lVar26,*(undefined8 *)puVar6);
  func_0x04d03ae0(&plStack_1a0,param_9,*puVar34);
  uStack_b0 = uStack_190;
  pplStack_b8 = pplStack_198;
  plStack_c0 = plStack_1a0;
  plStack_1a0 = (long *)0x0;
  pplStack_198 = &plStack_c0;
  while (uVar23 = func_0x0612bba4(&plStack_c0,*(undefined8 *)PTR_DAT_07e65580), uVar20 = uStack_b0,
        (uVar23 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar23 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
    if ((uVar23 & 1) != 0) {
      if (uVar20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar33 = Component_GetComponentsInChildren(uVar20,1,*(undefined8 *)PTR_DAT_07e663d8);
      if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (0 < (int)*(ulong *)(lVar33 + 0x18)) {
        uVar20 = 0;
        uVar23 = *(ulong *)(lVar33 + 0x18) & 0xffffffff;
        do {
          if (uVar23 <= uVar20) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar39 = *(long *)(lVar33 + uVar20 * 8 + 0x20);
          uVar23 = func_0x048c6164(lVar21,lVar39,*(undefined8 *)puVar3);
          if ((uVar23 & 1) == 0) {
            if (lVar39 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar39 = Renderer_4(lVar39,0);
            if (lVar39 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if (0 < (int)*(ulong *)(lVar39 + 0x18)) {
              uVar23 = 0;
              uVar28 = *(ulong *)(lVar39 + 0x18) & 0xffffffff;
              do {
                if (uVar28 <= uVar23) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                uVar18 = *(undefined8 *)(lVar39 + 0x20 + uVar23 * 8);
                if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar28 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
                if ((uVar28 & 1) != 0) {
                  if (lVar26 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  func_0x048c6c54(lVar26,uVar18,*(undefined8 *)puVar5);
                }
                uVar28 = (ulong)*(uint *)(lVar39 + 0x18);
                uVar23 = uVar23 + 1;
              } while ((long)uVar23 < (long)(int)*(uint *)(lVar39 + 0x18));
            }
          }
          uVar23 = (ulong)*(uint *)(lVar33 + 0x18);
          uVar20 = uVar20 + 1;
        } while ((long)uVar20 < (long)(int)*(uint *)(lVar33 + 0x18));
      }
    }
  }
  func_0x0612bba0(&plStack_c0,*(undefined8 *)PTR_DAT_07e65578);
  lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e690a0);
  func_0x05f7ce44(lVar21,*(undefined8 *)PTR_DAT_07e690a8);
  if (*plVar12 == 0) goto LAB_038636d0;
  func_0x04d03ae0(&plStack_1a0,*plVar12,*(undefined8 *)PTR_DAT_07e66728);
  uStack_e0 = uStack_190;
  pplStack_e8 = pplStack_198;
  plStack_f0 = plStack_1a0;
  plStack_1a0 = (long *)0x0;
  pplStack_198 = &plStack_f0;
LAB_03861d70:
  uVar23 = func_0x0612bba4(&plStack_f0,*(undefined8 *)PTR_DAT_07e666c8);
  uVar20 = uStack_e0;
  uVar57 = (undefined4)param_4;
  uVar53 = SUB84(plVar22,0);
  if ((uVar23 & 1) != 0) {
    if (uStack_e0 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    plVar27 = (long *)Renderer_4(uStack_e0,0);
    if (plVar27 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar33 = Array+SorterObjectArray_Clone(plVar27,0);
    if (lVar33 == 0) {
      lVar39 = 0;
    }
    else {
      uVar18 = *(undefined8 *)PTR_DAT_07e66e88;
      lVar39 = func_0x0349d818(lVar33,uVar18);
      if (lVar39 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar33,uVar18);
      }
    }
    if (0 < (int)plVar27[3]) {
      uVar23 = 0;
      bVar40 = false;
      uVar28 = plVar27[3] & 0xffffffff;
LAB_03861dfc:
      plVar42 = plVar27 + uVar23 + 4;
      do {
        if (uVar28 <= uVar23) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar33 = *plVar42;
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar28 = Object+MarshalledUnityObject_op_Implicit(lVar33,0);
        if ((uVar28 & 1) != 0) {
          if (*(uint *)(plVar27 + 3) <= uVar23) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (lVar26 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar28 = func_0x048c6164(lVar26,*plVar42,*(undefined8 *)PTR_DAT_07e68d38);
          if ((uVar28 & 1) != 0) goto LAB_03861e70;
        }
        uVar28 = (ulong)*(uint *)(plVar27 + 3);
        uVar23 = uVar23 + 1;
        plVar42 = plVar42 + 1;
        if ((long)(int)*(uint *)(plVar27 + 3) <= (long)uVar23) {
          if (bVar40) goto LAB_03862000;
          break;
        }
      } while( true );
    }
    goto LAB_03861d70;
  }
  func_0x0612bba0(&plStack_f0,*(undefined8 *)PTR_DAT_07e666c0);
  lVar21 = *plVar12;
  uVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e666f8);
  func_0x048c5b48(uVar18,lVar21,*(undefined8 *)PTR_DAT_07e666f0);
  puVar34 = (undefined8 *)(param_5 + 0x38);
  *puVar34 = uVar18;
  func_0x0349d638(puVar34,uVar18);
  if ((param_14 & 1) != 0) {
    if (*plVar41 == 0) goto LAB_038636d0;
    uVar18 = *(undefined8 *)(*plVar41 + 0x20);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
    puVar3 = PTR_DAT_07e6c368;
    if ((uVar20 & 1) != 0) {
      lVar21 = *(long *)PTR_DAT_07e6c368;
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814();
        lVar21 = *(long *)puVar3;
      }
      lVar26 = *(long *)(lVar21 + 0xb8);
      if (*(char *)(lVar26 + 0x48) == '\0') {
        if (*plVar41 == 0) goto LAB_038636d0;
        uVar19 = *(undefined8 *)(*plVar41 + 0x20);
        uVar18 = *puVar34;
        if (*(int *)(lVar21 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar48 = PaintCoat+Target_PictureColour(uVar19,uVar18);
        uVar58 = (undefined4)param_3;
      }
      else {
        uVar59 = *(undefined4 *)(lVar26 + 0x4c);
        uVar58 = *(undefined4 *)(lVar26 + 0x50);
        uVar57 = *(undefined4 *)(lVar26 + 0x54);
        uVar48 = Mathf_GammaToLinearSpace(uVar59,0);
        Mathf_GammaToLinearSpace(uVar58,0);
        Mathf_GammaToLinearSpace(uVar57,0);
        Mathf_GammaToLinearSpace(uVar59,0);
        uVar53 = Mathf_GammaToLinearSpace(uVar58,0);
        Mathf_GammaToLinearSpace(uVar57,0);
        Mathf_GammaToLinearSpace(uVar59,0);
        Mathf_GammaToLinearSpace(uVar58,0);
        uVar58 = Mathf_GammaToLinearSpace(uVar57,0);
        uVar57 = _UNK_0159d8d8;
      }
      *(undefined4 *)(param_5 + 0x10) = uVar48;
      *(undefined4 *)(param_5 + 0x14) = uVar53;
      *(undefined4 *)(param_5 + 0x18) = uVar58;
      *(undefined4 *)(param_5 + 0x1c) = uVar57;
    }
  }
  if (*plVar12 == 0) goto LAB_038636d0;
  func_0x04d03ae0(&plStack_1a0,*plVar12,*(undefined8 *)PTR_DAT_07e66728);
  uStack_e0 = uStack_190;
  pplStack_e8 = pplStack_198;
  plStack_f0 = plStack_1a0;
  plStack_1a0 = (long *)0x0;
  pplStack_198 = &plStack_f0;
  while (uVar23 = func_0x0612bba4(&plStack_f0,*(undefined8 *)PTR_DAT_07e666c8), uVar20 = uStack_e0,
        (uVar23 & 1) != 0) {
    if (uStack_e0 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar21 = *plVar16;
    uVar18 = Component_148(uStack_e0,0);
    uVar53 = PaintCoat+<>c__DisplayClass80_1_<_ctor>g__OwnerOf|0(lVar32,uVar18,0);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x05f6fc04(lVar21,uVar20,uVar53,*(undefined8 *)PTR_DAT_07e73338);
  }
  func_0x0612bba0(&plStack_f0,*(undefined8 *)PTR_DAT_07e666c0);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar55 = (double)param_11;
  dVar52 = (double)func_0x07a3c350(dVar55,&plStack_1a0);
  if (param_11 < 0) {
    if (dVar52 == -0.5) {
      dVar52 = -1.0;
      goto LAB_038627e4;
    }
    plVar14 = (long *)(long)(dVar55 + -0.5);
  }
  else if (dVar52 == 0.5) {
    dVar52 = 1.0;
LAB_038627e4:
    plVar14 = plStack_1a0;
    if (((long)(double)plStack_1a0 & 1U) != 0) {
      plVar14 = (long *)((double)plStack_1a0 + dVar52);
    }
  }
  else {
    plVar14 = (long *)(long)(dVar55 + 0.5);
  }
  iVar25 = (int)(double)plVar14;
  if (iVar25 < 0x41) {
    iVar25 = 0x40;
  }
  iVar1 = 0x40;
  if ((double)plVar14 != INFINITY) {
    iVar1 = iVar25;
  }
  uVar18 = *(undefined8 *)PTR_DAT_07e68680;
  *(int *)(param_5 + 0xc4) = iVar1;
  uVar18 = func_0x0349d930(uVar18);
  Canvas2D+<>c__DisplayClass73_0_Canvas2D(uVar18,iVar1 * 3,iVar1 << 1,0);
  *(undefined8 *)(param_5 + 200) = uVar18;
  func_0x0349d638((undefined8 *)(param_5 + 200),uVar18);
  uVar18 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,
                           *(int *)(param_5 + 0xc4) * *(int *)(param_5 + 0xc4) * 6);
  puVar34 = (undefined8 *)(param_5 + 0xd8);
  *puVar34 = uVar18;
  func_0x0349d638(puVar34,uVar18);
  iVar25 = *(int *)(param_5 + 0xc4);
  lVar32 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
  Texture2D_Texture2D(lVar32,iVar25 * 3,iVar25 << 1,4,0,0,0);
  if (lVar32 != 0) {
    Texture_172(lVar32,1,0);
    Texture_172(lVar32,1,0);
    plVar14 = (long *)(param_5 + 0xd0);
    *plVar14 = lVar32;
    func_0x0349d638(plVar14,lVar32);
    if (*plVar14 != 0) {
      Texture2D_SetPixels32(*plVar14,*puVar34,0);
      puVar3 = PTR_DAT_07e73280;
      if (*plVar14 != 0) {
        Texture2D_Apply(*plVar14,0,0);
        PaintCoat+Target_SetBox(param_5);
        if (*plVar41 != 0) {
          uVar18 = *(undefined8 *)(*plVar41 + 0x18);
          if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          PaintCoat+Target_Lin(uVar18);
          PaintCoat+Target_Hsl();
          lVar32 = *(long *)puVar3;
          fVar45 = (float)param_3;
          lVar21 = *plVar12;
          if (*(int *)(lVar32 + 0xe4) == 0) {
            func_0x0349d814();
            lVar32 = *(long *)puVar3;
          }
          puVar34 = *(undefined8 **)(lVar32 + 0xb8);
          lVar26 = puVar34[0xb];
          if (lVar26 == 0) {
            if (*(int *)(lVar32 + 0xe4) == 0) {
              func_0x0349d814();
              puVar34 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
            }
            uVar18 = *puVar34;
            lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6eb50);
            func_0x048357ec(lVar26,uVar18,*(undefined8 *)PTR_DAT_07e734d8,0);
            plVar15 = (long *)(*(long *)(*(long *)PTR_DAT_07e73280 + 0xb8) + 0x58);
            *plVar15 = lVar26;
            func_0x0349d638(plVar15,lVar26);
          }
          uVar18 = func_0x04486db4(lVar21,lVar26,*(undefined8 *)PTR_DAT_07e6eb30);
          plVar15 = (long *)func_0x0445f430(uVar18,*(undefined8 *)PTR_DAT_07e73348);
          if (plVar15 != (long *)0x0) {
            lVar32 = *plVar15;
            uVar20 = (ulong)*(ushort *)(lVar32 + 0x12e);
            if (uVar20 != 0) {
              piVar37 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
              do {
                if (*(long *)(piVar37 + -2) == *(long *)PTR_DAT_07e73410) {
                  puVar34 = (undefined8 *)(lVar32 + (long)*piVar37 * 0x10 + 0x138);
                  goto LAB_03862a84;
                }
                uVar20 = uVar20 - 1;
                piVar37 = piVar37 + 4;
              } while (uVar20 != 0);
            }
            puVar34 = (undefined8 *)func_0x034d70c8(plVar15,*(long *)PTR_DAT_07e73410,0);
LAB_03862a84:
            plStack_130 = (long *)(*(code *)*puVar34)(plVar15,puVar34[1]);
            puVar3 = PTR_DAT_07e66128;
            fVar56 = _UNK_0159d660;
            fVar46 = _UNK_0159d08c;
            pplStack_198 = &plStack_130;
            plStack_1a0 = (long *)0x0;
            do {
              plVar15 = plStack_130;
              fVar47 = (float)param_3;
              if (plStack_130 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar32 = *plStack_130;
              uVar20 = (ulong)*(ushort *)(lVar32 + 0x12e);
              if (uVar20 != 0) {
                piVar37 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar37 + -2) == *(long *)PTR_DAT_07e63b20) {
                    puVar34 = (undefined8 *)(lVar32 + (long)*piVar37 * 0x10 + 0x138);
                    goto LAB_03862b1c;
                  }
                  uVar20 = uVar20 - 1;
                  piVar37 = piVar37 + 4;
                } while (uVar20 != 0);
              }
              puVar34 = (undefined8 *)func_0x034d70c8(plStack_130,*(long *)PTR_DAT_07e63b20,0);
LAB_03862b1c:
              uVar20 = (*(code *)*puVar34)(plVar15,puVar34[1]);
              plVar15 = plStack_130;
              if ((uVar20 & 1) == 0) {
                if (plStack_130 == (long *)0x0) goto LAB_03862d90;
                lVar32 = *plStack_130;
                uVar20 = (ulong)*(ushort *)(lVar32 + 0x12e);
                if (uVar20 == 0) goto LAB_03862d68;
                piVar37 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
                goto LAB_03862d50;
              }
              if (plStack_130 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar32 = *plStack_130;
              uVar20 = (ulong)*(ushort *)(lVar32 + 0x12e);
              if (uVar20 != 0) {
                piVar37 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar37 + -2) == *(long *)PTR_DAT_07e73418) {
                    puVar34 = (undefined8 *)(lVar32 + (long)*piVar37 * 0x10 + 0x138);
                    goto LAB_03862b88;
                  }
                  uVar20 = uVar20 - 1;
                  piVar37 = piVar37 + 4;
                } while (uVar20 != 0);
              }
              puVar34 = (undefined8 *)func_0x034d70c8(plStack_130,*(long *)PTR_DAT_07e73418,0);
LAB_03862b88:
              lVar32 = (*(code *)*puVar34)(plVar15,puVar34[1]);
              if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
                func_0x0349d814();
              }
              PaintCoat+Target_Lin(lVar32);
              PaintCoat+Target_Hsl();
              lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e734c8);
              PaintCoat+Target_Target(lVar21,0);
              if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              *(long *)(lVar21 + 0x10) = lVar32;
              func_0x0349d638((long *)(lVar21 + 0x10),lVar32);
              fVar49 = (fVar47 - fVar45) * 1.5;
              fVar47 = fVar46;
              if (fVar49 <= fVar46) {
                fVar47 = fVar49;
              }
              fVar50 = fVar56;
              if (fVar56 <= fVar49) {
                fVar50 = fVar47;
              }
              *(float *)(lVar21 + 0x18) = fVar50;
              lVar26 = *plVar13;
              if (lVar26 == 0) {
LAB_038636cc:
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar33 = *(long *)(lVar26 + 0x10);
              lVar39 = *(long *)PTR_DAT_07e73430;
              *(int *)(lVar26 + 0x1c) = *(int *)(lVar26 + 0x1c) + 1;
              if (lVar33 == 0) goto LAB_038636cc;
              uVar54 = *(uint *)(lVar26 + 0x18);
              if (uVar54 < *(uint *)(lVar33 + 0x18)) {
                *(uint *)(lVar26 + 0x18) = uVar54 + 1;
                plVar15 = (long *)(lVar33 + (long)(int)uVar54 * 8 + 0x20);
                *plVar15 = lVar21;
                func_0x0349d638(plVar15,lVar21);
              }
              else {
                func_0x04d02eec(lVar26,lVar21,
                                *(undefined8 *)(*(long *)(*(long *)(lVar39 + 0x20) + 0xc0) + 0x70));
              }
              if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              Material_EnableKeyword(lVar32,*(undefined8 *)PTR_DAT_07e73578,0);
              Material_SetTexture(lVar32,*(undefined8 *)PTR_DAT_07e73568,*plVar14,0);
              Material_SetFloat(*(undefined4 *)(lVar21 + 0x18),lVar32,*(undefined8 *)PTR_DAT_07e73570,
                              0);
              uVar53 = *(undefined4 *)(*(long *)(*(long *)PTR_DAT_07e6c368 + 0xb8) + 0x84);
              if (cRam00000000083074f3 == '\0') {
                func_0x0349d694(puVar3);
                cRam00000000083074f3 = '\x01';
              }
              puVar31 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
              param_3 = (ulong)(uint)puVar31[2];
              Material_SetVector(*puVar31,puVar31[1],param_3,puVar31[3],lVar32,uVar53,0);
            } while( true );
          }
        }
      }
    }
  }
LAB_038636d0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar37 = piVar37 + 4;
    if (uVar20 == 0) break;
LAB_03862d50:
    if (*(long *)(piVar37 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar34 = (undefined8 *)(lVar32 + (long)*piVar37 * 0x10 + 0x138);
      goto LAB_03862d84;
    }
  }
LAB_03862d68:
  puVar34 = (undefined8 *)func_0x034d70c8(plStack_130,*(long *)PTR_DAT_07e63a40,0);
LAB_03862d84:
  (*(code *)*puVar34)(plVar15,puVar34[1]);
LAB_03862d90:
  if ((*plVar41 != 0) && (lVar32 = *(long *)(*plVar41 + 0x10), lVar32 != 0)) {
    uVar18 = Component_GetComponentsInChildren(lVar32,1,*(undefined8 *)PTR_DAT_07e66ee8);
    lVar32 = *plVar41;
    uVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e69578);
    func_0x04834748(uVar19,lVar32,*(undefined8 *)PTR_DAT_07e73508,0);
    uVar18 = func_0x04499d98(uVar18,uVar19,*(undefined8 *)PTR_DAT_07e69548);
    puVar4 = PTR_DAT_07e73280;
    lVar32 = *(long *)PTR_DAT_07e73280;
    if (*(int *)(lVar32 + 0xe4) == 0) {
      func_0x0349d814(lVar32);
      lVar32 = *(long *)puVar4;
    }
    puVar34 = *(undefined8 **)(lVar32 + 0xb8);
    lVar21 = puVar34[0xc];
    if (lVar21 == 0) {
      if (*(int *)(lVar32 + 0xe4) == 0) {
        func_0x0349d814(lVar32);
        puVar34 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
      }
      uVar19 = *puVar34;
      lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e733e0);
      func_0x048357ec(lVar21,uVar19,*(undefined8 *)PTR_DAT_07e734e0,0);
      plVar13 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x60);
      *plVar13 = lVar21;
      func_0x0349d638(plVar13,lVar21);
    }
    uVar18 = func_0x0447dfac(uVar18,lVar21,*(undefined8 *)PTR_DAT_07e73370);
    lVar32 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68a40);
    func_0x048c5b48(lVar32,uVar18,*(undefined8 *)PTR_DAT_07e73408);
    if (*plVar12 != 0) {
      func_0x04d03ae0(&plStack_1a0,*plVar12,*(undefined8 *)PTR_DAT_07e66728);
      uStack_e0 = uStack_190;
      pplStack_158 = &plStack_f0;
      pplStack_e8 = pplStack_198;
      plStack_f0 = plStack_1a0;
      dStack_160 = 0.0;
      puVar34 = (undefined8 *)PTR_DAT_07e733a8;
LAB_03862f34:
      uVar23 = func_0x0612bba4(&plStack_f0,*(undefined8 *)PTR_DAT_07e666c8);
      uVar20 = uStack_e0;
      dVar52 = dStack_160;
      if ((uVar23 & 1) != 0) {
        if (uStack_e0 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar21 = Component_GetComponent(uStack_e0,*(undefined8 *)PTR_DAT_07e66680);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar23 = Object+MarshalledUnityObject_op_Implicit(lVar21,0);
        if ((uVar23 & 1) != 0) {
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar18 = MeshFilter_148(lVar21,0);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar23 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
          if ((uVar23 & 1) != 0) {
            lVar26 = MeshFilter_148(lVar21,0);
            if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar23 = func_0x048c6164(lVar32,lVar26,*(undefined8 *)PTR_DAT_07e73400);
            if ((uVar23 & 1) != 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar26 = Object+MarshalledUnityObject_Instantiate(lVar26,*(undefined8 *)PTR_DAT_07e68c28);
              lVar33 = MeshFilter_148(lVar21,0);
              if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar18 = Object+MarshalledUnityObject_4(lVar33,0);
              uVar18 = String+ProbabilisticMap_Concat(uVar18,*(undefined8 *)PTR_DAT_07e73588,0);
              if (lVar26 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940(uVar18,uVar18);
              }
              Object+MarshalledUnityObject_4(lVar26,uVar18,0);
              MeshFilter_180(lVar21,lVar26,0);
            }
            if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            iVar25 = func_0x05f6fb98(*plVar16,uVar20,*(undefined8 *)PTR_DAT_07e730d8);
            if (lVar26 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar18 = Mesh+MeshDataArray_120(lVar26,0);
            uVar18 = func_0x0446e174((float)iVar25,0,0,0,uVar18,*(undefined8 *)PTR_DAT_07e73360);
            lVar21 = func_0x044951dc(uVar18,*(undefined8 *)PTR_DAT_07e73388);
            lVar33 = *(long *)PTR_DAT_07e6c368;
            if (*(int *)(lVar33 + 0xe4) == 0) {
              func_0x0349d814();
              lVar33 = *(long *)PTR_DAT_07e6c368;
            }
            if (*(long *)(*(long *)(lVar33 + 0xb8) + 0x68) != 0) {
              if (*plVar41 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar18 = *(undefined8 *)(*plVar41 + 0x10);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar23 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
              if ((uVar23 & 1) != 0) {
                lVar33 = Mesh+MeshDataArray_76(lVar26,0);
                if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                if (0 < *(int *)(lVar33 + 0x18)) {
                  uVar23 = 0;
                  do {
                    if (*plVar41 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    lVar36 = *(long *)(*plVar41 + 0x10);
                    lVar39 = Component_148(uVar20,0);
                    if (*(uint *)(lVar33 + 0x18) <= uVar23) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d948();
                    }
                    if (lVar39 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    lVar35 = lVar33 + uVar23 * 0xc;
                    fVar45 = *(float *)(lVar35 + 0x24);
                    fVar46 = *(float *)(lVar35 + 0x28);
                    Transform+Enumerator_TransformPoint(*(undefined4 *)(lVar35 + 0x20),lVar39,0);
                    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    fVar56 = (float)Transform+Enumerator_InverseTransformPoint(lVar36,0);
                    lVar39 = *(long *)PTR_DAT_07e6c368;
                    if (*(int *)(lVar39 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar39 = *(long *)PTR_DAT_07e6c368;
                    }
                    lVar39 = *(long *)(*(long *)(lVar39 + 0xb8) + 0x68);
                    if (lVar39 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    func_0x04dcf26c(&plStack_1a0,lVar39,*(undefined8 *)PTR_DAT_07e73448);
                    plStack_150 = plStack_1a0;
                    plStack_1a0 = (long *)0x0;
                    pplStack_148 = pplStack_198;
                    uStack_138 = uStack_188;
                    uStack_140 = uStack_190;
                    pplStack_198 = &plStack_150;
                    do {
                      uVar28 = func_0x0614f104(&plStack_150,*puVar34);
                      if ((uVar28 & 1) == 0) goto LAB_0386329c;
                    } while (uStack_138._4_4_ * uStack_138._4_4_ <=
                             (fVar56 - (float)uStack_140) * (fVar56 - (float)uStack_140) +
                             (fVar45 - uStack_140._4_4_) * (fVar45 - uStack_140._4_4_) +
                             (fVar46 - (float)uStack_138) * (fVar46 - (float)uStack_138));
                    if (cRam00000000083074f3 == '\0') {
                      func_0x0349d694(puVar3);
                      cRam00000000083074f3 = '\x01';
                    }
                    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    puVar31 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
                    func_0x04dce324(*puVar31,puVar31[1],puVar31[2],puVar31[3],lVar21,
                                    uVar23 & 0xffffffff,*(undefined8 *)PTR_DAT_07e73488);
LAB_0386329c:
                    func_0x0614f100(&plStack_150,*(undefined8 *)PTR_DAT_07e73398);
                    uVar23 = uVar23 + 1;
                    puVar34 = (undefined8 *)PTR_DAT_07e733a8;
                  } while ((long)uVar23 < (long)*(int *)(lVar33 + 0x18));
                }
              }
            }
            Mesh+MeshDataArray_SetUVs(lVar26,3,lVar21,0);
            lVar21 = *(long *)(param_5 + 0x160);
            if (lVar21 != 0) {
              lVar33 = *(long *)(lVar21 + 0x10);
              lVar39 = *(long *)PTR_DAT_07e68e30;
              *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
              if (lVar33 != 0) {
                uVar54 = *(uint *)(lVar21 + 0x18);
                if (uVar54 < *(uint *)(lVar33 + 0x18)) {
                  *(uint *)(lVar21 + 0x18) = uVar54 + 1;
                  plVar12 = (long *)(lVar33 + (long)(int)uVar54 * 8 + 0x20);
                  *plVar12 = lVar26;
                  func_0x0349d638(plVar12,lVar26);
                }
                else {
                  func_0x04d02eec(lVar21,lVar26,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar39 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                goto LAB_03862f34;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
        goto LAB_03862f34;
      }
      func_0x0612bba0(pplStack_158,*(undefined8 *)PTR_DAT_07e666c0);
      if (dVar52 != 0.0) {
LAB_03863c34:
        uVar18 = func_0x0349d938(dVar52);
        func_0x03044918(&plStack_1a0);
        func_0x035bfffc(uVar18);
                    /* WARNING: Subroutine does not return */
        FUN_03044590();
      }
      PaintCoat+Target_224(&plStack_1a0,param_5);
      *(long ***)(param_5 + 0x108) = pplStack_198;
      *(long **)(param_5 + 0x100) = plStack_1a0;
      *(undefined8 *)(param_5 + 0x118) = uStack_188;
      *(ulong *)(param_5 + 0x110) = uStack_190;
      *(undefined8 *)(param_5 + 0x128) = uStack_178;
      *(undefined8 *)(param_5 + 0x120) = uStack_180;
      *(undefined8 *)(param_5 + 0x138) = uStack_168;
      *(undefined8 *)(param_5 + 0x130) = uStack_170;
      PaintCoat+Target_BuildDepth(param_5);
      uStack_f8 = Stopwatch_248(lVar11,0);
      if (*(int *)(*(long *)PTR_DAT_07e66068 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e66068);
      }
      dVar52 = (double)TimeSpan_56(&uStack_f8,0);
      PaintCoat+Target_Push(param_5);
      PaintCoat+Target_Resample(param_5);
      uStack_f8 = Stopwatch_248(lVar11,0);
      dVar55 = (double)TimeSpan_56(&uStack_f8,0);
      PaintCoat+Target_Warm(param_5);
      plVar12 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,5);
      puVar2 = PTR_DAT_07e63a58;
      dStack_160 = dVar51;
      lVar32 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x80),&dStack_160);
      if (plVar12 != (long *)0x0) {
        if ((lVar32 != 0) &&
           (lVar21 = func_0x0349d818(lVar32,*(undefined8 *)(*plVar12 + 0x40)), lVar21 == 0)) {
LAB_03863788:
          uVar18 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar18,0);
        }
        if ((int)plVar12[3] != 0) {
          plVar12[4] = lVar32;
          func_0x0349d638(plVar12 + 4,lVar32);
          dStack_1a8 = dVar52 - dVar51;
          lVar32 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x80),&dStack_1a8);
          if ((lVar32 != 0) &&
             (lVar21 = func_0x0349d818(lVar32,*(undefined8 *)(*plVar12 + 0x40)), lVar21 == 0))
          goto LAB_03863788;
          if ((*(uint *)(plVar12 + 3) & 0xfffffffe) != 0) {
            plVar12[5] = lVar32;
            func_0x0349d638(plVar12 + 5,lVar32);
            dStack_1b0 = dVar55 - dVar52;
            lVar32 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x80),&dStack_1b0);
            if ((lVar32 != 0) &&
               (lVar21 = func_0x0349d818(lVar32,*(undefined8 *)(*plVar12 + 0x40)), lVar21 == 0))
            goto LAB_03863788;
            if (2 < *(uint *)(plVar12 + 3)) {
              plVar12[6] = lVar32;
              func_0x0349d638(plVar12 + 6,lVar32);
              if (*plVar17 == 0) goto LAB_038636d0;
              uStack_1b4 = *(undefined4 *)(*plVar17 + 0x18);
              lVar32 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_1b4);
              if ((lVar32 != 0) &&
                 (lVar21 = func_0x0349d818(lVar32,*(undefined8 *)(*plVar12 + 0x40)), lVar21 == 0))
              goto LAB_03863788;
              if ((*(uint *)(plVar12 + 3) & 0xfffffffc) != 0) {
                plVar12[7] = lVar32;
                func_0x0349d638(plVar12 + 7,lVar32);
                uStack_f8 = Stopwatch_248(lVar11,0);
                dStack_1c0 = (double)TimeSpan_56(&uStack_f8,0);
                dStack_1c0 = dStack_1c0 - dVar55;
                lVar11 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x80),&dStack_1c0);
                if ((lVar11 != 0) &&
                   (lVar32 = func_0x0349d818(lVar11,*(undefined8 *)(*plVar12 + 0x40)), lVar32 == 0))
                goto LAB_03863788;
                puVar2 = PTR_DAT_07e6c368;
                if (4 < *(uint *)(plVar12 + 3)) {
                  plVar12[8] = lVar11;
                  func_0x0349d638(plVar12 + 8,lVar11);
                  uVar18 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07e73580,plVar12,0);
                  lVar11 = *(long *)puVar2;
                  if (*(int *)(lVar11 + 0xe4) == 0) {
                    func_0x0349d814(lVar11);
                    lVar11 = *(long *)puVar2;
                  }
                  puVar34 = (undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x78);
                  *puVar34 = uVar18;
                  func_0x0349d638(puVar34,uVar18);
                  return;
                }
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
  goto LAB_038636d0;
LAB_03862000:
  lVar33 = *plVar15;
  dStack_160 = 0.0;
  pplStack_158 = (long **)0x0;
  func_0x0579ffc8(&dStack_160,uVar20,lVar39,*(undefined8 *)PTR_DAT_07e73560);
  if (lVar33 != 0) {
    lVar39 = *(long *)(lVar33 + 0x10);
    lVar36 = *(long *)PTR_DAT_07e73428;
    *(int *)(lVar33 + 0x1c) = *(int *)(lVar33 + 0x1c) + 1;
    if (lVar39 != 0) {
      uVar54 = *(uint *)(lVar33 + 0x18);
      if (uVar54 < *(uint *)(lVar39 + 0x18)) {
        lVar39 = lVar39 + (long)(int)uVar54 * 0x10;
        *(uint *)(lVar33 + 0x18) = uVar54 + 1;
        pdVar24 = (double *)(lVar39 + 0x20);
        *pdVar24 = dStack_160;
        *(long ***)(lVar39 + 0x28) = pplStack_158;
        func_0x0349d638(pdVar24,0);
      }
      else {
        func_0x04b6a1e4(lVar33,dStack_160,pplStack_158,
                        *(undefined8 *)(*(long *)(*(long *)(lVar36 + 0x20) + 0xc0) + 0x70));
      }
      Renderer_4(uVar20,plVar27,0);
      goto LAB_03861d70;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
LAB_03861e70:
  if (*(uint *)(plVar27 + 3) <= uVar23) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar28 = func_0x05f7f744(lVar21,*plVar42,&lStack_128,*(undefined8 *)PTR_DAT_07e690b0);
  if ((uVar28 & 1) != 0) {
LAB_03861fac:
    lVar33 = lStack_128;
    if ((lStack_128 != 0) &&
       (lVar36 = func_0x0349d818(lStack_128,*(undefined8 *)(*plVar27 + 0x40)), lVar36 == 0)) {
      uVar18 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar18,0);
    }
    if (*(uint *)(plVar27 + 3) <= uVar23) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    *plVar42 = lVar33;
    func_0x0349d638(plVar42,lVar33);
    uVar28 = (ulong)*(uint *)(plVar27 + 3);
    uVar23 = uVar23 + 1;
    bVar40 = true;
    if ((long)(int)*(uint *)(plVar27 + 3) <= (long)uVar23) goto LAB_03862000;
    goto LAB_03861dfc;
  }
  if (*(uint *)(plVar27 + 3) <= uVar23) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar36 = *plVar42;
  lVar33 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66588);
  Material_Material(lVar33,lVar36,0);
  if (*(uint *)(plVar27 + 3) <= uVar23) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  if (*plVar42 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar18 = Object+MarshalledUnityObject_4(*plVar42,0);
  uVar18 = String+ProbabilisticMap_Concat(uVar18,*(undefined8 *)PTR_DAT_07e73588,0);
  if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(uVar18,uVar18);
  }
  Object+MarshalledUnityObject_4(lVar33,uVar18,0);
  lStack_128 = lVar33;
  if (*(uint *)(plVar27 + 3) <= uVar23) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  func_0x05f7dbc8(lVar21,*plVar42,lVar33,*(undefined8 *)PTR_DAT_07e690c0);
  lVar33 = *plVar14;
  if (lVar33 != 0) {
    lVar36 = *(long *)(lVar33 + 0x10);
    lVar35 = *(long *)PTR_DAT_07e663e0;
    *(int *)(lVar33 + 0x1c) = *(int *)(lVar33 + 0x1c) + 1;
    if (lVar36 != 0) {
      uVar54 = *(uint *)(lVar33 + 0x18);
      if (uVar54 < *(uint *)(lVar36 + 0x18)) {
        *(uint *)(lVar33 + 0x18) = uVar54 + 1;
        plVar29 = (long *)(lVar36 + (long)(int)uVar54 * 8 + 0x20);
        *plVar29 = lStack_128;
        func_0x0349d638(plVar29);
      }
      else {
        func_0x04d02eec(lVar33,lStack_128,
                        *(undefined8 *)(*(long *)(*(long *)(lVar35 + 0x20) + 0xc0) + 0x70));
      }
      goto LAB_03861fac;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.<DrawFlat>g__Quad|142_0 :: internal static void <DrawFlat>g__Quad|142_0(Vector2 a, Vector2 b, Vector2 cc, Vector2 d, ref <>c__DisplayClass142_0 unnamed_param_4) { }
/* WARNING: Removing unreachable block (ram,0x03666290) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_<DrawFlat>g__Quad|142_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8,long *param_9
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  bool bVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined4 uVar17;
  float fVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long *plVar25;
  int extraout_var;
  undefined8 uVar26;
  long lVar27;
  char cVar28;
  undefined4 uVar29;
  long lVar30;
  undefined8 *puVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  ulong uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  long *plVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  uint uStack_164;
  long lStack_150;
  long lStack_110;
  long *plStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long lStack_e0;
  long *plStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  long *plStack_b8;
  ulong uStack_b0;
  
  if (*param_9 != 0) {
    uVar38 = (ulong)param_8;
    Canvas2D+<>c__DisplayClass73_0_BeginPath(*param_9,0);
    if (*param_9 != 0) {
      Canvas2D+<>c__DisplayClass73_0_MoveTo(param_1,param_2,*param_9,0);
      if (*param_9 != 0) {
        Canvas2D+<>c__DisplayClass73_0_LineTo(param_3,param_4,*param_9,0);
        if (*param_9 != 0) {
          Canvas2D+<>c__DisplayClass73_0_LineTo(param_5,param_6,*param_9,0);
          if (*param_9 != 0) {
            Canvas2D+<>c__DisplayClass73_0_LineTo(param_7,*param_9,0);
            if (*param_9 != 0) {
              Canvas2D+<>c__DisplayClass73_0_ClosePath(*param_9,0);
              lVar27 = *param_9;
              if (lVar27 != 0) {
                if ((bRam0000000008307643 & 1) == 0) {
                  func_0x0349d694(PTR_DAT_07e68680,0);
                  func_0x0349d694(PTR_DAT_07e68778);
                  func_0x0349d694(PTR_DAT_07e68780);
                  func_0x0349d694(PTR_DAT_07e68788);
                  func_0x0349d694(PTR_DAT_07e68790);
                  func_0x0349d694(PTR_DAT_07e68798);
                  func_0x0349d694(PTR_DAT_07e687a0);
                  func_0x0349d694(PTR_DAT_07e687a8);
                  func_0x0349d694(PTR_DAT_07e687b0);
                  func_0x0349d694(PTR_DAT_07e687b8);
                  func_0x0349d694(PTR_DAT_07e687c0);
                  func_0x0349d694(PTR_DAT_07e687c8);
                  func_0x0349d694(PTR_DAT_07e687d0);
                  func_0x0349d694(PTR_DAT_07e687d8);
                  func_0x0349d694(PTR_DAT_07e687e0);
                  func_0x0349d694(PTR_DAT_07e687e8);
                  func_0x0349d694(PTR_DAT_07e68718);
                  func_0x0349d694(PTR_DAT_07e68720);
                  func_0x0349d694(PTR_DAT_07e687f0);
                  func_0x0349d694(PTR_DAT_07e687f8);
                  func_0x0349d694(PTR_DAT_07e678e8);
                  func_0x0349d694(PTR_DAT_07e68768);
                  func_0x0349d694(PTR_DAT_07e66e28);
                  func_0x0349d694(PTR_DAT_07e68800);
                  func_0x0349d694(PTR_DAT_07e68710);
                  func_0x0349d694(PTR_DAT_07e68728);
                  func_0x0349d694(PTR_DAT_07e686a8);
                  func_0x0349d694(PTR_DAT_07e65220);
                  func_0x0349d694(PTR_DAT_07e686e8);
                  func_0x0349d694(PTR_DAT_07e68808);
                  func_0x0349d694(PTR_DAT_07e68810);
                  func_0x0349d694(PTR_DAT_07e67920);
                  func_0x0349d694(PTR_DAT_07e68420);
                  bRam0000000008307643 = 1;
                }
                puVar12 = PTR_DAT_07e68680;
                lStack_c0 = 0;
                plStack_b8 = (long *)0x0;
                uStack_b0 = 0;
                plStack_d8 = (long *)0x0;
                lStack_e0 = 0;
                uStack_c8 = 0;
                uStack_d0 = 0;
                if (*(long *)(lVar27 + 0x50) != 0) {
                  if (*(int *)(*(long *)(lVar27 + 0x50) + 0x18) == 0) {
                    return;
                  }
                  lVar19 = *(long *)PTR_DAT_07e68680;
                  if (*(int *)(lVar19 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar19 = *(long *)puVar12;
                  }
                  if (**(char **)(lVar19 + 0xb8) == '\0') {
                    lVar19 = *(long *)(lVar27 + 0xa0);
                  }
                  else {
                    lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68710);
                    func_0x04b848b8(lVar19,*(undefined8 *)PTR_DAT_07e68718);
                  }
                  if (lVar19 != 0) {
                    *(undefined4 *)(lVar19 + 0x18) = 0;
                    *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                    puVar15 = PTR_DAT_07e68790;
                    puVar14 = PTR_DAT_07e68788;
                    puVar13 = PTR_DAT_07e67920;
                    puVar12 = PTR_DAT_07e66e28;
                    if (*(long *)(lVar27 + 0x50) != 0) {
                      func_0x04d03ae0(&lStack_110,*(long *)(lVar27 + 0x50),
                                      *(undefined8 *)PTR_DAT_07e687d8);
                      fVar51 = _UNK_0159c988;
                      fVar45 = 3.4028235e+38;
                      fVar50 = -3.4028235e+38;
                      plStack_b8 = plStack_108;
                      lStack_c0 = lStack_110;
                      uStack_b0 = uStack_100;
                      lStack_110 = 0;
                      fVar18 = -3.4028235e+38;
                      fVar49 = 3.4028235e+38;
                      plStack_108 = &lStack_c0;
                      while (uVar20 = func_0x0612bba4(&lStack_c0,*(undefined8 *)puVar15),
                            uVar23 = uStack_b0, (uVar20 & 1) != 0) {
                        if (uStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_0349d940();
                        }
                        if (1 < *(int *)(uStack_b0 + 0x18)) {
                          iVar37 = 0;
                          do {
                            fVar46 = (float)uVar38;
                            fVar43 = (float)func_0x04dc63f0(uVar23,iVar37,*(undefined8 *)puVar12);
                            iVar4 = *(int *)(uVar23 + 0x18);
                            iVar37 = iVar37 + 1;
                            iVar9 = 0;
                            if (iVar4 != 0) {
                              iVar9 = iVar37 / iVar4;
                            }
                            fVar47 = fVar46;
                            fVar44 = (float)func_0x04dc63f0(uVar23,iVar37 - iVar9 * iVar4,
                                                            *(undefined8 *)puVar12);
                            fVar48 = (fVar46 - fVar47) * (fVar46 - fVar47);
                            uVar38 = (ulong)(uint)fVar48;
                            if (fVar51 <= (fVar43 - fVar44) * (fVar43 - fVar44) + fVar48) {
                              uStack_f0 = 0;
                              uStack_e8 = 0;
                              func_0x057b30b0(fVar43,fVar46,fVar44,fVar47,&uStack_f0,
                                              *(undefined8 *)puVar13);
                              puVar16 = PTR_DAT_07e687c0;
                              lVar30 = *(long *)(lVar19 + 0x10);
                              uVar38 = (ulong)uStack_f0._4_4_;
                              *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                              if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              uVar8 = *(uint *)(lVar19 + 0x18);
                              if (uVar8 < *(uint *)(lVar30 + 0x18)) {
                                lVar30 = lVar30 + (long)(int)uVar8 * 0x10;
                                *(uint *)(lVar19 + 0x18) = uVar8 + 1;
                                *(undefined4 *)(lVar30 + 0x20) = (undefined4)uStack_f0;
                                *(uint *)(lVar30 + 0x24) = uStack_f0._4_4_;
                                *(undefined4 *)(lVar30 + 0x28) = (undefined4)uStack_e8;
                                *(undefined4 *)(lVar30 + 0x2c) = uStack_e8._4_4_;
                              }
                              else {
                                func_0x04b85174(lVar19,*(undefined8 *)
                                                        (*(long *)(*(long *)(*(long *)puVar16 + 0x20
                                                                            ) + 0xc0) + 0x70));
                              }
                            }
                            if (fVar43 <= fVar49) {
                              fVar49 = fVar43;
                            }
                            if (fVar18 <= fVar43) {
                              fVar18 = fVar43;
                            }
                            if (fVar46 <= fVar45) {
                              fVar45 = fVar46;
                            }
                            if (fVar50 <= fVar46) {
                              fVar50 = fVar46;
                            }
                          } while (iVar37 < *(int *)(uVar23 + 0x18));
                        }
                      }
                      func_0x0612bba0(&lStack_c0,*(undefined8 *)puVar14);
                      if (*(int *)(lVar19 + 0x18) != 0) {
                        if (*(int *)(*(long *)PTR_DAT_07e686a8 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        iVar9 = *(int *)(lVar27 + 0x38);
                        iVar37 = *(int *)(lVar27 + 0x40) + iVar9;
                        iVar4 = iVar9;
                        if (iVar37 <= iVar9) {
                          iVar4 = iVar37;
                        }
                        if (cRam00000000083074f2 == '\0') {
                          func_0x0349d694(PTR_DAT_07e64368);
                          cRam00000000083074f2 = '\x01';
                        }
                        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                          func_0x0349d814();
                          cVar28 = cRam00000000083074f2;
                        }
                        else {
                          cVar28 = '\x01';
                        }
                        iVar5 = *(int *)(lVar27 + 0x3c);
                        iVar39 = *(int *)(lVar27 + 0x44) + iVar5;
                        iVar1 = -0x80000000;
                        if ((float)(int)fVar49 != INFINITY) {
                          iVar1 = (int)fVar49;
                        }
                        if (iVar4 <= iVar1) {
                          iVar4 = iVar1;
                        }
                        iVar2 = iVar5;
                        if (iVar39 <= iVar5) {
                          iVar2 = iVar39;
                        }
                        if (cVar28 == '\0') {
                          func_0x0349d694(PTR_DAT_07e64368);
                          cRam00000000083074f2 = '\x01';
                        }
                        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        iVar6 = *(int *)(lVar27 + 0x38);
                        iVar36 = -0x80000000;
                        if ((float)(int)fVar45 != INFINITY) {
                          iVar36 = (int)fVar45;
                        }
                        iVar40 = *(int *)(lVar27 + 0x40) + iVar6;
                        if (iVar2 <= iVar36) {
                          iVar2 = iVar36;
                        }
                        if (iVar6 <= iVar40) {
                          iVar6 = iVar40;
                        }
                        if (cRam00000000083073fc == '\0') {
                          func_0x0349d694(PTR_DAT_07e64368);
                          cRam00000000083073fc = '\x01';
                        }
                        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                          func_0x0349d814();
                          cVar28 = cRam00000000083073fc;
                        }
                        else {
                          cVar28 = '\x01';
                        }
                        iVar7 = *(int *)(lVar27 + 0x3c);
                        iVar40 = -0x80000000;
                        if ((float)(int)fVar18 != INFINITY) {
                          iVar40 = (int)fVar18;
                        }
                        iVar41 = *(int *)(lVar27 + 0x44) + iVar7;
                        if (iVar40 <= iVar6) {
                          iVar6 = iVar40;
                        }
                        if (iVar7 <= iVar41) {
                          iVar7 = iVar41;
                        }
                        if (cVar28 == '\0') {
                          func_0x0349d694(PTR_DAT_07e64368);
                          cRam00000000083073fc = '\x01';
                        }
                        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        puVar12 = PTR_DAT_07e68680;
                        lVar30 = *(long *)PTR_DAT_07e68680;
                        iVar40 = -0x80000000;
                        if ((float)(int)fVar50 != INFINITY) {
                          iVar40 = (int)fVar50;
                        }
                        if (iVar40 <= iVar7) {
                          iVar7 = iVar40;
                        }
                        if (*(int *)(lVar30 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar30 = *(long *)puVar12;
                        }
                        if (**(char **)(lVar30 + 0xb8) == '\0') {
                          lVar30 = *(long *)(lVar27 + 0xb0);
                          plVar42 = (long *)PTR_DAT_07e68680;
                        }
                        else {
                          lVar30 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68728);
                          func_0x04b79e14(lVar30,*(undefined8 *)PTR_DAT_07e68720);
                          plVar42 = (long *)PTR_DAT_07e68680;
                        }
                        PTR_DAT_07e68680 = (undefined *)plVar42;
                        if (lVar30 == 0) goto code_r0x036668b0;
                        uVar32 = iVar6 - iVar4;
                        uVar8 = uVar32 & ((int)uVar32 >> 0x1f ^ 0xffffffffU);
                        lVar21 = *plVar42;
                        *(undefined4 *)(lVar30 + 0x18) = 0;
                        *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + 1;
                        if (*(int *)(lVar21 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar21 = *plVar42;
                        }
                        if (**(char **)(lVar21 + 0xb8) == '\0') {
                          plVar42 = (long *)(lVar27 + 0xb8);
                          lVar21 = *plVar42;
                          if ((lVar21 == 0) || (*(int *)(lVar21 + 0x18) < (int)uVar8)) {
                            if ((int)uVar32 < 0x41) {
                              uVar32 = 0x40;
                            }
                            lVar21 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,uVar32);
                            *plVar42 = lVar21;
                            func_0x0349d638(plVar42,lVar21);
                            lVar21 = *plVar42;
                          }
                        }
                        else {
                          lVar21 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,uVar8);
                        }
                        puVar12 = PTR_DAT_07e68680;
                        lVar22 = *(long *)PTR_DAT_07e68680;
                        if (*(int *)(lVar22 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar22 = *(long *)puVar12;
                        }
                        uStack_164 = 0;
                        if (((**(char **)(lVar22 + 0xb8) == '\0') &&
                            (plVar42 = *(long **)(lVar27 + 0x20), plVar42 != (long *)0x0)) &&
                           (lVar22 = *(long *)PTR_DAT_07e686e8, *plVar42 == lVar22)) {
                          uStack_164 = (**(code **)(lVar22 + 0x178))
                                                 (plVar42,*(undefined8 *)(lVar22 + 0x180));
                          uVar38 = Canvas2D+<>c__DisplayClass73_0_Keeps(lVar27);
                          uVar38 = uVar38 & 0xffffffff;
                          bVar11 = false;
                        }
                        else {
                          uVar38 = 0;
                          bVar11 = true;
                        }
                        puVar12 = PTR_DAT_07e68680;
                        plVar42 = (long *)0x0;
                        uVar32 = iVar7 - iVar2;
                        if (((uVar32 != 0 && iVar2 <= iVar7) && (0x40 < *(int *)(lVar19 + 0x18))) &&
                           ((uVar38 & 1) == 0)) {
                          lVar22 = *(long *)PTR_DAT_07e68680;
                          if (*(int *)(lVar22 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar22 = *(long *)puVar12;
                          }
                          if (**(char **)(lVar22 + 0xb8) == '\0') {
                            puVar31 = (undefined8 *)(lVar27 + 0xc0);
                            plVar42 = (long *)*puVar31;
                            if ((plVar42 == (long *)0x0) || ((int)plVar42[3] < (int)uVar32)) {
                              uVar33 = uVar32;
                              if ((int)uVar32 < 0x41) {
                                uVar33 = 0x40;
                              }
                              uVar26 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e687b0,uVar33);
                              *puVar31 = uVar26;
                              func_0x0349d638(puVar31,uVar26);
                              plVar42 = (long *)*puVar31;
                            }
                            if (0 < (int)uVar32) {
                              if (plVar42 == (long *)0x0) goto code_r0x036668b0;
                              uVar33 = *(uint *)(plVar42 + 3);
                              lVar22 = 0;
                              do {
                                if ((ulong)uVar33 * 8 == lVar22) goto code_r0x036668ac;
                                lVar24 = *(long *)((long)plVar42 + lVar22 + 0x20);
                                if (lVar24 != 0) {
                                  *(undefined4 *)(lVar24 + 0x18) = 0;
                                  *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
                                }
                                lVar22 = lVar22 + 8;
                              } while ((ulong)uVar32 * 8 != lVar22);
                            }
                          }
                          else {
                            plVar42 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e687b0,
                                                              (ulong)uVar32);
                          }
                          func_0x04b85df0(&lStack_110,lVar19,*(undefined8 *)PTR_DAT_07e687e0);
                          lStack_e0 = lStack_110;
                          puVar12 = PTR_DAT_07e68718;
                          lStack_110 = 0;
                          plStack_d8 = plStack_108;
                          uStack_c8 = uStack_f8;
                          uStack_d0 = uStack_100;
                          plStack_108 = &lStack_e0;
                          while (uVar23 = func_0x06104414(&lStack_e0,*(undefined8 *)PTR_DAT_07e68798
                                                         ), lVar22 = lStack_110, (uVar23 & 1) != 0)
                          {
                            uVar29 = (float)uStack_d0;
                            uVar23 = uStack_d0 & 0xffffffff;
                            fVar51 = uStack_d0._4_4_;
                            uVar17 = (float)uStack_c8;
                            fVar49 = uStack_c8._4_4_;
                            fVar18 = uStack_d0._4_4_;
                            if (uStack_c8._4_4_ <= uStack_d0._4_4_) {
                              fVar18 = uStack_c8._4_4_;
                            }
                            if (cRam00000000083074f2 == '\0') {
                              func_0x0349d694(PTR_DAT_07e64368);
                              cRam00000000083074f2 = '\x01';
                            }
                            if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                              func_0x0349d814();
                              cVar28 = cRam00000000083074f2;
                            }
                            else {
                              cVar28 = '\x01';
                            }
                            iVar40 = -0x80000000;
                            if ((float)(int)fVar18 != INFINITY) {
                              iVar40 = (int)fVar18;
                            }
                            iVar41 = iVar2;
                            if (iVar2 <= iVar40) {
                              iVar41 = iVar40;
                            }
                            fVar18 = fVar51;
                            if (fVar51 <= fVar49) {
                              fVar18 = fVar49;
                            }
                            if (cVar28 == '\0') {
                              func_0x0349d694(PTR_DAT_07e64368);
                              cRam00000000083074f2 = '\x01';
                            }
                            if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            iVar40 = -0x80000000;
                            if ((float)(int)fVar18 != INFINITY) {
                              iVar40 = (int)fVar18;
                            }
                            iVar35 = iVar7 + -1;
                            if (iVar40 <= iVar7 + -1) {
                              iVar35 = iVar40;
                            }
                            if (iVar41 <= iVar35) {
                              if (plVar42 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              do {
                                uVar32 = iVar41 - iVar2;
                                if (*(uint *)(plVar42 + 3) <= uVar32) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d948();
                                }
                                lVar22 = plVar42[(long)(int)uVar32 + 4];
                                if (lVar22 == 0) {
                                  lVar22 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68710);
                                  func_0x04b848b8(lVar22,*(undefined8 *)puVar12);
                                  if ((lVar22 != 0) &&
                                     (lVar24 = func_0x0349d818(lVar22,*(undefined8 *)
                                                                       (*plVar42 + 0x40)),
                                     lVar24 == 0)) {
                                    uVar26 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                                    FUN_0349d804(uVar26,0);
                                  }
                                  if (*(uint *)(plVar42 + 3) <= uVar32) {
                    /* WARNING: Subroutine does not return */
                                    FUN_0349d948();
                                  }
                                  plVar42[(long)(int)uVar32 + 4] = lVar22;
                                  func_0x0349d638(plVar42 + (long)(int)uVar32 + 4,lVar22);
                                  if (lVar22 == 0) goto code_r0x036668b4;
                                }
                                lVar24 = *(long *)(lVar22 + 0x10);
                                lVar34 = *(long *)PTR_DAT_07e687c0;
                                *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
                                if (lVar24 == 0) {
code_r0x036668b4:
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d940();
                                }
                                uVar32 = *(uint *)(lVar22 + 0x18);
                                if (uVar32 < *(uint *)(lVar24 + 0x18)) {
                                  lVar24 = lVar24 + (long)(int)uVar32 * 0x10;
                                  *(uint *)(lVar22 + 0x18) = uVar32 + 1;
                                  *(undefined4 *)(lVar24 + 0x20) = uVar29;
                                  *(float *)(lVar24 + 0x24) = fVar51;
                                  *(undefined4 *)(lVar24 + 0x28) = uVar17;
                                  *(float *)(lVar24 + 0x2c) = fVar49;
                                }
                                else {
                                  func_0x04b85174(uVar23,fVar51,uVar17,fVar49,lVar22,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(lVar34 + 0x20) + 0xc0) +
                                                   0x70));
                                }
                                iVar41 = iVar41 + 1;
                              } while (iVar41 <= iVar35);
                            }
                          }
                          func_0x06104410(plStack_108,*(undefined8 *)PTR_DAT_07e68780);
                          if (lVar22 != 0) {
                            uVar26 = func_0x0349d938(lVar22);
                            func_0x030454d4(&lStack_110);
                            func_0x035bfffc(uVar26);
                    /* WARNING: Subroutine does not return */
                            FUN_03044590();
                          }
                        }
                        if (iVar2 < iVar7 && (uVar38 & 1) == 0) {
                          if (iVar37 <= iVar9) {
                            iVar9 = iVar37;
                          }
                          iVar37 = iVar9;
                          if (iVar9 <= iVar1) {
                            iVar37 = iVar1;
                          }
                          if (iVar39 <= iVar5) {
                            iVar5 = iVar39;
                          }
                          if (iVar5 <= iVar36) {
                            iVar5 = iVar36;
                          }
                          lStack_150 = (long)iVar5;
                          do {
                            lVar22 = lVar19;
                            if (plVar42 != (long *)0x0) {
                              uVar32 = (int)lStack_150 - iVar2;
                              if (*(uint *)(plVar42 + 3) <= uVar32) {
code_r0x036668ac:
                    /* WARNING: Subroutine does not return */
                                FUN_0349d948();
                              }
                              lVar22 = plVar42[(long)(int)uVar32 + 4];
                            }
                            if ((lVar22 != 0) && (*(int *)(lVar22 + 0x18) != 0)) {
                              Array+SorterObjectArray_Clear(lVar21,0,uVar8,0);
                              bVar10 = 0;
                              iVar39 = 0;
                              fVar51 = (float)(int)lStack_150;
                              do {
                                uVar26 = *(undefined8 *)PTR_DAT_07e687e0;
                                *(undefined4 *)(lVar30 + 0x18) = 0;
                                *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + 1;
                                fVar49 = ((float)iVar39 + 0.5) * 0.25 + fVar51;
                                func_0x04b85df0(&lStack_110,lVar22,uVar26);
                                lStack_e0 = lStack_110;
                                puVar12 = PTR_DAT_07e68798;
                                lStack_110 = 0;
                                plStack_d8 = plStack_108;
                                uStack_c8 = uStack_f8;
                                uStack_d0 = uStack_100;
                                plStack_108 = &lStack_e0;
                                while (uVar38 = func_0x06104414(&lStack_e0,*(undefined8 *)puVar12),
                                      (uVar38 & 1) != 0) {
                                  if (uStack_d0._4_4_ <= fVar49 == fVar49 < uStack_c8._4_4_) {
                                    uStack_f0 = 0;
                                    uVar29 = 0xffffffff;
                                    if (uStack_d0._4_4_ < uStack_c8._4_4_) {
                                      uVar29 = 1;
                                    }
                                    func_0x057aa8e4((float)uStack_d0 +
                                                    ((float)uStack_c8 - (float)uStack_d0) *
                                                    ((fVar49 - uStack_d0._4_4_) /
                                                    (uStack_c8._4_4_ - uStack_d0._4_4_)),&uStack_f0,
                                                    uVar29,*(undefined8 *)PTR_DAT_07e68420);
                                    lVar24 = *(long *)(lVar30 + 0x10);
                                    lVar34 = *(long *)PTR_DAT_07e687b8;
                                    *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + 1;
                                    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_0349d940();
                                    }
                                    uVar32 = *(uint *)(lVar30 + 0x18);
                                    if (uVar32 < *(uint *)(lVar24 + 0x18)) {
                                      *(uint *)(lVar30 + 0x18) = uVar32 + 1;
                                      *(undefined8 *)(lVar24 + (long)(int)uVar32 * 8 + 0x20) =
                                           uStack_f0;
                                    }
                                    else {
                                      func_0x04b7a6a0(lVar30,uStack_f0,
                                                      *(undefined8 *)
                                                       (*(long *)(*(long *)(lVar34 + 0x20) + 0xc0) +
                                                       0x70));
                                    }
                                  }
                                }
                                func_0x06104410(&lStack_e0,*(undefined8 *)PTR_DAT_07e68780);
                                puVar12 = PTR_DAT_07e68810;
                                if (1 < *(int *)(lVar30 + 0x18)) {
                                  lVar24 = *(long *)PTR_DAT_07e68810;
                                  if (*(int *)(lVar24 + 0xe4) == 0) {
                                    func_0x0349d814();
                                    lVar24 = *(long *)puVar12;
                                  }
                                  puVar31 = *(undefined8 **)(lVar24 + 0xb8);
                                  lVar34 = puVar31[1];
                                  if (lVar34 == 0) {
                                    if (*(int *)(lVar24 + 0xe4) == 0) {
                                      func_0x0349d814();
                                      puVar31 = *(undefined8 **)(*(long *)PTR_DAT_07e68810 + 0xb8);
                                    }
                                    uVar26 = *puVar31;
                                    lVar34 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68778);
                                    func_0x05cda3d8(lVar34,uVar26,*(undefined8 *)PTR_DAT_07e68808,0)
                                    ;
                                    plVar25 = (long *)(*(long *)(*(long *)PTR_DAT_07e68810 + 0xb8) +
                                                      8);
                                    *plVar25 = lVar34;
                                    func_0x0349d638(plVar25,lVar34);
                                  }
                                  func_0x04b7c1a8(lVar30,lVar34,*(undefined8 *)PTR_DAT_07e687e8);
                                  if (0 < *(int *)(lVar30 + 0x18) + -1) {
                                    iVar36 = 0;
                                    iVar5 = 0;
                                    do {
                                      puVar12 = PTR_DAT_07e68800;
                                      func_0x04b7a3ac(lVar30,iVar36,*(undefined8 *)PTR_DAT_07e68800)
                                      ;
                                      iVar5 = iVar5 + extraout_var;
                                      if (iVar5 != 0) {
                                        fVar49 = (float)func_0x04b7a3ac(lVar30,iVar36,
                                                                        *(undefined8 *)puVar12);
                                        fVar18 = (float)func_0x04b7a3ac(lVar30,iVar36 + 1,
                                                                        *(undefined8 *)puVar12);
                                        iVar40 = 0;
                                        cVar28 = cRam00000000083073fc;
                                        do {
                                          if (cVar28 == '\0') {
                                            func_0x0349d694(PTR_DAT_07e64368);
                                            cVar28 = '\x01';
                                            cRam00000000083073fc = '\x01';
                                          }
                                          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                                            func_0x0349d814();
                                            cVar28 = cRam00000000083073fc;
                                          }
                                          fVar50 = ((float)iVar40 + 0.5) * 0.25;
                                          fVar45 = fVar49 - fVar50;
                                          iVar41 = -0x80000000;
                                          if ((float)(int)fVar45 != INFINITY) {
                                            iVar41 = (int)fVar45;
                                          }
                                          if (cVar28 == '\0') {
                                            func_0x0349d694(PTR_DAT_07e64368);
                                            cVar28 = '\x01';
                                            cRam00000000083073fc = '\x01';
                                          }
                                          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                                            func_0x0349d814();
                                            cVar28 = cRam00000000083073fc;
                                          }
                                          fVar50 = fVar18 - fVar50;
                                          iVar35 = -0x80000000;
                                          if ((float)(int)fVar50 != INFINITY) {
                                            iVar35 = (int)fVar50;
                                          }
                                          iVar3 = iVar41;
                                          if (iVar41 <= iVar4) {
                                            iVar3 = iVar4;
                                          }
                                          if (iVar6 <= iVar35) {
                                            iVar35 = iVar6;
                                          }
                                          if (iVar3 < iVar35) {
                                            if (lVar21 == 0) goto code_r0x036668b0;
                                            uVar32 = *(uint *)(lVar21 + 0x18);
                                            iVar3 = iVar9;
                                            if (iVar9 <= iVar41) {
                                              iVar3 = iVar41;
                                            }
                                            if (iVar3 <= iVar1) {
                                              iVar3 = iVar1;
                                            }
                                            iVar35 = iVar35 - iVar3;
                                            uVar33 = -iVar4 + iVar3;
                                            do {
                                              if (uVar32 <= uVar33) goto code_r0x036668ac;
                                              iVar35 = iVar35 + -1;
                                              *(float *)(lVar21 + 0x20 + (long)(int)uVar33 * 4) =
                                                   *(float *)(lVar21 + 0x20 + (long)(int)uVar33 * 4)
                                                   + 0.0625;
                                              uVar33 = uVar33 + 1;
                                            } while (iVar35 != 0);
                                            bVar10 = 1;
                                          }
                                          iVar40 = iVar40 + 1;
                                        } while (iVar40 != 4);
                                      }
                                      iVar36 = iVar36 + 1;
                                    } while (iVar36 < *(int *)(lVar30 + 0x18) + -1);
                                  }
                                }
                                iVar39 = iVar39 + 1;
                              } while (iVar39 != 4);
                              if (!(bool)(iVar6 <= iVar4 | bVar10 ^ 1)) {
                                if (lVar21 == 0) goto code_r0x036668b0;
                                iVar39 = iVar37;
                                do {
                                  uVar32 = -iVar4 + iVar39;
                                  if (*(uint *)(lVar21 + 0x18) <= uVar32) goto code_r0x036668ac;
                                  if (0.0 < *(float *)(lVar21 + (long)(int)uVar32 * 4 + 0x20)) {
                                    if (bVar11) {
                                      plVar25 = *(long **)(lVar27 + 0x20);
                                      if (plVar25 == (long *)0x0) goto code_r0x036668b0;
                                      uVar38 = (**(code **)(*plVar25 + 0x178))
                                                         ((float)iVar39 + 0.5,fVar51 + 0.5,plVar25,
                                                          *(undefined8 *)(*plVar25 + 0x180));
                                    }
                                    else {
                                      uVar38 = (ulong)uStack_164;
                                      if (lVar27 == 0) goto code_r0x036668b0;
                                    }
                                    Canvas2D+<>c__DisplayClass73_0_Blend(uVar38,lVar27,iVar39,lStack_150);
                                  }
                                  iVar39 = iVar39 + 1;
                                } while (iVar6 != iVar39);
                              }
                            }
                            lStack_150 = lStack_150 + 1;
                          } while (lStack_150 < iVar7);
                        }
                        Canvas2D+<>c__DisplayClass73_0_Touch(lVar27,iVar4,iVar2,iVar6,iVar7);
                        *(undefined1 *)(lVar27 + 0x60) = 1;
                      }
                      return;
                    }
                  }
                }
code_r0x036668b0:
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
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
//## PaintCoat+Target.<PartGroup>g__Main|69_0 :: internal static Material <PartGroup>g__Main|69_0(Renderer r) { }
undefined8 PaintCoat+Target_<PartGroup>g__Main|69_0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e61 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73288);
    func_0x0349d694(PTR_DAT_07e68b98);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e73290);
    func_0x0349d694(PTR_DAT_07e73280);
    bRam0000000008307e61 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = PaintCoat+Target_OneMat(param_1);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar3,0);
  if ((uVar4 & 1) == 0) {
    if ((param_1 == 0) ||
       (lVar5 = Renderer_4(param_1,0), puVar2 = PTR_DAT_07e73280, lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (1 < *(int *)(lVar5 + 0x18)) {
      lVar6 = *(long *)PTR_DAT_07e73280;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar2;
      }
      puVar8 = *(undefined8 **)(lVar6 + 0xb8);
      lVar9 = puVar8[1];
      if (lVar9 == 0) {
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814();
          puVar8 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
        }
        uVar3 = *puVar8;
        lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68b98);
        func_0x04834748(lVar9,uVar3,*(undefined8 *)PTR_DAT_07e73290,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar7 = lVar9;
        func_0x0349d638(plVar7,lVar9);
      }
      uVar4 = func_0x0441ac8c(lVar5,lVar9,*(undefined8 *)PTR_DAT_07e73288);
      if ((uVar4 & 1) != 0) {
        if (*(int *)(lVar5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        return *(undefined8 *)(lVar5 + 0x20);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
//## PaintCoat+Target.<PenShare>b__182_0 :: private bool <PenShare>b__182_0(Sample p) { }
bool PaintCoat+Target_<PenShare>b__182_0(long param_1,long param_2)

{
  return *(int *)(param_2 + 0x24) == *(int *)(param_1 + 0x4c);
}
//## PaintCoat+Target.<PictureColour>g__Dist|20_0 :: internal static float <PictureColour>g__Dist|20_0(Color p, Color q) { }
float PaintCoat+Target_<PictureColour>g__Dist|20_0(float param_1,float param_2,float param_3,undefined1 param_4 [16],float param_5,
                  float param_6,float param_7)

{
  if (cRam00000000083075db == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083075db = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return SQRT((SQRT(param_3) - SQRT(param_7)) * (SQRT(param_3) - SQRT(param_7)) +
              (SQRT(param_1) - SQRT(param_5)) * (SQRT(param_1) - SQRT(param_5)) +
              (SQRT(param_2) - SQRT(param_6)) * (SQRT(param_2) - SQRT(param_6)));
}
//## PaintCoat+Target.<Shade>g__Ch|113_0 :: internal static float <Shade>g__Ch|113_0(int s, ref <>c__DisplayClass113_0 unnamed_param_1) { }
float PaintCoat+Target_<Shade>g__Ch|113_0(uint param_1,int *param_2)

{
  float fVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  double dStack_18;
  
  fVar4 = (float)param_2[1] * (float)(*param_2 >> (param_1 & 0x1f) & 0xff);
  dVar2 = (double)func_0x07a3c350((double)fVar4,&dStack_18);
  if (0.0 <= fVar4) {
    if (dVar2 != 0.5) {
      fVar4 = (float)(int)(fVar4 + 0.5);
      goto LAB_03866fc8;
    }
    fVar3 = 1.0;
  }
  else {
    if (dVar2 != -0.5) {
      fVar4 = (float)(int)(fVar4 + -0.5);
      goto LAB_03866fc8;
    }
    fVar3 = -1.0;
  }
  fVar4 = (float)dStack_18;
  if (((long)dStack_18 & 1U) != 0) {
    fVar4 = (float)dStack_18 + fVar3;
  }
LAB_03866fc8:
  fVar3 = 255.0;
  if (fVar4 <= 255.0) {
    fVar3 = fVar4;
  }
  fVar1 = 0.0;
  if (0.0 <= fVar4) {
    fVar1 = fVar3 / 255.0;
  }
  return fVar1;
}
//## PaintCoat+Target.AreaOf :: private static float AreaOf(Renderer r) { }
float PaintCoat+Target_AreaOf(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_b0 [8];
  float fStack_a8;
  undefined8 uStack_a0;
  float fStack_98;
  undefined8 uStack_90;
  float fStack_88;
  undefined8 uStack_80;
  float fStack_78;
  
  if ((bRam0000000008307e28 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66680);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e28 = 1;
  }
  puVar7 = PTR_DAT_07e639f0;
  if (param_1 != 0) {
    lVar8 = Component_GetComponent(param_1,*(undefined8 *)PTR_DAT_07e66680);
    lVar12 = *(long *)puVar7;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814(lVar12);
    }
    uVar9 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
    if ((uVar9 & 1) == 0) {
      return 0.0;
    }
    if (lVar8 != 0) {
      uVar10 = MeshFilter_148(lVar8,0);
      lVar12 = *(long *)puVar7;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814(lVar12);
      }
      uVar9 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
      if ((uVar9 & 1) == 0) {
        return 0.0;
      }
      lVar12 = MeshFilter_148(lVar8,0);
      if (lVar12 != 0) {
        lVar12 = Mesh+MeshDataArray_76(lVar12,0);
        lVar8 = MeshFilter_148(lVar8,0);
        if ((lVar8 != 0) && (lVar8 = Mesh+MeshDataArray_120(lVar8,0), lVar8 != 0)) {
          iVar4 = *(int *)(lVar8 + 0x18);
          iVar1 = iVar4 / 12000;
          if (iVar1 < 2) {
            iVar1 = 1;
          }
          lVar11 = Component_148(param_1,0);
          if (lVar11 != 0) {
            Transform+Enumerator_164(auStack_b0,lVar11,0);
            puVar7 = PTR_DAT_07e64368;
            fVar27 = 0.0;
            if (2 < iVar4) {
              uVar15 = 2;
              fVar18 = (float)((ulong)uStack_80 >> 0x20);
              fVar22 = auStack_b0._4_4_;
              fVar25 = (float)((ulong)uStack_90 >> 0x20);
              fVar23 = (float)((ulong)uStack_a0 >> 0x20);
              do {
                uVar2 = *(uint *)(lVar8 + 0x18);
                if (uVar2 <= uVar15 - 2) {
LAB_0385e0ac:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                if (lVar12 == 0) goto LAB_0385e0b0;
                uVar3 = *(uint *)(lVar12 + 0x18);
                uVar5 = *(uint *)(lVar8 + (long)(int)(uVar15 - 2) * 4 + 0x20);
                if ((((uVar3 <= uVar5) || (uVar2 <= uVar15 - 1)) ||
                    (uVar6 = *(uint *)(lVar8 + (long)(int)(uVar15 - 1) * 4 + 0x20), uVar3 <= uVar6))
                   || ((uVar2 <= uVar15 ||
                       (uVar2 = *(uint *)(lVar8 + (long)(int)uVar15 * 4 + 0x20), uVar3 <= uVar2))))
                goto LAB_0385e0ac;
                lVar11 = lVar12 + (long)(int)uVar5 * 0xc;
                lVar14 = lVar12 + (long)(int)uVar6 * 0xc;
                lVar13 = lVar12 + (long)(int)uVar2 * 0xc;
                fVar19 = *(float *)(lVar11 + 0x20);
                fVar21 = *(float *)(lVar11 + 0x24);
                fVar30 = *(float *)(lVar11 + 0x28);
                fVar35 = *(float *)(lVar14 + 0x20);
                fVar36 = *(float *)(lVar14 + 0x24);
                fVar33 = *(float *)(lVar14 + 0x28);
                fVar28 = *(float *)(lVar13 + 0x20);
                fVar32 = *(float *)(lVar13 + 0x24);
                fVar34 = *(float *)(lVar13 + 0x28);
                if (cRam00000000083073ee == '\0') {
                  func_0x0349d694(puVar7);
                  cRam00000000083073ee = '\x01';
                }
                if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar15 = uVar15 + iVar1 * 3;
                fVar24 = auStack_b0._0_4_;
                fVar26 = (float)uStack_a0;
                fVar31 = (float)uStack_90;
                fVar29 = (float)uStack_80;
                fVar16 = fVar29 + fVar24 * fVar19 + fVar26 * fVar21 + fVar31 * fVar30;
                fVar17 = fVar18 + fVar22 * fVar19 + fVar23 * fVar21 + fVar25 * fVar30;
                fVar19 = fStack_78 + fStack_a8 * fVar19 + fStack_98 * fVar21 + fStack_88 * fVar30;
                fVar30 = (fVar29 + fVar24 * fVar35 + fVar26 * fVar36 + fVar31 * fVar33) - fVar16;
                fVar20 = (fVar18 + fVar22 * fVar35 + fVar23 * fVar36 + fVar25 * fVar33) - fVar17;
                fVar16 = (fVar29 + fVar24 * fVar28 + fVar26 * fVar32 + fVar31 * fVar34) - fVar16;
                fVar21 = (fStack_78 + fStack_a8 * fVar35 + fStack_98 * fVar36 + fStack_88 * fVar33)
                         - fVar19;
                fVar19 = (fStack_78 + fStack_a8 * fVar28 + fStack_98 * fVar32 + fStack_88 * fVar34)
                         - fVar19;
                fVar17 = (fVar18 + fVar22 * fVar28 + fVar23 * fVar32 + fVar25 * fVar34) - fVar17;
                uVar10 = NEON_rev64(CONCAT44(fVar17,fVar19),4);
                fVar19 = fVar21 * fVar16 - fVar30 * fVar19;
                fVar28 = fVar30 * (float)uVar10 - fVar20 * fVar16;
                fVar21 = fVar20 * (float)((ulong)uVar10 >> 0x20) - fVar21 * fVar17;
                fVar27 = fVar27 + SQRT(fVar28 * fVar28 + fVar21 * fVar21 + fVar19 * fVar19) * 0.5;
              } while ((int)uVar15 < iVar4);
            }
            return (fVar27 * (float)(iVar1 * 3)) / 3.0;
          }
        }
      }
    }
  }
LAB_0385e0b0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.AreaOn :: public float AreaOn(string f) { }
float PaintCoat+Target_AreaOn(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  
  puVar3 = PTR_DAT_07e73738;
  puVar2 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e54 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64488);
    func_0x0349d694(PTR_DAT_07e736b8);
    func_0x0349d694(PTR_DAT_07e736c0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e73740);
    func_0x0349d694(PTR_DAT_07e73738);
    bRam0000000008307e54 = 1;
  }
  puVar1 = PTR_DAT_07e64488;
  lVar5 = func_0x0349d930(*(undefined8 *)puVar3);
  PaintCoat+<>c__DisplayClass190_0_<>c__DisplayClass190_0(lVar5,0);
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  iVar4 = func_0x03fe9290(**(undefined8 **)(lVar6 + 0xb8),param_2,*(undefined8 *)puVar1);
  if (lVar5 == 0) {
LAB_0386cd54:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(int *)(lVar5 + 0x10) = iVar4;
  puVar3 = PTR_DAT_07e73740;
  puVar2 = PTR_DAT_07e736b8;
  if (iVar4 < 0) {
    fVar9 = 0.0;
  }
  else {
    uVar8 = *(undefined8 *)(param_1 + 0x90);
    uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e736c0);
    func_0x04843470(uVar7,lVar5,*(undefined8 *)puVar3,0);
    iVar4 = func_0x0445ebc0(uVar8,uVar7,*(undefined8 *)puVar2);
    lVar6 = *(long *)(param_1 + 0x1c0);
    if (lVar6 == 0) goto LAB_0386cd54;
    if (*(uint *)(lVar6 + 0x18) <= *(uint *)(lVar5 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    fVar9 = *(float *)(lVar6 + (long)(int)*(uint *)(lVar5 + 0x10) * 4 + 0x20) * (float)iVar4;
  }
  return fVar9;
}
//## PaintCoat+Target.AskedColour :: public ValueTuple<Int32, Single> AskedColour() { }
undefined8 PaintCoat+Target_AskedColour(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  float fVar15;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  if ((bRam0000000008307e4e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e736d8);
    func_0x0349d694(PTR_DAT_07e736e0);
    func_0x0349d694(PTR_DAT_07e736e8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e736f0);
    func_0x0349d694(PTR_DAT_07e699b0);
    bRam0000000008307e4e = 1;
  }
  puStack_78 = (undefined8 *)0x0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    lVar8 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,
                            *(undefined4 *)(*(long *)(param_1 + 0x60) + 0x18));
    puVar7 = PTR_DAT_07e736e0;
    puVar6 = PTR_DAT_07e736d8;
    puVar5 = PTR_DAT_07e699b0;
    if (*(long *)(param_1 + 0x90) != 0) {
      func_0x04ea1290(&uStack_c0,*(long *)(param_1 + 0x90),*(undefined8 *)PTR_DAT_07e736f0);
      uStack_80 = uStack_c0;
      iVar14 = 0;
      uStack_c0 = 0;
      puStack_78 = puStack_b8;
      uStack_68 = uStack_a8;
      uStack_70 = uStack_b0;
      uStack_58 = uStack_98;
      uStack_60 = uStack_a0;
      uStack_48 = uStack_88;
      uStack_50 = lStack_90;
      puStack_b8 = &uStack_80;
      while (uVar9 = func_0x061661cc(&uStack_80,*(undefined8 *)puVar7), (uVar9 & 1) != 0) {
        if (-1 < uStack_50) {
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(uint *)(lVar8 + 0x18) <= uStack_50._4_4_) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          iVar14 = iVar14 + 1;
          *(int *)(lVar8 + 0x20 + (ulong)uStack_50._4_4_ * 4) =
               *(int *)(lVar8 + 0x20 + (ulong)uStack_50._4_4_ * 4) + 1;
        }
      }
      func_0x061661c8(&uStack_80,*(undefined8 *)puVar6);
      if (iVar14 == 0) {
        uVar12 = *(undefined8 *)puVar5;
        fVar15 = 0.0;
        uVar11 = 0xffffffff;
      }
      else {
        if (lVar8 == 0) goto LAB_0386c3b4;
        uVar4 = *(uint *)(lVar8 + 0x18);
        uVar2 = uVar4;
        if ((int)uVar4 < 2) {
          uVar2 = 1;
        }
        uVar3 = uVar4;
        if (uVar4 < 2) {
          uVar3 = 1;
        }
        if ((int)uVar4 < 2) {
          uVar11 = 0;
        }
        else {
          lVar13 = 0;
          uVar10 = 0;
          do {
            if (((ulong)uVar3 - 1 == lVar13) || (uVar4 <= uVar10)) goto LAB_0386c3b0;
            lVar1 = lVar13 * 4;
            lVar13 = lVar13 + 1;
            uVar11 = (uint)lVar13;
            if (*(int *)(lVar8 + 0x24 + lVar1) <= *(int *)(lVar8 + (long)(int)uVar10 * 4 + 0x20)) {
              uVar11 = uVar10;
            }
            uVar10 = uVar11;
          } while ((ulong)uVar2 - 1 != lVar13);
        }
        if (uVar4 <= uVar11) {
LAB_0386c3b0:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar12 = *(undefined8 *)puVar5;
        fVar15 = (float)*(int *)(lVar8 + (long)(int)uVar11 * 4 + 0x20) / (float)iVar14;
      }
      uStack_38 = 0;
      func_0x05765e60(fVar15,&uStack_38,uVar11,uVar12);
      return uStack_38;
    }
  }
LAB_0386c3b4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.AutoFill :: public int AutoFill() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PaintCoat+Target_AutoFill(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                long param_5)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  undefined8 uVar18;
  int iVar19;
  long *plVar20;
  undefined4 uVar21;
  float fVar22;
  undefined8 uStack_140;
  undefined8 uStack_138;
  ulong uStack_130;
  undefined4 uStack_128;
  undefined8 uStack_124;
  int iStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_114;
  byte bStack_113;
  undefined8 uStack_110;
  undefined8 *puStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  ulong uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulong uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  int iStack_9c;
  undefined4 uStack_98;
  byte bStack_94;
  byte bStack_93;
  
  puVar5 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e73648);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e40 = 1;
  }
  uVar18 = *(undefined8 *)(param_5 + 0x30);
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
  if ((((uVar11 & 1) == 0) || (*(char *)(param_5 + 0x48) != '\0')) ||
     (0.0 <= *(float *)(param_5 + 0xfc))) {
    return 0;
  }
  if (*(long *)(param_5 + 0x90) != 0) {
    iVar17 = *(int *)(*(long *)(param_5 + 0x90) + 0x18);
    if (iVar17 == 0) {
      return 0;
    }
    if ((*(long *)(param_5 + 0x1c8) == 0) || (iVar17 != *(int *)(*(long *)(param_5 + 0x1c8) + 0x18))
       ) {
      PaintCoat+Target_BuildNear(param_5);
    }
    plVar20 = (long *)PTR_DAT_07e6c368;
    lVar16 = *(long *)(param_5 + 0x60);
    if (lVar16 != 0) {
      if (*(uint *)(lVar16 + 0x18) <= *(uint *)(param_5 + 0x4c)) {
LAB_03869da4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar21 = *(undefined4 *)(lVar16 + (long)(int)*(uint *)(param_5 + 0x4c) * 4 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar21 = PaintCoat+Target_Shade(0x3f800000,uVar21);
      puVar6 = PTR_DAT_07e735e8;
      puVar5 = PTR_DAT_07e65128;
      fVar4 = _UNK_0159d27c;
      fVar3 = _UNK_0159ccd4;
      lVar16 = *(long *)(param_5 + 0x90);
      if (lVar16 != 0) {
        uVar11 = 0;
        iVar17 = 0;
        do {
          if ((long)*(int *)(lVar16 + 0x18) <= (long)uVar11) {
            return iVar17;
          }
          if (0x27 < iVar17) {
            return iVar17;
          }
          func_0x04ea0120(&uStack_c0,lVar16,uVar11 & 0xffffffff,*(undefined8 *)puVar6);
          uVar9 = uStack_98;
          uVar18 = uStack_a4;
          uVar8 = uStack_a8;
          uStack_d8 = uStack_b8;
          uStack_e0 = uStack_c0;
          uStack_d0 = uStack_b0;
          if (iStack_9c != *(int *)(param_5 + 0x4c)) {
            lVar16 = *(long *)(param_5 + 0x1c8);
            if (lVar16 == 0) break;
            if (*(uint *)(lVar16 + 0x18) <= uVar11) goto LAB_03869da4;
            lVar16 = *(long *)(lVar16 + uVar11 * 8 + 0x20);
            if (lVar16 == 0) break;
            iVar1 = *(int *)(lVar16 + 0x18);
            func_0x04cbfa90(&uStack_c0,lVar16,*(undefined8 *)PTR_DAT_07e65138);
            iVar14 = 0;
            iVar19 = 0;
            uVar15 = 0xff;
            uStack_f0 = uStack_b0;
            puStack_108 = &uStack_100;
            uStack_f8 = uStack_b8;
            uStack_100 = uStack_c0;
            uStack_110 = 0;
            while( true ) {
              uVar12 = func_0x06120ef4(&uStack_100,*(undefined8 *)puVar5);
              uVar7 = uStack_f0;
              if ((uVar12 & 1) == 0) break;
              if (*(long *)(param_5 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x04ea0120(&uStack_c0,*(long *)(param_5 + 0x90),uStack_f0 & 0xffffffff,
                              *(undefined8 *)puVar6);
              if (iStack_9c == *(int *)(param_5 + 0x4c)) {
                iVar19 = iVar19 + 1;
                if (*(long *)(param_5 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x04ea0120(&uStack_c0,*(long *)(param_5 + 0x90),uVar7 & 0xffffffff,
                                *(undefined8 *)puVar6);
                iVar14 = iVar14 + ((bStack_94 ^ 0xffffffff) & 1);
                if (*(long *)(param_5 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x04ea0120(&uStack_c0,*(long *)(param_5 + 0x90),uVar7 & 0xffffffff,
                                *(undefined8 *)puVar6);
                if ((bStack_94 & 1) == 0) {
                  uVar13 = 0;
                }
                else {
                  if (*(long *)(param_5 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  func_0x04ea0120(&uStack_c0,*(long *)(param_5 + 0x90),uVar7 & 0xffffffff,
                                  *(undefined8 *)puVar6);
                  uVar13 = (uint)bStack_93;
                }
                if (uVar13 <= uVar15) {
                  uVar15 = uVar13;
                }
              }
            }
            func_0x06120ef0(&uStack_100,*(undefined8 *)PTR_DAT_07e65120);
            if (iVar14 < 1) {
              if (0 < iVar19) {
LAB_03869bbc:
                lVar16 = *plVar20;
                if (*(int *)(lVar16 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar16 = *plVar20;
                }
                if ((int)uVar15 < *(int *)(*(long *)(lVar16 + 0xb8) + 0x8c)) goto LAB_03869be8;
              }
            }
            else {
              if (2 < iVar1) {
                if (cRam00000000083073fc == '\0') {
                  func_0x0349d694(PTR_DAT_07e64368);
                  cRam00000000083073fc = '\x01';
                }
                if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar22 = (float)iVar1 * fVar3;
                iVar14 = (int)fVar22;
                bVar10 = (float)(int)fVar22 != INFINITY;
                if ((bVar10 && iVar19 < iVar14) && (0 < iVar19)) goto LAB_03869bbc;
                if (bVar10 && iVar19 < iVar14) goto LAB_03869cdc;
              }
LAB_03869be8:
              if (0xfd < uVar15) {
                uVar15 = 0xfe;
              }
              if (*(long *)(param_5 + 0x90) == 0) break;
              iVar19 = *(int *)(param_5 + 0x4c);
              bVar2 = (char)uVar15 + 1;
              uStack_b8 = uStack_d8;
              uStack_c0 = uStack_e0;
              uStack_b0 = uStack_d0;
              bStack_94 = 1;
              uStack_a8 = uVar8;
              uStack_a4 = uVar18;
              iStack_9c = iVar19;
              uStack_98 = uVar9;
              bStack_93 = bVar2;
              func_0x04ea0188(*(long *)(param_5 + 0x90),uVar11 & 0xffffffff,&uStack_c0,
                              *(undefined8 *)PTR_DAT_07e73648);
              if (*(long *)(param_5 + 0x98) == 0) break;
              func_0x048b7a00(*(long *)(param_5 + 0x98),uVar8,*(undefined8 *)PTR_DAT_07e68508);
              uStack_138 = uStack_d8;
              uStack_140 = uStack_e0;
              uStack_130 = uStack_d0;
              uStack_128 = uVar8;
              uStack_124 = uVar18;
              uStack_118 = uVar9;
              uStack_114 = 1;
              iStack_11c = iVar19;
              bStack_113 = bVar2;
              PaintCoat+Target_Patch(uVar21,param_2,param_3,param_4,0x3e800000,(float)iVar17 * fVar4,param_5,
                           &uStack_140);
              iVar17 = iVar17 + 1;
              plVar20 = (long *)PTR_DAT_07e6c368;
            }
          }
LAB_03869cdc:
          lVar16 = *(long *)(param_5 + 0x90);
          uVar11 = uVar11 + 1;
        } while (lVar16 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.AxisOf :: private static int AxisOf(int side) { }
int PaintCoat+Target_AxisOf(uint param_1)

{
  int iVar1;
  
  iVar1 = (uint)(3 < param_1) << 1;
  if ((int)param_1 < 2) {
    iVar1 = 1;
  }
  return iVar1;
}
//## PaintCoat+Target.BiggestGap :: public float BiggestGap() { }
float PaintCoat+Target_BiggestGap(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  int iVar12;
  float fVar13;
  int iStack_c4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulong uStack_a0;
  int iStack_8c;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  
  if ((bRam0000000008307e4c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e69a28);
    func_0x0349d694(PTR_DAT_07e69a30);
    func_0x0349d694(PTR_DAT_07e69a38);
    func_0x0349d694(PTR_DAT_07e69a40);
    func_0x0349d694(PTR_DAT_07e69a48);
    bRam0000000008307e4c = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  if (*(long *)(param_1 + 0x90) == 0) {
LAB_0386c058:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar12 = *(int *)(*(long *)(param_1 + 0x90) + 0x18);
  if (iVar12 == 0) {
    fVar13 = 0.0;
  }
  else {
    if ((*(long *)(param_1 + 0x1c8) != 0) && (iVar12 == *(int *)(*(long *)(param_1 + 0x1c8) + 0x18))
       ) {
      lVar6 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8);
      lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e69a48);
      func_0x0524d074(lVar7,*(undefined8 *)PTR_DAT_07e69a38);
      puVar3 = PTR_DAT_07e735e8;
      puVar2 = PTR_DAT_07e69a30;
      puVar1 = PTR_DAT_07e65128;
      lVar8 = *(long *)(param_1 + 0x90);
      if (lVar8 != 0) {
        iStack_c4 = 0;
        uVar10 = 0;
        do {
          if ((long)*(int *)(lVar8 + 0x18) <= (long)uVar10) {
            return (float)iStack_c4 / (float)*(int *)(lVar8 + 0x18);
          }
          if (lVar6 == 0) break;
          if (*(uint *)(lVar6 + 0x18) <= uVar10) {
LAB_0386c0a8:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          pcVar11 = (char *)(lVar6 + uVar10 + 0x20);
          if ((*pcVar11 == '\0') &&
             (func_0x04ea0120(&uStack_b0,lVar8,uVar10 & 0xffffffff,*(undefined8 *)puVar3),
             iStack_8c < 0)) {
            if (*(uint *)(lVar6 + 0x18) <= uVar10) goto LAB_0386c0a8;
            *pcVar11 = '\x01';
            if (lVar7 == 0) break;
            func_0x0524d5f8(lVar7,uVar10 & 0xffffffff,*(undefined8 *)puVar2);
            if (*(int *)(lVar7 + 0x20) < 1) {
              iVar12 = 0;
            }
            else {
              iVar12 = 0;
              do {
                uVar5 = func_0x0524d774(lVar7,*(undefined8 *)PTR_DAT_07e69a28);
                lVar8 = *(long *)(param_1 + 0x1c8);
                if (lVar8 == 0) goto LAB_0386c058;
                if (*(uint *)(lVar8 + 0x18) <= uVar5) goto LAB_0386c0a8;
                lVar8 = *(long *)(lVar8 + (long)(int)uVar5 * 8 + 0x20);
                if (lVar8 == 0) goto LAB_0386c058;
                iVar12 = iVar12 + 1;
                func_0x04cbfa90(&uStack_b0,lVar8,*(undefined8 *)PTR_DAT_07e65138);
                uStack_70 = uStack_a0;
                uStack_78 = uStack_a8;
                uStack_80 = uStack_b0;
                while( true ) {
                  uVar9 = func_0x06120ef4(&uStack_80,*(undefined8 *)puVar1);
                  uVar4 = uStack_70;
                  if ((uVar9 & 1) == 0) break;
                  uVar5 = (uint)uStack_70;
                  if (*(uint *)(lVar6 + 0x18) <= (uint)uStack_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  pcVar11 = (char *)(lVar6 + (int)(uint)uStack_70 + 0x20);
                  if (*pcVar11 == '\0') {
                    if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    func_0x04ea0120(&uStack_b0,*(long *)(param_1 + 0x90),uStack_70 & 0xffffffff,
                                    *(undefined8 *)puVar3);
                    if (iStack_8c < 0) {
                      if (*(uint *)(lVar6 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      *pcVar11 = '\x01';
                      func_0x0524d5f8(lVar7,uVar4 & 0xffffffff,*(undefined8 *)puVar2);
                    }
                  }
                }
                func_0x06120ef0(&uStack_80,*(undefined8 *)PTR_DAT_07e65120);
              } while (0 < *(int *)(lVar7 + 0x20));
            }
            if (iStack_c4 <= iVar12) {
              iStack_c4 = iVar12;
            }
          }
          lVar8 = *(long *)(param_1 + 0x90);
          uVar10 = uVar10 + 1;
        } while (lVar8 != 0);
      }
      goto LAB_0386c058;
    }
    fVar13 = (float)PaintCoat+Target_Coverage(param_1);
    fVar13 = 1.0 - fVar13;
  }
  return fVar13;
}
//## PaintCoat+Target.BiggestSide :: public string BiggestSide() { }
undefined8 PaintCoat+Target_BiggestSide(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  
  if ((bRam0000000008307e55 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e55 = 1;
  }
  puVar2 = PTR_DAT_07e6c368;
  uVar6 = 0;
  fVar8 = -1.0;
  uVar5 = 0;
  do {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    lVar4 = **(long **)(lVar3 + 0xb8);
    if (lVar4 == 0) {
LAB_03859030:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((long)*(int *)(lVar4 + 0x18) <= (long)uVar6) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar4 == 0) goto LAB_03859030;
      }
      if (uVar5 < *(uint *)(lVar4 + 0x18)) {
        return *(undefined8 *)(lVar4 + (long)(int)uVar5 * 8 + 0x20);
      }
LAB_03859034:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar4 == 0) goto LAB_03859030;
    }
    if (*(uint *)(lVar4 + 0x18) <= uVar6) goto LAB_03859034;
    fVar7 = (float)PaintCoat+Target_AreaOn(param_1,*(undefined8 *)(lVar4 + uVar6 * 8 + 0x20));
    uVar1 = (uint)uVar6;
    if (fVar7 <= fVar8) {
      uVar1 = uVar5;
      fVar7 = fVar8;
    }
    fVar8 = fVar7;
    uVar6 = uVar6 + 1;
    uVar5 = uVar1;
  } while( true );
}
//## PaintCoat+Target.BroadEnough :: public bool BroadEnough(string f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PaintCoat+Target_BroadEnough(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e56 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e56 = 1;
  }
  fVar8 = (float)PaintCoat+Target_AreaOn(param_1,param_2);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = **(long **)(lVar5 + 0xb8);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar10 = 0.0;
  if (0 < (int)*(ulong *)(lVar5 + 0x18)) {
    fVar10 = 0.0;
    uVar7 = 0;
    uVar6 = *(ulong *)(lVar5 + 0x18) & 0xffffffff;
    do {
      if (uVar6 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar9 = (float)PaintCoat+Target_AreaOn(param_1,*(undefined8 *)(lVar5 + 0x20 + uVar7 * 8));
      uVar6 = (ulong)*(uint *)(lVar5 + 0x18);
      uVar7 = uVar7 + 1;
      if (fVar10 <= fVar9) {
        fVar10 = fVar9;
      }
    } while ((long)uVar7 < (long)(int)*(uint *)(lVar5 + 0x18));
    fVar10 = fVar10 * _UNK_0159da40;
  }
  bVar2 = false;
  bVar3 = true;
  bVar4 = false;
  if (fVar10 <= fVar8) {
    bVar2 = false;
    bVar3 = false;
    bVar4 = true;
    if (!NAN(fVar8)) {
      bVar2 = fVar8 < 0.0;
      bVar3 = fVar8 == 0.0;
      bVar4 = false;
    }
  }
  return !bVar3 && bVar2 == bVar4;
}
//## PaintCoat+Target.Brush :: public string Brush(Ray ray, Renderer hitR, Vector3 hitPoint, Vector3 hitNormal, bool hasHit, bool cont) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
PaintCoat+Target_Brush(undefined8 param_1,float param_2,ulong param_3,undefined8 param_4,float param_5,
            float param_6,long param_7,float *param_8,undefined8 param_9,ulong param_10,
            ulong param_11)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  float *pfVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  int iVar23;
  char *pcVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar33;
  ulong uVar32;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar43;
  ulong uVar42;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  int iVar52;
  float fVar53;
  float fStack_214;
  ulong uStack_210;
  undefined8 uStack_1a0;
  float fStack_198;
  undefined4 uStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  uint uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_158;
  undefined8 uStack_150;
  float fStack_148;
  undefined8 uStack_140;
  float fStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  float fStack_110;
  float fStack_10c;
  float afStack_108 [2];
  float fStack_100;
  float fStack_fc;
  float afStack_f8 [2];
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  if ((bRam0000000008307e3b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e735d8);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e666e8);
    func_0x0349d694(PTR_DAT_07e735e0);
    func_0x0349d694(PTR_DAT_07e73630);
    func_0x0349d694(PTR_DAT_07e73638);
    func_0x0349d694(PTR_DAT_07e73640);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e73648);
    func_0x0349d694(PTR_DAT_07e65d88);
    func_0x0349d694(PTR_DAT_07e68d58);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07e68d60);
    func_0x0349d694(PTR_DAT_07e678f0);
    func_0x0349d694(PTR_DAT_07e68d68);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e735d0);
    func_0x0349d694(PTR_DAT_07e73650);
    func_0x0349d694(PTR_DAT_07e6c370);
    func_0x0349d694(PTR_DAT_07e641e0);
    func_0x0349d694(PTR_DAT_07e6c378);
    bRam0000000008307e3b = 1;
  }
  uStack_e8 = 0;
  uStack_f0 = 0;
  afStack_f8[0] = 0.0;
  fStack_100 = 0.0;
  fStack_fc = 0.0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  afStack_108[0] = 0.0;
  uStack_118 = 0;
  fStack_110 = 0.0;
  fStack_10c = 0.0;
  uStack_130 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  fStack_138 = 0.0;
  uStack_140 = 0;
  fStack_148 = 0.0;
  uStack_158 = 0;
  uStack_150 = 0;
  if ((*(char *)(param_7 + 0x48) != '\0') || (0.0 <= *(float *)(param_7 + 0xfc))) {
    puVar11 = (undefined8 *)PTR_DAT_07e6c378;
    goto LAB_03867474;
  }
  PaintCoat+Target_224(&uStack_1a0,param_7);
  fVar53 = fStack_178;
  fVar29 = fStack_17c;
  fVar49 = fStack_180;
  fVar41 = fStack_188;
  fVar33 = fStack_18c;
  fVar40 = fStack_190;
  fVar43 = fStack_198;
  cVar6 = cRam00000000083073ed;
  uStack_b8 = CONCAT44(uStack_174,fStack_178);
  uStack_c0 = CONCAT44(fStack_17c,fStack_180);
  uStack_d8 = CONCAT44(uStack_194,fStack_198);
  uStack_c8 = CONCAT44(fStack_184,fStack_188);
  uStack_d0 = CONCAT44(fStack_18c,fStack_190);
  *(undefined8 *)(param_7 + 0x128) = uStack_b8;
  *(undefined8 *)(param_7 + 0x120) = uStack_c0;
  *(undefined8 *)(param_7 + 0x138) = uStack_168;
  *(undefined8 *)(param_7 + 0x130) = uStack_170;
  *(undefined8 *)(param_7 + 0x108) = uStack_d8;
  *(undefined8 *)(param_7 + 0x100) = uStack_1a0;
  *(undefined8 *)(param_7 + 0x118) = uStack_c8;
  *(undefined8 *)(param_7 + 0x110) = uStack_d0;
  uStack_e0 = uStack_1a0;
  fVar44 = param_8[3];
  fVar38 = param_8[4];
  uStack_a8 = uStack_168;
  uVar19 = uStack_a8;
  uStack_b0 = uStack_170;
  fVar45 = param_8[5];
  fVar50 = (float)uStack_1a0;
  fVar51 = (float)((ulong)uStack_1a0 >> 0x20);
  uStack_a8._0_4_ = (float)uStack_168;
  fVar35 = (float)uStack_a8;
  fVar39 = fStack_198 * fVar44 + fStack_188 * fVar38;
  fVar46 = fVar50 * fVar44 + fStack_190 * fVar38 + fStack_180 * fVar45;
  fVar48 = fVar51 * fVar44 + fStack_18c * fVar38 + fStack_17c * fVar45;
  fVar38 = param_8[2];
  fStack_214 = fVar39 + fStack_178 * fVar45;
  fVar44 = *param_8;
  fVar45 = param_8[1];
  fStack_100 = fVar46;
  fStack_fc = fVar48;
  afStack_f8[0] = fStack_214;
  uStack_a8 = uVar19;
  if (cVar6 == '\0') {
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
  fVar36 = _UNK_0159dae0;
  uVar9 = (ulong)(uint)(fStack_214 * fStack_214);
  fVar26 = SQRT(fVar46 * fVar46 + fVar48 * fVar48 + fStack_214 * fStack_214);
  if (fVar26 <= _UNK_0159dae0) {
    fStack_214 = *(float *)(*(ulong **)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 1);
    uStack_210 = **(ulong **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  }
  else {
    fStack_214 = fStack_214 / fVar26;
    uVar9 = CONCAT44(fVar48 / fVar26,fVar46 / fVar26);
    uStack_210 = uVar9;
  }
  fVar46 = (float)uVar9;
  if ((param_11 & 1) == 0) {
    *(undefined8 *)(param_7 + 0xe8) = 0;
    func_0x0349d638((undefined8 *)(param_7 + 0xe8),0);
    *(undefined8 *)(param_7 + 0x1a0) = 0;
    *(undefined8 *)(param_7 + 0x1a8) = 0;
  }
  plVar10 = (long *)PTR_DAT_07e639f0;
  uVar19 = *(undefined8 *)(param_7 + 0x30);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
  fVar48 = (float)(uStack_210 >> 0x20);
  if ((uVar9 & 1) != 0) {
    if ((param_10 & 1) != 0) {
      if (*(int *)(*plVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = Object+MarshalledUnityObject_op_Implicit(param_9,0);
      if ((uVar9 & 1) != 0) {
        if (*(long *)(param_7 + 0x38) == 0) goto LAB_03868428;
        uVar9 = func_0x048c6164(*(long *)(param_7 + 0x38),param_9,*(undefined8 *)PTR_DAT_07e666e8);
        if ((uVar9 & 1) != 0) {
          fVar46 = param_5;
          fVar39 = param_6;
          fStack_100 = (float)func_0x0386ecb4(param_4,&uStack_e0,0);
          fStack_fc = fVar46;
          afStack_f8[0] = fVar39;
          func_0x03669334(&fStack_100,0);
          uVar7 = PaintCoat+Target_SideOf();
          puVar3 = PTR_DAT_07e6c368;
          if (((int)*(uint *)(param_7 + 0x168) < 0) || (uVar7 == *(uint *)(param_7 + 0x168))) {
            lVar12 = *(long *)PTR_DAT_07e6c368;
            if (*(int *)(lVar12 + 0xe4) == 0) {
              func_0x0349d814();
              lVar12 = *(long *)puVar3;
            }
            lVar12 = **(long **)(lVar12 + 0xb8);
            if (lVar12 == 0) goto LAB_03868428;
            if (*(uint *)(lVar12 + 0x18) <= uVar7) goto LAB_03868c1c;
            *(undefined8 *)(param_7 + 0x40) = *(undefined8 *)(lVar12 + (long)(int)uVar7 * 8 + 0x20);
            func_0x0349d638();
            plVar22 = (long *)(param_7 + 0xe8);
            lVar12 = *plVar22;
            if (lVar12 == 0) {
LAB_03868c14:
              if ((int)uVar7 < 0) goto LAB_038675d4;
              goto LAB_038675f0;
            }
            if (*(uint *)(lVar12 + 0x10) == uVar7) {
              lVar20 = lVar12;
            }
            else {
              *plVar22 = 0;
              func_0x0349d638(plVar22,0);
              lVar20 = *plVar22;
              if (lVar20 == 0) goto LAB_03868c14;
            }
            goto LAB_03867998;
          }
        }
      }
    }
    lVar12 = *(long *)(param_7 + 0xe8);
    if (lVar12 != 0) {
      *(undefined4 *)(lVar12 + 0x20) = 0;
      *(undefined8 *)(lVar12 + 0x18) = 0;
    }
    puVar11 = (undefined8 *)PTR_DAT_07e6c378;
    *(undefined8 *)(param_7 + 0x1a0) = 0;
    *(undefined8 *)(param_7 + 0x1a8) = 0;
    goto LAB_03867474;
  }
  lVar20 = *(long *)(param_7 + 0xe8);
  if (lVar20 != 0) goto LAB_03867998;
  lVar12 = 0;
LAB_038675d4:
  fVar46 = -fVar48;
  fVar39 = -fStack_214;
  uVar7 = PaintCoat+Target_SideOf();
LAB_038675f0:
  puVar3 = PTR_DAT_07e6c368;
  lVar20 = *(long *)PTR_DAT_07e6c368;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x0349d814();
    lVar20 = *(long *)puVar3;
  }
  iVar25 = (uint)(3 < uVar7) << 1;
  lVar20 = **(long **)(lVar20 + 0xb8);
  if ((int)uVar7 < 2) {
    iVar25 = 1;
  }
  if (lVar20 == 0) goto LAB_03868428;
  if (*(uint *)(lVar20 + 0x18) <= uVar7) goto LAB_03868c1c;
  fStack_100 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar20 + (long)(int)uVar7 * 8 + 0x20));
  afStack_f8[0] = fVar39;
  if (iVar25 == 0) {
    pfVar14 = &fStack_100;
  }
  else {
    pfVar14 = afStack_f8;
    if (iVar25 != 2) {
      pfVar14 = (float *)((ulong)&fStack_100 | 4);
    }
  }
  fVar39 = *pfVar14;
  fStack_fc = fVar46;
  lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e735d0);
  PaintCoat+Stroke_Stroke(lVar20,0);
  if (lVar20 == 0) goto LAB_03868428;
  *(uint *)(lVar20 + 0x10) = uVar7;
  puVar4 = PTR_DAT_07e735e0;
  puVar3 = PTR_DAT_07e735d8;
  fVar34 = _UNK_0159da40;
  fVar28 = _UNK_0159d49c;
  fVar31 = _UNK_0159d270;
  fVar37 = _UNK_0159ccd4;
  fVar26 = _UNK_0159c8f8;
  if (iVar25 == 2) {
    pfVar14 = (float *)(param_7 + 0xa8);
    pfVar16 = (float *)(param_7 + 0xb4);
  }
  else if (iVar25 == 1) {
    pfVar14 = (float *)(param_7 + 0xa4);
    pfVar16 = (float *)(param_7 + 0xb0);
  }
  else {
    pfVar14 = (float *)(param_7 + 0xa0);
    pfVar16 = (float *)(param_7 + 0xac);
  }
  iVar25 = 0;
  *(float *)(lVar20 + 0x14) = *pfVar14 + fVar39 * *pfVar16 * 0.5;
  do {
    fVar46 = (float)Random+State_40(0);
    lVar18 = *(long *)(lVar20 + 0x48);
    lVar13 = func_0x0349d930(*(undefined8 *)puVar3);
    PaintCoat+Bristle_Bristle(lVar13,0);
    if (lVar13 == 0) goto LAB_03868428;
    fVar39 = -1.0;
    fVar46 = (((float)iVar25 + 0.5 + (float)iVar25 + 0.5) / 14.0 + -1.0 + (fVar46 + -0.5) * fVar31)
             * fVar26;
    fVar47 = ABS(fVar46);
    *(float *)(lVar13 + 0x10) = fVar46;
    fVar27 = (float)Random+State_40(0);
    fVar46 = 0.5;
    if (fVar47 <= fVar37) {
      fVar46 = fVar34;
    }
    *(float *)(lVar13 + 0x14) =
         (fVar27 * fVar46 + *(float *)(&UNK_015a2d08 + (ulong)(fVar37 < fVar47) * 4)) * fVar28;
    fVar27 = (float)Random+State_40(0);
    if (cRam00000000083074f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar46 = (float)(int)(fVar27 * 4.0);
    iVar8 = -0x80000000;
    if (fVar46 != INFINITY) {
      iVar8 = (int)(fVar27 * 4.0);
    }
    *(int *)(lVar13 + 0x18) = iVar8;
    if (lVar18 == 0) goto LAB_03868428;
    lVar15 = *(long *)(lVar18 + 0x10);
    lVar17 = *(long *)puVar4;
    *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
    if (lVar15 == 0) goto LAB_03868428;
    uVar2 = *(uint *)(lVar18 + 0x18);
    if (uVar2 < *(uint *)(lVar15 + 0x18)) {
      *(uint *)(lVar18 + 0x18) = uVar2 + 1;
      plVar10 = (long *)(lVar15 + (long)(int)uVar2 * 8 + 0x20);
      *plVar10 = lVar13;
      func_0x0349d638(plVar10,lVar13);
    }
    else {
      func_0x04d02eec(lVar18,lVar13,
                      *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
    }
    iVar25 = iVar25 + 1;
  } while (iVar25 != 0xe);
  if (lVar12 != 0) {
    *(undefined8 *)(lVar20 + 0x48) = *(undefined8 *)(lVar12 + 0x48);
    func_0x0349d638(lVar20 + 0x48);
    if (*(char *)(param_7 + 0x1a0) != '\0') {
      func_0x050a45d8(param_7 + 0x1a0,*(undefined8 *)PTR_DAT_07e68d68);
      fVar26 = (float)PaintCoat+Target_TileUV(param_7,uVar7);
      fStack_198 = 0.0;
      uStack_1a0 = 0;
      fVar39 = (float)*(int *)(param_7 + 0xc4);
      fVar46 = (fVar46 + (float)((int)uVar7 / 3)) * fVar39;
      func_0x050a41b8((fVar26 + (float)((int)uVar7 % 3)) * fVar39,&uStack_1a0,
                      *(undefined8 *)PTR_DAT_07e65d88);
      *(undefined8 *)(lVar20 + 0x18) = uStack_1a0;
      *(float *)(lVar20 + 0x20) = fStack_198;
    }
  }
  PaintCoat+Target_LoadStroke(param_7,lVar20);
  *(long *)(param_7 + 0xe8) = lVar20;
  func_0x0349d638(param_7 + 0xe8,lVar20);
  plVar10 = (long *)PTR_DAT_07e639f0;
LAB_03867998:
  if (*(int *)(lVar20 + 0x50) != *(int *)(param_7 + 0x4c)) {
    PaintCoat+Target_LoadStroke(param_7,lVar20);
  }
  plVar22 = (long *)PTR_DAT_07e6c368;
  uVar7 = *(uint *)(lVar20 + 0x10);
  lVar12 = *(long *)PTR_DAT_07e6c368;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *plVar22;
  }
  iVar25 = (uint)(3 < uVar7) << 1;
  lVar12 = **(long **)(lVar12 + 0xb8);
  if ((int)uVar7 < 2) {
    iVar25 = 1;
  }
  if (lVar12 == 0) goto LAB_03868428;
  if (*(uint *)(lVar12 + 0x18) <= *(uint *)(lVar20 + 0x10)) goto LAB_03868c1c;
  fVar26 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)
                                (lVar12 + (long)(int)*(uint *)(lVar20 + 0x10) * 8 + 0x20));
  fVar37 = (float)param_1;
  fVar31 = (float)param_3;
  if ((param_10 & 1) != 0) {
    if (*(int *)(*plVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar9 = Object+MarshalledUnityObject_op_Implicit(param_9,0);
    if ((uVar9 & 1) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = PaintCoat+Target_GroupOf(param_7,param_9);
    }
    fVar28 = (float)param_4;
    fStack_100 = (float)uStack_e0 * fVar28 + (float)uStack_d0 * param_5 + (float)uStack_c0 * param_6
    ;
    fStack_fc = (float)((ulong)uStack_e0 >> 0x20) * fVar28 +
                (float)((ulong)uStack_d0 >> 0x20) * param_5 +
                (float)((ulong)uStack_c0 >> 0x20) * param_6;
    afStack_f8[0] =
         fVar28 * (float)uStack_d8 + param_5 * (float)uStack_c8 + param_6 * (float)uStack_b8;
    if (cRam00000000083073ed == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073ed = '\x01';
    }
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    fVar27 = afStack_f8[0];
    fVar34 = fStack_fc;
    fVar28 = fStack_100;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar28 = SQRT(fVar28 * fVar28 + fVar34 * fVar34 + fVar27 * fVar27);
    if (fVar28 <= fVar36) {
      uVar19 = *(undefined8 *)(*(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 1);
      fVar34 = **(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    }
    else {
      fVar34 = fStack_100 / fVar28;
      uVar19 = CONCAT44(afStack_f8[0] / fVar28,fStack_fc / fVar28);
    }
    if (_UNK_0159d78c <
        fVar39 * (float)((ulong)uVar19 >> 0x20) + fVar46 * (float)uVar19 + fVar26 * fVar34) {
      fStack_100 = (float)uStack_b0 +
                   (float)uStack_e0 * fVar37 + (float)uStack_d0 * param_2 +
                   (float)uStack_c0 * fVar31;
      fStack_fc = (float)((ulong)uStack_b0 >> 0x20) +
                  (float)((ulong)uStack_e0 >> 0x20) * fVar37 +
                  (float)((ulong)uStack_d0 >> 0x20) * param_2 +
                  (float)((ulong)uStack_c0 >> 0x20) * fVar31;
      afStack_f8[0] =
           (float)uStack_a8 +
           fVar37 * (float)uStack_d8 + param_2 * (float)uStack_c8 + fVar31 * (float)uStack_b8;
      if (iVar25 == 0) {
        pfVar14 = &fStack_100;
      }
      else {
        pfVar14 = (float *)((ulong)&fStack_100 | 4);
        if (iVar25 == 2) {
          pfVar14 = afStack_f8;
        }
      }
      *(float *)(lVar20 + 0x14) = *pfVar14;
      if (iVar8 != 0) {
        if (*(long *)(param_7 + 0x98) == 0) goto LAB_03868428;
        func_0x048b7a00(*(long *)(param_7 + 0x98),iVar8,*(undefined8 *)PTR_DAT_07e68508);
      }
    }
  }
  fVar46 = (float)uStack_210;
  fVar39 = fVar46;
  if (iVar25 != 0) {
    if (iVar25 == 2) {
      fVar39 = fStack_214;
    }
    else {
      fVar39 = fVar48;
    }
  }
  puVar11 = (undefined8 *)PTR_DAT_07e6c378;
  if (ABS(fVar39) < _UNK_0159d4e8) goto LAB_03867474;
  fVar35 = fVar35 + fVar44 * fVar43 + fVar45 * fVar41 + fVar38 * fVar53;
  fVar40 = (float)uStack_170 + fVar50 * fVar44 + fVar40 * fVar45 + fVar49 * fVar38;
  fVar43 = (float)((ulong)uStack_170 >> 0x20) + fVar51 * fVar44 + fVar33 * fVar45 + fVar29 * fVar38;
  if (iVar25 == 0) {
    fVar33 = fVar40;
  }
  else if (iVar25 == 2) {
    fVar33 = fVar35;
  }
  else {
    fVar33 = fVar43;
  }
  fVar39 = (*(float *)(lVar20 + 0x14) - fVar33) / fVar39;
  fVar43 = fVar43 + fVar48 * fVar39;
  fVar35 = fVar35 + fStack_214 * fVar39;
  fVar41 = fVar35;
  fVar49 = fVar43;
  fVar29 = (float)PaintCoat+Target_TileUV(param_7,*(undefined4 *)(lVar20 + 0x10));
  iVar8 = *(int *)(lVar20 + 0x10);
  iVar52 = *(int *)(param_7 + 0xc4);
  uStack_f0 = *(undefined8 *)(lVar20 + 0x18);
  uStack_e8 = *(undefined4 *)(lVar20 + 0x20);
  fVar33 = fVar49;
  if ((param_10 & 1) != 0) {
    fVar33 = (float)((ulong)uStack_b0 >> 0x20) +
             (float)((ulong)uStack_e0 >> 0x20) * fVar37 +
             (float)((ulong)uStack_d0 >> 0x20) * param_2 +
             (float)((ulong)uStack_c0 >> 0x20) * fVar31;
    uStack_1a0 = 0;
    fStack_198 = 0.0;
    uStack_194 = 0;
    fVar41 = (float)uStack_a8 +
             fVar37 * (float)uStack_d8 + param_2 * (float)uStack_c8 + fVar31 * (float)uStack_b8;
    func_0x050a45bc(&uStack_1a0,*(undefined8 *)PTR_DAT_07e68d58);
    *(ulong *)(param_7 + 0x1a8) = CONCAT44(uStack_194,fStack_198);
    *(undefined8 *)(param_7 + 0x1a0) = uStack_1a0;
  }
  lVar12 = *plVar22;
  *(undefined8 *)(lVar20 + 0x30) = 0;
  *(undefined4 *)(lVar20 + 0x38) = 0;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *plVar22;
  }
  lVar13 = *(long *)(lVar12 + 0xb8);
  fVar38 = (fVar29 + (float)(iVar8 % 3)) * (float)iVar52;
  fVar53 = (fVar49 + (float)(iVar8 / 3)) * (float)iVar52;
  if (*(char *)(lVar13 + 0x90) != '\0') {
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar13 = *(long *)(*plVar22 + 0xb8);
    }
    fVar44 = (float)func_0x050a45d8(lVar13 + 0x90,*(undefined8 *)PTR_DAT_07e68d68);
    pfVar14 = &fStack_110;
    fVar45 = fVar41 * (float)uStack_b8;
    fStack_110 = (float)uStack_e0 * fVar44 + (float)uStack_d0 * fVar33 + (float)uStack_c0 * fVar41;
    fStack_10c = (float)((ulong)uStack_e0 >> 0x20) * fVar44 +
                 (float)((ulong)uStack_d0 >> 0x20) * fVar33 +
                 (float)((ulong)uStack_c0 >> 0x20) * fVar41;
    afStack_108[0] = fVar44 * (float)uStack_d8 + fVar33 * (float)uStack_c8 + fVar45;
    if (iVar25 != 0) {
      if (iVar25 == 2) {
        pfVar14 = afStack_108;
      }
      else {
        pfVar14 = (float *)((ulong)pfVar14 | 4);
      }
    }
    *pfVar14 = 0.0;
    if (_UNK_0159c858 <
        fStack_110 * fStack_110 + fStack_10c * fStack_10c + afStack_108[0] * afStack_108[0]) {
      uVar30 = *(undefined4 *)(lVar20 + 0x10);
      fVar33 = _UNK_0159c858;
      fVar41 = (float)func_0x03669334(&fStack_110,0);
      fVar43 = fVar43 + fVar33 * 0.5;
      fVar40 = (float)PaintCoat+Target_TileUV(CONCAT44(fVar43,fVar40 + fVar46 * fVar39 + fVar41 * 0.5),fVar43,
                                   fVar35 + fVar45 * 0.5,param_7,uVar30);
      fVar40 = fVar40 - fVar29;
      fVar43 = fVar43 - fVar49;
      uStack_118 = CONCAT44(fVar43,fVar40);
      if (_UNK_0159dc60 < fVar40 * fVar40 + fVar43 * fVar43) {
        Vector2_Normalize(&uStack_118,0);
        fStack_198 = 0.0;
        uStack_1a0 = 0;
        func_0x050a41b8(&uStack_1a0,*(undefined8 *)PTR_DAT_07e65d88);
        *(undefined8 *)(lVar20 + 0x30) = uStack_1a0;
        *(float *)(lVar20 + 0x38) = fStack_198;
      }
    }
  }
  PaintCoat+Target_Draw(fVar38,fVar53,param_7,lVar20,uStack_f0,uStack_e8,0);
  fStack_198 = 0.0;
  uStack_1a0 = 0;
  func_0x050a41b8(fVar38,&uStack_1a0,*(undefined8 *)PTR_DAT_07e65d88);
  lVar12 = *plVar22;
  *(undefined8 *)(lVar20 + 0x18) = uStack_1a0;
  *(float *)(lVar20 + 0x20) = fStack_198;
  *(undefined2 *)(param_7 + 0xe0) = 0x101;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *plVar22;
  }
  puVar3 = PTR_DAT_07e678f0;
  plVar10 = (long *)PTR_DAT_07e639f0;
  if (*(char *)(*(long *)(lVar12 + 0xb8) + 0x80) != '\0') {
    pcVar24 = (char *)(lVar20 + 0x3c);
    if (*pcVar24 != '\0') {
      fVar43 = (float)func_0x050a41d0(pcVar24,*(undefined8 *)PTR_DAT_07e678f0);
      func_0x050a41d0(pcVar24,*(undefined8 *)puVar3);
      if (*(int *)(*plVar22 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (SQRT((fVar29 - fVar43) * (fVar29 - fVar43) + (fVar49 - fVar53) * (fVar49 - fVar53)) <=
          _UNK_0159cbbc) goto LAB_03868170;
    }
    lVar12 = *(long *)(param_7 + 0xf0);
    uStack_1a0 = 0;
    fStack_198 = 0.0;
    uStack_194 = 0;
    func_0x058180bc(fVar29,fVar49,*(undefined4 *)(param_7 + 0xf8),&uStack_1a0,
                    *(undefined4 *)(lVar20 + 0x10),*(undefined8 *)PTR_DAT_07e73650);
    if (lVar12 == 0) goto LAB_03868428;
    lVar13 = *(long *)(lVar12 + 0x10);
    lVar18 = *(long *)PTR_DAT_07e73630;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    if (lVar13 == 0) goto LAB_03868428;
    uVar7 = *(uint *)(lVar12 + 0x18);
    if (uVar7 < *(uint *)(lVar13 + 0x18)) {
      lVar13 = lVar13 + (long)(int)uVar7 * 0x10;
      *(uint *)(lVar12 + 0x18) = uVar7 + 1;
      *(undefined8 *)(lVar13 + 0x20) = uStack_1a0;
      *(ulong *)(lVar13 + 0x28) = CONCAT44(uStack_194,fStack_198);
    }
    else {
      func_0x04bd3078(lVar12,uStack_1a0,CONCAT44(uStack_194,fStack_198),
                      *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
    }
    lVar12 = *(long *)(param_7 + 0xf0);
    if (lVar12 == 0) goto LAB_03868428;
    if (0x28 < *(int *)(lVar12 + 0x18)) {
      func_0x04bd4930(lVar12,0,*(undefined8 *)PTR_DAT_07e73638);
    }
    fStack_198 = 0.0;
    uStack_1a0 = 0;
    func_0x050a41b8(fVar29,fVar49,&uStack_1a0,*(undefined8 *)PTR_DAT_07e65d88);
    *(undefined8 *)pcVar24 = uStack_1a0;
    *(float *)(lVar20 + 0x44) = fStack_198;
  }
LAB_03868170:
  uVar19 = *(undefined8 *)(param_7 + 0x30);
  if (*(int *)(*plVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
  if ((uVar9 & 1) == 0) {
    lVar12 = *plVar22;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *plVar22;
    }
    lVar12 = **(long **)(lVar12 + 0xb8);
    if (lVar12 == 0) goto LAB_03868428;
    if (*(uint *)(lVar12 + 0x18) <= *(uint *)(lVar20 + 0x10)) {
LAB_03868c1c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar9 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(lVar12 + (long)(int)*(uint *)(lVar20 + 0x10) * 8 + 0x20)
                            ,*(undefined8 *)(param_7 + 0x58),0);
    if ((uVar9 & 1) == 0) {
      iVar8 = 0;
LAB_03868444:
      uVar19 = *(undefined8 *)(param_7 + 0x30);
      if (*(int *)(*plVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = Object+MarshalledUnityObject_op_Implicit(uVar19,0);
      if (((uVar9 & 1) != 0) && ((param_10 & 1) != 0)) {
        lVar12 = *plVar22;
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x0349d814();
          lVar12 = *plVar22;
        }
        if (*(char *)(*(long *)(lVar12 + 0xb8) + 0x88) != '\0') {
          uVar30 = func_0x0386ec5c(param_1,&uStack_e0,0);
          uStack_140 = CONCAT44(param_2,uVar30);
          fStack_138 = (float)param_3;
          fVar43 = (float)func_0x0386ecfc(param_7 + 0xb8,iVar25,0);
          lVar12 = *plVar22;
          if (fVar36 <= fVar43) {
            fVar36 = fVar43;
          }
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x0349d814();
            lVar12 = *plVar22;
          }
          lVar12 = **(long **)(lVar12 + 0xb8);
          if (lVar12 != 0) {
            if (*(uint *)(lVar12 + 0x18) <= *(uint *)(lVar20 + 0x10)) goto LAB_03868c1c;
            fVar49 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)
                                          (lVar12 + (long)(int)*(uint *)(lVar20 + 0x10) * 8 + 0x20))
            ;
            puVar3 = PTR_DAT_07e735e8;
            fVar41 = _UNK_0159d994;
            fVar33 = _UNK_0159d7c4;
            fVar40 = _UNK_0159d08c;
            fVar43 = _UNK_0159c990;
            lVar12 = *(long *)(param_7 + 0x90);
            if (lVar12 != 0) {
              fVar29 = (float)param_3;
              iVar25 = 0;
              fVar36 = _UNK_0159d540 / fVar36;
              uVar9 = (ulong)(uint)fVar36;
              do {
                fVar53 = _UNK_0159d468;
                if (*(int *)(lVar12 + 0x18) <= iVar25) {
                  uVar19 = *(undefined8 *)(param_7 + 0x1dc);
                  afStack_f8[0] = *(float *)(param_7 + 0x1e4) + *(float *)(param_7 + 0x1e4);
                  uVar9 = (ulong)(uint)afStack_f8[0];
                  fStack_100 = (float)uVar19;
                  fStack_fc = (float)((ulong)uVar19 >> 0x20);
                  fStack_100 = fStack_100 + fStack_100;
                  fStack_fc = fStack_fc + fStack_fc;
                  fVar43 = fStack_100 * fStack_100 + fStack_fc * fStack_fc +
                           afStack_f8[0] * afStack_f8[0];
                  uVar42 = (ulong)(uint)fVar43;
                  if ((fVar43 <= 0.0) || (-1 < *(int *)(param_7 + 0x168))) goto LAB_03868b64;
                  lVar12 = 4;
                  lVar13 = 0x20;
                  goto LAB_03868878;
                }
                func_0x04ea0120(&uStack_1a0,lVar12,iVar25,*(undefined8 *)puVar3);
                uVar7 = uStack_174;
                fVar51 = fStack_178;
                fVar50 = fStack_17c;
                fVar45 = fStack_180;
                fVar44 = fStack_184;
                fVar38 = fStack_188;
                fVar39 = fStack_198;
                uVar19 = uStack_1a0;
                fVar26 = (float)uVar9;
                uStack_150 = CONCAT44(fStack_190,uStack_194);
                fVar53 = (float)uStack_1a0;
                fVar35 = uStack_1a0._4_4_;
                fStack_148 = fStack_18c;
                if ((fStack_17c != *(float *)(param_7 + 0x4c)) &&
                   (fStack_178 != *(float *)(lVar20 + 0x10))) {
                  lVar12 = *plVar22;
                  if (*(int *)(lVar12 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar12 = *plVar22;
                  }
                  lVar12 = **(long **)(lVar12 + 0xb8);
                  if (lVar12 == 0) break;
                  if ((uint)*(float *)(lVar12 + 0x18) <= (uint)fVar51) goto LAB_03868c1c;
                  lVar13 = (long)(int)fVar51;
                  fVar31 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar12 + lVar13 * 8 + 0x20));
                  puVar4 = PTR_DAT_07e6c368;
                  uVar9 = 0xbf000000;
                  fVar37 = -0.5;
                  if (-0.5 <= fVar29 * (float)param_3 + fVar49 * fVar31 + param_2 * fVar26) {
                    lVar12 = *(long *)PTR_DAT_07e6c368;
                    if (*(int *)(lVar12 + 0xe4) == 0) {
                      fVar37 = -0.5;
                      func_0x0349d814();
                      lVar12 = *(long *)puVar4;
                    }
                    lVar12 = **(long **)(lVar12 + 0xb8);
                    if (lVar12 == 0) break;
                    if ((uint)*(float *)(lVar12 + 0x18) <= (uint)fVar51) goto LAB_03868c1c;
                    fVar26 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar12 + lVar13 * 8 + 0x20));
                    uVar9 = (ulong)(uint)fVar40;
                    if (fVar40 <= (fVar37 * -fVar48 - fVar46 * fVar26) - fStack_214 * (float)param_3
                       ) {
                      fStack_100 = fVar53 - (float)uStack_140;
                      fStack_fc = fVar35 - uStack_140._4_4_;
                      uVar9 = (ulong)(uint)fStack_fc;
                      afStack_f8[0] = fVar39 - fStack_138;
                      param_3 = (ulong)(uint)afStack_f8[0];
                      if (fStack_100 * fStack_100 + fStack_fc * fStack_fc +
                          afStack_f8[0] * afStack_f8[0] <= fVar36 * fVar36) {
                        if (*(long *)(param_7 + 0x90) != 0) {
                          uStack_194 = (undefined4)uStack_150;
                          fStack_190 = (float)((ulong)uStack_150 >> 0x20);
                          fStack_17c = *(float *)(param_7 + 0x4c);
                          fStack_18c = fStack_148;
                          uStack_174 = uVar7 & 0xffff0000;
                          uStack_1a0 = uVar19;
                          fStack_198 = fVar39;
                          fStack_188 = fVar38;
                          fStack_184 = fVar44;
                          fStack_180 = fVar45;
                          fStack_178 = fVar51;
                          func_0x04ea0188(*(long *)(param_7 + 0x90),iVar25,&uStack_1a0,
                                          *(undefined8 *)PTR_DAT_07e73648);
                          if (*(long *)(param_7 + 0x98) != 0) {
                            func_0x048b7a00(*(long *)(param_7 + 0x98),fVar38,
                                            *(undefined8 *)PTR_DAT_07e68508);
                            plVar22 = (long *)PTR_DAT_07e6c368;
                            lVar12 = *(long *)(param_7 + 0x1b0);
                            if (lVar12 != 0) {
                              if ((uint)fVar51 < (uint)*(float *)(lVar12 + 0x18)) {
                                fVar53 = *(float *)(lVar12 + lVar13 * 4 + 0x20) * fVar43;
                                iVar8 = iVar8 - ((int)fVar50 >> 0x1f);
                                fVar35 = (((float)*(int *)(param_7 + 0xc4) * 0.125) / fVar33) *
                                         fVar41;
                                if (fVar53 <= fVar35) {
                                  fVar53 = fVar35;
                                }
                                param_3 = (ulong)(uint)fVar53;
                                uVar9 = (ulong)(uint)fVar45;
                                PaintCoat+Target_Dab(fVar44,uVar9,param_3,*(undefined4 *)(lVar20 + 0x54),
                                             *(undefined4 *)(lVar20 + 0x58),
                                             *(undefined4 *)(lVar20 + 0x5c),
                                             *(undefined4 *)(lVar20 + 0x60),param_7,fVar51);
                                goto LAB_0386870c;
                              }
                              goto LAB_03868c1c;
                            }
                          }
                        }
                        break;
                      }
                    }
                  }
                  plVar22 = (long *)PTR_DAT_07e6c368;
                }
LAB_0386870c:
                lVar12 = *(long *)(param_7 + 0x90);
                iVar25 = iVar25 + 1;
              } while (lVar12 != 0);
            }
          }
          goto LAB_03868428;
        }
      }
LAB_03868b64:
      puVar1 = (undefined8 *)PTR_DAT_07e641e0;
      if ((param_10 & 1) == 0) {
        puVar1 = (undefined8 *)PTR_DAT_07e6c378;
      }
      puVar11 = (undefined8 *)PTR_DAT_07e6c370;
      if (iVar8 < 1) {
        puVar11 = puVar1;
      }
LAB_03867474:
      return *puVar11;
    }
  }
  puVar3 = PTR_DAT_07e678f0;
  iVar52 = *(int *)(param_7 + 0xc4);
  if ((char)uStack_f0 == '\0') {
    fVar43 = fVar29;
LAB_03868280:
    fVar40 = fVar49;
  }
  else {
    iVar8 = *(int *)(lVar20 + 0x10);
    fVar43 = (float)func_0x050a41d0(&uStack_f0,*(undefined8 *)PTR_DAT_07e678f0);
    fVar40 = (float)(iVar8 % 3);
    fVar43 = fVar43 / (float)*(int *)(param_7 + 0xc4) - fVar40;
    if ((char)uStack_f0 == '\0') {
      goto LAB_03868280;
    }
    func_0x050a41d0(&uStack_f0,*(undefined8 *)puVar3);
    fVar40 = fVar40 / (float)*(int *)(param_7 + 0xc4) - (float)(iVar8 / 3);
  }
  puVar5 = PTR_DAT_07e73648;
  puVar4 = PTR_DAT_07e735e8;
  puVar3 = PTR_DAT_07e68508;
  fVar33 = _UNK_0159dc54;
  lVar12 = *(long *)(param_7 + 0x90);
  if (lVar12 != 0) {
    fVar29 = fVar29 - fVar43;
    fVar49 = fVar49 - fVar40;
    iVar8 = 0;
    iVar23 = 0;
    fVar41 = ((((float)iVar52 * 0.125) / _UNK_0159d7c4) * _UNK_0159c850) / (float)iVar52;
    fVar53 = fVar29 * fVar29 + fVar49 * fVar49;
    do {
      if (*(int *)(lVar12 + 0x18) <= iVar23) {
        plVar10 = (long *)PTR_DAT_07e639f0;
        plVar22 = (long *)PTR_DAT_07e6c368;
        goto LAB_03868444;
      }
      func_0x04ea0120(&uStack_1a0,lVar12,iVar23,*(undefined8 *)puVar4);
      fVar39 = fStack_17c;
      fVar35 = fStack_188;
      uStack_128 = CONCAT44(uStack_194,fStack_198);
      uStack_120 = CONCAT44(fStack_18c,fStack_190);
      uStack_130 = uStack_1a0;
      if ((fStack_17c != *(float *)(param_7 + 0x4c)) && (fStack_178 == *(float *)(lVar20 + 0x10))) {
        fVar38 = 0.0;
        if (fVar33 < fVar53) {
          fVar45 = (fVar29 * (fStack_184 - fVar43) + fVar49 * (fStack_180 - fVar40)) / fVar53;
          fVar44 = 1.0;
          if (fVar45 <= 1.0) {
            fVar44 = fVar45;
          }
          fVar38 = 0.0;
          if (0.0 <= fVar45) {
            fVar38 = fVar44;
          }
        }
        fVar44 = fStack_180 - (fVar40 + fVar49 * fVar38);
        fVar38 = fStack_184 - (fVar43 + fVar29 * fVar38);
        if (fVar38 * fVar38 + fVar44 * fVar44 <= fVar41 * fVar41) {
          if (*(long *)(param_7 + 0x90) == 0) break;
          uStack_174 = uStack_174 & 0xffff0000;
          fStack_17c = *(float *)(param_7 + 0x4c);
          func_0x04ea0188(*(long *)(param_7 + 0x90),iVar23,&uStack_1a0,*(undefined8 *)puVar5);
          if (*(long *)(param_7 + 0x98) == 0) break;
          iVar8 = iVar8 - ((int)fVar39 >> 0x1f);
          func_0x048b7a00(*(long *)(param_7 + 0x98),fVar35,*(undefined8 *)puVar3);
        }
      }
      lVar12 = *(long *)(param_7 + 0x90);
      iVar23 = iVar23 + 1;
    } while (lVar12 != 0);
  }
LAB_03868428:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
LAB_03868878:
  lVar18 = *plVar22;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x0349d814();
    lVar18 = *plVar22;
  }
  fVar43 = (float)uVar9;
  lVar15 = **(long **)(lVar18 + 0xb8);
  if (lVar15 == 0) goto LAB_03868428;
  uVar21 = lVar12 - 4;
  if ((long)*(int *)(lVar15 + 0x18) <= (long)uVar21) goto LAB_03868b64;
  if (uVar21 != *(uint *)(lVar20 + 0x10)) {
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x0349d814();
      lVar15 = **(long **)(*plVar22 + 0xb8);
      if (lVar15 == 0) goto LAB_03868428;
    }
    if (*(uint *)(lVar15 + 0x18) <= uVar21) goto LAB_03868c1c;
    fVar41 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar15 + lVar12 * 8));
    fVar35 = fVar29 * (float)uVar42;
    uVar9 = (ulong)(uint)fVar35;
    if (-0.5 <= fVar35 + fVar49 * fVar41 + param_2 * fVar43) {
      lVar18 = *plVar22;
      if (*(int *)(lVar18 + 0xe4) == 0) {
        func_0x0349d814();
        lVar18 = *plVar22;
      }
      lVar18 = **(long **)(lVar18 + 0xb8);
      if (lVar18 == 0) goto LAB_03868428;
      if (*(uint *)(lVar18 + 0x18) <= uVar21) goto LAB_03868c1c;
      fVar43 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar18 + lVar12 * 8));
      fVar41 = (float)uVar42;
      uVar9 = (ulong)(uint)fVar40;
      if (fVar40 <= (fVar35 * -fVar48 - fVar46 * fVar43) - fStack_214 * fVar41) {
        lVar18 = *plVar22;
        fVar43 = fVar40;
        if (*(int *)(lVar18 + 0xe4) == 0) {
          func_0x0349d814();
          lVar18 = *plVar22;
        }
        iVar25 = (uint)(3 < uVar21) << 1;
        lVar18 = **(long **)(lVar18 + 0xb8);
        if (uVar21 < 2) {
          iVar25 = 1;
        }
        if (lVar18 == 0) goto LAB_03868428;
        if (*(uint *)(lVar18 + 0x18) <= uVar21) goto LAB_03868c1c;
        fStack_100 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar18 + lVar12 * 8));
        fStack_fc = fVar43;
        afStack_f8[0] = fVar41;
        fVar43 = (float)func_0x0386ecfc(&fStack_100,iVar25,0);
        uVar19 = *(undefined8 *)(param_7 + 0x1dc);
        fVar41 = (float)*(undefined8 *)(param_7 + 0x1d0);
        fVar39 = (float)uVar19;
        fVar35 = (float)((ulong)*(undefined8 *)(param_7 + 0x1d0) >> 0x20);
        fVar38 = (float)((ulong)uVar19 >> 0x20);
        uVar32 = CONCAT44(fVar35 - fVar38,fVar41 - fVar39);
        uVar42 = CONCAT44(fVar35 + fVar38,fVar41 + fVar39);
        afStack_f8[0] = *(float *)(param_7 + 0x1d8) + *(float *)(param_7 + 0x1e4);
        if (fVar43 <= 0.0) {
          afStack_f8[0] = *(float *)(param_7 + 0x1d8) - *(float *)(param_7 + 0x1e4);
        }
        uVar9 = (ulong)(uint)afStack_f8[0];
        uVar32 = uVar32 ^ (uVar32 ^ uVar42) & CONCAT44(-(uint)(0.0 < fVar43),-(uint)(0.0 < fVar43));
        fStack_100 = (float)uVar32;
        fStack_fc = (float)(uVar32 >> 0x20);
        fVar43 = (float)func_0x0386ecfc(&fStack_100,iVar25,0);
        fVar41 = (float)func_0x0386ecfc(&uStack_140,iVar25,0);
        if (ABS(fVar41 - fVar43) <= fVar36 * 0.5) {
          fVar41 = (float)(uStack_140 >> 0x20);
          fVar43 = (float)PaintCoat+Target_TileUV(uStack_140 & 0xffffffff,uStack_140 >> 0x20,fStack_138,param_7
                                       ,uVar21 & 0xffffffff);
          lVar18 = *(long *)(param_7 + 0x1f0);
          if (lVar18 == 0) goto LAB_03868428;
          if (*(uint *)(lVar18 + 0x18) <= uVar21) goto LAB_03868c1c;
          if (*(char *)(lVar18 + lVar13) != '\0') {
            fVar35 = fVar41;
            fVar39 = (float)func_0x050a41d0(lVar18 + lVar13,*(undefined8 *)PTR_DAT_07e678f0);
            uStack_158 = CONCAT44(fVar35 - fVar41,fVar39 - fVar43);
            fVar35 = (float)func_0x037f0e4c(&uStack_158,0);
            fVar39 = ((float)*(int *)(param_7 + 0xc4) * 0.125) / fVar33;
            uVar42 = (ulong)(uint)fVar39;
            fVar39 = fVar39 * fVar53;
            uVar9 = (ulong)(uint)fVar39;
            if (fVar35 * (float)*(int *)(param_7 + 0xc4) < fVar39) goto LAB_03868b54;
            lVar18 = *(long *)(param_7 + 0x1f0);
          }
          fStack_198 = 0.0;
          uStack_1a0 = 0;
          func_0x050a41b8(fVar43,fVar41,&uStack_1a0,*(undefined8 *)PTR_DAT_07e65d88);
          if (lVar18 == 0) goto LAB_03868428;
          if (*(uint *)(lVar18 + 0x18) <= uVar21) goto LAB_03868c1c;
          *(undefined8 *)(lVar18 + lVar13) = uStack_1a0;
          *(float *)((undefined8 *)(lVar18 + lVar13) + 1) = fStack_198;
          uVar9 = (ulong)(uint)fVar41;
          uVar42 = (ulong)(uint)((((float)*(int *)(param_7 + 0xc4) * 0.125) / fVar33) * 0.5);
          PaintCoat+Target_Dab(fVar43,uVar9,uVar42,*(undefined4 *)(lVar20 + 0x54),
                       *(undefined4 *)(lVar20 + 0x58),*(undefined4 *)(lVar20 + 0x5c),
                       *(undefined4 *)(lVar20 + 0x60),param_7,uVar21 & 0xffffffff);
        }
      }
    }
  }
LAB_03868b54:
  lVar12 = lVar12 + 1;
  lVar13 = lVar13 + 0xc;
  goto LAB_03868878;
}
//## PaintCoat+Target.BuildDepth :: private void BuildDepth() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_BuildDepth(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  float *pfVar27;
  int iVar28;
  float *pfVar29;
  undefined8 *puVar30;
  ulong uVar31;
  long *plVar32;
  ulong uVar33;
  long lVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 uStack_140;
  undefined8 *puStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long lStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulong uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float afStack_ac [3];
  
  plVar32 = (long *)PTR_DAT_07e6c368;
  if ((bRam0000000008307e2f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65d98);
    func_0x0349d694(PTR_DAT_07e66ee0);
    func_0x0349d694(PTR_DAT_07e68370);
    func_0x0349d694(PTR_DAT_07e73590);
    func_0x0349d694(PTR_DAT_07e73598);
    func_0x0349d694(PTR_DAT_07e735a0);
    func_0x0349d694(PTR_DAT_07e69ce8);
    func_0x0349d694(PTR_DAT_07e666e8);
    func_0x0349d694(PTR_DAT_07e688c8);
    func_0x0349d694(PTR_DAT_07e68598);
    func_0x0349d694(PTR_DAT_07e735a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e66b90);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e735b0);
    func_0x0349d694(PTR_DAT_07e735b8);
    func_0x0349d694(PTR_DAT_07e735c0);
    func_0x0349d694(PTR_DAT_07e735c8);
    bRam0000000008307e2f = 1;
  }
  lVar19 = *plVar32;
  afStack_ac[1] = 0.0;
  afStack_ac[2] = 0.0;
  afStack_ac[0] = 0.0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_d0 = 0;
  lStack_f0 = 0;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar19 = *plVar32;
  }
  if (*(char *)(*(long *)(lVar19 + 0xb8) + 0x81) != '\0') {
    uVar38 = *(undefined8 *)(param_1 + 0xb0);
    fVar40 = *(float *)(param_1 + 0xac);
    fVar35 = (float)uVar38;
    fVar39 = (float)((ulong)uVar38 >> 0x20);
    fVar39 = fVar39 * fVar39;
    if (0.0 < fVar40 * fVar40 + fVar35 * fVar35 + fVar39) {
      lVar19 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65d98,0x3600);
      if (*(long *)(param_1 + 0x68) != 0) {
        uVar38 = Component_GetComponentsInChildren(*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_07e68370);
        lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68598);
        func_0x048c5b48(lVar20,uVar38,*(undefined8 *)PTR_DAT_07e688c8);
        PaintCoat+Target_224(&uStack_140,param_1);
        fVar18 = fStack_108;
        fVar17 = fStack_10c;
        fVar16 = fStack_118;
        fVar15 = fStack_11c;
        fVar14 = fStack_128;
        fVar12 = fStack_12c;
        uVar38 = uStack_140;
        fVar9 = puStack_138._0_4_;
        PaintCoat+Target_224(&uStack_140,param_1);
        fVar13 = fStack_12c;
        fVar11 = fStack_130;
        fVar35 = (float)uStack_140;
        fVar40 = uStack_140._4_4_;
        fVar10 = puStack_138._0_4_;
        uVar25 = (ulong)(uint)fStack_10c;
        if (*(int *)(*(long *)PTR_DAT_07e66b90 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Physics+ContactEventDelegate_SyncTransforms(0);
        puVar5 = PTR_DAT_07e69ce8;
        fVar4 = _UNK_0159c8ac;
        uVar31 = 0;
        do {
          fVar43 = (float)uVar25;
          lVar21 = *plVar32;
          if (*(int *)(lVar21 + 0xe4) == 0) {
            func_0x0349d814();
            lVar21 = *plVar32;
          }
          lVar21 = **(long **)(lVar21 + 0xb8);
          if (lVar21 == 0) goto LAB_03864964;
          if (*(uint *)(lVar21 + 0x18) <= uVar31) {
LAB_03864960:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          fVar36 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar21 + uVar31 * 8 + 0x20));
          iVar3 = (uint)(3 < uVar31) << 1;
          if (uVar31 < 2) {
            iVar3 = 1;
          }
          uVar2 = (uint)uVar31 & 0xfffffffe;
          iVar28 = 1;
          if (3 < uVar31) {
            iVar28 = -2;
          }
          if (uVar2 != 2) {
            uVar2 = 0xffffffff;
          }
          if (iVar3 == 0) {
            pfVar27 = (float *)(param_1 + 0xb8);
          }
          else {
            pfVar27 = (float *)(param_1 + 0xbc);
            fVar36 = fVar43;
            if (iVar3 != 1) {
              pfVar27 = (float *)(param_1 + 0xc0);
              fVar36 = fVar39;
            }
          }
          fVar43 = *pfVar27;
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
          lVar21 = 0;
          iVar28 = iVar3 + iVar28;
          iVar1 = iVar3 + uVar2;
          do {
            lVar34 = 0;
            do {
              fVar41 = *(float *)(param_1 + 0xa4);
              fVar39 = *(float *)(param_1 + 0xa0);
              fVar42 = *(float *)(param_1 + 0xa8);
              afStack_ac[0] = fVar42;
              afStack_ac[1] = fVar41;
              afStack_ac[2] = fVar39;
              if (iVar28 == 0) {
                pfVar27 = afStack_ac + 2;
                fVar37 = fVar39;
              }
              else if (iVar28 == 1) {
                pfVar27 = afStack_ac + 1;
                fVar37 = fVar41;
              }
              else {
                if (iVar28 != 2) goto LAB_03864968;
                pfVar27 = afStack_ac;
                fVar37 = fVar42;
              }
              *pfVar27 = (((float)(int)lVar34 + 0.5) / 48.0 + -0.5) / fVar43 + fVar37;
              if (iVar1 == 0) {
                pfVar27 = afStack_ac + 2;
                fVar37 = fVar39;
              }
              else if (iVar1 == 1) {
                pfVar27 = afStack_ac + 1;
                fVar37 = fVar41;
              }
              else {
                if (iVar1 != 2) {
LAB_03864968:
                  func_0x0349d6a8(PTR_DAT_07e68d40);
                  uVar38 = func_0x0349d930();
                  uVar23 = func_0x0349d6a8(PTR_DAT_07e68d48);
                  IndexOutOfRangeException_IndexOutOfRangeException(uVar38,uVar23,0);
                  uVar23 = func_0x0349d6a8(PTR_DAT_07e69668);
                    /* WARNING: Subroutine does not return */
                  FUN_0349d804(uVar38,uVar23);
                }
                pfVar27 = afStack_ac;
                fVar37 = fVar42;
              }
              *pfVar27 = (((float)(int)lVar21 + 0.5) / 48.0 + -0.5) / fVar43 + fVar37;
              if (iVar3 == 0) {
                pfVar27 = afStack_ac + 2;
                pfVar29 = (float *)(param_1 + 0xac);
              }
              else if (iVar3 == 2) {
                pfVar27 = afStack_ac;
                pfVar29 = (float *)(param_1 + 0xb4);
                fVar39 = fVar42;
              }
              else {
                pfVar27 = afStack_ac + 1;
                pfVar29 = (float *)(param_1 + 0xb0);
                fVar39 = fVar41;
              }
              lVar22 = *(long *)PTR_DAT_07e66b90;
              *pfVar27 = fVar39 + fVar36 * (*pfVar29 * 1.5 + 1.0);
              fVar37 = afStack_ac[2];
              fVar42 = afStack_ac[1];
              fVar41 = afStack_ac[0];
              if (*(int *)(lVar22 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar39 = fVar18 + fVar9 * fVar37 + fVar14 * fVar42 + fVar16 * fVar41;
              uVar25 = (ulong)(uint)(fVar17 + (float)((ulong)uVar38 >> 0x20) * fVar37 +
                                              fVar12 * fVar42 + fVar15 * fVar41);
              lVar22 = Physics+ContactEventDelegate_RaycastAll(0xffffffff,2,0);
              if (lVar22 == 0) goto LAB_03864964;
              fVar41 = fVar4;
              if (0 < (int)*(ulong *)(lVar22 + 0x18)) {
                uVar33 = 0;
                fVar42 = 3.4028235e+38;
                uVar26 = *(ulong *)(lVar22 + 0x18) & 0xffffffff;
                puVar30 = (undefined8 *)(lVar22 + 0x20);
                do {
                  if (uVar26 <= uVar33) goto LAB_03864960;
                  uStack_d8 = puVar30[1];
                  uStack_e0 = *puVar30;
                  uVar25 = puVar30[2];
                  uStack_b8 = *(undefined4 *)(puVar30 + 5);
                  uStack_c0 = (undefined4)puVar30[4];
                  uStack_bc = (undefined4)((ulong)puVar30[4] >> 0x20);
                  uStack_c8 = (undefined4)puVar30[3];
                  uStack_c4 = (undefined4)((ulong)puVar30[3] >> 0x20);
                  uStack_d0 = uVar25;
                  fVar37 = (float)RaycastHit_8(&uStack_e0,0);
                  if (fVar37 < fVar42) {
                    uVar23 = RaycastHit_172(&uStack_e0,0);
                    if (lVar20 == 0) goto LAB_03864964;
                    uVar26 = func_0x048c6164(lVar20,uVar23,*(undefined8 *)puVar5);
                    if ((uVar26 & 1) != 0) {
                      lVar24 = RaycastHit_172(&uStack_e0,0);
                      if (lVar24 == 0) goto LAB_03864964;
                      uVar23 = Component_GetComponent(lVar24,*(undefined8 *)PTR_DAT_07e66ee0);
                      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                        func_0x0349d814(*(long *)PTR_DAT_07e639f0);
                      }
                      uVar26 = Object+MarshalledUnityObject_op_Implicit(uVar23,0);
                      if ((uVar26 & 1) != 0) {
                        if (*(long *)(param_1 + 0x38) == 0) goto LAB_03864964;
                        uVar26 = func_0x048c6164(*(long *)(param_1 + 0x38),uVar23,
                                                 *(undefined8 *)PTR_DAT_07e666e8);
                        fVar37 = (float)uVar25;
                        if ((uVar26 & 1) != 0) {
                          fVar42 = (float)RaycastHit_8(&uStack_e0,0);
                          fVar41 = (float)RaycastHit_12(&uStack_e0,0);
                          if (iVar3 == 2) {
                            fVar37 = fStack_118 * fVar39 + fVar10 * fVar41 + fStack_128 * fVar37;
                            pfVar27 = (float *)(param_1 + 0xa8);
                            fVar41 = fStack_108;
                          }
                          else if (iVar3 == 1) {
                            fVar37 = fStack_11c * fVar39 + fVar40 * fVar41 + fVar13 * fVar37;
                            pfVar27 = (float *)(param_1 + 0xa4);
                            fVar41 = fStack_10c;
                          }
                          else {
                            fVar37 = fStack_120 * fVar39 + fVar35 * fVar41 + fVar11 * fVar37;
                            pfVar27 = (float *)(param_1 + 0xa0);
                            fVar41 = fStack_110;
                          }
                          uVar25 = (ulong)(uint)*pfVar27;
                          fVar41 = fVar36 * ((fVar41 + fVar37) - *pfVar27);
                        }
                      }
                    }
                  }
                  uVar26 = (ulong)*(uint *)(lVar22 + 0x18);
                  uVar33 = uVar33 + 1;
                  puVar30 = (undefined8 *)((long)puVar30 + 0x2c);
                } while ((long)uVar33 < (long)(int)*(uint *)(lVar22 + 0x18));
              }
              if (lVar19 == 0) goto LAB_03864964;
              uVar33 = lVar34 + (ulong)((uint)uVar31 * 0x30 +
                                        (int)((uVar31 & 0xffffffff) / 3) * 0x1a70 +
                                       (int)lVar21 * 0x90);
              if (*(uint *)(lVar19 + 0x18) <= uVar33) goto LAB_03864960;
              lVar22 = lVar19 + (long)(int)uVar33 * 0x10;
              lVar34 = lVar34 + 1;
              *(float *)(lVar22 + 0x20) = fVar41;
              *(undefined4 *)(lVar22 + 0x24) = 0;
              *(undefined4 *)(lVar22 + 0x28) = 0;
              *(undefined4 *)(lVar22 + 0x2c) = 0x3f800000;
            } while (lVar34 != 0x30);
            lVar21 = lVar21 + 1;
          } while (lVar21 != 0x30);
          uVar31 = uVar31 + 1;
          plVar32 = (long *)PTR_DAT_07e6c368;
        } while (uVar31 != 6);
        uVar38 = *(undefined8 *)(param_1 + 0x170);
        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar25 = Object+MarshalledUnityObject_op_Implicit(uVar38,0);
        if ((uVar25 & 1) == 0) {
          lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
          Texture2D_Texture2D(lVar20,0x90,0x60,0xf,0,1,0);
          if (lVar20 == 0) goto LAB_03864964;
          Texture_172(lVar20,1,0);
          Texture_172(lVar20,0,0);
          Object+MarshalledUnityObject_4(lVar20,*(undefined8 *)PTR_DAT_07e735c0,0);
          *(long *)(param_1 + 0x170) = lVar20;
          func_0x0349d638(param_1 + 0x170,lVar20);
        }
        if (*(long *)(param_1 + 0x170) != 0) {
          Texture2D_SetPixels(*(long *)(param_1 + 0x170),lVar19,0);
          if (*(long *)(param_1 + 0x170) != 0) {
            Texture2D_Apply(*(long *)(param_1 + 0x170),0,0);
            fVar35 = *(float *)(param_1 + 0xb0);
            if (*(float *)(param_1 + 0xb0) <= *(float *)(param_1 + 0xb4)) {
              fVar35 = *(float *)(param_1 + 0xb4);
            }
            fVar39 = *(float *)(param_1 + 0xac);
            if (*(float *)(param_1 + 0xac) <= fVar35) {
              fVar39 = fVar35;
            }
            if (*(long *)(param_1 + 0x70) != 0) {
              fVar39 = fVar39 * _UNK_0159ca34;
              func_0x04d03ae0(&uStack_140,*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_07e735a8)
              ;
              puVar8 = PTR_DAT_07e735c8;
              puVar7 = PTR_DAT_07e735b8;
              puVar6 = PTR_DAT_07e735b0;
              puVar5 = PTR_DAT_07e73598;
              lStack_f0 = CONCAT44(fStack_12c,fStack_130);
              uStack_f8 = puStack_138;
              uStack_100 = uStack_140;
              puStack_138 = &uStack_100;
              uStack_140 = 0;
              while( true ) {
                do {
                  uVar25 = func_0x0612bba4(&uStack_100,*(undefined8 *)puVar5);
                  lVar19 = lStack_f0;
                  if ((uVar25 & 1) == 0) {
                    func_0x0612bba0(&uStack_100,*(undefined8 *)PTR_DAT_07e73590);
                    return;
                  }
                  if (lStack_f0 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar38 = *(undefined8 *)(lStack_f0 + 0x10);
                  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar25 = Object+MarshalledUnityObject_op_Implicit(uVar38,0);
                } while ((uVar25 & 1) == 0);
                if (*(long *)(lVar19 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                Material_SetTexture(*(long *)(lVar19 + 0x10),*(undefined8 *)puVar6,
                                *(undefined8 *)(param_1 + 0x170),0);
                if (*(long *)(lVar19 + 0x10) == 0) break;
                uVar38 = 0x3f800000;
                if (*(char *)(param_1 + 0x2a8) != '\0') {
                  uVar38 = 0;
                }
                Material_SetFloat(uVar38,*(long *)(lVar19 + 0x10),*(undefined8 *)puVar8,0);
                if (*(long *)(lVar19 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                Material_SetFloat(fVar39,*(long *)(lVar19 + 0x10),*(undefined8 *)puVar7,0);
              }
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
        }
      }
LAB_03864964:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## PaintCoat+Target.BuildNear :: private void BuildNear() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_BuildNear(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  int iVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  long *plVar27;
  int iVar28;
  ulong uVar29;
  long lVar30;
  int iVar31;
  long lVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  undefined8 uStack_f0;
  ulong *puStack_e8;
  ulong uStack_e0;
  uint uStack_c8;
  ulong uStack_c0;
  ulong *puStack_b8;
  ulong uStack_b0;
  long lStack_a8;
  long lStack_98;
  
  if ((bRam0000000008307e3f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69498);
    func_0x0349d694(PTR_DAT_07e694a0);
    func_0x0349d694(PTR_DAT_07e694a8);
    func_0x0349d694(PTR_DAT_07e694b0);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68a48);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e735f8);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e66e98);
    bRam0000000008307e3f = 1;
  }
  lStack_98 = 0;
  uStack_b0 = 0;
  lStack_a8 = 0;
  uStack_c0 = 0;
  puStack_b8 = (ulong *)0x0;
  if (*(long *)(param_1 + 0x90) != 0) {
    uVar19 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e68a48,
                             *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x18));
    *(undefined8 *)(param_1 + 0x1c8) = uVar19;
    func_0x0349d638(param_1 + 0x1c8,uVar19);
    puVar14 = PTR_DAT_07e735e8;
    puVar13 = PTR_DAT_07e694b0;
    puVar12 = PTR_DAT_07e694a8;
    puVar11 = PTR_DAT_07e66850;
    puVar10 = PTR_DAT_07e66848;
    puVar9 = PTR_DAT_07e65128;
    lVar20 = *(long *)(param_1 + 0x90);
    if (lVar20 != 0) {
      uVar29 = 0;
      lVar32 = 0x20;
      do {
        fVar8 = _UNK_0159dae0;
        fVar7 = _UNK_0159d4f0;
        if ((long)*(int *)(lVar20 + 0x18) <= (long)uVar29) {
          iVar26 = 0;
          fVar37 = _UNK_0159c9d0;
          goto LAB_038660b0;
        }
        plVar27 = *(long **)(param_1 + 0x1c8);
        lVar20 = func_0x0349d930(*(undefined8 *)puVar10);
        func_0x04cbe634(lVar20,*(undefined8 *)puVar11);
        if (plVar27 == (long *)0x0) break;
        if ((lVar20 != 0) &&
           (lVar21 = func_0x0349d818(lVar20,*(undefined8 *)(*plVar27 + 0x40)), lVar21 == 0)) {
          uVar19 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar19,0);
        }
        if (*(uint *)(plVar27 + 3) <= uVar29) goto LAB_038667a4;
        plVar27[uVar29 + 4] = lVar20;
        func_0x0349d638((long)plVar27 + lVar32,lVar20);
        lVar20 = *(long *)(param_1 + 0x90);
        uVar29 = uVar29 + 1;
        lVar32 = lVar32 + 8;
      } while (lVar20 != 0);
    }
  }
  goto LAB_03866250;
  while( true ) {
    lVar32 = *(long *)(param_1 + 0x1b8);
    func_0x04ea0120(&uStack_f0,lVar20,iVar26,*(undefined8 *)puVar14);
    if (lVar32 == 0) break;
    if (*(uint *)(lVar32 + 0x18) <= uStack_c8) goto LAB_038667a4;
    lVar20 = *(long *)(param_1 + 0x90);
    iVar26 = iVar26 + 1;
    fVar34 = *(float *)(lVar32 + (long)(int)uStack_c8 * 4 + 0x20);
    if (fVar34 <= fVar8) {
      fVar34 = fVar8;
    }
    fVar34 = fVar34 * fVar7;
    if (fVar37 <= fVar34) {
      fVar37 = fVar34;
    }
    if (lVar20 == 0) break;
LAB_038660b0:
    if (*(int *)(lVar20 + 0x18) <= iVar26) {
      lVar20 = func_0x0349d930(*(undefined8 *)puVar13);
      func_0x05dd7ee0(lVar20,*(undefined8 *)PTR_DAT_07e694a0);
      lVar32 = *(long *)(param_1 + 0x90);
      if (lVar32 != 0) {
        iVar26 = 0;
        goto LAB_03866134;
      }
      break;
    }
  }
  goto LAB_03866250;
LAB_03866274:
  if ((long)*(int *)(lVar21 + 0x18) <= (long)uVar29) {
    return;
  }
  lVar30 = *(long *)(param_1 + 0x1b8);
  func_0x04ea0120(&uStack_f0,lVar21,uVar29 & 0xffffffff,*(undefined8 *)puVar14);
  if (lVar30 == 0) goto LAB_03866250;
  if (*(uint *)(lVar30 + 0x18) <= uStack_c8) {
LAB_038667a4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  if (*(long *)(param_1 + 0x90) == 0) goto LAB_03866250;
  fVar34 = *(float *)(lVar30 + (long)(int)uStack_c8 * 4 + 0x20);
  func_0x04ea0120(&uStack_f0,*(long *)(param_1 + 0x90),uVar29 & 0xffffffff,*(undefined8 *)puVar14);
  uVar22 = uStack_f0 & 0xffffffff;
  uVar15 = uStack_f0._4_4_;
  uVar16 = puStack_e8._0_4_;
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  auVar39 = PaintCoat+Target_Cell(uVar22,uVar15,uVar16,fVar37);
  if (lVar32 == 0) goto LAB_03866250;
  iVar28 = auVar39._0_4_ + -1;
  iVar26 = auVar39._0_4_ + 1;
  *(undefined4 *)(lVar32 + 0x18) = 0;
  *(int *)(lVar32 + 0x1c) = *(int *)(lVar32 + 0x1c) + 1;
  if (iVar28 <= iVar26) {
    if (fVar34 <= fVar8) {
      fVar34 = fVar8;
    }
    iVar1 = auVar39._8_4_ + 1;
    iVar5 = auVar39._4_4_ + -1;
    iVar2 = auVar39._4_4_ + 1;
    iVar6 = auVar39._8_4_ + -1;
    fVar34 = fVar34 * fVar7;
    do {
      if (iVar5 <= iVar2) {
        iVar31 = iVar5;
        do {
          if (iVar6 <= iVar1) {
            iVar33 = iVar6;
            do {
              puStack_e8 = (ulong *)((ulong)puStack_e8 & 0xffffffff00000000);
              uStack_f0 = 0;
              func_0x057c98c4(&uStack_f0,iVar28,iVar31,iVar33,*(undefined8 *)PTR_DAT_07e66e98);
              if (lVar20 == 0) goto LAB_03866250;
              uVar22 = func_0x05dda810(lVar20,uStack_f0,(ulong)puStack_e8 & 0xffffffff,&lStack_a8,
                                       *(undefined8 *)PTR_DAT_07e69498);
              if ((uVar22 & 1) != 0) {
                if (lStack_a8 == 0) goto LAB_03866250;
                func_0x04cbfa90(&uStack_f0,lStack_a8,*(undefined8 *)PTR_DAT_07e65138);
                uStack_b0 = uStack_e0;
                puStack_b8 = puStack_e8;
                uStack_c0 = uStack_f0;
                while (uVar23 = func_0x06120ef4(&uStack_c0,*(undefined8 *)puVar9),
                      uVar22 = uStack_b0, (uVar23 & 1) != 0) {
                  iVar18 = (uint)uStack_b0;
                  if ((long)uVar29 < (long)(int)(uint)uStack_b0) {
                    if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    func_0x04ea0120(&uStack_f0,*(long *)(param_1 + 0x90),uVar29 & 0xffffffff,
                                    *(undefined8 *)puVar14);
                    uVar23 = uStack_f0;
                    if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    fVar17 = puStack_e8._0_4_;
                    func_0x04ea0120(&uStack_f0,*(long *)(param_1 + 0x90),uVar22 & 0xffffffff,
                                    *(undefined8 *)puVar14);
                    fVar35 = (float)uVar23 - (float)uStack_f0;
                    fVar36 = (float)(uVar23 >> 0x20) - (float)(uStack_f0 >> 0x20);
                    if (fVar35 * fVar35 + fVar36 * fVar36 +
                        (fVar17 - puStack_e8._0_4_) * (fVar17 - puStack_e8._0_4_) <= fVar34 * fVar34
                       ) {
                      lVar21 = *(long *)(lVar32 + 0x10);
                      lVar30 = *(long *)PTR_DAT_07e66708;
                      *(int *)(lVar32 + 0x1c) = *(int *)(lVar32 + 0x1c) + 1;
                      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      uVar3 = *(uint *)(lVar32 + 0x18);
                      if (uVar3 < *(uint *)(lVar21 + 0x18)) {
                        *(uint *)(lVar32 + 0x18) = uVar3 + 1;
                        *(int *)(lVar21 + (long)(int)uVar3 * 4 + 0x20) = iVar18;
                      }
                      else {
                        func_0x04cbeec4(lVar32,uVar22 & 0xffffffff,
                                        *(undefined8 *)
                                         (*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x70));
                      }
                    }
                  }
                }
                func_0x06120ef0(&uStack_c0,*(undefined8 *)PTR_DAT_07e65120);
              }
              iVar33 = iVar33 + 1;
            } while (iVar33 <= iVar1);
          }
          iVar31 = iVar31 + 1;
        } while (iVar31 <= iVar2);
      }
      iVar28 = iVar28 + 1;
    } while (iVar28 <= iVar26);
  }
  func_0x04cc08e8(lVar32,*(undefined8 *)PTR_DAT_07e735f8);
  func_0x04cbfa90(&uStack_f0,lVar32,*(undefined8 *)PTR_DAT_07e65138);
  uStack_b0 = uStack_e0;
  puStack_b8 = puStack_e8;
  uStack_c0 = uStack_f0;
  uStack_f0 = 0;
  puStack_e8 = &uStack_c0;
  while (uVar22 = func_0x06120ef4(&uStack_c0,*(undefined8 *)puVar9), (uVar22 & 1) != 0) {
    lVar21 = *(long *)(param_1 + 0x1c8);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar21 + 0x18) <= uVar29) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar30 = *(long *)(lVar21 + uVar29 * 8 + 0x20);
    if (lVar30 == 0) {
LAB_038666ec:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar24 = *(long *)(lVar30 + 0x10);
    uVar3 = (uint)uStack_b0;
    lVar25 = *(long *)PTR_DAT_07e66708;
    *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + 1;
    if (lVar24 == 0) goto LAB_038666ec;
    uVar4 = *(uint *)(lVar30 + 0x18);
    if (uVar4 < *(uint *)(lVar24 + 0x18)) {
      *(uint *)(lVar30 + 0x18) = uVar4 + 1;
      *(uint *)(lVar24 + (long)(int)uVar4 * 4 + 0x20) = (uint)uStack_b0;
    }
    else {
      func_0x04cbeec4(lVar30,uStack_b0 & 0xffffffff,
                      *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      lVar21 = *(long *)(param_1 + 0x1c8);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
    if (*(uint *)(lVar21 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar21 = *(long *)(lVar21 + (long)(int)uVar3 * 8 + 0x20);
    if (lVar21 == 0) {
LAB_038666f4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar30 = *(long *)(lVar21 + 0x10);
    lVar24 = *(long *)PTR_DAT_07e66708;
    *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
    if (lVar30 == 0) goto LAB_038666f4;
    uVar3 = *(uint *)(lVar21 + 0x18);
    if (uVar3 < *(uint *)(lVar30 + 0x18)) {
      *(uint *)(lVar21 + 0x18) = uVar3 + 1;
      *(int *)(lVar30 + (long)(int)uVar3 * 4 + 0x20) = (int)uVar29;
    }
    else {
      func_0x04cbeec4(lVar21,uVar29 & 0xffffffff,
                      *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
    }
  }
  func_0x06120ef0(&uStack_c0,*(undefined8 *)PTR_DAT_07e65120);
  lVar21 = *(long *)(param_1 + 0x90);
  uVar29 = uVar29 + 1;
  if (lVar21 == 0) goto LAB_03866250;
  goto LAB_03866274;
  while( true ) {
    func_0x04ea0120(&uStack_f0,lVar32,iVar26,*(undefined8 *)puVar14);
    uVar29 = uStack_f0 & 0xffffffff;
    uVar15 = uStack_f0._4_4_;
    uVar16 = puStack_e8._0_4_;
    if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    auVar38 = PaintCoat+Target_Cell(uVar29,uVar15,uVar16,fVar37);
    if (lVar20 == 0) break;
    uVar29 = func_0x05dda810(lVar20,auVar38._0_8_,auVar38._8_8_ & 0xffffffff,&lStack_98,
                             *(undefined8 *)PTR_DAT_07e69498);
    if ((uVar29 & 1) == 0) {
      lVar32 = func_0x0349d930(*(undefined8 *)puVar10);
      func_0x04cbe634(lVar32,*(undefined8 *)puVar11);
      lStack_98 = lVar32;
      func_0x05dd8ca0(lVar20,auVar38._0_8_,auVar38._8_8_ & 0xffffffff,lVar32,*(undefined8 *)puVar12)
      ;
    }
    if (lStack_98 == 0) break;
    lVar32 = *(long *)(lStack_98 + 0x10);
    lVar21 = *(long *)PTR_DAT_07e66708;
    *(int *)(lStack_98 + 0x1c) = *(int *)(lStack_98 + 0x1c) + 1;
    if (lVar32 == 0) break;
    uVar3 = *(uint *)(lStack_98 + 0x18);
    if (uVar3 < *(uint *)(lVar32 + 0x18)) {
      *(uint *)(lStack_98 + 0x18) = uVar3 + 1;
      *(int *)(lVar32 + (long)(int)uVar3 * 4 + 0x20) = iVar26;
    }
    else {
      func_0x04cbeec4(lStack_98,iVar26,
                      *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
    }
    lVar32 = *(long *)(param_1 + 0x90);
    iVar26 = iVar26 + 1;
    if (lVar32 == 0) break;
LAB_03866134:
    if (*(int *)(lVar32 + 0x18) <= iVar26) {
      lVar32 = func_0x0349d930(*(undefined8 *)puVar10);
      func_0x04cbe634(lVar32,*(undefined8 *)puVar11);
      lVar21 = *(long *)(param_1 + 0x90);
      if (lVar21 != 0) {
        uVar29 = 0;
        goto LAB_03866274;
      }
      break;
    }
  }
LAB_03866250:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Cell :: private static ValueTuple<Int32, Int32, Int32> Cell(Vector3 p, float cs) { }
undefined1  [16] PaintCoat+Target_Cell(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  if ((bRam0000000008307e32 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e98);
    bRam0000000008307e32 = 1;
  }
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  puVar4 = PTR_DAT_07e64368;
  if ((*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) &&
     (func_0x0349d814(), cRam00000000083074f2 == '\0')) {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  if ((*(int *)(*(long *)puVar4 + 0xe4) == 0) && (func_0x0349d814(), cRam00000000083074f2 == '\0'))
  {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  puVar5 = PTR_DAT_07e66e98;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uStack_48 = 0;
  uStack_50 = 0;
  iVar1 = -0x80000000;
  if ((float)(int)(param_2 / param_4) != INFINITY) {
    iVar1 = (int)(param_2 / param_4);
  }
  iVar2 = -0x80000000;
  if ((float)(int)(param_1 / param_4) != INFINITY) {
    iVar2 = (int)(param_1 / param_4);
  }
  iVar3 = -0x80000000;
  if ((float)(int)(param_3 / param_4) != INFINITY) {
    iVar3 = (int)(param_3 / param_4);
  }
  func_0x057c98c4(&uStack_50,iVar2,iVar1,iVar3,*(undefined8 *)puVar5);
  auVar6._8_4_ = uStack_48;
  auVar6._0_8_ = uStack_50;
  auVar6._12_4_ = 0;
  return auVar6;
}
//## PaintCoat+Target.Clear :: private static bool Clear(Material m) { }
bool PaintCoat+Target_Clear(long param_1)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  float fVar4;
  
  if ((bRam0000000008307e21 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68c10);
    bRam0000000008307e21 = 1;
  }
  puVar1 = PTR_DAT_07e68c10;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = Material_HasProperty(param_1,*(undefined8 *)PTR_DAT_07e68c10,0);
  if ((uVar3 & 1) == 0) {
    bVar2 = false;
  }
  else {
    fVar4 = (float)Material_GetFloat(param_1,*(undefined8 *)puVar1,0);
    bVar2 = 0.5 < fVar4;
  }
  return bVar2;
}
//## PaintCoat+Target.ColourGroup :: public static List<Renderer> ColourGroup(Transform root, Material r) { }
long PaintCoat+Target_ColourGroup(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  
  puVar3 = PTR_DAT_07e66570;
  puVar2 = PTR_DAT_07e66568;
  if ((bRam0000000008307e26 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6d240);
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e66558);
    func_0x0349d694(PTR_DAT_07e66570);
    func_0x0349d694(PTR_DAT_07e66568);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e26 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04d02684(lVar5,*(undefined8 *)puVar3);
  if ((param_1 == 0) ||
     (lVar6 = Component_GetComponentsInChildren(param_1,*(undefined8 *)PTR_DAT_07e6d240), puVar4 = PTR_DAT_07e6c368,
     puVar3 = PTR_DAT_07e66308, puVar2 = PTR_DAT_07e639f0, lVar6 == 0)) {
LAB_0385e33c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar6 + 0x18);
  if (0 < (int)uVar1) {
    uVar14 = 0;
    do {
      if (uVar1 <= uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar13 = *(long *)(lVar6 + (long)(int)uVar14 * 8 + 0x20);
      if (lVar13 == 0) goto LAB_0385e33c;
      uVar7 = Renderer_120(lVar13,0);
      if ((uVar7 & 1) != 0) {
        lVar8 = Component_148(lVar13,0);
        if (lVar8 == 0) goto LAB_0385e33c;
        uVar7 = GameObject_120(lVar8,0);
        if ((uVar7 & 1) != 0) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar8 = PaintCoat+Target_OneMat(lVar13);
          lVar12 = *(long *)puVar2;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x0349d814(lVar12);
          }
          uVar7 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
          if ((uVar7 & 1) != 0) {
            if (lVar8 == 0) goto LAB_0385e33c;
            uVar9 = Material_184(lVar8,0);
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar3);
            }
            uVar10 = DeviceLook+LookOrigin_256(0);
            lVar12 = *(long *)puVar2;
            if (*(int *)(lVar12 + 0xe4) == 0) {
              func_0x0349d814(lVar12);
            }
            uVar7 = Object+MarshalledUnityObject_op_Inequality(uVar9,uVar10,0);
            if ((uVar7 & 1) == 0) {
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar7 = PaintCoat+Target_SameColour(lVar8,param_2);
              if ((uVar7 & 1) != 0) {
                if (lVar5 == 0) goto LAB_0385e33c;
                lVar8 = *(long *)(lVar5 + 0x10);
                lVar12 = *(long *)PTR_DAT_07e66558;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar8 == 0) goto LAB_0385e33c;
                uVar1 = *(uint *)(lVar5 + 0x18);
                if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                  plVar11 = (long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar11 = lVar13;
                  func_0x0349d638(plVar11,lVar13);
                }
                else {
                  func_0x04d02eec(lVar5,lVar13,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
            }
          }
        }
      }
      uVar1 = *(uint *)(lVar6 + 0x18);
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < (int)uVar1);
  }
  return lVar5;
}
//## PaintCoat+Target.Coverage :: public float Coverage() { }
float PaintCoat+Target_Coverage(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  
  if ((bRam0000000008307e4b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e736b8);
    func_0x0349d694(PTR_DAT_07e736c0);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e736c8);
    func_0x0349d694(PTR_DAT_07e73280);
    bRam0000000008307e4b = 1;
  }
  puVar1 = PTR_DAT_07e73280;
  lVar7 = *(long *)(param_1 + 0x90);
  if (lVar7 == 0) {
LAB_0386bd10:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar7 + 0x18) == 0) {
    fVar10 = 1.0;
  }
  else {
    lVar4 = *(long *)PTR_DAT_07e73280;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_07e736b8;
    puVar6 = *(undefined8 **)(lVar4 + 0xb8);
    lVar8 = puVar6[0xd];
    if (lVar8 == 0) {
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar9 = *puVar6;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e736c0);
      func_0x04843470(lVar8,uVar9,*(undefined8 *)PTR_DAT_07e736c8,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x68);
      *plVar5 = lVar8;
      func_0x0349d638(plVar5,lVar8);
    }
    iVar3 = func_0x0445ebc0(lVar7,lVar8,*(undefined8 *)puVar2);
    if (*(long *)(param_1 + 0x90) == 0) goto LAB_0386bd10;
    fVar10 = (float)iVar3 / (float)*(int *)(*(long *)(param_1 + 0x90) + 0x18);
  }
  return fVar10;
}
//## PaintCoat+Target.Dab :: private void Dab(int side, float u, float v, float rad, Color col) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Dab(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,long param_7,int param_8)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  if ((bRam0000000008307e3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68990);
    bRam0000000008307e3d = 1;
  }
  puVar2 = PTR_DAT_07e68990;
  lVar5 = *(long *)(param_7 + 200);
  if (lVar5 != 0) {
    fVar7 = ((float)(param_8 / 3) + param_2) * (float)*(int *)(param_7 + 0xc4);
    fVar6 = ((float)(param_8 % 3) + param_1) * (float)*(int *)(param_7 + 0xc4);
    Canvas2D+<>c__DisplayClass73_0_Save(lVar5,0);
    iVar1 = *(int *)(param_7 + 0xc4);
    Canvas2D+<>c__DisplayClass73_0_ClipRect((float)(iVar1 * (param_8 % 3)),(float)(iVar1 * (param_8 / 3)),(float)iVar1,
                    (float)iVar1,lVar5,0);
    uVar3 = *(undefined8 *)puVar2;
    *(undefined8 *)(lVar5 + 0x18) = 0x3f800000;
    lVar4 = func_0x0349d930(uVar3);
    RadialPaint_RadialPaint(fVar6,fVar7,param_3,lVar4,0);
    if (((lVar4 != 0) &&
        (lVar4 = GradientPaint_Stop(0,param_4,param_5,param_6,0x3f800000,lVar4,0), lVar4 != 0)) &&
       (lVar4 = GradientPaint_Stop(_UNK_0159c854,param_4,param_5,param_6,0x3f800000,lVar4,0),
       lVar4 != 0)) {
      uVar3 = GradientPaint_Stop(0x3f800000,param_4,param_5,param_6,0,lVar4,0);
      *(undefined8 *)(lVar5 + 0x20) = uVar3;
      func_0x0349d638();
      Canvas2D+<>c__DisplayClass73_0_FillRect(fVar6 - param_3,fVar7 - param_3,param_3 + param_3,param_3 + param_3,lVar5,0);
      Canvas2D+<>c__DisplayClass73_0_Restore(lVar5,0);
      *(undefined2 *)(param_7 + 0xe0) = 0x101;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Dispose :: public void Dispose() { }
void PaintCoat+Target_Dispose(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  long lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000008307e5f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66400);
    func_0x0349d694(PTR_DAT_07e73590);
    func_0x0349d694(PTR_DAT_07e73760);
    func_0x0349d694(PTR_DAT_07e73598);
    func_0x0349d694(PTR_DAT_07e73768);
    func_0x0349d694(PTR_DAT_07e66408);
    func_0x0349d694(PTR_DAT_07e66410);
    func_0x0349d694(PTR_DAT_07e73770);
    func_0x0349d694(PTR_DAT_07e735a0);
    func_0x0349d694(PTR_DAT_07e73778);
    func_0x0349d694(PTR_DAT_07e73780);
    func_0x0349d694(PTR_DAT_07e73788);
    func_0x0349d694(PTR_DAT_07e66758);
    func_0x0349d694(PTR_DAT_07e73790);
    func_0x0349d694(PTR_DAT_07e735a8);
    func_0x0349d694(PTR_DAT_07e66418);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e73578);
    bRam0000000008307e5f = 1;
  }
  puVar10 = PTR_DAT_07e73768;
  puVar9 = PTR_DAT_07e73760;
  puVar8 = PTR_DAT_07e73598;
  puVar7 = PTR_DAT_07e73578;
  puVar6 = PTR_DAT_07e6c368;
  puVar5 = PTR_DAT_07e66418;
  puVar4 = PTR_DAT_07e66408;
  puVar3 = PTR_DAT_07e639f0;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  lStack_90 = 0;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  lStack_b0 = 0;
  puStack_78 = (undefined8 *)0x0;
  uStack_80 = 0;
  uStack_68 = 0;
  lStack_70 = 0;
  if (*(long *)(param_1 + 0x80) != 0) {
    func_0x04b6ae28(&uStack_e0,*(long *)(param_1 + 0x80),*(undefined8 *)PTR_DAT_07e73790);
    uStack_80 = uStack_e0;
    uStack_e0 = 0;
    puStack_78 = puStack_d8;
    uStack_68 = uStack_c8;
    lStack_70 = lStack_d0;
    puStack_d8 = &uStack_80;
    while (uVar11 = func_0x06102ce8(&uStack_80,*(undefined8 *)puVar10), uVar15 = uStack_68,
          lVar13 = lStack_70, (uVar11 & 1) != 0) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar11 = Object+MarshalledUnityObject_op_Implicit(lVar13,0);
      if ((uVar11 & 1) != 0) {
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        Renderer_4(lVar13,uVar15,0);
      }
    }
    func_0x06102ce4(&uStack_80,*(undefined8 *)puVar9);
    lVar13 = *(long *)(param_1 + 0x80);
    if (lVar13 != 0) {
      iVar1 = *(int *)(lVar13 + 0x18);
      *(undefined4 *)(lVar13 + 0x18) = 0;
      *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
      if (0 < iVar1) {
        Array+SorterObjectArray_Clear(*(undefined8 *)(lVar13 + 0x10),0,iVar1,0);
      }
      if (*(long *)(param_1 + 0x78) != 0) {
        func_0x04d03ae0(&uStack_e0,*(long *)(param_1 + 0x78),*(undefined8 *)puVar5);
        lStack_90 = lStack_d0;
        puStack_98 = puStack_d8;
        uStack_a0 = uStack_e0;
        uStack_e0 = 0;
        puStack_d8 = &uStack_a0;
        while (uVar11 = func_0x0612bba4(&uStack_a0,*(undefined8 *)puVar4), lVar13 = lStack_90,
              (uVar11 & 1) != 0) {
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar11 = Object+MarshalledUnityObject_op_Implicit(lVar13,0);
          if ((uVar11 & 1) != 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Object+MarshalledUnityObject_Destroy(lVar13,0);
          }
        }
        func_0x0612bba0(&uStack_a0,*(undefined8 *)PTR_DAT_07e66400);
        lVar13 = *(long *)(param_1 + 0x78);
        if (lVar13 != 0) {
          iVar1 = *(int *)(lVar13 + 0x18);
          *(undefined4 *)(lVar13 + 0x18) = 0;
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
          if (0 < iVar1) {
            Array+SorterObjectArray_Clear(*(undefined8 *)(lVar13 + 0x10),0,iVar1,0);
          }
          lVar13 = *(long *)(param_1 + 0xf0);
          *(undefined1 *)(param_1 + 0x2a9) = 1;
          if (lVar13 != 0) {
            *(undefined4 *)(lVar13 + 0x18) = 0;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
            *(undefined4 *)(param_1 + 0x148) = 0;
            if (*(long *)(param_1 + 0x70) != 0) {
              func_0x04d03ae0(&uStack_e0,*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
              puVar4 = PTR_DAT_07e66128;
              puStack_b8 = puStack_d8;
              uStack_c0 = uStack_e0;
              lStack_b0 = lStack_d0;
              uStack_e0 = 0;
              puStack_d8 = &uStack_c0;
              while (uVar11 = func_0x0612bba4(&uStack_c0,*(undefined8 *)puVar8), lVar13 = lStack_b0,
                    (uVar11 & 1) != 0) {
                if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                uVar15 = *(undefined8 *)(lStack_b0 + 0x10);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
                if ((uVar11 & 1) != 0) {
                  lVar12 = *(long *)(lVar13 + 0x10);
                  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  Material_DisableKeyword(lVar12,*(undefined8 *)puVar7,0);
                  lVar12 = *(long *)puVar6;
                  lVar13 = *(long *)(lVar13 + 0x10);
                  if (*(int *)(lVar12 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar12 = *(long *)puVar6;
                  }
                  uVar2 = *(undefined4 *)(*(long *)(lVar12 + 0xb8) + 0x84);
                  if (cRam00000000083074f3 == '\0') {
                    func_0x0349d694(puVar4);
                    cRam00000000083074f3 = '\x01';
                  }
                  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  puVar14 = *(undefined4 **)(*(long *)puVar4 + 0xb8);
                  Material_SetVector(*puVar14,puVar14[1],puVar14[2],puVar14[3],lVar13,uVar2,0);
                }
              }
              func_0x0612bba0(&uStack_c0,*(undefined8 *)PTR_DAT_07e73590);
              lVar13 = *(long *)(param_1 + 0x70);
              if (lVar13 != 0) {
                iVar1 = *(int *)(lVar13 + 0x18);
                *(undefined4 *)(lVar13 + 0x18) = 0;
                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                if (0 < iVar1) {
                  Array+SorterObjectArray_Clear(*(undefined8 *)(lVar13 + 0x10),0,iVar1,0);
                }
                uVar15 = *(undefined8 *)(param_1 + 0xd0);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
                if ((uVar11 & 1) != 0) {
                  uVar15 = *(undefined8 *)(param_1 + 0xd0);
                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Object+MarshalledUnityObject_Destroy(uVar15,0);
                }
                uVar15 = *(undefined8 *)(param_1 + 0x170);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
                if ((uVar11 & 1) != 0) {
                  uVar15 = *(undefined8 *)(param_1 + 0x170);
                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Object+MarshalledUnityObject_Destroy(uVar15,0);
                }
                return;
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
//## PaintCoat+Target.Draw :: private void Draw(Stroke s, Nullable<Vector2> from, float x, float y, Canvas2D into = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Draw(float param_1,float param_2,long param_3,long param_4,long **param_5,
                 undefined4 param_6,long param_7)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  undefined *puVar4;
  long **pplVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long lStack_b8;
  long *plStack_b0;
  long **pplStack_a8;
  long lStack_a0;
  long *plStack_98;
  long **pplStack_90;
  undefined8 uStack_88;
  char cVar27;
  
  puVar4 = PTR_DAT_07e6c368;
  uStack_88 = CONCAT44(uStack_88._4_4_,param_6);
  pplStack_90 = param_5;
  if ((bRam0000000008307e42 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73658);
    func_0x0349d694(PTR_DAT_07e73660);
    func_0x0349d694(PTR_DAT_07e73668);
    func_0x0349d694(PTR_DAT_07e73670);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07e678f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e42 = 1;
  }
  lVar6 = *(long *)puVar4;
  plStack_b0 = (long *)0x0;
  pplStack_a8 = (long **)0x0;
  lStack_a0 = 0;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
  }
  if (*(char *)(*(long *)(lVar6 + 0xb8) + 0xa0) == '\0') {
    if ((param_7 != 0) || (param_7 = *(long *)(param_3 + 200), param_7 != 0)) {
      iVar20 = *(int *)(param_3 + 0xc4);
      Canvas2D+<>c__DisplayClass73_0_Save(param_7,0);
      if (param_4 != 0) {
        iVar1 = *(int *)(param_3 + 0xc4);
        Canvas2D+<>c__DisplayClass73_0_ClipRect((float)(iVar1 * (*(int *)(param_4 + 0x10) % 3)),
                        (float)(iVar1 * (*(int *)(param_4 + 0x10) / 3)),(float)iVar1,(float)iVar1,
                        param_7,0);
        fVar22 = 0.0;
        *(undefined8 *)(param_7 + 0x18) = 0x3f800000;
        puVar3 = PTR_DAT_07e678f0;
        if (((ulong)param_5 & 0xff) == 0) {
          fVar11 = 0.0;
        }
        else {
          fVar11 = (float)func_0x050a41d0(&pplStack_90,*(undefined8 *)PTR_DAT_07e678f0);
          fVar11 = param_1 - fVar11;
          if ((char)pplStack_90 != '\0') {
            fVar22 = param_1;
            func_0x050a41d0(&pplStack_90,*(undefined8 *)puVar3);
            fVar22 = param_2 - fVar22;
          }
        }
        fVar25 = _UNK_0159d7c4;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar25 = ((float)iVar20 * 0.125) / fVar25;
        if (((char)pplStack_90 == '\0') ||
           (fVar21 = SQRT(fVar11 * fVar11 + fVar22 * fVar22), fVar21 < 0.5)) {
          Canvas2D+<>c__DisplayClass73_0_Fill(*(undefined4 *)(param_4 + 0x54),*(undefined4 *)(param_4 + 0x58),
                          *(undefined4 *)(param_4 + 0x5c),*(undefined4 *)(param_4 + 0x60),param_7,0)
          ;
          *(undefined4 *)(param_7 + 0x18) = 0x3ee66666;
          Canvas2D+<>c__DisplayClass73_0_BeginPath(param_7,0);
          uVar10 = _UNK_0159c860;
          Canvas2D+<>c__DisplayClass73_0_Arc(param_1,param_2,fVar25,0,_UNK_0159c860,param_7,0);
          Canvas2D+<>c__DisplayClass73_0_FillPath(param_7,0);
          *(undefined4 *)(param_7 + 0x18) = 0x3f800000;
          Canvas2D+<>c__DisplayClass73_0_BeginPath(param_7,0);
          Canvas2D+<>c__DisplayClass73_0_Arc(param_1,param_2,fVar25 * _UNK_0159cd68,0,uVar10,param_7,0);
          Canvas2D+<>c__DisplayClass73_0_FillPath(param_7,0);
        }
        else {
          *(undefined4 *)(param_7 + 0x1c) = 3;
          Canvas2D+<>c__DisplayClass73_0_Stroke(*(undefined4 *)(param_4 + 0x54),*(undefined4 *)(param_4 + 0x58),
                          *(undefined4 *)(param_4 + 0x5c),*(undefined4 *)(param_4 + 0x60),param_7,0)
          ;
          fVar24 = _UNK_0159d4f0;
          *(undefined1 *)(param_7 + 0x34) = 1;
          *(float *)(param_7 + 0x30) = fVar25 * fVar24;
          Canvas2D+<>c__DisplayClass73_0_BeginPath(param_7,0);
          puVar4 = PTR_DAT_07e678f0;
          uVar10 = func_0x050a41d0(&pplStack_90,*(undefined8 *)PTR_DAT_07e678f0);
          func_0x050a41d0(&pplStack_90,*(undefined8 *)puVar4);
          Canvas2D+<>c__DisplayClass73_0_MoveTo(uVar10,param_7,0);
          Canvas2D+<>c__DisplayClass73_0_LineTo(param_1,param_2,param_7,0);
          Canvas2D+<>c__DisplayClass73_0_StrokePath(param_7,0);
          *(undefined4 *)(param_7 + 0x1c) = 0;
          *(undefined1 *)(param_7 + 0x34) = 0;
          if (*(long *)(param_4 + 0x48) == 0) goto LAB_03869124;
          fVar24 = 1.5;
          if (fVar21 <= 1.5) {
            fVar24 = fVar21;
          }
          func_0x04d03ae0(&uStack_c8,*(long *)(param_4 + 0x48),*(undefined8 *)PTR_DAT_07e73670);
          puVar3 = PTR_DAT_07e73660;
          pplStack_a8 = uStack_c0;
          plStack_b0 = uStack_c8;
          lStack_a0 = lStack_b8;
          uStack_c8 = (long *)0x0;
          uStack_c0 = &plStack_b0;
          while (uVar7 = func_0x0612bba4(&plStack_b0,*(undefined8 *)puVar3), lVar6 = lStack_a0,
                (uVar7 & 1) != 0) {
            if (lStack_a0 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar8 = *(long *)(param_4 + 0x68);
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if (*(uint *)(lVar8 + 0x18) <= *(uint *)(lStack_a0 + 0x18)) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            lVar8 = lVar8 + (long)(int)*(uint *)(lStack_a0 + 0x18) * 0x10;
            fVar12 = *(float *)(lVar8 + 0x24);
            Canvas2D+<>c__DisplayClass73_0_Stroke(*(undefined4 *)(lVar8 + 0x20),fVar12,*(undefined4 *)(lVar8 + 0x28),
                            *(undefined4 *)(lVar8 + 0x2c),param_7,0);
            *(float *)(param_7 + 0x30) = fVar25 * *(float *)(lVar6 + 0x14);
            fVar13 = *(float *)(lVar6 + 0x10);
            Canvas2D+<>c__DisplayClass73_0_BeginPath(param_7,0);
            fVar14 = (float)func_0x050a41d0(&pplStack_90,*(undefined8 *)puVar4);
            func_0x050a41d0(&pplStack_90,*(undefined8 *)puVar4);
            fVar15 = fVar25 * fVar13 * -(fVar22 / fVar21);
            fVar13 = fVar25 * (fVar11 / fVar21) * fVar13;
            Canvas2D+<>c__DisplayClass73_0_MoveTo((fVar15 + fVar14) - (fVar11 / fVar21) * fVar24,
                            (fVar13 + fVar12) - (fVar22 / fVar21) * fVar24,param_7,0);
            Canvas2D+<>c__DisplayClass73_0_LineTo(fVar15 + param_1,fVar13 + param_2,param_7,0);
            Canvas2D+<>c__DisplayClass73_0_StrokePath(param_7,0);
          }
          func_0x0612bba0(&plStack_b0,*(undefined8 *)PTR_DAT_07e73658);
        }
        Canvas2D+<>c__DisplayClass73_0_Restore(param_7,0);
        return;
      }
    }
LAB_03869124:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (param_7 == 0) {
    param_7 = *(long *)(param_3 + 200);
  }
  else if (param_3 == 0) goto LAB_03869124;
  uStack_c0._0_4_ = param_2;
  uStack_c0._4_4_ = param_1;
  if ((bRam0000000008307e43 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73658);
    func_0x0349d694(PTR_DAT_07e73660);
    func_0x0349d694(PTR_DAT_07e73668);
    func_0x0349d694(PTR_DAT_07e73670);
    func_0x0349d694(PTR_DAT_07e65d78);
    func_0x0349d694(PTR_DAT_07e65d88);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07e678f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e43 = 1;
  }
  pplStack_90 = (long **)0x0;
  uStack_88 = 0;
  lStack_a0 = 0;
  plStack_98 = (long *)0x0;
  func_0x0349d638((long)register0x00000008 + -0x28,param_7);
  if (param_7 != 0) {
    iVar20 = *(int *)(param_3 + 0xc4);
    Canvas2D+<>c__DisplayClass73_0_Save(param_7,0);
    if ((param_4 != 0) && (param_7 != 0)) {
      iVar1 = *(int *)(param_3 + 0xc4);
      Canvas2D+<>c__DisplayClass73_0_ClipRect((float)((*(int *)(param_4 + 0x10) % 3) * iVar1),
                      (float)((*(int *)(param_4 + 0x10) / 3) * iVar1),(float)iVar1,(float)iVar1,
                      param_7,0);
      puVar3 = PTR_DAT_07e6c368;
      puVar4 = PTR_DAT_07e678f0;
      if (param_7 != 0) {
        fVar22 = 0.0;
        cVar27 = (char)param_5;
        *(undefined8 *)(param_7 + 0x18) = 0x3f800000;
        if (cVar27 == '\0') {
          fVar11 = 0.0;
        }
        else {
          fVar11 = (float)func_0x050a41d0((long)register0x00000008 + -0x80,*(undefined8 *)puVar4);
          fVar11 = uStack_c0._4_4_ - fVar11;
          if (cVar27 != '\0') {
            fVar22 = uStack_c0._4_4_;
            func_0x050a41d0((long)register0x00000008 + -0x80,*(undefined8 *)puVar4);
            fVar22 = (float)uStack_c0 - fVar22;
          }
        }
        fVar25 = _UNK_0159d7c4;
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar25 = ((float)iVar20 * 0.125) / fVar25;
        fVar21 = SQRT(fVar11 * fVar11 + fVar22 * fVar22);
        if (*(char *)(param_4 + 0x30) == '\0') {
          fVar14 = 1.0;
          pcVar9 = (char *)(param_4 + 0x24);
          cVar2 = *pcVar9;
          fVar24 = 0.0;
          if (cVar2 != '\0') {
            fVar24 = *(float *)(param_4 + 0x2c);
          }
          fVar12 = 1.0;
          if (cVar2 != '\0') {
            fVar12 = *(float *)(param_4 + 0x28);
          }
          if (0.5 <= fVar21) {
            fVar24 = fVar11 / fVar21;
            fVar22 = -fVar22 / fVar21;
            fVar12 = fVar22;
            if (cVar2 != '\0') {
              fVar13 = (float)func_0x050a41d0(pcVar9,*(undefined8 *)puVar4);
              fVar15 = -fVar22;
              fVar12 = fVar15;
              fVar11 = -fVar24;
              if (0.0 <= fVar22 * fVar13 + fVar24 * fVar14) {
                fVar12 = fVar22;
                fVar11 = fVar24;
              }
              fVar24 = fVar11;
              if (*pcVar9 != '\0') {
                fVar11 = (float)func_0x050a41d0(pcVar9,*(undefined8 *)puVar4);
                fVar14 = fVar21 / (fVar25 * _UNK_0159ccd4);
                fVar22 = 1.0;
                if (fVar14 <= 1.0) {
                  fVar22 = fVar14;
                }
                fVar13 = 0.0;
                if (0.0 <= fVar14) {
                  fVar13 = fVar22;
                }
                fVar24 = fVar13 * fVar24 + fVar15;
                uStack_88 = CONCAT44(fVar24,fVar13 * fVar12 + fVar11);
                fVar12 = (float)Vector2_Normalize(&uStack_88,0);
              }
            }
          }
        }
        else {
          fVar24 = *(float *)(param_4 + 0x38);
          fVar12 = *(float *)(param_4 + 0x34);
        }
        if (param_7 != 0) {
          fVar11 = fVar25 * _UNK_0159cd68;
          fVar22 = *(float *)(param_4 + 0x58);
          Canvas2D+<>c__DisplayClass73_0_Fill(*(undefined4 *)(param_4 + 0x54),fVar22,*(undefined4 *)(param_4 + 0x5c),
                          *(undefined4 *)(param_4 + 0x60),param_7,0);
          if (cVar27 == '\0') {
            if (param_7 == 0) goto LAB_0386a424;
            *(undefined4 *)(param_7 + 0x18) = 0x3f000000;
            Canvas2D+<>c__DisplayClass73_0_BeginPath(param_7,0);
            uVar10 = _UNK_0159c860;
            if (((param_7 == 0) ||
                (Canvas2D+<>c__DisplayClass73_0_Arc(uStack_c0._4_4_,(float)uStack_c0,fVar11 * _UNK_0159c990,0,
                                 _UNK_0159c860,param_7,0), param_7 == 0)) ||
               (Canvas2D+<>c__DisplayClass73_0_FillPath(param_7,0), param_7 == 0)) goto LAB_0386a424;
            *(undefined4 *)(param_7 + 0x18) = 0x3f800000;
            Canvas2D+<>c__DisplayClass73_0_BeginPath(param_7,0);
            if ((param_7 == 0) ||
               (Canvas2D+<>c__DisplayClass73_0_Arc(uStack_c0._4_4_,(float)uStack_c0,fVar11 * _UNK_0159da40,0,uVar10,
                                param_7,0), param_7 == 0)) goto LAB_0386a424;
            Canvas2D+<>c__DisplayClass73_0_FillPath(param_7,0);
          }
          else if (0.5 <= fVar21) {
            fVar13 = (float)func_0x050a41d0((long)register0x00000008 + -0x80,*(undefined8 *)puVar4);
            fVar14 = fVar12;
            fVar21 = fVar24;
            if (*(char *)(param_4 + 0x24) != '\0') {
              fVar14 = *(float *)(param_4 + 0x28);
              fVar21 = *(float *)(param_4 + 0x2c);
            }
            if (param_7 == 0) goto LAB_0386a424;
            fVar15 = fVar11 * fVar12;
            lVar6 = *(long *)puVar3;
            fVar23 = fVar11 * fVar24;
            uStack_c8 = (long *)CONCAT44(fVar11 * fVar14,fVar11 * fVar21);
            fVar18 = fVar11 * fVar21 * _UNK_0159ce0c;
            fVar16 = fVar11 * fVar14 * _UNK_0159ce0c;
            fVar19 = fVar15 * _UNK_0159ce0c;
            fVar26 = fVar23 * _UNK_0159ce0c;
            *(undefined4 *)(param_7 + 0x18) = 0x3eb33333;
            fVar11 = fVar19 + uStack_c0._4_4_;
            fVar17 = fVar26 + (float)uStack_c0;
            fVar19 = uStack_c0._4_4_ - fVar19;
            fVar26 = (float)uStack_c0 - fVar26;
            if (*(int *)(lVar6 + 0xe4) == 0) {
              func_0x0349d814();
            }
            PaintCoat+Target_<DrawFlat>g__Quad|142_0(fVar13 - fVar16,fVar22 - fVar18,fVar13 + fVar16,fVar22 + fVar18,fVar11,
                         fVar17,fVar19,fVar26,(long)register0x00000008 + -0x28);
            if (param_7 == 0) goto LAB_0386a424;
            *(undefined4 *)(param_7 + 0x18) = 0x3f800000;
            PaintCoat+Target_<DrawFlat>g__Quad|142_0(fVar13 - uStack_c8._4_4_,fVar22 - (float)uStack_c8,fVar13 + uStack_c8._4_4_
                         ,fVar22 + (float)uStack_c8,fVar15 + uStack_c0._4_4_,
                         fVar23 + (float)uStack_c0,uStack_c0._4_4_ - fVar15,
                         (float)uStack_c0 - fVar23,(long)register0x00000008 + -0x28);
            if (param_7 == 0) goto LAB_0386a424;
            *(undefined1 *)(param_7 + 0x34) = 0;
            if (*(long *)(param_4 + 0x48) == 0) goto LAB_0386a424;
            func_0x04d03ae0(&lStack_b8,*(long *)(param_4 + 0x48),*(undefined8 *)PTR_DAT_07e73670);
            puVar4 = PTR_DAT_07e73660;
            plStack_98 = plStack_b0;
            lStack_a0 = lStack_b8;
            pplStack_90 = pplStack_a8;
            lStack_b8 = 0;
            plStack_b0 = &lStack_a0;
            while (uVar7 = func_0x0612bba4(&lStack_a0,*(undefined8 *)puVar4), pplVar5 = pplStack_90,
                  (uVar7 & 1) != 0) {
              if (pplStack_90 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar6 = *(long *)(param_4 + 0x68);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar6 + 0x18) <= *(uint *)(pplStack_90 + 3)) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar6 = lVar6 + (long)(int)*(uint *)(pplStack_90 + 3) * 0x10;
              Canvas2D+<>c__DisplayClass73_0_Stroke(*(undefined4 *)(lVar6 + 0x20),*(undefined4 *)(lVar6 + 0x24),
                              *(undefined4 *)(lVar6 + 0x28),*(undefined4 *)(lVar6 + 0x2c),param_7,0)
              ;
              if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              *(float *)(param_7 + 0x30) = fVar25 * *(float *)((long)pplVar5 + 0x14);
              fVar11 = *(float *)(pplVar5 + 2);
              Canvas2D+<>c__DisplayClass73_0_BeginPath(param_7,0);
              if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              fVar11 = fVar25 * fVar11;
              Canvas2D+<>c__DisplayClass73_0_MoveTo(fVar13 + fVar14 * fVar11,fVar22 + fVar21 * fVar11,param_7,0);
              if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              Canvas2D+<>c__DisplayClass73_0_LineTo(fVar12 * fVar11 + uStack_c0._4_4_,fVar24 * fVar11 + (float)uStack_c0,
                              param_7,0);
              if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              Canvas2D+<>c__DisplayClass73_0_StrokePath(param_7,0);
            }
            func_0x0612bba0(&lStack_a0,*(undefined8 *)PTR_DAT_07e73658);
          }
          plStack_b0 = (long *)((ulong)plStack_b0 & 0xffffffff00000000);
          lStack_b8 = 0;
          func_0x050a41b8(fVar12,fVar24,&lStack_b8,*(undefined8 *)PTR_DAT_07e65d88);
          *(long *)(param_4 + 0x24) = lStack_b8;
          *(undefined4 *)(param_4 + 0x2c) = plStack_b0._0_4_;
          if (param_7 != 0) {
            Canvas2D+<>c__DisplayClass73_0_Restore(param_7,0);
            return;
          }
        }
      }
    }
  }
LAB_0386a424:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.DrawFlat :: private void DrawFlat(Stroke s, Nullable<Vector2> from, float x, float y, Canvas2D c) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_DrawFlat(float param_1,float param_2,long param_3,long param_4,undefined8 param_5,
                 undefined4 param_6,long param_7)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  long lStack_28;
  
  uStack_80 = param_5;
  uStack_78 = param_6;
  if ((bRam0000000008307e43 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73658);
    func_0x0349d694(PTR_DAT_07e73660);
    func_0x0349d694(PTR_DAT_07e73668);
    func_0x0349d694(PTR_DAT_07e73670);
    func_0x0349d694(PTR_DAT_07e65d78);
    func_0x0349d694(PTR_DAT_07e65d88);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07e678f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e43 = 1;
  }
  lStack_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  lStack_28 = param_7;
  func_0x0349d638(&lStack_28,param_7);
  if (lStack_28 != 0) {
    iVar20 = *(int *)(param_3 + 0xc4);
    Canvas2D+<>c__DisplayClass73_0_Save(lStack_28,0);
    if ((param_4 != 0) && (lStack_28 != 0)) {
      iVar1 = *(int *)(param_3 + 0xc4);
      Canvas2D+<>c__DisplayClass73_0_ClipRect((float)((*(int *)(param_4 + 0x10) % 3) * iVar1),
                      (float)((*(int *)(param_4 + 0x10) / 3) * iVar1),(float)iVar1,(float)iVar1,
                      lStack_28,0);
      puVar5 = PTR_DAT_07e6c368;
      puVar4 = PTR_DAT_07e678f0;
      if (lStack_28 != 0) {
        fVar22 = 0.0;
        *(undefined8 *)(lStack_28 + 0x18) = 0x3f800000;
        if ((char)uStack_80 == '\0') {
          fVar10 = 0.0;
        }
        else {
          fVar10 = (float)func_0x050a41d0(&uStack_80,*(undefined8 *)puVar4);
          fVar10 = param_1 - fVar10;
          if ((char)uStack_80 != '\0') {
            fVar22 = param_1;
            func_0x050a41d0(&uStack_80,*(undefined8 *)puVar4);
            fVar22 = param_2 - fVar22;
          }
        }
        fVar24 = _UNK_0159d7c4;
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = ((float)iVar20 * 0.125) / fVar24;
        fVar21 = SQRT(fVar10 * fVar10 + fVar22 * fVar22);
        if (*(char *)(param_4 + 0x30) == '\0') {
          fVar13 = 1.0;
          pcVar9 = (char *)(param_4 + 0x24);
          cVar2 = *pcVar9;
          fVar23 = 0.0;
          if (cVar2 != '\0') {
            fVar23 = *(float *)(param_4 + 0x2c);
          }
          fVar11 = 1.0;
          if (cVar2 != '\0') {
            fVar11 = *(float *)(param_4 + 0x28);
          }
          if (0.5 <= fVar21) {
            fVar23 = fVar10 / fVar21;
            fVar22 = -fVar22 / fVar21;
            fVar11 = fVar22;
            if (cVar2 != '\0') {
              fVar12 = (float)func_0x050a41d0(pcVar9,*(undefined8 *)puVar4);
              fVar14 = -fVar22;
              fVar11 = fVar14;
              fVar10 = -fVar23;
              if (0.0 <= fVar22 * fVar12 + fVar23 * fVar13) {
                fVar11 = fVar22;
                fVar10 = fVar23;
              }
              fVar23 = fVar10;
              if (*pcVar9 != '\0') {
                fVar10 = (float)func_0x050a41d0(pcVar9,*(undefined8 *)puVar4);
                fVar13 = fVar21 / (fVar24 * _UNK_0159ccd4);
                fVar22 = 1.0;
                if (fVar13 <= 1.0) {
                  fVar22 = fVar13;
                }
                fVar12 = 0.0;
                if (0.0 <= fVar13) {
                  fVar12 = fVar22;
                }
                fVar23 = fVar12 * fVar23 + fVar14;
                uStack_88 = CONCAT44(fVar23,fVar12 * fVar11 + fVar10);
                fVar11 = (float)Vector2_Normalize(&uStack_88,0);
              }
            }
          }
        }
        else {
          fVar23 = *(float *)(param_4 + 0x38);
          fVar11 = *(float *)(param_4 + 0x34);
        }
        if (lStack_28 != 0) {
          fVar10 = fVar24 * _UNK_0159cd68;
          fVar22 = *(float *)(param_4 + 0x58);
          Canvas2D+<>c__DisplayClass73_0_Fill(*(undefined4 *)(param_4 + 0x54),fVar22,*(undefined4 *)(param_4 + 0x5c),
                          *(undefined4 *)(param_4 + 0x60),lStack_28,0);
          if ((char)uStack_80 == '\0') {
            if (lStack_28 == 0) goto LAB_0386a424;
            *(undefined4 *)(lStack_28 + 0x18) = 0x3f000000;
            Canvas2D+<>c__DisplayClass73_0_BeginPath(lStack_28,0);
            uVar3 = _UNK_0159c860;
            if (((lStack_28 == 0) ||
                (Canvas2D+<>c__DisplayClass73_0_Arc(param_1,param_2,fVar10 * _UNK_0159c990,0,_UNK_0159c860,lStack_28,0)
                , lStack_28 == 0)) || (Canvas2D+<>c__DisplayClass73_0_FillPath(lStack_28,0), lStack_28 == 0))
            goto LAB_0386a424;
            *(undefined4 *)(lStack_28 + 0x18) = 0x3f800000;
            Canvas2D+<>c__DisplayClass73_0_BeginPath(lStack_28,0);
            if ((lStack_28 == 0) ||
               (Canvas2D+<>c__DisplayClass73_0_Arc(param_1,param_2,fVar10 * _UNK_0159da40,0,uVar3,lStack_28,0),
               lStack_28 == 0)) goto LAB_0386a424;
            Canvas2D+<>c__DisplayClass73_0_FillPath(lStack_28,0);
          }
          else if (0.5 <= fVar21) {
            fVar12 = (float)func_0x050a41d0(&uStack_80,*(undefined8 *)puVar4);
            fVar13 = fVar11;
            fVar21 = fVar23;
            if (*(char *)(param_4 + 0x24) != '\0') {
              fVar13 = *(float *)(param_4 + 0x28);
              fVar21 = *(float *)(param_4 + 0x2c);
            }
            if (lStack_28 == 0) goto LAB_0386a424;
            fVar15 = fVar10 * fVar21;
            fVar14 = fVar10 * fVar13;
            fVar16 = fVar10 * fVar11;
            lVar6 = *(long *)puVar5;
            fVar10 = fVar10 * fVar23;
            fVar18 = fVar15 * _UNK_0159ce0c;
            fVar17 = fVar14 * _UNK_0159ce0c;
            fVar19 = fVar16 * _UNK_0159ce0c;
            fVar25 = fVar10 * _UNK_0159ce0c;
            *(undefined4 *)(lStack_28 + 0x18) = 0x3eb33333;
            if (*(int *)(lVar6 + 0xe4) == 0) {
              func_0x0349d814();
            }
            PaintCoat+Target_<DrawFlat>g__Quad|142_0(fVar12 - fVar17,fVar22 - fVar18,fVar12 + fVar17,fVar22 + fVar18,
                         fVar19 + param_1,fVar25 + param_2,param_1 - fVar19,param_2 - fVar25,
                         &lStack_28);
            if (lStack_28 == 0) goto LAB_0386a424;
            *(undefined4 *)(lStack_28 + 0x18) = 0x3f800000;
            PaintCoat+Target_<DrawFlat>g__Quad|142_0(fVar12 - fVar14,fVar22 - fVar15,fVar12 + fVar14,fVar22 + fVar15,
                         fVar16 + param_1,fVar10 + param_2,param_1 - fVar16,param_2 - fVar10,
                         &lStack_28);
            if (lStack_28 == 0) goto LAB_0386a424;
            *(undefined1 *)(lStack_28 + 0x34) = 0;
            if (*(long *)(param_4 + 0x48) == 0) goto LAB_0386a424;
            func_0x04d03ae0(&uStack_b8,*(long *)(param_4 + 0x48),*(undefined8 *)PTR_DAT_07e73670);
            puVar4 = PTR_DAT_07e73660;
            puStack_98 = puStack_b0;
            uStack_a0 = uStack_b8;
            lStack_90 = lStack_a8;
            uStack_b8 = 0;
            puStack_b0 = &uStack_a0;
            while (uVar7 = func_0x0612bba4(&uStack_a0,*(undefined8 *)puVar4), lVar6 = lStack_90,
                  (uVar7 & 1) != 0) {
              if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar8 = *(long *)(param_4 + 0x68);
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar8 + 0x18) <= *(uint *)(lStack_90 + 0x18)) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar8 = lVar8 + (long)(int)*(uint *)(lStack_90 + 0x18) * 0x10;
              Canvas2D+<>c__DisplayClass73_0_Stroke(*(undefined4 *)(lVar8 + 0x20),*(undefined4 *)(lVar8 + 0x24),
                              *(undefined4 *)(lVar8 + 0x28),*(undefined4 *)(lVar8 + 0x2c),lStack_28,
                              0);
              if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              *(float *)(lStack_28 + 0x30) = fVar24 * *(float *)(lVar6 + 0x14);
              fVar10 = *(float *)(lVar6 + 0x10);
              Canvas2D+<>c__DisplayClass73_0_BeginPath(lStack_28,0);
              if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              fVar10 = fVar24 * fVar10;
              Canvas2D+<>c__DisplayClass73_0_MoveTo(fVar12 + fVar13 * fVar10,fVar22 + fVar21 * fVar10,lStack_28,0);
              if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              Canvas2D+<>c__DisplayClass73_0_LineTo(fVar11 * fVar10 + param_1,fVar23 * fVar10 + param_2,lStack_28,0);
              if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              Canvas2D+<>c__DisplayClass73_0_StrokePath(lStack_28,0);
            }
            func_0x0612bba0(&uStack_a0,*(undefined8 *)PTR_DAT_07e73658);
          }
          puStack_b0 = (undefined8 *)((ulong)puStack_b0 & 0xffffffff00000000);
          uStack_b8 = 0;
          func_0x050a41b8(fVar11,fVar23,&uStack_b8,*(undefined8 *)PTR_DAT_07e65d88);
          *(undefined8 *)(param_4 + 0x24) = uStack_b8;
          *(undefined4 *)(param_4 + 0x2c) = puStack_b0._0_4_;
          if (lStack_28 != 0) {
            Canvas2D+<>c__DisplayClass73_0_Restore(lStack_28,0);
            return;
          }
        }
      }
    }
  }
LAB_0386a424:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Dry :: public List<Vector3> Dry() { }
undefined8 PaintCoat+Target_Dry(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar2 = PTR_DAT_07e736f8;
  if ((bRam0000000008307e4f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73700);
    func_0x0349d694(PTR_DAT_07e6e620);
    func_0x0349d694(PTR_DAT_07e73708);
    func_0x0349d694(PTR_DAT_07e736c0);
    func_0x0349d694(PTR_DAT_07e73710);
    func_0x0349d694(PTR_DAT_07e73718);
    func_0x0349d694(PTR_DAT_07e73720);
    func_0x0349d694(PTR_DAT_07e736f8);
    func_0x0349d694(PTR_DAT_07e73280);
    bRam0000000008307e4f = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  PaintCoat+<>c__DisplayClass184_0_<>c__DisplayClass184_0(lVar7,0);
  PaintCoat+Target_224(&uStack_a0,param_1);
  puVar2 = PTR_DAT_07e73280;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar7 + 0x18) = uStack_98;
  *(undefined8 *)(lVar7 + 0x10) = uStack_a0;
  *(undefined8 *)(lVar7 + 0x28) = uStack_88;
  *(undefined8 *)(lVar7 + 0x20) = uStack_90;
  lVar8 = *(long *)puVar2;
  *(undefined8 *)(lVar7 + 0x38) = uStack_78;
  *(undefined8 *)(lVar7 + 0x30) = uStack_80;
  *(undefined8 *)(lVar7 + 0x48) = uStack_68;
  *(undefined8 *)(lVar7 + 0x40) = uStack_70;
  uVar11 = *(undefined8 *)(param_1 + 0x90);
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar2;
  }
  puVar6 = PTR_DAT_07e73720;
  puVar5 = PTR_DAT_07e73710;
  puVar4 = PTR_DAT_07e73708;
  puVar3 = PTR_DAT_07e73700;
  puVar1 = PTR_DAT_07e6e620;
  puVar10 = *(undefined8 **)(lVar8 + 0xb8);
  lVar12 = puVar10[0xe];
  if (lVar12 == 0) {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      puVar10 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar13 = *puVar10;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e736c0);
    func_0x04843470(lVar12,uVar13,*(undefined8 *)PTR_DAT_07e73718,0);
    plVar9 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x70);
    *plVar9 = lVar12;
    func_0x0349d638(plVar9,lVar12);
  }
  uVar11 = func_0x0449b6bc(uVar11,lVar12,*(undefined8 *)puVar4);
  uVar13 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04843708(uVar13,lVar7,*(undefined8 *)puVar6,0);
  lVar7 = func_0x04483fc8(uVar11,uVar13,*(undefined8 *)puVar3);
  lVar8 = *(long *)puVar1;
  if (*(long *)(lVar8 + 0x38) == 0) {
    func_0x034d6de8(lVar8);
  }
  if (lVar7 == 0) {
    uVar11 = func_0x0349d6a8(&DAT_080f4a20);
    uVar11 = Error_ArgumentNull(uVar11,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar11,lVar8);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar8 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar11 = func_0x0349d930();
  func_0x04dc8930(uVar11,lVar7,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x10));
  return uVar11;
}
//## PaintCoat+Target.DryOn :: public List<Vector3> DryOn(Func<String, Boolean> on) { }
undefined8 PaintCoat+Target_DryOn(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_07e73748;
  if ((bRam0000000008307e57 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73700);
    func_0x0349d694(PTR_DAT_07e6e620);
    func_0x0349d694(PTR_DAT_07e73708);
    func_0x0349d694(PTR_DAT_07e736c0);
    func_0x0349d694(PTR_DAT_07e73710);
    func_0x0349d694(PTR_DAT_07e73750);
    func_0x0349d694(PTR_DAT_07e73758);
    func_0x0349d694(PTR_DAT_07e73748);
    bRam0000000008307e57 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
  PaintCoat+<>c__DisplayClass193_0_<>c__DisplayClass193_0(lVar8,0);
  puVar7 = PTR_DAT_07e73758;
  puVar6 = PTR_DAT_07e73750;
  puVar5 = PTR_DAT_07e73710;
  puVar4 = PTR_DAT_07e73708;
  puVar3 = PTR_DAT_07e73700;
  puVar2 = PTR_DAT_07e736c0;
  puVar1 = PTR_DAT_07e6e620;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar8 + 0x10) = param_2;
  func_0x0349d638((undefined8 *)(lVar8 + 0x10),param_2);
  PaintCoat+Target_224(&uStack_a0,param_1);
  uVar9 = *(undefined8 *)puVar2;
  *(undefined8 *)(lVar8 + 0x20) = uStack_98;
  *(undefined8 *)(lVar8 + 0x18) = uStack_a0;
  *(undefined8 *)(lVar8 + 0x30) = uStack_88;
  *(undefined8 *)(lVar8 + 0x28) = uStack_90;
  *(undefined8 *)(lVar8 + 0x40) = uStack_78;
  *(undefined8 *)(lVar8 + 0x38) = uStack_80;
  *(undefined8 *)(lVar8 + 0x50) = uStack_68;
  *(undefined8 *)(lVar8 + 0x48) = uStack_70;
  uVar11 = *(undefined8 *)(param_1 + 0x90);
  uVar9 = func_0x0349d930(uVar9);
  func_0x04843470(uVar9,lVar8,*(undefined8 *)puVar6,0);
  uVar9 = func_0x0449b6bc(uVar11,uVar9,*(undefined8 *)puVar4);
  uVar11 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04843708(uVar11,lVar8,*(undefined8 *)puVar7,0);
  lVar8 = func_0x04483fc8(uVar9,uVar11,*(undefined8 *)puVar3);
  lVar10 = *(long *)puVar1;
  if (*(long *)(lVar10 + 0x38) == 0) {
    func_0x034d6de8(lVar10);
  }
  if (lVar8 == 0) {
    uVar9 = func_0x0349d6a8(&DAT_080f4a20);
    uVar9 = Error_ArgumentNull(uVar9,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar9,lVar10);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar10 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar9 = func_0x0349d930();
  func_0x04dc8930(uVar9,lVar8,*(undefined8 *)(*(long *)(lVar10 + 0x38) + 0x10));
  return uVar9;
}
//## PaintCoat+Target.DryShare :: public float DryShare(string f) { }
float PaintCoat+Target_DryShare(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e51 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64488);
    func_0x0349d694(PTR_DAT_07e736d8);
    func_0x0349d694(PTR_DAT_07e736e0);
    func_0x0349d694(PTR_DAT_07e736e8);
    func_0x0349d694(PTR_DAT_07e736f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e51 = 1;
  }
  puVar1 = PTR_DAT_07e64488;
  lVar4 = *(long *)puVar2;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  iVar3 = func_0x03fe9290(**(undefined8 **)(lVar4 + 0xb8),param_2,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_07e736e0;
  puVar2 = PTR_DAT_07e736d8;
  if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04ea1290(&uStack_80,*(long *)(param_1 + 0x90),*(undefined8 *)PTR_DAT_07e736f0);
  iVar6 = 0;
  iVar7 = 0;
  while (uVar5 = func_0x061661cc(&uStack_80,*(undefined8 *)puVar1), (uVar5 & 1) != 0) {
    if ((int)uStack_48 == iVar3) {
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 - (uStack_50._4_4_ >> 0x1f);
    }
  }
  func_0x061661c8(&uStack_80,*(undefined8 *)puVar2);
  if (iVar7 < 1) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = (float)iVar6 / (float)iVar7;
  }
  return fVar8;
}
//## PaintCoat+Target.Emis :: private static Color Emis(Material m) { }
undefined4 PaintCoat+Target_Emis(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_07e66e80;
  if ((bRam0000000008307e20 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e80);
    bRam0000000008307e20 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = Material_HasProperty(param_1,*(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x24),0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  uVar1 = *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 0x24);
  if ((bRam000000000831af02 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f017a0,uVar1,0);
    func_0x0349d694(PTR_DAT_07e66588);
    bRam000000000831af02 = 1;
  }
  puVar2 = PTR_DAT_07e66588;
  uStack_40 = 0;
  uStack_38 = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == 0) {
    ThrowHelper_ThrowNullReferenceException(param_1,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (pcRam000000000831b048 == (code *)0x0) {
    pcRam000000000831b048 = (code *)func_0x0349d650(&UNK_0153ccd2);
  }
  (*pcRam000000000831b048)(lVar4,uVar1,&uStack_40);
  return (undefined4)uStack_40;
}
//## PaintCoat+Target.FaceDir :: public static Vector3 FaceDir(string f) { }
undefined4 PaintCoat+Target_FaceDir(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  
  puVar1 = PTR_DAT_07e641f8;
  if ((bRam0000000008307e1b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e661b0);
    func_0x0349d694(PTR_DAT_07e661b8);
    func_0x0349d694(PTR_DAT_07e661c0);
    func_0x0349d694(PTR_DAT_07e661a0);
    func_0x0349d694(PTR_DAT_07e641f8);
    bRam0000000008307e1b = 1;
  }
  uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)puVar1,0);
  if ((uVar2 & 1) == 0) {
    uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661a0,0);
    if ((uVar2 & 1) == 0) {
      uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661b0,0);
      if ((uVar2 & 1) == 0) {
        uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661b8,0);
        if ((uVar2 & 1) == 0) {
          uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661c0,0);
          if ((uVar2 & 1) == 0) {
            if (cRam00000000083074f6 == '\0') {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083074f6 = '\x01';
            }
            puVar3 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x54);
          }
          else {
            if (cRam00000000083073ec == '\0') {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083073ec = '\x01';
            }
            puVar3 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x48);
          }
        }
        else {
          if (cRam00000000083074f5 == '\0') {
            func_0x0349d694(PTR_DAT_07e640a8);
            cRam00000000083074f5 = '\x01';
          }
          puVar3 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x30);
        }
      }
      else {
        if (cRam00000000083073f2 == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073f2 = '\x01';
        }
        puVar3 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x3c);
      }
    }
    else {
      if (cRam00000000083074f4 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083074f4 = '\x01';
      }
      puVar3 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x24);
    }
  }
  else {
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    puVar3 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
  }
  return *puVar3;
}
//## PaintCoat+Target.FillAsked :: private void FillAsked(float upTo, string f = null, float from = -9) { }
/* WARNING: Possible PIC construction at 0x0386ae80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0386b008: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0386ae84) */
/* WARNING: Removing unreachable block (ram,0x0386ae94) */
/* WARNING: Removing unreachable block (ram,0x0386b050) */
/* WARNING: Removing unreachable block (ram,0x0386aea4) */
/* WARNING: Removing unreachable block (ram,0x0386aed0) */
/* WARNING: Removing unreachable block (ram,0x0386aed4) */
/* WARNING: Removing unreachable block (ram,0x0386af68) */
/* WARNING: Removing unreachable block (ram,0x0386aed8) */
/* WARNING: Removing unreachable block (ram,0x0386aedc) */
/* WARNING: Removing unreachable block (ram,0x0386b02c) */
/* WARNING: Removing unreachable block (ram,0x0386aee0) */
/* WARNING: Removing unreachable block (ram,0x0386afd0) */
/* WARNING: Removing unreachable block (ram,0x03663644) */
/* WARNING: Removing unreachable block (ram,0x03663674) */
/* WARNING: Removing unreachable block (ram,0x03663694) */
/* WARNING: Removing unreachable block (ram,0x03663754) */
/* WARNING: Removing unreachable block (ram,0x03663764) */
/* WARNING: Removing unreachable block (ram,0x036636a4) */
/* WARNING: Removing unreachable block (ram,0x036636ac) */
/* WARNING: Removing unreachable block (ram,0x0366372c) */
/* WARNING: Removing unreachable block (ram,0x03663768) */
/* WARNING: Removing unreachable block (ram,0x0366373c) */
/* WARNING: Removing unreachable block (ram,0x0386b00c) */

void PaintCoat+Target_FillAsked(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dStack_e8;
  
  if ((bRam0000000008307e49 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64488);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e49 = 1;
  }
  puVar9 = PTR_DAT_07e6c368;
  puVar8 = PTR_DAT_07e64488;
  if (param_2 == 0) {
    param_2 = *(long *)(param_1 + 0x58);
  }
  lVar11 = *(long *)PTR_DAT_07e6c368;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar9;
  }
  iVar10 = func_0x03fe9290(**(undefined8 **)(lVar11 + 0xb8),param_2,*(undefined8 *)puVar8);
  lVar11 = *(long *)(param_1 + 200);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar7 = *(int *)(param_1 + 0xc4) * (iVar10 / 3);
  iVar10 = *(int *)(param_1 + 0xc4) * (iVar10 % 3);
  Canvas2D+<>c__DisplayClass73_0_Save(lVar11,0);
  puVar8 = PTR_DAT_07e686a8;
  iVar13 = *(int *)(param_1 + 0xc4);
  fVar16 = (float)iVar10;
  fVar18 = (float)iVar7;
  uVar12 = 0;
  if ((bRam0000000008307633 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686a8,0);
    bRam0000000008307633 = 1;
    uVar12 = extraout_x1;
  }
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
    uVar12 = extraout_x1_00;
  }
  iVar1 = *(int *)(lVar11 + 0x38);
  iVar2 = *(int *)(lVar11 + 0x40);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368,uVar12);
    cRam0000000008307403 = '\x01';
  }
  puVar8 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar19 = (double)iVar10;
  dVar14 = (double)func_0x07a3c350(dVar19,&dStack_e8);
  if (0.0 <= fVar16) {
    if (dVar14 == 0.5) {
      dVar14 = 1.0;
      goto code_r0x03663864;
    }
    dVar19 = (double)(long)(dVar19 + 0.5);
  }
  else if (dVar14 == -0.5) {
    dVar14 = -1.0;
code_r0x03663864:
    dVar19 = dStack_e8;
    if (((long)dStack_e8 & 1U) != 0) {
      dVar19 = dStack_e8 + dVar14;
    }
  }
  else {
    dVar19 = (double)(long)(dVar19 + -0.5);
  }
  iVar3 = *(int *)(lVar11 + 0x3c);
  iVar10 = *(int *)(lVar11 + 0x44);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar20 = (double)iVar7;
  dVar14 = (double)func_0x07a3c350(dVar20,&dStack_e8);
  if (0.0 <= fVar18) {
    if (dVar14 == 0.5) {
      dVar14 = 1.0;
      goto code_r0x03663904;
    }
    dVar20 = (double)(long)(dVar20 + 0.5);
  }
  else if (dVar14 == -0.5) {
    dVar14 = -1.0;
code_r0x03663904:
    dVar20 = dStack_e8;
    if (((long)dStack_e8 & 1U) != 0) {
      dVar20 = dStack_e8 + dVar14;
    }
  }
  else {
    dVar20 = (double)(long)(dVar20 + -0.5);
  }
  iVar4 = *(int *)(lVar11 + 0x38);
  iVar7 = *(int *)(lVar11 + 0x40);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  fVar16 = fVar16 + (float)iVar13;
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar17 = (double)fVar16;
  dVar14 = (double)func_0x07a3c350(dVar17,&dStack_e8);
  if (0.0 <= fVar16) {
    if (dVar14 == 0.5) {
      dVar14 = 1.0;
      goto code_r0x036639a8;
    }
    dVar17 = (double)(long)(dVar17 + 0.5);
  }
  else if (dVar14 == -0.5) {
    dVar14 = -1.0;
code_r0x036639a8:
    dVar17 = dStack_e8;
    if (((long)dStack_e8 & 1U) != 0) {
      dVar17 = dStack_e8 + dVar14;
    }
  }
  else {
    dVar17 = (double)(long)(dVar17 + -0.5);
  }
  iVar5 = *(int *)(lVar11 + 0x3c);
  iVar6 = *(int *)(lVar11 + 0x44);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  fVar18 = fVar18 + (float)iVar13;
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar15 = (double)fVar18;
  dVar14 = (double)func_0x07a3c350(dVar15,&dStack_e8);
  if (0.0 <= fVar18) {
    if (dVar14 != 0.5) {
      dStack_e8 = (double)(long)(dVar15 + 0.5);
      goto code_r0x03663a74;
    }
    dVar14 = 1.0;
  }
  else {
    if (dVar14 != -0.5) {
      dStack_e8 = (double)(long)(dVar15 + -0.5);
      goto code_r0x03663a74;
    }
    dVar14 = -1.0;
  }
  if (((long)dStack_e8 & 1U) != 0) {
    dStack_e8 = dStack_e8 + dVar14;
  }
code_r0x03663a74:
  iVar6 = iVar6 + iVar5;
  iVar7 = iVar7 + iVar4;
  if (iVar5 <= iVar6) {
    iVar5 = iVar6;
  }
  if (iVar4 <= iVar7) {
    iVar4 = iVar7;
  }
  iVar10 = iVar10 + iVar3;
  iVar2 = iVar2 + iVar1;
  iVar7 = -0x80000000;
  if (dVar17 != INFINITY) {
    iVar7 = (int)dVar17;
  }
  if (iVar7 <= iVar4) {
    iVar4 = iVar7;
  }
  if (iVar10 <= iVar3) {
    iVar3 = iVar10;
  }
  iVar10 = -0x80000000;
  if (dVar20 != INFINITY) {
    iVar10 = (int)dVar20;
  }
  if (iVar3 <= iVar10) {
    iVar3 = iVar10;
  }
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  iVar10 = -0x80000000;
  if (dVar19 != INFINITY) {
    iVar10 = (int)dVar19;
  }
  if (iVar1 <= iVar10) {
    iVar1 = iVar10;
  }
  *(int *)(lVar11 + 0x38) = iVar1;
  *(int *)(lVar11 + 0x3c) = iVar3;
  iVar10 = -0x80000000;
  if (dStack_e8 != INFINITY) {
    iVar10 = (int)dStack_e8;
  }
  if (iVar10 <= iVar5) {
    iVar5 = iVar10;
  }
  *(uint *)(lVar11 + 0x40) = iVar4 - iVar1 & (iVar4 - iVar1 >> 0x1f ^ 0xffffffffU);
  *(uint *)(lVar11 + 0x44) = iVar5 - iVar3 & (iVar5 - iVar3 >> 0x1f ^ 0xffffffffU);
  return;
}
//## PaintCoat+Target.FillCanvas :: private void FillCanvas() { }
void PaintCoat+Target_FillCanvas(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000008307e5a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e5a = 1;
  }
  PaintCoat+Target_FillAsked(0x40000000,0xc1100000,param_1,0);
  if (*(char *)(param_1 + 0x50) == '\0') {
    uVar10 = *(undefined8 *)(param_1 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar6 & 1) != 0) goto LAB_0386d184;
  }
  else {
LAB_0386d184:
    puVar2 = PTR_DAT_07e6c368;
    if (*(int *)(param_1 + 0x168) < 0) {
      lVar7 = *(long *)PTR_DAT_07e6c368;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = **(long **)(lVar7 + 0xb8);
      if (lVar7 == 0) goto LAB_0386d314;
      if (0 < (int)*(ulong *)(lVar7 + 0x18)) {
        uVar6 = 0;
        uVar8 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
        do {
          if (uVar8 <= uVar6) goto LAB_0386d310;
          uVar10 = *(undefined8 *)(lVar7 + 0x20 + uVar6 * 8);
          uVar8 = String+ProbabilisticMap_op_Inequality(uVar10,*(undefined8 *)(param_1 + 0x58),0);
          if ((uVar8 & 1) != 0) {
            PaintCoat+Target_FillAsked(0x40000000,0xc1100000,param_1,uVar10);
          }
          uVar8 = (ulong)*(uint *)(lVar7 + 0x18);
          uVar6 = uVar6 + 1;
        } while ((long)uVar6 < (long)(int)*(uint *)(lVar7 + 0x18));
      }
    }
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    uVar10 = *(undefined8 *)(param_1 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar6 & 1) == 0) {
      return;
    }
  }
  if (-1 < *(int *)(param_1 + 0x168)) {
    return;
  }
  lVar7 = *(long *)(param_1 + 200);
  if (lVar7 != 0) {
    Canvas2D+<>c__DisplayClass73_0_Save(lVar7,0);
    lVar9 = *(long *)(param_1 + 0x60);
    *(undefined4 *)(lVar7 + 0x1c) = 3;
    if (lVar9 != 0) {
      if (*(uint *)(param_1 + 0x4c) < *(uint *)(lVar9 + 0x18)) {
        uVar1 = *(undefined4 *)(lVar9 + (long)(int)*(uint *)(param_1 + 0x4c) * 4 + 0x20);
        if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        PaintCoat+Target_Shade(0x3f800000,uVar1);
        Canvas2D+<>c__DisplayClass73_0_Fill(lVar7,0);
        Canvas2D+<>c__DisplayClass73_0_FillRect(0,0,(float)(*(int *)(param_1 + 0xc4) * 3),
                        (float)(*(int *)(param_1 + 0xc4) << 1),lVar7,0);
        Canvas2D+<>c__DisplayClass73_0_Restore(lVar7,0);
        if ((bRam0000000008307e5c & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e73590);
          func_0x0349d694(PTR_DAT_07e73598);
          func_0x0349d694(PTR_DAT_07e735a0);
          func_0x0349d694(PTR_DAT_07e735a8);
          func_0x0349d694(PTR_DAT_07e639f0);
          func_0x0349d694(PTR_DAT_07e735c8);
          bRam0000000008307e5c = 1;
        }
        puVar5 = PTR_DAT_07e735c8;
        puVar4 = PTR_DAT_07e73598;
        puVar3 = PTR_DAT_07e73590;
        puVar2 = PTR_DAT_07e639f0;
        uStack_58 = 0;
        uStack_50 = 0;
        lStack_48 = 0;
        if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x04d03ae0(&uStack_58,*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
        while( true ) {
          uVar6 = func_0x0612bba4(&uStack_58,*(undefined8 *)puVar4);
          lVar7 = lStack_48;
          if ((uVar6 & 1) == 0) {
            func_0x0612bba0(&uStack_58,*(undefined8 *)puVar3);
            return;
          }
          if (lStack_48 == 0) break;
          uVar10 = *(undefined8 *)(lStack_48 + 0x10);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
          if ((uVar6 & 1) != 0) {
            if (*(long *)(lVar7 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            Material_SetFloat(0,*(long *)(lVar7 + 0x10),*(undefined8 *)puVar5,0);
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
LAB_0386d310:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_0386d314:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.FillRest :: public void FillRest() { }
void PaintCoat+Target_FillRest(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  undefined1 auStack_90 [24];
  undefined4 uStack_78;
  int iStack_6c;
  undefined2 uStack_64;
  
  if ((bRam0000000008307e59 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e73648);
    bRam0000000008307e59 = 1;
  }
  if ((*(char *)(param_1 + 0x48) != '\0') || (0.0 <= *(float *)(param_1 + 0xfc))) {
    return;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    if (*(int *)(*(long *)(param_1 + 0x90) + 0x18) == 0) {
      return;
    }
    PaintCoat+Target_FillCanvas(param_1);
    puVar4 = PTR_DAT_07e73648;
    puVar3 = PTR_DAT_07e735e8;
    puVar2 = PTR_DAT_07e68508;
    lVar5 = *(long *)(param_1 + 0x90);
    if (lVar5 != 0) {
      iVar6 = 0;
      do {
        if (*(int *)(lVar5 + 0x18) <= iVar6) {
          *(undefined1 *)(param_1 + 0xe0) = 1;
          return;
        }
        func_0x04ea0120(auStack_90,lVar5,iVar6,*(undefined8 *)puVar3);
        if (iStack_6c < 0) {
          if (*(long *)(param_1 + 0x98) == 0) break;
          iVar1 = *(int *)(param_1 + 0x4c);
          func_0x048b7a00(*(long *)(param_1 + 0x98),uStack_78,*(undefined8 *)puVar2);
          if (*(long *)(param_1 + 0x90) == 0) break;
          uStack_64 = 0xff01;
          iStack_6c = iVar1;
          func_0x04ea0188(*(long *)(param_1 + 0x90),iVar6,auStack_90,*(undefined8 *)puVar4);
        }
        lVar5 = *(long *)(param_1 + 0x90);
        iVar6 = iVar6 + 1;
      } while (lVar5 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Finish :: public float Finish() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PaintCoat+Target_Finish(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x48) != '\0') {
    return 0;
  }
  if (*(float *)(param_1 + 0xfc) < 0.0) {
    *(undefined8 *)(param_1 + 0xe8) = 0;
    func_0x0349d638(0,(undefined8 *)(param_1 + 0xe8),0);
    *(undefined4 *)(param_1 + 0xfc) = 0;
    uVar1 = _UNK_0159ccd4;
    *(undefined4 *)(param_1 + 0x298) = 0xc1100000;
  }
  return uVar1;
}
//## PaintCoat+Target.Follow :: internal void Follow() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Follow(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined1 auStack_78 [8];
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 uStack_50;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffc8;
  undefined8 in_stack_ffffffffffffffd0;
  undefined8 in_stack_ffffffffffffffd8;
  
  puVar5 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e44 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e44 = 1;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
  if ((((uVar9 & 1) != 0) && (*(char *)(param_1 + 0x2a9) == '\0')) &&
     ((PaintCoat+Target_224(auStack_78 + 0x18,param_1),
      fVar14 = (float)in_stack_ffffffffffffffa0 - (float)*(undefined8 *)(param_1 + 0x100),
      fVar15 = (float)((ulong)in_stack_ffffffffffffffa0 >> 0x20) -
               (float)((ulong)*(undefined8 *)(param_1 + 0x100) >> 0x20),
      fVar16 = (float)in_stack_ffffffffffffffa8 - (float)*(undefined8 *)(param_1 + 0x108),
      fVar17 = (float)((ulong)in_stack_ffffffffffffffa8 >> 0x20) -
               (float)((ulong)*(undefined8 *)(param_1 + 0x108) >> 0x20),
      _UNK_0159c988 <= fVar17 * fVar17 + fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15 ||
      (((fVar14 = (float)uStack_50 - (float)*(undefined8 *)(param_1 + 0x110),
        fVar15 = (float)((ulong)uStack_50 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_1 + 0x110) >> 0x20),
        fVar16 = (float)in_stack_ffffffffffffffb8 - (float)*(undefined8 *)(param_1 + 0x118),
        fVar17 = (float)((ulong)in_stack_ffffffffffffffb8 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_1 + 0x118) >> 0x20),
        _UNK_0159c988 <= fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 ||
        (fVar14 = (float)in_stack_ffffffffffffffc0 - (float)*(undefined8 *)(param_1 + 0x120),
        fVar15 = (float)((ulong)in_stack_ffffffffffffffc0 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_1 + 0x120) >> 0x20),
        fVar16 = (float)in_stack_ffffffffffffffc8 - (float)*(undefined8 *)(param_1 + 0x128),
        fVar17 = (float)((ulong)in_stack_ffffffffffffffc8 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_1 + 0x128) >> 0x20),
        _UNK_0159c988 <= fVar17 * fVar17 + fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15)) ||
       (fVar14 = (float)in_stack_ffffffffffffffd0 - (float)*(undefined8 *)(param_1 + 0x130),
       fVar15 = (float)((ulong)in_stack_ffffffffffffffd0 >> 0x20) -
                (float)((ulong)*(undefined8 *)(param_1 + 0x130) >> 0x20),
       fVar16 = (float)in_stack_ffffffffffffffd8 - (float)*(undefined8 *)(param_1 + 0x138),
       fVar17 = (float)((ulong)in_stack_ffffffffffffffd8 >> 0x20) -
                (float)((ulong)*(undefined8 *)(param_1 + 0x138) >> 0x20),
       _UNK_0159c988 <= fVar17 * fVar17 + fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15))))))
  {
    *(undefined8 *)(param_1 + 0x108) = in_stack_ffffffffffffffa8;
    *(undefined8 *)(param_1 + 0x100) = in_stack_ffffffffffffffa0;
    *(undefined8 *)(param_1 + 0x118) = in_stack_ffffffffffffffb8;
    *(undefined8 *)(param_1 + 0x110) = uStack_50;
    *(undefined8 *)(param_1 + 0x128) = in_stack_ffffffffffffffc8;
    *(undefined8 *)(param_1 + 0x120) = in_stack_ffffffffffffffc0;
    *(undefined8 *)(param_1 + 0x138) = in_stack_ffffffffffffffd8;
    *(undefined8 *)(param_1 + 0x130) = in_stack_ffffffffffffffd0;
    if ((bRam0000000008307e48 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e73590);
      func_0x0349d694(PTR_DAT_07e73598);
      func_0x0349d694(PTR_DAT_07e735a0);
      func_0x0349d694(PTR_DAT_07e735a8);
      func_0x0349d694(PTR_DAT_07e639f0);
      func_0x0349d694(PTR_DAT_07e6c368);
      bRam0000000008307e48 = 1;
    }
    uStack_90 = 0;
    uStack_88 = 0;
    lStack_80 = 0;
    uVar9 = PaintCoat+Target_PushChanged(param_1);
    if ((uVar9 & 1) != 0) {
      if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x04d03ae0(&uStack_a8,*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
      uStack_90 = uStack_a8;
      puVar7 = PTR_DAT_07e73598;
      puVar6 = PTR_DAT_07e6c368;
      puVar5 = PTR_DAT_07e639f0;
      uVar4 = _UNK_0159d78c;
      uVar3 = _UNK_0159cf00;
      lStack_80 = lStack_98;
      uStack_a8 = 0;
      uStack_88 = puStack_a0;
      puStack_a0 = &uStack_90;
      while (uVar9 = func_0x0612bba4(&uStack_90,*(undefined8 *)puVar7), (uVar9 & 1) != 0) {
        if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar10 = *(long *)(lStack_80 + 0x10);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar9 = Object+MarshalledUnityObject_op_Implicit(lVar10,0);
        if ((uVar9 & 1) != 0) {
          lVar8 = *(long *)puVar6;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar6;
          }
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uStack_e8 = *(undefined8 *)(param_1 + 0x108);
          uStack_f0 = *(undefined8 *)(param_1 + 0x100);
          uStack_d8 = *(undefined8 *)(param_1 + 0x118);
          uStack_e0 = *(undefined8 *)(param_1 + 0x110);
          uStack_c8 = *(undefined8 *)(param_1 + 0x128);
          uStack_d0 = *(undefined8 *)(param_1 + 0x120);
          uStack_b8 = *(undefined8 *)(param_1 + 0x138);
          uStack_c0 = *(undefined8 *)(param_1 + 0x130);
          Material_SetMatrix(lVar10,*(undefined4 *)(*(long *)(lVar8 + 0xb8) + 0xb8),&uStack_f0,0);
          Material_SetVector(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),
                          *(undefined4 *)(param_1 + 0xa8),0,lVar10,
                          *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xbc),0);
          Material_SetVector(*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc),
                          *(undefined4 *)(param_1 + 0xc0),0,lVar10,
                          *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xc0),0);
          Material_SetFloat(0.5 / (float)*(int *)(param_1 + 0xc4),lVar10,
                          *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xc4),0);
          Material_SetVectorArray(lVar10,*(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 200),
                          *(undefined8 *)(param_1 + 0x140),0);
          Material_SetVector(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                          *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),lVar10,
                          *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xcc),0);
          if (*(long *)(param_1 + 0x178) != 0) {
            if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            iVar12 = *(int *)(*(long *)(param_1 + 0x60) + 0x18);
            iVar1 = *(int *)(*(long *)(param_1 + 0x178) + 0x18);
            lVar8 = *(long *)puVar6;
            if (iVar1 <= iVar12) {
              iVar12 = iVar1;
            }
            if (0x27 < iVar12) {
              iVar12 = 0x28;
            }
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x0349d814();
              lVar8 = *(long *)puVar6;
            }
            Material_SetVectorArray(lVar10,*(undefined4 *)(*(long *)(lVar8 + 0xb8) + 0xd0),
                            *(undefined8 *)(param_1 + 0x180),0);
            Material_SetVectorArray(lVar10,*(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xd4),
                            *(undefined8 *)(param_1 + 0x188),0);
            Material_SetFloat((float)iVar12,lVar10,
                            *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xd8),0);
          }
          lVar8 = *(long *)puVar6;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar6;
          }
          Material_SetFloat((float)*(int *)(param_1 + 0x148),lVar10,
                          *(undefined4 *)(*(long *)(lVar8 + 0xb8) + 0xdc),0);
          Material_SetFloat(uVar3,lVar10,*(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xe0),0);
          Material_SetVector(*(undefined4 *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x150),
                          *(undefined4 *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x158),lVar10,
                          *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xe4),0);
          uVar11 = *(undefined8 *)(param_1 + 0x30);
          uVar2 = *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xe8);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar9 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
          uVar13 = uVar4;
          if ((uVar9 & 1) != 0) {
            lVar8 = *(long *)puVar6;
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x0349d814(uVar4);
              lVar8 = *(long *)puVar6;
            }
            uVar13 = *(undefined4 *)
                      (&UNK_015a2ba0 +
                      (ulong)(*(char *)(*(long *)(lVar8 + 0xb8) + 0x88) == '\0') * 4);
          }
          Material_SetFloat(uVar13,lVar10,uVar2,0);
        }
      }
      func_0x0612bba0(&uStack_90,*(undefined8 *)PTR_DAT_07e73590);
    }
    return;
  }
  return;
}
//## PaintCoat+Target.GroupOf :: public int GroupOf(Renderer r) { }
undefined4 PaintCoat+Target_GroupOf(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined4 uStack_24;
  
  if ((bRam0000000008307e39 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73628);
    bRam0000000008307e39 = 1;
  }
  uStack_24 = 0;
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x05f71740(*(long *)(param_1 + 0x88),param_2,&uStack_24,
                          *(undefined8 *)PTR_DAT_07e73628);
  if ((uVar1 & 1) == 0) {
    uStack_24 = 0;
  }
  return uStack_24;
}
//## PaintCoat+Target.Grow :: private void Grow() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Grow(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  float fStack_a4;
  
  if ((bRam0000000008307e3e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73688);
    func_0x0349d694(PTR_DAT_07e73690);
    func_0x0349d694(PTR_DAT_07e73698);
    bRam0000000008307e3e = 1;
  }
  puVar7 = PTR_DAT_07e73698;
  puVar6 = PTR_DAT_07e73688;
  fVar5 = _UNK_0159d5b8;
  uVar4 = _UNK_0159c860;
  lVar14 = *(long *)(param_1 + 0x1e8);
  if (lVar14 != 0) {
    if (*(int *)(lVar14 + 0x18) == 0) {
      return;
    }
    lVar17 = *(long *)(param_1 + 200);
    iVar15 = 0;
    do {
      if (*(int *)(lVar14 + 0x18) <= iVar15) {
        return;
      }
      func_0x04c1ee6c(&iStack_c8,lVar14,iVar15,*(undefined8 *)puVar7);
      uVar13 = uStack_ac;
      uVar12 = uStack_b0;
      uVar11 = uStack_b4;
      uVar10 = uStack_b8;
      uVar9 = uStack_c0;
      uVar8 = uStack_c4;
      iVar16 = iVar15;
      if (fStack_a8 <= *(float *)(param_1 + 0xf8)) {
        fVar19 = 1.0;
        if (0.0 < fStack_a4) {
          fVar18 = (*(float *)(param_1 + 0xf8) - fStack_a8) / fStack_a4;
          fVar20 = 1.0;
          if (fVar18 <= 1.0) {
            fVar20 = fVar18;
          }
          fVar19 = 0.0;
          if (0.0 <= fVar18) {
            fVar19 = fVar20;
          }
        }
        if (lVar17 == 0) break;
        iVar3 = iStack_c8 / 3;
        iVar2 = iStack_c8 % 3;
        fVar19 = 1.0 - (1.0 - fVar19) * (1.0 - fVar19);
        fVar20 = fStack_bc * fVar19;
        Canvas2D+<>c__DisplayClass73_0_Save(lVar17,0);
        iVar1 = *(int *)(param_1 + 0xc4);
        Canvas2D+<>c__DisplayClass73_0_ClipRect((float)(iVar1 * iVar2),(float)(iVar1 * iVar3),(float)iVar1,(float)iVar1,
                        lVar17,0);
        *(undefined8 *)(lVar17 + 0x18) = 0x3f800000;
        Canvas2D+<>c__DisplayClass73_0_Fill(uVar10,uVar11,uVar12,uVar13,lVar17,0);
        Canvas2D+<>c__DisplayClass73_0_BeginPath(lVar17,0);
        Canvas2D+<>c__DisplayClass73_0_Arc(uVar8,uVar9,fVar20 * fVar5,0,uVar4,lVar17,0);
        Canvas2D+<>c__DisplayClass73_0_FillPath(lVar17,0);
        Canvas2D+<>c__DisplayClass73_0_Restore(lVar17,0);
        *(undefined2 *)(param_1 + 0xe0) = 0x101;
        if (1.0 <= fVar19) {
          if (*(long *)(param_1 + 0x1e8) == 0) break;
          iVar16 = iVar15 + -1;
          func_0x04c20dd0(*(long *)(param_1 + 0x1e8),iVar15,*(undefined8 *)puVar6);
        }
      }
      lVar14 = *(long *)(param_1 + 0x1e8);
      iVar15 = iVar16 + 1;
    } while (lVar14 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Hsl :: private static ValueTuple<Single, Single, Single> Hsl(Color c) { }
undefined4 PaintCoat+Target_Hsl(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  if ((bRam0000000008307e23 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68620);
    bRam0000000008307e23 = 1;
  }
  fVar4 = param_2;
  if (param_2 == param_3 || param_3 > param_2) {
    fVar4 = param_3;
  }
  fVar1 = param_2;
  if (param_3 <= param_2) {
    fVar1 = param_3;
  }
  fVar3 = param_1;
  if (param_1 <= fVar4) {
    fVar3 = fVar4;
  }
  fVar2 = 0.0;
  fVar4 = param_1;
  if (fVar1 <= param_1) {
    fVar4 = fVar1;
  }
  fVar1 = 0.0;
  if (fVar4 != fVar3) {
    fVar1 = fVar3 - fVar4;
    fVar2 = (2.0 - fVar3) - fVar4;
    if ((fVar4 + fVar3) * 0.5 <= 0.5) {
      fVar2 = fVar4 + fVar3;
    }
    if (fVar3 == param_1) {
      fVar4 = (param_2 - param_3) / fVar1;
      fVar5 = 6.0;
      if (param_3 <= param_2) {
        fVar5 = 0.0;
      }
    }
    else {
      fVar4 = 4.0;
      if (fVar3 == param_2) {
        fVar4 = 2.0;
      }
      fVar5 = (param_1 - param_2) / fVar1;
      if (fVar3 == param_2) {
        fVar5 = (param_3 - param_1) / fVar1;
      }
    }
    fVar1 = fVar1 / fVar2;
    fVar2 = (fVar5 + fVar4) / 6.0;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x057facb4(fVar2,fVar1,&uStack_40,*(undefined8 *)PTR_DAT_07e68620);
  return (undefined4)uStack_40;
}
//## PaintCoat+Target.HueGap :: private static float HueGap(float a, float b) { }
float PaintCoat+Target_HueGap(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)func_0x07a3c3c0(ABS(param_1 - param_2),0x3f800000);
  if (1.0 - fVar1 <= fVar1) {
    fVar1 = 1.0 - fVar1;
  }
  return fVar1;
}
//## PaintCoat+Target.Hyp :: private static float Hyp(float a, float b) { }
float PaintCoat+Target_Hyp(float param_1,float param_2)

{
  return SQRT(param_1 * param_1 + param_2 * param_2);
}
//## PaintCoat+Target.Kept :: private static int Kept(Dictionary<ValueTuple`3<Int32, Int32, Int32>, List`1<Int32>> g, List<Sample> keep, Vector3 at, int side) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
PaintCoat+Target_Kept(float param_1,float param_2,float param_3,long param_4,long param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar17;
  int iVar16;
  undefined1 auVar18 [12];
  undefined8 uStack_e0;
  float fStack_d8;
  undefined4 uStack_d4;
  ulong uStack_d0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  long lStack_88;
  
  if ((bRam0000000008307e34 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69498);
    func_0x0349d694(PTR_DAT_07e735f0);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e66e98);
    bRam0000000008307e34 = 1;
  }
  uStack_90 = 0;
  lStack_88 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  if (param_4 == 0) {
LAB_03865e70:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar8 = func_0x05dd8938(param_4,*(undefined8 *)PTR_DAT_07e735f0);
  if (iVar8 != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    auVar18 = PaintCoat+Target_Cell(param_1,param_2,param_3,_UNK_0159db8c);
    puVar7 = PTR_DAT_07e735e8;
    puVar6 = PTR_DAT_07e65128;
    fVar5 = _UNK_0159d8d0;
    iVar11 = auVar18._0_4_ + -1;
    iVar8 = auVar18._0_4_ + 1;
    if (iVar11 <= iVar8) {
      iVar3 = auVar18._8_4_ + -1;
      iVar1 = auVar18._8_4_ + 1;
      iVar15 = 0x7fffffff;
      iVar14 = 0x7fffffff;
      iVar4 = auVar18._4_4_ + -1;
      iVar2 = auVar18._4_4_ + 1;
      do {
        if (iVar4 <= iVar2) {
          iVar12 = iVar4;
          do {
            iVar13 = iVar3;
            iVar16 = iVar14;
            iVar17 = iVar15;
            if (iVar3 <= iVar1) {
LAB_03865c70:
              fStack_d8 = 0.0;
              uStack_e0 = 0;
              func_0x057c98c4(&uStack_e0,iVar11,iVar12,iVar13,*(undefined8 *)PTR_DAT_07e66e98);
              uVar9 = func_0x05dda810(param_4,uStack_e0,fStack_d8,&lStack_88,
                                      *(undefined8 *)PTR_DAT_07e69498);
              if ((uVar9 & 1) == 0) {
                iVar15 = iVar17;
                iVar14 = iVar17;
                goto LAB_03865da8;
              }
              if (lStack_88 != 0) {
                func_0x04cbfa90(&uStack_e0,lStack_88,*(undefined8 *)PTR_DAT_07e65138);
                uStack_98 = CONCAT44(uStack_d4,fStack_d8);
                uStack_90 = uStack_d0;
                puStack_a8 = &uStack_a0;
                uStack_a0 = uStack_e0;
                uStack_b0 = 0;
LAB_03865cf4:
                do {
                  uVar10 = func_0x06120ef4(&uStack_a0,*(undefined8 *)puVar6);
                  uVar9 = uStack_90;
                  if ((uVar10 & 1) == 0) goto LAB_03865d90;
                  iVar15 = (int)uStack_90;
                  if ((int)uStack_90 < iVar16) {
                    if (param_6 < 0) {
                      if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                    }
                    else {
                      if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      func_0x04ea0120(&uStack_e0,param_5,uStack_90 & 0xffffffff,
                                      *(undefined8 *)puVar7);
                      if (iStack_b8 != param_6) goto LAB_03865cf4;
                    }
                    func_0x04ea0120(&uStack_e0,param_5,uVar9 & 0xffffffff,*(undefined8 *)puVar7);
                    if (((float)uStack_e0 - param_1) * ((float)uStack_e0 - param_1) +
                        (uStack_e0._4_4_ - param_2) * (uStack_e0._4_4_ - param_2) +
                        (fStack_d8 - param_3) * (fStack_d8 - param_3) < fVar5) {
                      iVar17 = iVar15;
                      iVar16 = iVar15;
                    }
                  }
                } while( true );
              }
              goto LAB_03865e70;
            }
LAB_03865c58:
            iVar12 = iVar12 + 1;
          } while (iVar12 <= iVar2);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 <= iVar8);
      if (iVar14 != 0x7fffffff) {
        if (param_5 != 0) {
          func_0x04ea0120(&uStack_e0,param_5,iVar14,*(undefined8 *)puVar7);
          return uStack_bc;
        }
        goto LAB_03865e70;
      }
    }
  }
  return 0xffffffff;
LAB_03865d90:
  func_0x06120ef0(&uStack_a0,*(undefined8 *)PTR_DAT_07e65120);
  iVar15 = iVar17;
  iVar14 = iVar16;
LAB_03865da8:
  iVar13 = iVar13 + 1;
  iVar17 = iVar14;
  if (iVar1 < iVar13) goto LAB_03865c58;
  goto LAB_03865c70;
}
//## PaintCoat+Target.KeptGrid :: private static Dictionary<ValueTuple`3<Int32, Int32, Int32>, List`1<Int32>> KeptGrid(List<Sample> keep) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long PaintCoat+Target_KeptGrid(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_94;
  long lStack_88;
  
  puVar4 = PTR_DAT_07e694b0;
  puVar3 = PTR_DAT_07e694a0;
  if ((bRam0000000008307e33 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69498);
    func_0x0349d694(PTR_DAT_07e694a0);
    func_0x0349d694(PTR_DAT_07e694a8);
    func_0x0349d694(PTR_DAT_07e694b0);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e33 = 1;
  }
  lStack_88 = 0;
  lVar11 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x05dd7ee0(lVar11,*(undefined8 *)puVar3);
  puVar7 = PTR_DAT_07e735e8;
  puVar6 = PTR_DAT_07e6c368;
  puVar5 = PTR_DAT_07e694a8;
  puVar4 = PTR_DAT_07e69498;
  puVar3 = PTR_DAT_07e66708;
  uVar2 = _UNK_0159db8c;
  if (param_1 == 0) {
LAB_038655e0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar15 = 0;
    do {
      func_0x04ea0120(&uStack_b8,param_1,iVar15,*(undefined8 *)puVar7);
      if (-1 < iStack_94) {
        func_0x04ea0120(&uStack_b8,param_1,iVar15,*(undefined8 *)puVar7);
        uVar10 = uStack_b0;
        uVar9 = uStack_b4;
        uVar8 = uStack_b8;
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        auVar16 = PaintCoat+Target_Cell(uVar8,uVar9,uVar10,uVar2);
        if (lVar11 == 0) goto LAB_038655e0;
        uVar12 = func_0x05dda810(lVar11,auVar16._0_8_,auVar16._8_8_ & 0xffffffff,&lStack_88,
                                 *(undefined8 *)puVar4);
        if ((uVar12 & 1) == 0) {
          lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
          func_0x04cbe634(lVar13,*(undefined8 *)PTR_DAT_07e66850);
          lStack_88 = lVar13;
          func_0x05dd8ca0(lVar11,auVar16._0_8_,auVar16._8_8_ & 0xffffffff,lVar13,
                          *(undefined8 *)puVar5);
        }
        if (lStack_88 == 0) goto LAB_038655e0;
        lVar13 = *(long *)(lStack_88 + 0x10);
        lVar14 = *(long *)puVar3;
        *(int *)(lStack_88 + 0x1c) = *(int *)(lStack_88 + 0x1c) + 1;
        if (lVar13 == 0) goto LAB_038655e0;
        uVar1 = *(uint *)(lStack_88 + 0x18);
        if (uVar1 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lStack_88 + 0x18) = uVar1 + 1;
          *(int *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = iVar15;
        }
        else {
          func_0x04cbeec4(lStack_88,iVar15,
                          *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < *(int *)(param_1 + 0x18));
  }
  return lVar11;
}
//## PaintCoat+Target.Lift :: public void Lift() { }
void PaintCoat+Target_Lift(long param_1)

{
  *(undefined8 *)(param_1 + 0xe8) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0xe8),0);
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  return;
}
//## PaintCoat+Target.Lin :: private static Color Lin(Material m) { }
undefined4 PaintCoat+Target_Lin(undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = PTR_DAT_07e66e80;
  if ((bRam0000000008307e1f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e80);
    bRam0000000008307e1f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = Material_HasProperty(param_3,**(undefined4 **)(*(long *)puVar1 + 0xb8),0);
  uVar4 = 0x3f800000;
  uVar5 = 0x3f800000;
  if ((uVar2 & 1) != 0) {
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    Material_GetColor(param_3,**(undefined4 **)(lVar3 + 0xb8),0);
    uVar4 = Mathf_GammaToLinearSpace(0);
    Mathf_GammaToLinearSpace(param_2,0);
    Mathf_GammaToLinearSpace(uVar5,0);
  }
  return uVar4;
}
//## PaintCoat+Target.LoadStroke :: private void LoadStroke(Stroke s) { }
void PaintCoat+Target_LoadStroke(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,long param_6)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  
  puVar3 = PTR_DAT_07e73600;
  if ((bRam0000000008307e38 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73608);
    func_0x0349d694(PTR_DAT_07e6db68);
    func_0x0349d694(PTR_DAT_07e73610);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e73618);
    func_0x0349d694(PTR_DAT_07e73620);
    func_0x0349d694(PTR_DAT_07e73600);
    bRam0000000008307e38 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar3);
  PaintCoat+<>c__DisplayClass114_0_<>c__DisplayClass114_0(lVar9,0);
  if (param_6 != 0) {
    uVar1 = *(uint *)(param_5 + 0x4c);
    lVar12 = *(long *)(param_5 + 0x60);
    *(uint *)(param_6 + 0x50) = uVar1;
    puVar8 = PTR_DAT_07e73620;
    puVar7 = PTR_DAT_07e73618;
    puVar6 = PTR_DAT_07e73610;
    puVar5 = PTR_DAT_07e73608;
    puVar4 = PTR_DAT_07e6db68;
    puVar3 = PTR_DAT_07e65220;
    if (lVar12 != 0) {
      if (*(uint *)(lVar12 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (lVar9 != 0) {
        uVar14 = *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20);
        iVar2 = *(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4);
        *(undefined4 *)(lVar9 + 0x10) = uVar14;
        if (iVar2 == 0) {
          func_0x0349d814();
        }
        uVar14 = PaintCoat+Target_Shade(0x3f800000,uVar14);
        uVar10 = *(undefined8 *)puVar3;
        *(undefined4 *)(param_6 + 0x54) = uVar14;
        *(undefined4 *)(param_6 + 0x58) = param_2;
        *(undefined4 *)(param_6 + 0x5c) = param_3;
        *(undefined4 *)(param_6 + 0x60) = param_4;
        uVar10 = func_0x0349d784(uVar10,4);
        RuntimeHelpers_InitializeArray(uVar10,*(undefined8 *)puVar7,0);
        uVar11 = func_0x0349d930(*(undefined8 *)puVar6);
        func_0x0483a814(uVar11,lVar9,*(undefined8 *)puVar8,0);
        uVar10 = func_0x0447ff84(uVar10,uVar11,*(undefined8 *)puVar5);
        uVar10 = func_0x0449072c(uVar10,*(undefined8 *)puVar4);
        puVar13 = (undefined8 *)(param_6 + 0x68);
        *puVar13 = uVar10;
        if (iRam0000000008537d10 != 0) {
          func_0x035bfd70(1L << ((ulong)puVar13 >> 0xc & 0x3f),
                          ((ulong)puVar13 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.MainColour :: public static Material MainColour(Transform root, Material prefer) { }
/* WARNING: Removing unreachable block (ram,0x0385ec48) */
/* WARNING: Removing unreachable block (ram,0x0385ef28) */
/* WARNING: Removing unreachable block (ram,0x0385ece4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 PaintCoat+Target_MainColour(long param_1,undefined8 param_2)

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
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar29;
  ulong uVar28;
  ulong uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  long lStack_148;
  undefined8 *puStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  float fStack_128;
  float fStack_124;
  undefined8 uStack_120;
  undefined8 *puStack_118;
  undefined8 uStack_110;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long lStack_d0;
  undefined8 uStack_c8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined8 uStack_98;
  
  puVar1 = PTR_DAT_07e73298;
  if ((bRam0000000008307e29 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6d240);
    func_0x0349d694(PTR_DAT_07e732a0);
    func_0x0349d694(PTR_DAT_07e73210);
    func_0x0349d694(PTR_DAT_07e73218);
    func_0x0349d694(PTR_DAT_07e732a8);
    func_0x0349d694(PTR_DAT_07e732b0);
    func_0x0349d694(PTR_DAT_07e73220);
    func_0x0349d694(PTR_DAT_07e73228);
    func_0x0349d694(PTR_DAT_07e6f298);
    func_0x0349d694(PTR_DAT_07e732b8);
    func_0x0349d694(PTR_DAT_07e6bc98);
    func_0x0349d694(PTR_DAT_07e70128);
    func_0x0349d694(PTR_DAT_07e6bca0);
    func_0x0349d694(PTR_DAT_07e666c0);
    func_0x0349d694(PTR_DAT_07e732c0);
    func_0x0349d694(PTR_DAT_07e666c8);
    func_0x0349d694(PTR_DAT_07e732c8);
    func_0x0349d694(PTR_DAT_07e732d0);
    func_0x0349d694(PTR_DAT_07e666e0);
    func_0x0349d694(PTR_DAT_07e732d8);
    func_0x0349d694(PTR_DAT_07e68b98);
    func_0x0349d694(PTR_DAT_07e6bca8);
    func_0x0349d694(PTR_DAT_07e732e0);
    func_0x0349d694(PTR_DAT_07e66728);
    func_0x0349d694(PTR_DAT_07e66730);
    func_0x0349d694(PTR_DAT_07e66738);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e732e8);
    func_0x0349d694(PTR_DAT_07e732f0);
    func_0x0349d694(PTR_DAT_07e732f8);
    func_0x0349d694(PTR_DAT_07e73298);
    func_0x0349d694(PTR_DAT_07e73280);
    bRam0000000008307e29 = 1;
  }
  uStack_c8 = 0;
  fStack_c0 = 0.0;
  fStack_bc = 0.0;
  fStack_b8 = 0.0;
  fStack_b4 = 0.0;
  uStack_98 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  lStack_d0 = 0;
  uStack_100 = 0;
  puStack_f8 = (undefined8 *)0x0;
  uStack_f0 = 0;
  uStack_120 = 0;
  puStack_118 = (undefined8 *)0x0;
  uStack_110 = 0;
  lVar10 = func_0x0349d930(*(undefined8 *)puVar1);
  PaintCoat+<>c__DisplayClass73_0_<>c__DisplayClass73_0(lVar10,0);
  if (lVar10 != 0) {
    puVar19 = (undefined8 *)(lVar10 + 0x10);
    *puVar19 = param_2;
    func_0x0349d638(puVar19,param_2);
    puVar1 = PTR_DAT_07e73280;
    if (param_1 != 0) {
      uVar11 = Component_GetComponentsInChildren(param_1,*(undefined8 *)PTR_DAT_07e6d240);
      lVar15 = *(long *)puVar1;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x0349d814(lVar15);
        lVar15 = *(long *)puVar1;
      }
      puVar3 = PTR_DAT_07e6bca0;
      puVar2 = PTR_DAT_07e6bc98;
      puVar16 = *(undefined8 **)(lVar15 + 0xb8);
      lVar17 = puVar16[4];
      if (lVar17 == 0) {
        if (*(int *)(lVar15 + 0xe4) == 0) {
          func_0x0349d814(lVar15);
          puVar16 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar18 = *puVar16;
        lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bca8);
        func_0x04834748(lVar17,uVar18,*(undefined8 *)PTR_DAT_07e732e8,0);
        plVar12 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
        *plVar12 = lVar17;
        func_0x0349d638(plVar12,lVar17);
      }
      uVar11 = func_0x04499d98(uVar11,lVar17,*(undefined8 *)puVar3);
      lVar15 = func_0x04494e5c(uVar11,*(undefined8 *)puVar2);
      if (lVar15 != 0) {
        if (*(int *)(lVar15 + 0x18) == 0) {
          return 0;
        }
        lVar17 = func_0x04d02c1c(lVar15,0,*(undefined8 *)PTR_DAT_07e66738);
        puVar9 = PTR_DAT_07e732e0;
        puVar8 = PTR_DAT_07e732c8;
        puVar7 = PTR_DAT_07e732a8;
        puVar6 = PTR_DAT_07e73220;
        puVar5 = PTR_DAT_07e73218;
        puVar4 = PTR_DAT_07e6c368;
        puVar3 = PTR_DAT_07e66728;
        puVar2 = PTR_DAT_07e666c8;
        puVar1 = PTR_DAT_07e666c0;
        if (lVar17 != 0) {
          Renderer_164(&uStack_138,lVar17,0);
          fVar26 = fStack_124;
          fVar25 = fStack_128;
          fVar27 = uStack_130._4_4_;
          fVar21 = (float)uStack_130;
          uVar11 = uStack_138;
          func_0x04d03ae0(&uStack_138,lVar15,*(undefined8 *)puVar3);
          lStack_d0 = CONCAT44(fStack_124,fStack_128);
          puStack_140 = &uStack_e0;
          uStack_e0 = uStack_138;
          lStack_148 = 0;
          while (uVar13 = func_0x0612bba4(&uStack_e0,*(undefined8 *)puVar2), (uVar13 & 1) != 0) {
            if (lStack_d0 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            Renderer_164(&uStack_138,lStack_d0,0);
            fVar31 = fVar27 + (float)uVar11;
            fVar29 = (float)((ulong)uVar11 >> 0x20);
            fVar32 = fVar25 + fVar29;
            fVar22 = (float)uStack_130 - fStack_124;
            fVar27 = (float)uVar11 - fVar27;
            fVar29 = fVar29 - fVar25;
            uVar28 = CONCAT44(fVar29,fVar27);
            fVar33 = (float)uStack_138 - uStack_130._4_4_;
            fVar24 = (float)((ulong)uStack_138 >> 0x20);
            fVar34 = fVar24 - fStack_128;
            fVar20 = (float)uStack_130 + fStack_124;
            fVar23 = (float)uStack_138 + uStack_130._4_4_;
            fVar24 = fVar24 + fStack_128;
            uVar13 = CONCAT44(fVar24,fVar23);
            fVar25 = fVar21 - fVar26;
            if (fVar22 <= fVar21 - fVar26) {
              fVar25 = fVar22;
            }
            uVar28 = uVar28 ^ (uVar28 ^ CONCAT44(fVar34,fVar33)) &
                              ~CONCAT44(-(uint)(fVar29 < fVar34),-(uint)(fVar27 < fVar33));
            fVar27 = fVar26 + fVar21;
            if (fVar26 + fVar21 <= fVar22) {
              fVar27 = fVar22;
            }
            uVar30 = CONCAT44(fVar34,fVar33) ^
                     (CONCAT44(fVar34,fVar33) ^ CONCAT44(fVar32,fVar31)) &
                     CONCAT44(-(uint)(fVar34 < fVar32),-(uint)(fVar33 < fVar31));
            fVar22 = (float)uVar28;
            fVar31 = (float)(uVar28 >> 0x20);
            fVar27 = (fVar27 - fVar25) * 0.5;
            fVar29 = ((float)uVar30 - fVar22) * 0.5;
            fVar32 = ((float)(uVar30 >> 0x20) - fVar31) * 0.5;
            fVar22 = fVar22 + fVar29;
            fVar31 = fVar31 + fVar32;
            fVar21 = (fVar25 + fVar27) - fVar27;
            fVar27 = fVar27 + fVar25 + fVar27;
            fVar25 = fVar22 - fVar29;
            fVar26 = fVar31 - fVar32;
            fVar29 = fVar29 + fVar22;
            fVar32 = fVar32 + fVar31;
            if (fVar20 <= fVar21) {
              fVar21 = fVar20;
            }
            if (fVar27 <= fVar20) {
              fVar27 = fVar20;
            }
            uVar28 = uVar13 ^ (uVar13 ^ CONCAT44(fVar26,fVar25)) &
                              CONCAT44(-(uint)(fVar26 < fVar24),-(uint)(fVar25 < fVar23));
            uVar13 = uVar13 ^ (uVar13 ^ CONCAT44(fVar32,fVar29)) &
                              CONCAT44(-(uint)(fVar24 < fVar32),-(uint)(fVar23 < fVar29));
            fVar20 = (float)uVar28;
            fVar22 = (float)(uVar28 >> 0x20);
            fVar26 = (fVar27 - fVar21) * 0.5;
            fVar27 = ((float)uVar13 - fVar20) * 0.5;
            fVar25 = ((float)(uVar13 >> 0x20) - fVar22) * 0.5;
            fVar21 = fVar21 + fVar26;
            uVar11 = CONCAT44(fVar22 + fVar25,fVar20 + fVar27);
          }
          func_0x0612bba0(&uStack_e0,*(undefined8 *)puVar1);
          fVar23 = (fVar26 + fVar26) * _UNK_0159d7a8;
          fVar20 = (fVar27 + fVar27) * -0.1;
          fVar22 = (fVar25 + fVar25) * -0.1;
          fStack_bc = (fVar27 + fVar27 + fVar20 + fVar20) * 0.5;
          fStack_b8 = (fVar25 + fVar25 + fVar22 + fVar22) * 0.5;
          fStack_b4 = (fVar26 + fVar26 + fVar23 + fVar23) * 0.5;
          uStack_c8 = uVar11;
          fStack_c0 = fVar21;
          lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73228);
          func_0x05fa8d28(lVar17,*(undefined8 *)puVar5);
          func_0x04d03ae0(&uStack_138,lVar15,*(undefined8 *)puVar3);
          lStack_d0 = CONCAT44(fStack_124,fStack_128);
          uStack_d8 = CONCAT44(uStack_130._4_4_,(float)uStack_130);
          puStack_140 = &uStack_e0;
          uStack_e0 = uStack_138;
          lStack_148 = 0;
LAB_0385e9e4:
          do {
            uVar13 = func_0x0612bba4(&uStack_e0,*(undefined8 *)puVar2);
            lVar15 = lStack_d0;
            if ((uVar13 & 1) == 0) goto LAB_0385eaec;
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar11 = PaintCoat+Target_OneMat(lVar15);
            uVar13 = PaintCoat+Target_Paintable();
            if ((uVar13 & 1) != 0) {
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              Renderer_164(&uStack_138,lVar15,0);
              fVar22 = fStack_124;
              fVar20 = fStack_128;
              fVar26 = uStack_130._4_4_;
              fVar25 = (float)uStack_130;
              fVar21 = (float)uStack_138;
              fVar27 = uStack_138._4_4_;
              fStack_a4 = (float)uStack_130 - fStack_124;
              fStack_ac = (float)uStack_138 - uStack_130._4_4_;
              fStack_a8 = uStack_138._4_4_ - fStack_128;
              uVar13 = Bounds_Internal_Contains(&uStack_c8,&fStack_ac,0);
              if ((uVar13 & 1) != 0) {
                fStack_ac = fVar21 + fVar26;
                fStack_a8 = fVar27 + fVar20;
                fStack_a4 = fVar25 + fVar22;
                uVar13 = Bounds_Internal_Contains(&uStack_c8,&fStack_ac,0);
                if ((uVar13 & 1) != 0) goto LAB_0385e9e4;
              }
              if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar13 = func_0x05fab5f0(lVar17,uVar11,&uStack_98,*(undefined8 *)PTR_DAT_07e73210);
              fVar21 = (float)uStack_98;
              if ((uVar13 & 1) == 0) {
                fVar21 = 0.0;
              }
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar27 = (float)PaintCoat+Target_AreaOf(lVar15);
              func_0x05fa9aa8(fVar21 + fVar27,lVar17,uVar11,*(undefined8 *)puVar6);
            }
          } while( true );
        }
      }
    }
  }
LAB_0385ef40:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
LAB_0385eaec:
  func_0x0612bba0(&uStack_e0,*(undefined8 *)puVar1);
  lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73228);
  func_0x05fa8d28(lVar15,*(undefined8 *)puVar5);
  plVar12 = (long *)(lVar10 + 0x18);
  *plVar12 = lVar15;
  func_0x0349d638(plVar12,lVar15);
  if (lVar17 != 0) {
    lVar15 = func_0x05fa9784(lVar17,*(undefined8 *)PTR_DAT_07e732b0);
    if (lVar15 != 0) {
      func_0x04a69d5c(&uStack_138,lVar15,*(undefined8 *)puVar9);
      fVar21 = _UNK_0159d278;
      uStack_f0 = CONCAT44(fStack_124,fStack_128);
      puStack_f8 = (undefined8 *)CONCAT44(uStack_130._4_4_,(float)uStack_130);
      puStack_140 = &uStack_100;
      uStack_100 = uStack_138;
      lStack_148 = 0;
      uVar11 = 0;
      fVar27 = 0.0;
      uStack_130 = puStack_f8;
      do {
        fVar25 = fVar27;
        uVar18 = uVar11;
        do {
          uVar13 = func_0x061ca680(&uStack_100,*(undefined8 *)puVar8);
          uVar11 = uStack_f0;
          lVar15 = lStack_148;
          if ((uVar13 & 1) == 0) {
            func_0x061ca67c(puStack_140,*(undefined8 *)PTR_DAT_07e732c0);
            puVar1 = PTR_DAT_07e639f0;
            if (lVar15 != 0) {
              uVar11 = func_0x0349d938(lVar15);
              func_0x03044de8(&lStack_148);
              func_0x035bfffc(uVar11);
                    /* WARNING: Subroutine does not return */
              FUN_03044590();
            }
            uVar11 = *puVar19;
            if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
            if ((uVar13 & 1) != 0) {
              if (*plVar12 == 0) goto LAB_0385ef40;
              uVar13 = func_0x05fab5f0(*plVar12,*puVar19,(long)&uStack_98 + 4,
                                       *(undefined8 *)PTR_DAT_07e73210);
              if (((uVar13 & 1) != 0) && (fVar25 * _UNK_0159ccd4 <= uStack_98._4_4_)) {
                return *puVar19;
              }
            }
            uVar11 = *puVar19;
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
            if ((uVar13 & 1) != 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
              if ((uVar13 & 1) != 0) {
                if (*plVar12 == 0) goto LAB_0385ef40;
                uVar13 = func_0x05fa9cb4(*plVar12,*puVar19,*(undefined8 *)PTR_DAT_07e732a0);
                if ((uVar13 & 1) == 0) {
                  if (*plVar12 == 0) goto LAB_0385ef40;
                  uVar11 = func_0x05fa9784(*plVar12,*(undefined8 *)PTR_DAT_07e732b0);
                  uVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68b98);
                  func_0x04834748(uVar14,lVar10,*(undefined8 *)PTR_DAT_07e732f0,0);
                  uVar11 = func_0x04499d98(uVar11,uVar14,*(undefined8 *)PTR_DAT_07e70128);
                  uVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e732d8);
                  func_0x04835e94(uVar14,lVar10,*(undefined8 *)PTR_DAT_07e732f8,0);
                  uVar11 = func_0x0446d904(uVar11,uVar14,*(undefined8 *)PTR_DAT_07e732b8);
                  uVar11 = func_0x044663d8(uVar11,*(undefined8 *)PTR_DAT_07e6f298);
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)puVar1);
                  }
                  uVar13 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
                  if ((uVar13 & 1) != 0) {
                    if (*plVar12 == 0) goto LAB_0385ef40;
                    fVar21 = (float)func_0x05fa9a3c(*plVar12,uVar11,*(undefined8 *)puVar7);
                    if (fVar25 * _UNK_0159ccd4 <= fVar21) {
                      return uVar11;
                    }
                  }
                }
              }
            }
            return uVar18;
          }
          lVar15 = func_0x05fa9784(lVar17,*(undefined8 *)PTR_DAT_07e732b0);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x04a69d5c(&uStack_138,lVar15,*(undefined8 *)puVar9);
          uStack_120 = uStack_138;
          puStack_118 = uStack_130;
          uStack_110 = CONCAT44(fStack_124,fStack_128);
          fVar27 = 0.0;
          uStack_138 = 0;
          uStack_130 = &uStack_120;
          while( true ) {
            uVar13 = func_0x061ca680(&uStack_120,*(undefined8 *)puVar8);
            uVar14 = uStack_110;
            if ((uVar13 & 1) == 0) break;
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar13 = PaintCoat+Target_SameColour(uVar14,uVar11);
            if ((uVar13 & 1) != 0) {
              fVar26 = (float)func_0x05fa9a3c(lVar17,uVar14,*(undefined8 *)puVar7);
              fVar27 = fVar27 + fVar26;
            }
          }
          func_0x061ca67c(&uStack_120,*(undefined8 *)PTR_DAT_07e732c0);
          fVar26 = (float)func_0x05fa9a3c(lVar17,uVar11,*(undefined8 *)puVar7);
          if (*plVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          fVar27 = fVar27 + fVar26 * fVar21;
          func_0x05fa9aa8(fVar27,*plVar12,uVar11,*(undefined8 *)puVar6);
        } while (fVar27 <= fVar25);
      } while( true );
    }
  }
  goto LAB_0385ef40;
}
//## PaintCoat+Target.Metal :: private static float Metal(Material m) { }
undefined1  [16] PaintCoat+Target_Metal(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  puVar2 = PTR_DAT_07e66e80;
  if ((bRam0000000008307e22 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e80);
    bRam0000000008307e22 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = Material_HasProperty(param_1,*(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10),0);
  if ((uVar3 & 1) == 0) {
    return ZEXT816(0);
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  uVar1 = *(undefined4 *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if ((bRam000000000831af01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f017a0,uVar1,0);
    func_0x0349d694(PTR_DAT_07e66588);
    bRam000000000831af01 = 1;
  }
  puVar2 = PTR_DAT_07e66588;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == 0) {
    ThrowHelper_ThrowNullReferenceException(param_1,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (pcRam000000000831b040 == (code *)0x0) {
    pcRam000000000831b040 = (code *)func_0x0349d650(&UNK_0156b675);
  }
                    /* WARNING: Could not recover jumptable at 0x073bc0d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  auVar5 = (*pcRam000000000831b040)(lVar4,uVar1);
  return auVar5;
}
//## PaintCoat+Target.Mine :: public bool Mine(Renderer r) { }
uint PaintCoat+Target_Mine(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e1e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e666e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e1e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = func_0x048c6164(*(long *)(param_1 + 0x38),param_2,*(undefined8 *)PTR_DAT_07e666e8);
    if ((uVar3 & 1) == 0) {
      uVar4 = *(undefined8 *)(param_1 + 0x30);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
      uVar2 = uVar2 ^ 1;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2 & 1;
}
//## PaintCoat+Target.MostDrySide :: public string MostDrySide() { }
undefined8 PaintCoat+Target_MostDrySide(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  puVar3 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e52 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e736d8);
    func_0x0349d694(PTR_DAT_07e736e0);
    func_0x0349d694(PTR_DAT_07e736e8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e736f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e52 = 1;
  }
  lVar5 = *(long *)puVar3;
  puStack_78 = (undefined8 *)0x0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  lStack_50 = 0;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_07e65210;
  if (**(long **)(lVar5 + 0xb8) != 0) {
    lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,
                            *(undefined4 *)(**(long **)(lVar5 + 0xb8) + 0x18));
    if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
      lVar6 = func_0x0349d784(*(undefined8 *)puVar2,
                              *(undefined4 *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x18));
      puVar4 = PTR_DAT_07e736e0;
      puVar2 = PTR_DAT_07e736d8;
      if (*(long *)(param_1 + 0x90) != 0) {
        func_0x04ea1290(&uStack_c0,*(long *)(param_1 + 0x90),*(undefined8 *)PTR_DAT_07e736f0);
        uStack_80 = uStack_c0;
        uStack_c0 = 0;
        puStack_78 = puStack_b8;
        uStack_68 = uStack_a8;
        uStack_70 = uStack_b0;
        uStack_58 = uStack_98;
        uStack_60 = uStack_a0;
        uStack_48 = uStack_88;
        lStack_50 = lStack_90;
        puStack_b8 = &uStack_80;
        while (uVar7 = func_0x061661cc(&uStack_80,*(undefined8 *)puVar4), (uVar7 & 1) != 0) {
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar8 = (long)(int)(uint)uStack_48;
          if (*(uint *)(lVar6 + 0x18) <= (uint)uStack_48) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(int *)(lVar6 + 0x20 + lVar8 * 4) = *(int *)(lVar6 + 0x20 + lVar8 * 4) + 1;
          if (lStack_50 < 0) {
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if (*(uint *)(lVar5 + 0x18) <= (uint)uStack_48) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            *(int *)(lVar5 + 0x20 + lVar8 * 4) = *(int *)(lVar5 + 0x20 + lVar8 * 4) + 1;
          }
        }
        func_0x061661c8(&uStack_80,*(undefined8 *)puVar2);
        lVar8 = *(long *)puVar3;
        uVar7 = 0;
        uVar10 = 0xffffffff;
        do {
          uVar9 = (uint)uVar10;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar3;
          }
          if (**(long **)(lVar8 + 0xb8) == 0) break;
          if ((long)*(int *)(**(long **)(lVar8 + 0xb8) + 0x18) <= (long)uVar7) {
            if (-1 < (int)uVar9) goto LAB_0386c9e8;
            uVar7 = 0;
            goto LAB_0386ca38;
          }
          if (lVar5 == 0) break;
          if ((*(ulong *)(lVar5 + 0x18) & 0xffffffff) <= uVar7) goto LAB_0386caa0;
          iVar1 = *(int *)(lVar5 + 0x20 + uVar7 * 4);
          if (0 < iVar1) {
            if (-1 < (int)uVar9) {
              if ((uint)*(ulong *)(lVar5 + 0x18) <= uVar9) goto LAB_0386caa0;
              if (iVar1 <= *(int *)(lVar5 + uVar10 * 4 + 0x20)) goto LAB_0386c9dc;
            }
            uVar10 = uVar7 & 0xffffffff;
          }
LAB_0386c9dc:
          uVar7 = uVar7 + 1;
        } while( true );
      }
    }
  }
  goto LAB_0386ca9c;
LAB_0386ca38:
  uVar9 = (uint)uVar10;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar3;
  }
  if (**(long **)(lVar8 + 0xb8) == 0) goto LAB_0386ca9c;
  if ((long)*(int *)(**(long **)(lVar8 + 0xb8) + 0x18) <= (long)uVar7) goto LAB_0386c9e8;
  if ((int)uVar9 < 0) {
LAB_0386ca90:
    uVar10 = uVar7 & 0xffffffff;
  }
  else {
    if (lVar6 == 0) goto LAB_0386ca9c;
    if ((*(uint *)(lVar6 + 0x18) <= uVar7) || (*(uint *)(lVar6 + 0x18) <= uVar9)) goto LAB_0386caa0;
    if (*(int *)(lVar6 + uVar10 * 4 + 0x20) < *(int *)(lVar6 + 0x20 + uVar7 * 4)) goto LAB_0386ca90;
  }
  uVar7 = uVar7 + 1;
  goto LAB_0386ca38;
LAB_0386c9e8:
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar3;
  }
  lVar5 = **(long **)(lVar8 + 0xb8);
  if (lVar5 != 0) {
    if (uVar9 < *(uint *)(lVar5 + 0x18)) {
      return *(undefined8 *)(lVar5 + (long)(int)uVar9 * 8 + 0x20);
    }
LAB_0386caa0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
LAB_0386ca9c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.OneMat :: private static Material OneMat(Renderer r) { }
undefined8 PaintCoat+Target_OneMat(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((param_1 == 0) || (lVar1 = Renderer_4(param_1,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar1 + 0x18) == 1) {
    uVar2 = *(undefined8 *)(lVar1 + 0x20);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
//## PaintCoat+Target.Owners :: public List<Transform> Owners(List<Transform> parts) { }
long PaintCoat+Target_Owners(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000008307e5e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e736d8);
    func_0x0349d694(PTR_DAT_07e736e0);
    func_0x0349d694(PTR_DAT_07e736e8);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e6bf98);
    func_0x0349d694(PTR_DAT_07e736f0);
    func_0x0349d694(PTR_DAT_07e6bfa0);
    func_0x0349d694(PTR_DAT_07e6eb78);
    func_0x0349d694(PTR_DAT_07e73040);
    func_0x0349d694(PTR_DAT_07e6bfa8);
    bRam0000000008307e5e = 1;
  }
  puStack_88 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (0.0 <= *(float *)(param_1 + 0xfc)) {
    if (*(long *)(param_1 + 0x90) == 0) goto LAB_0386dfe0;
    func_0x04ea1290(&uStack_d0,*(long *)(param_1 + 0x90),*(undefined8 *)PTR_DAT_07e736f0);
    puVar4 = PTR_DAT_07e736e0;
    puVar3 = PTR_DAT_07e68508;
    puStack_88 = puStack_c8;
    uStack_90 = uStack_d0;
    uStack_78 = uStack_b8;
    uStack_80 = uStack_c0;
    uStack_68 = uStack_a8;
    uStack_70 = uStack_b0;
    uStack_58 = uStack_98;
    uStack_60 = uStack_a0;
    uStack_d0 = 0;
    puStack_c8 = &uStack_90;
    while (uVar6 = func_0x061661cc(&uStack_90,*(undefined8 *)puVar4), (uVar6 & 1) != 0) {
      if (*(long *)(param_1 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x048b7a00(*(long *)(param_1 + 0x98),uStack_68 & 0xffffffff,*(undefined8 *)puVar3);
    }
    func_0x061661c8(&uStack_90,*(undefined8 *)PTR_DAT_07e736d8);
  }
  puVar3 = PTR_DAT_07e6bfa0;
  lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bfa8);
  func_0x04d02684(lVar7,*(undefined8 *)puVar3);
  puVar5 = PTR_DAT_07e73040;
  puVar4 = PTR_DAT_07e6bf98;
  puVar3 = PTR_DAT_07e68518;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar11 = 0;
      do {
        if (*(long *)(param_1 + 0x98) == 0) goto LAB_0386dfe0;
        iVar1 = iVar11 + 1;
        iVar12 = iVar1;
        if (0x3e < iVar1) {
          iVar12 = 0x3f;
        }
        uVar6 = func_0x048b6ec4(*(long *)(param_1 + 0x98),iVar12,*(undefined8 *)puVar3);
        if ((uVar6 & 1) != 0) {
          uVar8 = func_0x04d02c1c(param_2,iVar11,*(undefined8 *)puVar5);
          if (lVar7 == 0) goto LAB_0386dfe0;
          lVar9 = *(long *)(lVar7 + 0x10);
          lVar10 = *(long *)puVar4;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_0386dfe0;
          uVar2 = *(uint *)(lVar7 + 0x18);
          if (uVar2 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar2 + 1;
            *(undefined8 *)(lVar9 + (long)(int)uVar2 * 8 + 0x20) = uVar8;
            func_0x0349d638();
          }
          else {
            func_0x04d02eec(lVar7,uVar8,
                            *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
        }
        iVar11 = iVar1;
      } while (iVar1 < *(int *)(param_2 + 0x18));
    }
    return lVar7;
  }
LAB_0386dfe0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Paintable :: private static bool Paintable(Material m) { }
bool PaintCoat+Target_Paintable(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e27 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66308);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e27 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_4,0);
  if ((uVar2 & 1) != 0) {
    if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar3 = Material_184(param_4,0);
    if (*(int *)(*(long *)PTR_DAT_07e66308 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e66308);
    }
    uVar4 = DeviceLook+LookOrigin_256(0);
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814(lVar5);
    }
    uVar2 = Object+MarshalledUnityObject_op_Equality(uVar3,uVar4,0);
    puVar1 = PTR_DAT_07e6c368;
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar2 = PaintCoat+Target_Clear(param_4);
      if ((uVar2 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar6 = (float)PaintCoat+Target_Metal(param_4);
        if (fVar6 <= 0.5) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          PaintCoat+Target_Emis(param_4);
          PaintCoat+Target_Hsl();
          return param_3 <= 0.25;
        }
      }
    }
  }
  return false;
}
//## PaintCoat+Target.ParseSkip :: public static List<Vector4> ParseSkip(List<String> lines) { }
long PaintCoat+Target_ParseSkip(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000008307e1c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d0);
    func_0x0349d694(PTR_DAT_07e6abc0);
    func_0x0349d694(PTR_DAT_07e6abe8);
    func_0x0349d694(PTR_DAT_07e6abf8);
    func_0x0349d694(PTR_DAT_07e66c08);
    func_0x0349d694(PTR_DAT_07e6ac48);
    func_0x0349d694(PTR_DAT_07e66cc8);
    func_0x0349d694(PTR_DAT_07e68e60);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e66cd8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008307e1c = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66cd8);
    func_0x04dcdd34(lVar5,*(undefined8 *)PTR_DAT_07e66cc8);
    func_0x04d03ae0(&uStack_98,param_1,*(undefined8 *)PTR_DAT_07e6ac48);
    puVar3 = PTR_DAT_07e6abe8;
    puVar2 = PTR_DAT_07e673d0;
    puVar1 = PTR_DAT_07e63b58;
    uStack_78 = puStack_90;
    uStack_80 = uStack_98;
    lStack_70 = lStack_88;
    puStack_90 = &uStack_80;
    uStack_98 = 0;
LAB_0385b8d0:
    uVar6 = func_0x0612bba4(&uStack_80,*(undefined8 *)puVar3);
    if ((uVar6 & 1) != 0) {
      lVar7 = *(long *)puVar1;
      if (lStack_70 != 0) {
        lVar7 = lStack_70;
      }
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar7 = String+ProbabilisticMap_Split(lVar7,0x2c,0,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (3 < *(int *)(lVar7 + 0x18)) {
        lVar8 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,4);
        uVar6 = 0;
        lVar10 = lVar8 + 0x20;
        uVar12 = 1;
        do {
          if (*(uint *)(lVar7 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar11 = *(undefined8 *)(lVar7 + 0x20 + uVar6 * 8);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar9 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(uint *)(lVar8 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar4 = Single+float_TryParse(uVar11,0xa7,uVar9,lVar10,0);
          uVar6 = uVar6 + 1;
          uVar12 = uVar12 & uVar4;
          lVar10 = lVar10 + 4;
        } while (uVar6 != 4);
        if (uVar12 != 0) {
          if ((*(uint *)(lVar8 + 0x18) & 0xfffffffc) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          fVar14 = *(float *)(lVar8 + 0x2c);
          if (0.0 < fVar14) {
            if (lVar5 != 0) {
              uVar11 = *(undefined8 *)(lVar8 + 0x20);
              lVar7 = *(long *)(lVar5 + 0x10);
              uVar13 = *(undefined4 *)(lVar8 + 0x28);
              lVar10 = *(long *)PTR_DAT_07e66c08;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar12 = *(uint *)(lVar5 + 0x18);
                if (uVar12 < *(uint *)(lVar7 + 0x18)) {
                  lVar7 = lVar7 + (long)(int)uVar12 * 0x10;
                  *(uint *)(lVar5 + 0x18) = uVar12 + 1;
                  *(ulong *)(lVar7 + 0x28) = CONCAT44(fVar14,uVar13);
                  *(undefined8 *)(lVar7 + 0x20) = uVar11;
                }
                else {
                  func_0x04dce5f0(uVar11,(int)((ulong)uVar11 >> 0x20),lVar5,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                goto LAB_0385b8d0;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
      }
      goto LAB_0385b8d0;
    }
    func_0x0612bba0(&uStack_80,*(undefined8 *)PTR_DAT_07e6abc0);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(int *)(lVar5 + 0x18) < 1) {
      lVar5 = 0;
    }
  }
  return lVar5;
}
//## PaintCoat+Target.PartBox :: private Bounds PartBox() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_PartBox(ulong *param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  ulong uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  uint uVar24;
  float fVar25;
  ulong uVar26;
  float fVar28;
  undefined8 uVar27;
  float fVar29;
  float fVar30;
  float fVar32;
  ulong uVar31;
  float fVar33;
  float fVar34;
  float fVar35;
  ulong uVar36;
  float fVar37;
  undefined8 uStack_1e0;
  float fStack_1d4;
  ulong auStack_1d0 [4];
  undefined8 uStack_1b0;
  undefined8 uStack_1a0;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  ulong uStack_150;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  undefined8 uStack_130;
  float fStack_128;
  undefined8 uStack_120;
  float fStack_118;
  undefined8 uStack_110;
  ulong *puStack_108;
  ulong auStack_100 [4];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  if ((bRam0000000008307e50 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66680);
    func_0x0349d694(PTR_DAT_07e666c0);
    func_0x0349d694(PTR_DAT_07e666c8);
    func_0x0349d694(PTR_DAT_07e666e0);
    func_0x0349d694(PTR_DAT_07e66728);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307e50 = 1;
  }
  auStack_100[0] = 0;
  auStack_100[1] = 0;
  auStack_100[2] = 0;
  PaintCoat+Target_224(&uStack_e0,param_2);
  puVar6 = PTR_DAT_07e666c8;
  puVar5 = PTR_DAT_07e66680;
  puVar3 = PTR_DAT_07e639f0;
  if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_150,*(long *)(param_2 + 0x28),*(undefined8 *)PTR_DAT_07e66728);
  puVar4 = PTR_DAT_07e640a8;
  uVar2 = _UNK_015a3ea8;
  auStack_100[2] = CONCAT44(fStack_13c,fStack_140);
  bVar1 = false;
  auStack_100[0] = uStack_150;
  uVar36 = 0;
  puStack_108 = auStack_100;
  fVar29 = 0.0;
  fStack_1d4 = 0.0;
  uStack_1e0 = 0;
  uStack_110 = 0;
  while( true ) {
    do {
      do {
        uVar20 = func_0x0612bba4(auStack_100,*(undefined8 *)puVar6);
        uVar8 = auStack_100[2];
        if ((uVar20 & 1) == 0) {
          func_0x0612bba0(auStack_100,*(undefined8 *)PTR_DAT_07e666c0);
          if (bVar1) {
            *param_1 = uVar36;
            *(float *)(param_1 + 1) = fVar29;
            *(undefined8 *)((long)param_1 + 0xc) = uStack_1e0;
            *(float *)((long)param_1 + 0x14) = fStack_1d4;
          }
          else {
            PaintCoat+Target_RootBox(&uStack_150,param_2);
            param_1[1] = CONCAT44(fStack_144,fStack_148);
            *param_1 = uStack_150;
            param_1[2] = CONCAT44(fStack_13c,fStack_140);
          }
          return;
        }
        if (auStack_100[2] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar21 = Component_GetComponent(auStack_100[2],*(undefined8 *)puVar5);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar20 = Object+MarshalledUnityObject_op_Implicit(lVar21,0);
      } while ((uVar20 & 1) == 0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar22 = MeshFilter_148(lVar21,0);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar22,0);
    } while ((uVar20 & 1) == 0);
    lVar21 = MeshFilter_148(lVar21,0);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Mesh+MeshDataArray_164(&uStack_150,lVar21,0);
    fVar14 = fStack_13c;
    fVar12 = fStack_140;
    fVar11 = fStack_144;
    fVar9 = fStack_148;
    uVar7 = uStack_150;
    uVar20 = CONCAT44(fStack_140,fStack_144);
    lVar21 = Component_148(uVar8,0);
    if (lVar21 == 0) break;
    Transform+Enumerator_164(&uStack_150,lVar21,0);
    auStack_1d0[0] = uStack_150;
    uStack_1b0 = uStack_130;
    uStack_1a0 = uStack_120;
    uStack_188 = uStack_d8;
    uStack_190 = uStack_e0;
    uStack_178 = uStack_c8;
    uStack_180 = uStack_d0;
    uStack_168 = uStack_b8;
    uStack_170 = uStack_c0;
    uStack_158 = uStack_a8;
    uStack_160 = uStack_b0;
    func_0x03644d3c(&uStack_150,&uStack_190,auStack_1d0,0);
    fVar19 = fStack_118;
    uVar18 = uStack_120;
    fVar17 = fStack_128;
    uVar22 = uStack_130;
    fVar16 = fStack_138;
    fVar15 = fStack_13c;
    fVar13 = fStack_140;
    fVar10 = fStack_148;
    uVar8 = uStack_150;
    uVar24 = 0;
    fVar30 = fVar29;
    do {
      uVar26 = CONCAT44(uVar24,uVar24) & uVar2;
      uVar26 = uVar20 ^ (uVar20 ^ CONCAT44(-fVar12,-fVar11)) &
                        CONCAT44(-(uint)((int)(uVar26 >> 0x20) == 0),-(uint)((int)uVar26 == 0));
      fVar25 = (float)uVar7 + (float)uVar26;
      fVar28 = (float)(uVar7 >> 0x20) + (float)(uVar26 >> 0x20);
      fVar29 = -fVar14;
      if (3 < uVar24) {
        fVar29 = fVar14;
      }
      fVar29 = fVar9 + fVar29;
      fVar35 = (float)uVar18 + (float)uVar8 * fVar25 + fVar13 * fVar28 + (float)uVar22 * fVar29;
      fVar37 = (float)((ulong)uVar18 >> 0x20) +
               (float)(uVar8 >> 0x20) * fVar25 + fVar15 * fVar28 +
               (float)((ulong)uVar22 >> 0x20) * fVar29;
      uVar26 = CONCAT44(fVar37,fVar35);
      fVar29 = fVar19 + fVar10 * fVar25 + fVar16 * fVar28 + fVar17 * fVar29;
      if (bVar1) {
        fVar28 = (float)uVar36 - (float)uStack_1e0;
        fVar34 = (float)((ulong)uStack_1e0 >> 0x20);
        fVar25 = (float)(uVar36 >> 0x20);
        fVar32 = fVar25 - fVar34;
        uVar31 = CONCAT44(fVar32,fVar28);
        fVar33 = (float)uStack_1e0 + (float)uVar36;
        fVar34 = fVar34 + fVar25;
        uVar36 = CONCAT44(fVar34,fVar33);
        fVar25 = fVar30 - fStack_1d4;
        if (fVar29 <= fVar30 - fStack_1d4) {
          fVar25 = fVar29;
        }
        uVar31 = uVar31 ^ (uVar31 ^ uVar26) &
                          ~CONCAT44(-(uint)(fVar32 < fVar37),-(uint)(fVar28 < fVar35));
        uVar36 = uVar36 ^ (uVar36 ^ uVar26) &
                          ~CONCAT44(-(uint)(fVar37 < fVar34),-(uint)(fVar35 < fVar33));
        fVar28 = fStack_1d4 + fVar30;
        if (fStack_1d4 + fVar30 <= fVar29) {
          fVar28 = fVar29;
        }
        fVar30 = (float)uVar31;
        fVar35 = (float)(uVar31 >> 0x20);
        fVar37 = ((float)uVar36 - fVar30) * 0.5;
        fVar32 = ((float)(uVar36 >> 0x20) - fVar35) * 0.5;
        uStack_1e0 = CONCAT44(fVar32,fVar37);
        fStack_1d4 = (fVar28 - fVar25) * 0.5;
        fVar29 = fVar25 + fStack_1d4;
        uVar36 = CONCAT44(fVar35 + fVar32,fVar30 + fVar37);
      }
      else {
        if (cRam00000000083073e8 == '\0') {
          func_0x0349d694(puVar4);
          cRam00000000083073e8 = '\x01';
        }
        puVar23 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
        uVar27 = *puVar23;
        uStack_1e0 = CONCAT44((float)((ulong)uVar27 >> 0x20) * 0.5,(float)uVar27 * 0.5);
        fStack_1d4 = *(float *)(puVar23 + 1) * 0.5;
        uVar36 = uVar26;
      }
      uVar24 = uVar24 + 1;
      bVar1 = true;
      fVar30 = fVar29;
    } while (uVar24 != 8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.PartGroup :: private static List<Renderer> PartGroup(Transform part, Material reference, Func<Transform, Int32> ownerOf, int ix, out Material rf) { }
long PaintCoat+Target_PartGroup(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  float fVar16;
  float fVar17;
  float fStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar2 = PTR_DAT_07e73208;
  if ((bRam0000000008307e25 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6d240);
    func_0x0349d694(PTR_DAT_07e73210);
    func_0x0349d694(PTR_DAT_07e73218);
    func_0x0349d694(PTR_DAT_07e73220);
    func_0x0349d694(PTR_DAT_07e73228);
    func_0x0349d694(PTR_DAT_07e73230);
    func_0x0349d694(PTR_DAT_07e73238);
    func_0x0349d694(PTR_DAT_07e6bc98);
    func_0x0349d694(PTR_DAT_07e6bca0);
    func_0x0349d694(PTR_DAT_07e666c0);
    func_0x0349d694(PTR_DAT_07e666c8);
    func_0x0349d694(PTR_DAT_07e666e0);
    func_0x0349d694(PTR_DAT_07e73240);
    func_0x0349d694(PTR_DAT_07e6bca8);
    func_0x0349d694(PTR_DAT_07e73248);
    func_0x0349d694(PTR_DAT_07e66728);
    func_0x0349d694(PTR_DAT_07e66570);
    func_0x0349d694(PTR_DAT_07e66730);
    func_0x0349d694(PTR_DAT_07e66568);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e73250);
    func_0x0349d694(PTR_DAT_07e73258);
    func_0x0349d694(PTR_DAT_07e73260);
    func_0x0349d694(PTR_DAT_07e73268);
    func_0x0349d694(PTR_DAT_07e73270);
    func_0x0349d694(PTR_DAT_07e73278);
    func_0x0349d694(PTR_DAT_07e73208);
    func_0x0349d694(PTR_DAT_07e73280);
    bRam0000000008307e25 = 1;
  }
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  fStack_8c = 0.0;
  lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
  PaintCoat+<>c__DisplayClass69_0_<>c__DisplayClass69_0(lVar6,0);
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x10) = param_4;
    *(undefined8 *)(lVar6 + 0x18) = param_3;
    func_0x0349d638((undefined8 *)(lVar6 + 0x18),param_3);
    puVar15 = (undefined8 *)(lVar6 + 0x20);
    *puVar15 = param_2;
    func_0x0349d638(puVar15,param_2);
    *param_5 = 0;
    func_0x0349d638(param_5,0);
    puVar5 = PTR_DAT_07e73280;
    puVar1 = PTR_DAT_07e73260;
    puVar4 = PTR_DAT_07e6bca8;
    puVar2 = PTR_DAT_07e6bca0;
    if (param_1 != 0) {
      uVar7 = Component_GetComponentsInChildren(param_1,*(undefined8 *)PTR_DAT_07e6d240);
      uVar8 = func_0x0349d930(*(undefined8 *)puVar4);
      func_0x04834748(uVar8,lVar6,*(undefined8 *)puVar1,0);
      uVar7 = func_0x04499d98(uVar7,uVar8,*(undefined8 *)puVar2);
      lVar11 = *(long *)puVar5;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814(lVar11);
        lVar11 = *(long *)puVar5;
      }
      puVar3 = PTR_DAT_07e6bc98;
      puVar1 = PTR_DAT_07e639f0;
      puVar12 = *(undefined8 **)(lVar11 + 0xb8);
      lVar14 = puVar12[2];
      if (lVar14 == 0) {
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814(lVar11);
          puVar12 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
        }
        uVar8 = *puVar12;
        lVar14 = func_0x0349d930(*(undefined8 *)puVar4);
        func_0x04834748(lVar14,uVar8,*(undefined8 *)PTR_DAT_07e73250,0);
        plVar9 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x10);
        *plVar9 = lVar14;
        func_0x0349d638(plVar9,lVar14);
      }
      uVar7 = func_0x04499d98(uVar7,lVar14,*(undefined8 *)puVar2);
      lVar11 = func_0x04494e5c(uVar7,*(undefined8 *)puVar3);
      uVar7 = *puVar15;
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
      if ((uVar10 & 1) == 0) {
        lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66568);
        func_0x04d02684(lVar14,*(undefined8 *)PTR_DAT_07e66570);
      }
      else {
        uVar7 = func_0x0349d930(*(undefined8 *)puVar4);
        func_0x04834748(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e73268,0);
        uVar7 = func_0x04499d98(lVar11,uVar7,*(undefined8 *)puVar2);
        lVar14 = func_0x04494e5c(uVar7,*(undefined8 *)puVar3);
      }
      if (lVar14 != 0) {
        if (0 < *(int *)(lVar14 + 0x18)) {
          return lVar14;
        }
        lVar14 = *(long *)puVar5;
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
          lVar14 = *(long *)puVar5;
        }
        puVar15 = *(undefined8 **)(lVar14 + 0xb8);
        lVar13 = puVar15[3];
        if (lVar13 == 0) {
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            puVar15 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
          }
          uVar7 = *puVar15;
          lVar13 = func_0x0349d930(*(undefined8 *)puVar4);
          func_0x04834748(lVar13,uVar7,*(undefined8 *)PTR_DAT_07e73258,0);
          plVar9 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x18);
          *plVar9 = lVar13;
          func_0x0349d638(plVar9,lVar13);
        }
        uVar7 = func_0x04499d98(lVar11,lVar13,*(undefined8 *)puVar2);
        lVar14 = func_0x04494e5c(uVar7,*(undefined8 *)puVar3);
        if (lVar14 != 0) {
          if (*(int *)(lVar14 + 0x18) < 1) {
            lVar14 = lVar11;
          }
          if (lVar14 != 0) {
            if (*(int *)(lVar14 + 0x18) == 0) {
              return lVar14;
            }
            lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73228);
            func_0x05fa8d28(lVar11,*(undefined8 *)PTR_DAT_07e73218);
            plVar9 = (long *)(lVar6 + 0x28);
            *plVar9 = lVar11;
            func_0x0349d638(plVar9,lVar11);
            func_0x04d03ae0(&uStack_88,lVar14,*(undefined8 *)PTR_DAT_07e66728);
            puVar5 = PTR_DAT_07e73220;
            puVar1 = PTR_DAT_07e73210;
            puVar4 = PTR_DAT_07e6c368;
            puVar2 = PTR_DAT_07e666c8;
            while( true ) {
              uVar10 = func_0x0612bba4(&uStack_88,*(undefined8 *)puVar2);
              uVar7 = uStack_78;
              if ((uVar10 & 1) == 0) {
                func_0x0612bba0(&uStack_88,*(undefined8 *)PTR_DAT_07e666c0);
                uVar8 = *(undefined8 *)(lVar6 + 0x28);
                uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e73240);
                func_0x04815920(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e73270,0);
                uVar7 = func_0x0446d354(uVar8,uVar7,*(undefined8 *)PTR_DAT_07e73238);
                uVar7 = func_0x044619d4(uVar7,*(undefined8 *)PTR_DAT_07e73230);
                *param_5 = uVar7;
                func_0x0349d638(param_5,uVar7);
                *(undefined8 *)(lVar6 + 0x30) = *param_5;
                func_0x0349d638();
                uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6bca8);
                func_0x04834748(uVar7,lVar6,*(undefined8 *)PTR_DAT_07e73278,0);
                uVar7 = func_0x04499d98(lVar14,uVar7,*(undefined8 *)PTR_DAT_07e6bca0);
                lVar6 = func_0x04494e5c(uVar7,*(undefined8 *)PTR_DAT_07e6bc98);
                return lVar6;
              }
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar8 = PaintCoat+Target_<PartGroup>g__Main|69_0(uVar7);
              lVar11 = *plVar9;
              if (lVar11 == 0) break;
              uVar10 = func_0x05fab5f0(lVar11,uVar8,&fStack_8c,*(undefined8 *)puVar1);
              fVar17 = fStack_8c;
              if ((uVar10 & 1) == 0) {
                fVar17 = 0.0;
              }
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar16 = (float)PaintCoat+Target_AreaOf(uVar7);
              func_0x05fa9aa8(fVar17 + fVar16,lVar11,uVar8,*(undefined8 *)puVar5);
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Patch :: private void Patch(Sample q, Color col, float dur = 0.22, float delay = 0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Patch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5 [16],float param_6,long param_7,long param_8)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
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
  
  if ((bRam0000000008307e3c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73678);
    func_0x0349d694(PTR_DAT_07e73680);
    bRam0000000008307e3c = 1;
  }
  lVar2 = *(long *)(param_7 + 0x1b0);
  if (lVar2 != 0) {
    uVar1 = *(uint *)(param_8 + 0x28);
    if (*(uint *)(lVar2 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    fVar5 = *(float *)(lVar2 + (long)(int)uVar1 * 4 + 0x20) * _UNK_0159ccd4;
    lVar2 = *(long *)(param_7 + 0x1e8);
    uStack_c0 = 0;
    fVar6 = 2.0;
    if (2.0 <= fVar5) {
      fVar6 = fVar5;
    }
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    func_0x0587a698((*(float *)(param_8 + 0x1c) + (float)((int)uVar1 % 3)) *
                    (float)*(int *)(param_7 + 0xc4),
                    (*(float *)(param_8 + 0x20) + (float)((int)uVar1 / 3)) *
                    (float)*(int *)(param_7 + 0xc4),fVar6,param_1,param_2,param_3,param_4,
                    *(float *)(param_7 + 0xf8) + param_6,&uStack_e0,(long)(int)uVar1,
                    *(undefined8 *)PTR_DAT_07e73680);
    if (lVar2 != 0) {
      lVar3 = *(long *)(lVar2 + 0x10);
      uStack_90 = uStack_c0;
      lVar4 = *(long *)PTR_DAT_07e73678;
      uStack_a8 = uStack_d8;
      uStack_b0 = uStack_e0;
      uStack_98 = uStack_c8;
      uStack_a0 = uStack_d0;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      if (lVar3 != 0) {
        uVar1 = *(uint *)(lVar2 + 0x18);
        if (uVar1 < *(uint *)(lVar3 + 0x18)) {
          lVar3 = lVar3 + (long)(int)uVar1 * 0x28;
          *(uint *)(lVar2 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar3 + 0x28) = uStack_d8;
          *(undefined8 *)(lVar3 + 0x20) = uStack_e0;
          *(undefined8 *)(lVar3 + 0x38) = uStack_c8;
          *(undefined8 *)(lVar3 + 0x30) = uStack_d0;
          *(undefined8 *)(lVar3 + 0x40) = uStack_c0;
        }
        else {
          uStack_78 = uStack_d8;
          uStack_80 = uStack_e0;
          uStack_68 = uStack_c8;
          uStack_70 = uStack_d0;
          uStack_60 = uStack_c0;
          func_0x04c1f1dc(lVar2,&uStack_80,
                          *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.PenShare :: public float PenShare() { }
float PaintCoat+Target_PenShare(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  float fVar6;
  
  if ((bRam0000000008307e4d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e736b8);
    func_0x0349d694(PTR_DAT_07e736c0);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e736d0);
    bRam0000000008307e4d = 1;
  }
  puVar2 = PTR_DAT_07e736d0;
  puVar1 = PTR_DAT_07e736b8;
  lVar5 = *(long *)(param_1 + 0x90);
  if (lVar5 == 0) {
LAB_0386c1a4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar5 + 0x18) == 0) {
    fVar6 = 1.0;
  }
  else {
    uVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e736c0);
    func_0x04843470(uVar4,param_1,*(undefined8 *)puVar2,0);
    iVar3 = func_0x0445ebc0(lVar5,uVar4,*(undefined8 *)puVar1);
    if (*(long *)(param_1 + 0x90) == 0) goto LAB_0386c1a4;
    fVar6 = (float)iVar3 / (float)*(int *)(*(long *)(param_1 + 0x90) + 0x18);
  }
  return fVar6;
}
//## PaintCoat+Target.PictureColour :: private static Vector4 PictureColour(Transform part, HashSet<Renderer> keep = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float PaintCoat+Target_PictureColour(undefined1 param_1 [16],ulong param_2,ulong param_3,float param_4,long param_5,
                  long param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  undefined8 uVar26;
  long lVar27;
  long lVar28;
  undefined8 uVar29;
  long lVar30;
  ulong uVar31;
  ulong uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  long lVar36;
  uint *puVar37;
  long lVar38;
  undefined8 *puVar39;
  uint *puVar40;
  long *plVar41;
  uint uVar42;
  ulong uVar43;
  uint uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  ulong extraout_d0;
  ulong extraout_d0_00;
  ulong extraout_d0_01;
  ulong extraout_d0_02;
  ulong extraout_d0_03;
  ulong extraout_d0_04;
  ulong extraout_d0_05;
  ulong extraout_d0_06;
  ulong extraout_d0_07;
  ulong extraout_d0_08;
  ulong extraout_d0_09;
  float fVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  ulong uVar52;
  float fVar53;
  long lStack_178;
  ulong uStack_150;
  ulong uStack_128;
  ulong *puStack_120;
  float fStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  float fStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  uint uStack_d8;
  ulong uStack_d0;
  ulong *puStack_c8;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  ulong uStack_b0;
  
  puVar10 = PTR_DAT_07e73198;
  puVar9 = PTR_DAT_07e73190;
  if ((bRam0000000008307e1d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66680);
    func_0x0349d694(PTR_DAT_07e6a7c8);
    func_0x0349d694(PTR_DAT_07e731a0);
    func_0x0349d694(PTR_DAT_07e731a8);
    func_0x0349d694(PTR_DAT_07e731b0);
    func_0x0349d694(PTR_DAT_07e66058);
    func_0x0349d694(PTR_DAT_07e731b8);
    func_0x0349d694(PTR_DAT_07e666e8);
    func_0x0349d694(PTR_DAT_07e73198);
    func_0x0349d694(PTR_DAT_07e731c0);
    func_0x0349d694(PTR_DAT_07e73190);
    func_0x0349d694(PTR_DAT_07e731c8);
    func_0x0349d694(PTR_DAT_07e731d0);
    func_0x0349d694(PTR_DAT_07e731d8);
    func_0x0349d694(PTR_DAT_07e731e0);
    func_0x0349d694(PTR_DAT_07e731e8);
    func_0x0349d694(PTR_DAT_07e731f0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e731f8);
    func_0x0349d694(PTR_DAT_07e66ef0);
    func_0x0349d694(PTR_DAT_07e6e330);
    func_0x0349d694(PTR_DAT_07e73200);
    bRam0000000008307e1d = 1;
  }
  uStack_b0 = 0;
  puStack_c8 = (ulong *)0x0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  fStack_c0 = 0.0;
  uStack_bc = 0;
  lVar23 = func_0x0349d930(*(undefined8 *)puVar9);
  func_0x048c5a58(lVar23,*(undefined8 *)puVar10);
  if (param_5 != 0) {
    lVar24 = Component_GetComponentsInChildren(param_5,*(undefined8 *)PTR_DAT_07e6a7c8);
    puVar15 = PTR_DAT_07e73200;
    puVar10 = PTR_DAT_07e731b8;
    puVar9 = PTR_DAT_07e639f0;
    if (lVar24 != 0) {
      if (0 < (int)*(ulong *)(lVar24 + 0x18)) {
        uVar43 = 0;
        uVar31 = *(ulong *)(lVar24 + 0x18) & 0xffffffff;
        puVar39 = (undefined8 *)PTR_DAT_07e6e330;
        uVar25 = extraout_d0;
        do {
          if (uVar31 <= uVar43) goto LAB_0385cb98;
          lVar36 = *(long *)(lVar24 + uVar43 * 8 + 0x20);
          if (param_6 == 0) {
LAB_0385bd50:
            if ((lVar36 == 0) || (lVar36 = Renderer_4(lVar36,0), lVar36 == 0))
            goto LAB_0385cb9c;
            uVar25 = extraout_d0_01;
            if (0 < (int)*(ulong *)(lVar36 + 0x18)) {
              uVar31 = 0;
              uVar32 = *(ulong *)(lVar36 + 0x18) & 0xffffffff;
              do {
                if (uVar32 <= uVar31) goto LAB_0385cb98;
                lVar38 = *(long *)(lVar36 + 0x20 + uVar31 * 8);
                if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar32 = Object+MarshalledUnityObject_op_Implicit(lVar38,0);
                uVar25 = extraout_d0_02;
                if ((uVar32 & 1) != 0) {
                  if (lVar38 == 0) goto LAB_0385cb9c;
                  uVar32 = Material_HasProperty(lVar38,*(undefined8 *)puVar15,0);
                  uVar25 = extraout_d0_03;
                  if ((uVar32 & 1) != 0) {
                    uVar25 = Material_HasProperty(lVar38,*puVar39,0);
                    if ((uVar25 & 1) != 0) {
                      uVar26 = Material_GetTexture(lVar38,*puVar39,0);
                      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                        func_0x0349d814(*(long *)puVar9);
                      }
                      uVar25 = Object+MarshalledUnityObject_op_Implicit(uVar26,0);
                      puVar39 = (undefined8 *)PTR_DAT_07e6e330;
                      if ((uVar25 & 1) != 0) {
                        lVar38 = Material_GetTexture(lVar38,*(undefined8 *)PTR_DAT_07e6e330,0);
                      }
                    }
                    if (lVar23 == 0) goto LAB_0385cb9c;
                    uVar25 = func_0x048c6c54(lVar23,lVar38,*(undefined8 *)puVar10);
                  }
                }
                uVar32 = (ulong)*(uint *)(lVar36 + 0x18);
                uVar31 = uVar31 + 1;
              } while ((long)uVar31 < (long)(int)*(uint *)(lVar36 + 0x18));
            }
          }
          else {
            uVar31 = func_0x048c6164(param_6,lVar36,*(undefined8 *)PTR_DAT_07e666e8);
            uVar25 = extraout_d0_00;
            if ((uVar31 & 1) != 0) goto LAB_0385bd50;
          }
          uVar31 = (ulong)*(uint *)(lVar24 + 0x18);
          uVar43 = uVar43 + 1;
        } while ((long)uVar43 < (long)(int)*(uint *)(lVar24 + 0x18));
      }
      if (lVar23 != 0) {
        if (*(int *)(lVar23 + 0x20) < 3) {
          lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e731f0);
          func_0x04b3beac(lVar23,*(undefined8 *)PTR_DAT_07e731d8);
          lVar24 = Component_GetComponentsInChildren(param_5,*(undefined8 *)PTR_DAT_07e6a7c8);
          if (lVar24 == 0) goto LAB_0385cb9c;
          if (0 < (int)*(ulong *)(lVar24 + 0x18)) {
            uVar43 = 0;
            uVar31 = *(ulong *)(lVar24 + 0x18) & 0xffffffff;
            bVar8 = false;
            uVar25 = extraout_d0_04;
            do {
              if (uVar31 <= uVar43) {
LAB_0385cb98:
                    /* WARNING: Subroutine does not return */
                FUN_0349d948(uVar25);
              }
              lVar36 = *(long *)(lVar24 + uVar43 * 8 + 0x20);
              fVar46 = param_4;
              if (param_6 == 0) {
LAB_0385bf00:
                if (lVar36 == 0) goto LAB_0385cb9c;
                lVar38 = Component_GetComponent(lVar36,*(undefined8 *)PTR_DAT_07e66680);
                lVar27 = Renderer_4(lVar36,0);
                if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar9);
                }
                uVar31 = Object+MarshalledUnityObject_op_Implicit(lVar38,0);
                uVar25 = extraout_d0_06;
                param_4 = fVar46;
                if ((uVar31 & 1) != 0) {
                  if (lVar38 == 0) goto LAB_0385cb9c;
                  uVar26 = MeshFilter_148(lVar38,0);
                  if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)puVar9);
                  }
                  uVar31 = Object+MarshalledUnityObject_op_Implicit(uVar26,0);
                  uVar25 = extraout_d0_07;
                  param_4 = fVar46;
                  if ((uVar31 & 1) != 0) {
                    if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar31 = Object+MarshalledUnityObject_op_Implicit(lVar27,0);
                    puVar10 = PTR_DAT_07e6e330;
                    uVar25 = extraout_d0_08;
                    param_4 = fVar46;
                    if ((uVar31 & 1) != 0) {
                      if (lVar27 == 0) goto LAB_0385cb9c;
                      uVar31 = Material_HasProperty(lVar27,*(undefined8 *)puVar15,0);
                      uVar25 = extraout_d0_09;
                      param_4 = fVar46;
                      if ((uVar31 & 1) != 0) {
                        uVar25 = Material_HasProperty(lVar27,*(undefined8 *)puVar10,0);
                        plVar41 = (long *)0x0;
                        if ((uVar25 & 1) != 0) {
                          plVar41 = (long *)Material_GetTexture(lVar27,*(undefined8 *)puVar10,0);
                          if (plVar41 == (long *)0x0) {
                            plVar41 = (long *)0x0;
                          }
                          else if (*plVar41 != *(long *)PTR_DAT_07e65a18) {
                            plVar41 = (long *)0x0;
                          }
                        }
                        puVar10 = PTR_DAT_07e66ef0;
                        uVar25 = Material_HasProperty(lVar27,*(undefined8 *)PTR_DAT_07e66ef0,0);
                        if ((uVar25 & 1) == 0) {
                          uVar32 = 0x3f800000;
                          uVar31 = 0x3f800000;
                          fVar45 = 1.0;
                          fVar53 = 1.0;
                          param_4 = fVar46;
                        }
                        else {
                          Material_GetColor(lVar27,*(undefined8 *)puVar10,0);
                          uVar25 = param_2;
                          uVar52 = param_3;
                          param_4 = fVar46;
                          uVar44 = Mathf_GammaToLinearSpace(0);
                          uVar32 = (ulong)uVar44;
                          uVar44 = Mathf_GammaToLinearSpace(param_2 & 0xffffffff,0);
                          uVar31 = (ulong)uVar44;
                          fVar45 = (float)Mathf_GammaToLinearSpace(param_3 & 0xffffffff,0);
                          param_2 = uVar25;
                          param_3 = uVar52;
                          fVar53 = fVar46;
                        }
                        lVar38 = MeshFilter_148(lVar38,0);
                        if (lVar38 == 0) goto LAB_0385cb9c;
                        lVar27 = Mesh+MeshDataArray_76(lVar38,0);
                        lVar28 = Mesh+MeshDataArray_76(lVar38,0);
                        lVar38 = Mesh+MeshDataArray_120(lVar38,0);
                        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                          func_0x0349d814(*(long *)puVar9);
                        }
                        uVar25 = Object+MarshalledUnityObject_op_Implicit(plVar41,0);
                        if ((uVar25 & 1) == 0) {
LAB_0385c268:
                          lStack_178 = 0;
                          uStack_150 = 0;
                        }
                        else {
                          if ((lVar27 == 0) || (lVar28 == 0)) goto LAB_0385cb9c;
                          if (*(int *)(lVar27 + 0x18) != *(int *)(lVar28 + 0x18)) goto LAB_0385c268;
                          if (plVar41 == (long *)0x0) goto LAB_0385cb9c;
                          uVar21 = (**(code **)(*plVar41 + 0x188))
                                             (plVar41,*(undefined8 *)(*plVar41 + 400));
                          uVar22 = (**(code **)(*plVar41 + 0x1a8))
                                             (plVar41,*(undefined8 *)(*plVar41 + 0x1b0));
                          uStack_150 = NEON_smin(CONCAT44(uVar22,uVar21),0x10000000100,4);
                          uVar21 = (undefined4)(uStack_150 >> 0x20);
                          uVar26 = RenderTexture_GetTemporary(uStack_150 & 0xffffffff,uVar21,0,0,2,0);
                          uVar29 = RenderTexture_4(0);
                          if (*(int *)(*(long *)PTR_DAT_07e66058 + 0xe4) == 0) {
                            func_0x0349d814(*(long *)PTR_DAT_07e66058);
                          }
                          Graphics_Blit(plVar41,uVar26,0);
                          RenderTexture_4(uVar26,0);
                          lVar30 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
                          Texture2D_Texture2D(lVar30,uStack_150 & 0xffffffff,uVar21,4,0,0,0);
                          if (lVar30 == 0) goto LAB_0385cb9c;
                          param_2 = 0;
                          param_3 = NEON_scvtf(uStack_150,4);
                          param_4 = (float)(param_3 >> 0x20);
                          Texture2D_ReadPixels(0,0,param_3,param_4,lVar30,0,0,0);
                          RenderTexture_4(uVar29,0);
                          RenderTexture_ReleaseTemporary(uVar26,0);
                          lStack_178 = Texture2D_GetPixels32(lVar30,0);
                          if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                            func_0x0349d814(*(long *)puVar9);
                          }
                          Object+MarshalledUnityObject_Destroy(lVar30,0);
                          bVar8 = true;
                        }
                        lVar36 = Component_148(lVar36,0);
                        if ((lVar36 == 0) ||
                           (uVar25 = Transform+Enumerator_164(&uStack_110,lVar36,0), lVar38 == 0))
                        goto LAB_0385cb9c;
                        uVar44 = *(uint *)(lVar38 + 0x18);
                        iVar33 = ((int)uVar44 / 0x4b0) * 3;
                        if (iVar33 < 4) {
                          iVar33 = 3;
                        }
                        if (2 < (int)uVar44) {
                          uVar42 = 2;
                          uVar26 = NEON_scvtf(uStack_150,4);
                          iVar35 = (int)uStack_150 + -1;
                          iVar34 = (int)(uStack_150 >> 0x20) + -1;
                          uVar25 = (ulong)uStack_d8;
                          do {
                            uVar6 = uVar42 - 2;
                            if (uVar44 <= uVar6) goto LAB_0385cb98;
                            if (lVar28 == 0) goto LAB_0385cb9c;
                            lVar36 = lVar38 + (long)(int)uVar6 * 4;
                            uVar5 = *(uint *)(lVar28 + 0x18);
                            if (uVar5 <= *(uint *)(lVar36 + 0x20)) goto LAB_0385cb98;
                            uVar7 = uVar42 - 1;
                            if (uVar44 <= uVar7) goto LAB_0385cb98;
                            puVar37 = (uint *)(lVar38 + (long)(int)uVar7 * 4 + 0x20);
                            if ((uVar5 <= *puVar37) || (uVar44 <= uVar42)) goto LAB_0385cb98;
                            puVar40 = (uint *)(lVar38 + (long)(int)uVar42 * 4 + 0x20);
                            if (uVar5 <= *puVar40) goto LAB_0385cb98;
                            if (cRam00000000083073ee == '\0') {
                              func_0x0349d694(PTR_DAT_07e64368);
                              cRam00000000083073ee = '\x01';
                            }
                            if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            uVar25 = uVar32;
                            param_2 = uVar31;
                            param_4 = fVar53;
                            fVar46 = fVar45;
                            if (lStack_178 != 0) {
                              uVar44 = *(uint *)(lVar38 + 0x18);
                              if (uVar44 <= uVar6) goto LAB_0385cb98;
                              if (lVar27 == 0) goto LAB_0385cb9c;
                              uVar5 = *(uint *)(lVar36 + 0x20);
                              uVar6 = *(uint *)(lVar27 + 0x18);
                              if ((((uVar6 <= uVar5) || (uVar44 <= uVar7)) ||
                                  (uVar7 = *puVar37, uVar6 <= uVar7)) ||
                                 ((uVar44 <= uVar42 || (uVar44 = *puVar40, uVar6 <= uVar44))))
                              goto LAB_0385cb98;
                              uVar29 = *(undefined8 *)(lVar27 + (long)(int)uVar5 * 8 + 0x20);
                              uVar49 = *(undefined8 *)(lVar27 + (long)(int)uVar7 * 8 + 0x20);
                              uVar50 = *(undefined8 *)(lVar27 + (long)(int)uVar44 * 8 + 0x20);
                              uVar51 = NEON_fmov(0x40400000,4);
                              fVar46 = ((float)uVar29 + (float)uVar49 + (float)uVar50) /
                                       (float)uVar51;
                              fVar48 = ((float)((ulong)uVar29 >> 0x20) +
                                        (float)((ulong)uVar49 >> 0x20) +
                                       (float)((ulong)uVar50 >> 0x20)) /
                                       (float)((ulong)uVar51 >> 0x20);
                              fVar46 = (fVar46 - (float)(int)fVar46) * (float)uVar26;
                              fVar48 = (fVar48 - (float)(int)fVar48) *
                                       (float)((ulong)uVar26 >> 0x20);
                              uVar25 = (ulong)(uint)fVar48;
                              iVar2 = -0x80000000;
                              if (fVar46 != INFINITY) {
                                iVar2 = (int)fVar46;
                              }
                              iVar3 = iVar2;
                              if (iVar35 <= iVar2) {
                                iVar3 = iVar35;
                              }
                              iVar1 = 0;
                              if (-1 < iVar2) {
                                iVar1 = iVar3;
                              }
                              iVar2 = -0x80000000;
                              if (fVar48 != INFINITY) {
                                iVar2 = (int)fVar48;
                              }
                              iVar3 = iVar2;
                              if (iVar34 <= iVar2) {
                                iVar3 = iVar34;
                              }
                              iVar4 = 0;
                              if (-1 < iVar2) {
                                iVar4 = iVar3;
                              }
                              uVar44 = iVar1 + iVar4 * (int)uStack_150;
                              if (*(uint *)(lStack_178 + 0x18) <= uVar44) goto LAB_0385cb98;
                              uVar44 = *(uint *)(lStack_178 + (long)(int)uVar44 * 4 + 0x20);
                              fVar48 = (float)Mathf_GammaToLinearSpace((float)(uVar44 & 0xff) / 255.0,
                                                              0x437f0000,(float)(uVar44 >> 0x18),
                                                              fVar53,0);
                              fVar47 = (float)Mathf_GammaToLinearSpace((float)(uVar44 >> 8 & 0xff) / 255.0,0)
                              ;
                              fVar46 = (float)Mathf_GammaToLinearSpace((float)(uVar44 >> 0x10 & 0xff) / 255.0
                                                              ,0);
                              uVar25 = (ulong)(uint)((float)uVar32 * fVar48);
                              param_2 = (ulong)(uint)((float)uVar31 * fVar47);
                              param_4 = fVar53 * ((float)(uVar44 >> 0x18) / 255.0);
                              fVar46 = fVar45 * fVar46;
                            }
                            param_3 = (ulong)(uint)fVar46;
                            uStack_128 = 0;
                            puStack_120 = (ulong *)0x0;
                            fStack_118 = 0.0;
                            func_0x0575e69c(uVar25,&uStack_128,*(undefined8 *)PTR_DAT_07e731f8);
                            if (lVar23 == 0) goto LAB_0385cb9c;
                            lVar36 = *(long *)(lVar23 + 0x10);
                            lVar30 = *(long *)PTR_DAT_07e731c8;
                            *(int *)(lVar23 + 0x1c) = *(int *)(lVar23 + 0x1c) + 1;
                            if (lVar36 == 0) goto LAB_0385cb9c;
                            uVar44 = *(uint *)(lVar23 + 0x18);
                            if (uVar44 < *(uint *)(lVar36 + 0x18)) {
                              lVar36 = lVar36 + (long)(int)uVar44 * 0x14;
                              *(uint *)(lVar23 + 0x18) = uVar44 + 1;
                              *(float *)(lVar36 + 0x30) = fStack_118;
                              *(ulong **)(lVar36 + 0x28) = puStack_120;
                              *(ulong *)(lVar36 + 0x20) = uStack_128;
                              uVar25 = uStack_128;
                            }
                            else {
                              uStack_108 = puStack_120;
                              uStack_110 = uStack_128;
                              fStack_100 = fStack_118;
                              uVar25 = func_0x04b3c7b4(lVar23,&uStack_110,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar30 + 0x20) + 0xc0)
                                                        + 0x70));
                            }
                            uVar44 = *(uint *)(lVar38 + 0x18);
                            uVar42 = uVar42 + iVar33;
                          } while ((int)uVar42 < (int)uVar44);
                        }
                      }
                    }
                  }
                }
              }
              else {
                uVar31 = func_0x048c6164(param_6,lVar36,*(undefined8 *)PTR_DAT_07e666e8);
                uVar25 = extraout_d0_05;
                fVar46 = param_4;
                if ((uVar31 & 1) != 0) goto LAB_0385bf00;
              }
              puVar14 = PTR_DAT_07e731e8;
              puVar13 = PTR_DAT_07e731d0;
              puVar12 = PTR_DAT_07e731a8;
              puVar11 = PTR_DAT_07e731a0;
              puVar10 = PTR_DAT_07e6c368;
              fVar46 = _UNK_0159ceb8;
              uVar31 = (ulong)*(uint *)(lVar24 + 0x18);
              uVar43 = uVar43 + 1;
            } while ((long)uVar43 < (long)(int)*(uint *)(lVar24 + 0x18));
            if (bVar8) {
              if (lVar23 == 0) goto LAB_0385cb9c;
              if (*(int *)(lVar23 + 0x18) != 0) {
                iVar33 = 0;
                if (0 < *(int *)(lVar23 + 0x18)) {
                  fVar53 = -1.0;
                  iVar35 = 0;
                  iVar34 = iVar33;
                  do {
                    func_0x04b3d5c0(&uStack_110,lVar23,*(undefined8 *)puVar13);
                    uStack_b0 = CONCAT44(uStack_ec,uStack_f0);
                    uStack_128 = 0;
                    puStack_c8 = uStack_108;
                    uStack_d0 = uStack_110;
                    uStack_b8 = uStack_f8;
                    uStack_b4 = uStack_f4;
                    fStack_c0 = fStack_100;
                    uStack_bc = uStack_fc;
                    fVar45 = 0.0;
                    puStack_120 = &uStack_d0;
                    while( true ) {
                      uVar43 = func_0x061005a8(&uStack_d0,*(undefined8 *)puVar12);
                      uVar17 = uStack_b4;
                      uVar22 = uStack_b8;
                      uVar21 = uStack_bc;
                      fVar48 = fStack_c0;
                      if ((uVar43 & 1) == 0) break;
                      fVar47 = (float)uStack_b0;
                      func_0x04b3c444(&uStack_110,lVar23,iVar35,*(undefined8 *)puVar14);
                      uVar16 = (float)uStack_110;
                      uVar18 = uStack_110._4_4_;
                      uVar19 = (undefined4)uStack_108;
                      uVar20 = uStack_108._4_4_;
                      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      fVar48 = (float)PaintCoat+Target_<PictureColour>g__Dist|20_0(fVar48,uVar21,uVar22,uVar17,uVar16,uVar18,uVar19,
                                                   uVar20);
                      if (fVar48 < fVar46) {
                        fVar45 = fVar45 + fVar47;
                      }
                    }
                    func_0x061005a4(&uStack_d0,*(undefined8 *)puVar11);
                    iVar33 = iVar35;
                    if (fVar45 <= fVar53) {
                      iVar33 = iVar34;
                      fVar45 = fVar53;
                    }
                    fVar53 = fVar45;
                    iVar34 = *(int *)(lVar23 + 0x18) / 200;
                    if (iVar34 < 2) {
                      iVar34 = 1;
                    }
                    iVar35 = iVar34 + iVar35;
                    iVar34 = iVar33;
                  } while (iVar35 < *(int *)(lVar23 + 0x18));
                }
                func_0x04b3d5c0(&uStack_110,lVar23,*(undefined8 *)PTR_DAT_07e731d0);
                puVar15 = PTR_DAT_07e731e8;
                puVar10 = PTR_DAT_07e731a8;
                puVar9 = PTR_DAT_07e6c368;
                fVar53 = _UNK_0159ceb8;
                uStack_b0 = (ulong)uStack_f0;
                fVar45 = 0.0;
                puStack_c8 = uStack_108;
                uStack_d0 = uStack_110;
                fVar46 = 0.0;
                uStack_b8 = uStack_f8;
                uStack_b4 = uStack_f4;
                fStack_c0 = fStack_100;
                uStack_bc = uStack_fc;
                uStack_128 = 0;
                puStack_120 = &uStack_d0;
                while( true ) {
                  uVar25 = func_0x061005a8(&uStack_d0,*(undefined8 *)puVar10);
                  uVar43 = uStack_b0;
                  uVar22 = uStack_b4;
                  uVar21 = uStack_b8;
                  fVar48 = fStack_c0;
                  if ((uVar25 & 1) == 0) break;
                  uVar26 = CONCAT44(uStack_b8,uStack_bc);
                  func_0x04b3c444(&uStack_110,lVar23,iVar33,*(undefined8 *)puVar15);
                  uVar17 = (float)uStack_110;
                  uVar16 = uStack_110._4_4_;
                  uVar18 = (undefined4)uStack_108;
                  uVar19 = uStack_108._4_4_;
                  if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  fVar47 = (float)PaintCoat+Target_<PictureColour>g__Dist|20_0(fVar48,uVar26,uVar21,uVar22,uVar17,uVar16,uVar18,
                                               uVar19);
                  if (fVar47 < fVar53) {
                    fVar45 = fVar45 + fVar48 * (float)uVar43;
                    fVar46 = fVar46 + (float)uVar43;
                  }
                }
                func_0x061005a4(&uStack_d0,*(undefined8 *)PTR_DAT_07e731a0);
                if (fVar46 <= 0.0) {
                  func_0x04b3c444(&uStack_110,lVar23,iVar33,*(undefined8 *)puVar15);
                  return (float)uStack_110;
                }
                return fVar45 / fVar46;
              }
            }
          }
        }
        if (cRam00000000083074f3 == '\0') {
          func_0x0349d694(PTR_DAT_07e66128);
          cRam00000000083074f3 = '\x01';
        }
        return **(float **)(*(long *)PTR_DAT_07e66128 + 0xb8);
      }
    }
  }
LAB_0385cb9c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.PicturePng :: public Byte[] PicturePng() { }
undefined8 PaintCoat+Target_PicturePng(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [12];
  long lStack_68;
  undefined8 *puStack_60;
  undefined8 *puStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07f01360;
  lVar2 = *(long *)(param_1 + 0xd0);
  if ((bRam000000000831d650 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f00920,0);
    func_0x0349d694(PTR_DAT_07f01360);
    bRam000000000831d650 = 1;
  }
  puStack_60 = &uStack_40;
  puStack_50 = &uStack_48;
  lStack_68 = 0;
  puStack_58 = &uStack_28;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_48 = 0;
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x034d6de8();
  }
  uVar4 = 0;
  if (lVar2 != 0) {
    uVar4 = *(undefined8 *)(lVar2 + 0x10);
  }
  if (pcRam000000000831d658 == (code *)0x0) {
    pcRam000000000831d658 = (code *)func_0x0349d650(&UNK_015694bf);
  }
  (*pcRam000000000831d658)(uVar4,&uStack_40);
  lVar2 = 0;
  puVar5 = &uStack_40;
  puVar6 = &uStack_28;
  puVar7 = &uStack_48;
  while( true ) {
    func_0x07377c40(puVar5,puVar6,*(undefined8 *)PTR_DAT_07f00920);
    *puVar7 = *puVar6;
    if (lVar2 == 0) {
      return uStack_48;
    }
    auVar8 = func_0x0349d938(lVar2);
    if (auVar8._8_4_ != 1) break;
    plVar3 = (long *)func_0x07a3c2e0(auVar8._0_8_);
    lVar2 = *plVar3;
    lStack_68 = lVar2;
    func_0x07a3c2f0();
    puVar5 = puStack_60;
    puVar6 = puStack_58;
    puVar7 = puStack_50;
  }
  func_0x0345ff54(&lStack_68);
  func_0x035bfffc(auVar8._0_8_);
                    /* WARNING: Subroutine does not return */
  FUN_03044590();
}
//## PaintCoat+Target.Push :: private void Push() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Push(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  
  if ((bRam0000000008307e48 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73590);
    func_0x0349d694(PTR_DAT_07e73598);
    func_0x0349d694(PTR_DAT_07e735a0);
    func_0x0349d694(PTR_DAT_07e735a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e48 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  uVar8 = PaintCoat+Target_PushChanged(param_1);
  if ((uVar8 & 1) != 0) {
    if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04d03ae0(&uStack_a8,*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
    uStack_90 = uStack_a8;
    puVar7 = PTR_DAT_07e73598;
    puVar6 = PTR_DAT_07e6c368;
    puVar5 = PTR_DAT_07e639f0;
    uVar4 = _UNK_0159d78c;
    uVar3 = _UNK_0159cf00;
    lStack_80 = lStack_98;
    uStack_a8 = 0;
    uStack_88 = puStack_a0;
    puStack_a0 = &uStack_90;
    while (uVar8 = func_0x0612bba4(&uStack_90,*(undefined8 *)puVar7), (uVar8 & 1) != 0) {
      if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar10 = *(long *)(lStack_80 + 0x10);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar10,0);
      if ((uVar8 & 1) != 0) {
        lVar9 = *(long *)puVar6;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar6;
        }
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uStack_e8 = *(undefined8 *)(param_1 + 0x108);
        uStack_f0 = *(undefined8 *)(param_1 + 0x100);
        uStack_d8 = *(undefined8 *)(param_1 + 0x118);
        uStack_e0 = *(undefined8 *)(param_1 + 0x110);
        uStack_c8 = *(undefined8 *)(param_1 + 0x128);
        uStack_d0 = *(undefined8 *)(param_1 + 0x120);
        uStack_b8 = *(undefined8 *)(param_1 + 0x138);
        uStack_c0 = *(undefined8 *)(param_1 + 0x130);
        Material_SetMatrix(lVar10,*(undefined4 *)(*(long *)(lVar9 + 0xb8) + 0xb8),&uStack_f0,0);
        Material_SetVector(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),
                        *(undefined4 *)(param_1 + 0xa8),0,lVar10,
                        *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xbc),0);
        Material_SetVector(*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc),
                        *(undefined4 *)(param_1 + 0xc0),0,lVar10,
                        *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xc0),0);
        Material_SetFloat(0.5 / (float)*(int *)(param_1 + 0xc4),lVar10,
                        *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xc4),0);
        Material_SetVectorArray(lVar10,*(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 200),
                        *(undefined8 *)(param_1 + 0x140),0);
        Material_SetVector(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                        *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),lVar10,
                        *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xcc),0);
        if (*(long *)(param_1 + 0x178) != 0) {
          if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          iVar12 = *(int *)(*(long *)(param_1 + 0x60) + 0x18);
          iVar1 = *(int *)(*(long *)(param_1 + 0x178) + 0x18);
          lVar9 = *(long *)puVar6;
          if (iVar1 <= iVar12) {
            iVar12 = iVar1;
          }
          if (0x27 < iVar12) {
            iVar12 = 0x28;
          }
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)puVar6;
          }
          Material_SetVectorArray(lVar10,*(undefined4 *)(*(long *)(lVar9 + 0xb8) + 0xd0),
                          *(undefined8 *)(param_1 + 0x180),0);
          Material_SetVectorArray(lVar10,*(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xd4),
                          *(undefined8 *)(param_1 + 0x188),0);
          Material_SetFloat((float)iVar12,lVar10,
                          *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xd8),0);
        }
        lVar9 = *(long *)puVar6;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar6;
        }
        Material_SetFloat((float)*(int *)(param_1 + 0x148),lVar10,
                        *(undefined4 *)(*(long *)(lVar9 + 0xb8) + 0xdc),0);
        Material_SetFloat(uVar3,lVar10,*(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xe0),0);
        Material_SetVector(*(undefined4 *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x150),
                        *(undefined4 *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x158),lVar10,
                        *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xe4),0);
        uVar11 = *(undefined8 *)(param_1 + 0x30);
        uVar2 = *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0xe8);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
        uVar13 = uVar4;
        if ((uVar8 & 1) != 0) {
          lVar9 = *(long *)puVar6;
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814(uVar4);
            lVar9 = *(long *)puVar6;
          }
          uVar13 = *(undefined4 *)
                    (&UNK_015a2ba0 + (ulong)(*(char *)(*(long *)(lVar9 + 0xb8) + 0x88) == '\0') * 4)
          ;
        }
        Material_SetFloat(uVar13,lVar10,uVar2,0);
      }
    }
    func_0x0612bba0(&uStack_90,*(undefined8 *)PTR_DAT_07e73590);
  }
  return;
}
//## PaintCoat+Target.PushAll :: public void PushAll() { }
void PaintCoat+Target_PushAll(long param_1)

{
  *(undefined4 *)(param_1 + 0x274) = 0xffffffff;
  return;
}
//## PaintCoat+Target.PushChanged :: private bool PushChanged() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
PaintCoat+Target_PushChanged(undefined1 param_1 [16],ulong param_2,ulong param_3,ulong param_4,long param_5)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  byte bVar8;
  int iVar9;
  ulong uVar10;
  bool bVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  undefined8 uVar25;
  float fVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  ulong uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  ulong uStack_130;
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
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  long lStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  long lStack_a0;
  
  if ((bRam0000000008307e47 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73590);
    func_0x0349d694(PTR_DAT_07e73598);
    func_0x0349d694(PTR_DAT_07e735a0);
    func_0x0349d694(PTR_DAT_07e735a8);
    func_0x0349d694(PTR_DAT_07e736b0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e47 = 1;
  }
  puVar7 = PTR_DAT_07e73598;
  puVar6 = PTR_DAT_07e73590;
  puVar5 = PTR_DAT_07e639f0;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  if (*(long *)(param_5 + 0x70) == 0) goto LAB_0386bb08;
  func_0x04d03ae0(&uStack_c8,*(long *)(param_5 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
  iVar16 = 0x11;
  lStack_a0 = lStack_b8;
  puStack_a8 = puStack_c0;
  uStack_b0 = uStack_c8;
  uStack_c8 = 0;
  puStack_c0 = &uStack_b0;
  while (uVar10 = func_0x0612bba4(&uStack_b0,*(undefined8 *)puVar7), lVar17 = lStack_a0,
        (uVar10 & 1) != 0) {
    if (lStack_a0 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar15 = *(undefined8 *)(lStack_a0 + 0x10);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
    if ((uVar10 & 1) == 0) {
      iVar9 = 0;
    }
    else {
      if (*(long *)(lVar17 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar9 = Object+MarshalledUnityObject_GetInstanceID(*(long *)(lVar17 + 0x10),0);
    }
    iVar16 = iVar9 + iVar16 * 0x1f;
  }
  func_0x0612bba0(&uStack_b0,*(undefined8 *)puVar6);
  if ((0 < *(int *)(param_5 + 0x148)) || (*(int *)(param_5 + 0x148) != *(int *)(param_5 + 0x270)))
  goto LAB_0386b720;
  if (*(long *)(param_5 + 0x70) == 0) goto LAB_0386bb08;
  if ((*(int *)(*(long *)(param_5 + 0x70) + 0x18) == *(int *)(param_5 + 0x274)) &&
     (iVar16 == *(int *)(param_5 + 0x278))) {
    uVar15 = *(undefined8 *)(param_5 + 0x30);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    bVar8 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
    if (*(byte *)(param_5 + 0x280) != (bVar8 & 1)) goto LAB_0386b720;
    uStack_108 = *(undefined8 *)(param_5 + 0x108);
    uStack_110 = *(undefined8 *)(param_5 + 0x100);
    uStack_f8 = *(undefined8 *)(param_5 + 0x118);
    uStack_100 = *(undefined8 *)(param_5 + 0x110);
    uStack_e8 = *(undefined8 *)(param_5 + 0x128);
    uStack_f0 = *(undefined8 *)(param_5 + 0x120);
    uStack_d8 = *(undefined8 *)(param_5 + 0x138);
    uStack_e0 = *(undefined8 *)(param_5 + 0x130);
    uStack_148 = *(undefined8 *)(param_5 + 0x200);
    param_2 = *(ulong *)(param_5 + 0x1f8);
    uStack_138 = *(undefined8 *)(param_5 + 0x210);
    uStack_140 = *(undefined8 *)(param_5 + 0x208);
    uStack_128 = *(undefined8 *)(param_5 + 0x220);
    param_3 = *(ulong *)(param_5 + 0x218);
    uStack_118 = *(undefined8 *)(param_5 + 0x230);
    uStack_120 = *(undefined8 *)(param_5 + 0x228);
    uStack_150 = param_2;
    uStack_130 = param_3;
    uVar10 = func_0x0386ed70(&uStack_110,&uStack_150,0);
    if ((uVar10 & 1) != 0) goto LAB_0386b720;
    fVar19 = (float)*(undefined8 *)(param_5 + 0x14c) - (float)*(undefined8 *)(param_5 + 0x238);
    fVar23 = (float)((ulong)*(undefined8 *)(param_5 + 0x14c) >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_5 + 0x238) >> 0x20);
    fVar24 = (float)*(undefined8 *)(param_5 + 0x154) - (float)*(undefined8 *)(param_5 + 0x240);
    fVar26 = (float)((ulong)*(undefined8 *)(param_5 + 0x154) >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_5 + 0x240) >> 0x20);
    fVar23 = fVar23 * fVar23;
    param_3 = (ulong)(uint)fVar23;
    fVar19 = fVar26 * fVar26 + fVar24 * fVar24 + fVar19 * fVar19 + fVar23;
    param_2 = (ulong)(uint)fVar19;
    if (_UNK_0159c988 <= fVar19) goto LAB_0386b720;
    param_4 = *(ulong *)(param_5 + 0x18);
    fVar19 = (float)*(undefined8 *)(param_5 + 0x10) - (float)*(undefined8 *)(param_5 + 0x248);
    fVar24 = (float)((ulong)*(undefined8 *)(param_5 + 0x10) >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_5 + 0x248) >> 0x20);
    fVar26 = (float)param_4 - (float)*(undefined8 *)(param_5 + 0x250);
    fVar23 = (float)(param_4 >> 0x20) - (float)((ulong)*(undefined8 *)(param_5 + 0x250) >> 0x20);
    fVar23 = fVar23 * fVar23;
    param_3 = (ulong)(uint)fVar23;
    fVar23 = fVar23 + fVar26 * fVar26 + fVar19 * fVar19 + fVar24 * fVar24;
    param_2 = (ulong)(uint)fVar23;
    if (_UNK_0159c988 <= fVar23) goto LAB_0386b720;
    param_4 = (ulong)(uint)*(float *)(param_5 + 0x260);
    fVar19 = (float)*(undefined8 *)(param_5 + 0xa0) - (float)*(undefined8 *)(param_5 + 600);
    fVar24 = (float)((ulong)*(undefined8 *)(param_5 + 0xa0) >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_5 + 600) >> 0x20);
    fVar23 = *(float *)(param_5 + 0xa8) - *(float *)(param_5 + 0x260);
    fVar23 = fVar23 * fVar23;
    param_3 = (ulong)(uint)fVar23;
    fVar23 = fVar23 + fVar19 * fVar19 + fVar24 * fVar24;
    param_2 = (ulong)(uint)fVar23;
    if (_UNK_0159c988 <= fVar23) goto LAB_0386b720;
    param_4 = (ulong)(uint)*(float *)(param_5 + 0x26c);
    fVar19 = (float)*(undefined8 *)(param_5 + 0xb8) - (float)*(undefined8 *)(param_5 + 0x264);
    fVar24 = (float)((ulong)*(undefined8 *)(param_5 + 0xb8) >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_5 + 0x264) >> 0x20);
    fVar23 = *(float *)(param_5 + 0xc0) - *(float *)(param_5 + 0x26c);
    fVar23 = fVar23 * fVar23;
    param_3 = (ulong)(uint)fVar23;
    fVar23 = fVar23 + fVar19 * fVar19 + fVar24 * fVar24;
    param_2 = (ulong)(uint)fVar23;
    bVar11 = _UNK_0159c988 <= fVar23;
  }
  else {
LAB_0386b720:
    bVar11 = true;
  }
  puVar6 = PTR_DAT_07e6c368;
  fVar19 = _UNK_0159c988;
  if (*(long *)(param_5 + 0x178) == 0) {
    bVar1 = false;
    if (*(int *)(param_5 + 0x27c) != -1) {
      bVar11 = true;
    }
    if (!bVar11) {
      return 0;
    }
    uVar14 = 0xffffffff;
  }
  else {
    if (*(long *)(param_5 + 0x60) == 0) goto LAB_0386bb08;
    uVar2 = *(uint *)(*(long *)(param_5 + 0x60) + 0x18);
    uVar14 = *(uint *)(*(long *)(param_5 + 0x178) + 0x18);
    if ((int)uVar14 <= (int)uVar2) {
      uVar2 = uVar14;
    }
    uVar14 = uVar2;
    if (0x27 < (int)uVar2) {
      uVar14 = 0x28;
    }
    if (uVar14 != *(uint *)(param_5 + 0x27c)) {
      bVar11 = true;
    }
    bVar1 = 0 < (int)uVar2;
    if ((int)uVar2 < 1) {
      bVar1 = false;
    }
    else {
      lVar17 = 0;
      lVar18 = 8;
      do {
        uVar29 = (undefined4)param_4;
        uVar22 = (undefined4)param_3;
        uVar21 = (undefined4)param_2;
        lVar12 = *(long *)(param_5 + 0x60);
        if (lVar12 == 0) goto LAB_0386bb08;
        uVar10 = lVar18 - 8;
        if (*(uint *)(lVar12 + 0x18) <= uVar10) goto LAB_0386bb0c;
        uVar20 = *(undefined4 *)(lVar12 + lVar18 * 4);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar20 = PaintCoat+Target_Shade(0x3f800000,uVar20);
        lVar12 = *(long *)(param_5 + 0x180);
        iVar9 = QualitySettings_40(0);
        if (iVar9 == 1) {
          uVar20 = Mathf_GammaToLinearSpace(uVar20,0);
          uVar21 = Mathf_GammaToLinearSpace(uVar21,0);
          uVar22 = Mathf_GammaToLinearSpace(uVar22,0);
        }
        if (lVar12 == 0) goto LAB_0386bb08;
        if (*(uint *)(lVar12 + 0x18) <= uVar10) goto LAB_0386bb0c;
        lVar12 = lVar12 + lVar17;
        *(undefined4 *)(lVar12 + 0x20) = uVar20;
        *(undefined4 *)(lVar12 + 0x24) = uVar21;
        *(undefined4 *)(lVar12 + 0x28) = uVar22;
        *(undefined4 *)(lVar12 + 0x2c) = uVar29;
        lVar12 = *(long *)(param_5 + 0x178);
        if (lVar12 == 0) goto LAB_0386bb08;
        if (*(uint *)(lVar12 + 0x18) <= uVar10) goto LAB_0386bb0c;
        lVar13 = *(long *)(param_5 + 0x188);
        if (lVar13 == 0) goto LAB_0386bb08;
        if (*(uint *)(lVar13 + 0x18) <= uVar10) goto LAB_0386bb0c;
        uVar15 = *(undefined8 *)(lVar12 + lVar17 + 0x20);
        *(undefined8 *)(lVar13 + lVar17 + 0x28) = *(undefined8 *)(lVar12 + lVar17 + 0x28);
        *(undefined8 *)(lVar13 + lVar17 + 0x20) = uVar15;
        lVar12 = *(long *)(param_5 + 0x180);
        if (lVar12 == 0) goto LAB_0386bb08;
        if (*(uint *)(lVar12 + 0x18) <= uVar10) goto LAB_0386bb0c;
        lVar13 = *(long *)(param_5 + 0x288);
        if (lVar13 == 0) goto LAB_0386bb08;
        if (*(uint *)(lVar13 + 0x18) <= uVar10) goto LAB_0386bb0c;
        uVar15 = *(undefined8 *)(lVar13 + lVar17 + 0x20);
        param_4 = *(ulong *)(lVar13 + lVar17 + 0x28);
        uVar25 = *(undefined8 *)(lVar12 + lVar17 + 0x20);
        uVar28 = *(undefined8 *)(lVar12 + lVar17 + 0x28);
        fVar23 = (float)uVar25 - (float)uVar15;
        fVar24 = (float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar15 >> 0x20);
        fVar26 = (float)uVar28 - (float)param_4;
        fVar27 = (float)((ulong)uVar28 >> 0x20) - (float)(param_4 >> 0x20);
        fVar24 = fVar24 * fVar24;
        fVar27 = fVar27 * fVar27;
        param_3 = CONCAT44(fVar24,fVar24);
        param_2 = CONCAT44(fVar27,fVar27);
        if (fVar19 <= fVar27 + fVar26 * fVar26 + fVar23 * fVar23 + fVar24) {
LAB_0386b934:
          bVar11 = true;
        }
        else {
          lVar12 = *(long *)(param_5 + 0x188);
          if (lVar12 == 0) goto LAB_0386bb08;
          if (*(uint *)(lVar12 + 0x18) <= uVar10) goto LAB_0386bb0c;
          lVar13 = *(long *)(param_5 + 0x290);
          if (lVar13 == 0) goto LAB_0386bb08;
          if (*(uint *)(lVar13 + 0x18) <= uVar10) goto LAB_0386bb0c;
          uVar15 = *(undefined8 *)(lVar13 + lVar17 + 0x20);
          param_4 = *(ulong *)(lVar13 + lVar17 + 0x28);
          uVar25 = *(undefined8 *)(lVar12 + lVar17 + 0x20);
          uVar28 = *(undefined8 *)(lVar12 + lVar17 + 0x28);
          fVar23 = (float)uVar25 - (float)uVar15;
          fVar24 = (float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar15 >> 0x20);
          fVar26 = (float)uVar28 - (float)param_4;
          fVar27 = (float)((ulong)uVar28 >> 0x20) - (float)(param_4 >> 0x20);
          fVar24 = fVar24 * fVar24;
          fVar27 = fVar27 * fVar27;
          param_3 = CONCAT44(fVar24,fVar24);
          param_2 = CONCAT44(fVar27,fVar27);
          if (fVar19 <= fVar27 + fVar26 * fVar26 + fVar23 * fVar23 + fVar24) goto LAB_0386b934;
        }
        lVar17 = lVar17 + 0x10;
        lVar18 = lVar18 + 1;
      } while ((ulong)uVar14 * 0x10 != lVar17);
    }
    if (!bVar11) {
      return 0;
    }
  }
  *(undefined4 *)(param_5 + 0x270) = *(undefined4 *)(param_5 + 0x148);
  if (*(long *)(param_5 + 0x70) != 0) {
    uVar21 = *(undefined4 *)(*(long *)(param_5 + 0x70) + 0x18);
    lVar17 = *(long *)puVar5;
    *(int *)(param_5 + 0x278) = iVar16;
    uVar15 = *(undefined8 *)(param_5 + 0x30);
    *(undefined4 *)(param_5 + 0x274) = uVar21;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x0349d814();
    }
    bVar8 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
    *(uint *)(param_5 + 0x27c) = uVar14;
    *(undefined8 *)(param_5 + 0x200) = *(undefined8 *)(param_5 + 0x108);
    *(undefined8 *)(param_5 + 0x1f8) = *(undefined8 *)(param_5 + 0x100);
    *(undefined8 *)(param_5 + 0x210) = *(undefined8 *)(param_5 + 0x118);
    *(undefined8 *)(param_5 + 0x208) = *(undefined8 *)(param_5 + 0x110);
    *(byte *)(param_5 + 0x280) = bVar8 & 1;
    *(undefined8 *)(param_5 + 0x220) = *(undefined8 *)(param_5 + 0x128);
    *(undefined8 *)(param_5 + 0x218) = *(undefined8 *)(param_5 + 0x120);
    *(undefined8 *)(param_5 + 0x230) = *(undefined8 *)(param_5 + 0x138);
    *(undefined8 *)(param_5 + 0x228) = *(undefined8 *)(param_5 + 0x130);
    *(undefined8 *)(param_5 + 0x240) = *(undefined8 *)(param_5 + 0x154);
    *(undefined8 *)(param_5 + 0x238) = *(undefined8 *)(param_5 + 0x14c);
    *(undefined8 *)(param_5 + 0x250) = *(undefined8 *)(param_5 + 0x18);
    *(undefined8 *)(param_5 + 0x248) = *(undefined8 *)(param_5 + 0x10);
    *(undefined4 *)(param_5 + 0x260) = *(undefined4 *)(param_5 + 0xa8);
    *(undefined8 *)(param_5 + 600) = *(undefined8 *)(param_5 + 0xa0);
    *(undefined4 *)(param_5 + 0x26c) = *(undefined4 *)(param_5 + 0xc0);
    *(undefined8 *)(param_5 + 0x264) = *(undefined8 *)(param_5 + 0xb8);
    if (bVar1) {
      lVar17 = 2;
      do {
        lVar18 = *(long *)(param_5 + 0x180);
        if (lVar18 == 0) goto LAB_0386bb08;
        uVar10 = lVar17 - 2;
        if (*(uint *)(lVar18 + 0x18) <= uVar10) {
LAB_0386bb0c:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar12 = *(long *)(param_5 + 0x288);
        if (lVar12 == 0) goto LAB_0386bb08;
        if (*(uint *)(lVar12 + 0x18) <= uVar10) goto LAB_0386bb0c;
        puVar3 = (undefined8 *)(lVar18 + lVar17 * 0x10);
        uVar15 = *puVar3;
        puVar4 = (undefined8 *)(lVar12 + lVar17 * 0x10);
        puVar4[1] = puVar3[1];
        *puVar4 = uVar15;
        lVar18 = *(long *)(param_5 + 0x188);
        if (lVar18 == 0) goto LAB_0386bb08;
        if (*(uint *)(lVar18 + 0x18) <= uVar10) goto LAB_0386bb0c;
        lVar12 = *(long *)(param_5 + 0x290);
        if (lVar12 == 0) goto LAB_0386bb08;
        if (*(uint *)(lVar12 + 0x18) <= uVar10) goto LAB_0386bb0c;
        puVar3 = (undefined8 *)(lVar18 + lVar17 * 0x10);
        uVar15 = *puVar3;
        puVar4 = (undefined8 *)(lVar12 + lVar17 * 0x10);
        puVar4[1] = puVar3[1];
        *puVar4 = uVar15;
        lVar17 = lVar17 + 1;
      } while (lVar17 - (ulong)uVar14 != 2);
    }
    return 1;
  }
LAB_0386bb08:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Recall :: public bool Recall(Byte[] png, int pen) { }
/* WARNING: Removing unreachable block (ram,0x0386dcc8) */

undefined8 PaintCoat+Target_Recall(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 in_x7;
  uint uVar13;
  long lVar14;
  uint uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long **pplVar19;
  undefined8 uVar20;
  undefined8 uStack_90;
  long **pplStack_88;
  undefined4 uStack_78;
  int iStack_6c;
  long *plStack_58;
  
  puVar3 = PTR_DAT_07e65a18;
  if ((bRam0000000008307e5d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e73648);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam0000000008307e5d = 1;
  }
  plStack_58 = (long *)0x0;
  uVar18 = 0;
  uVar20 = 0;
  uVar17 = 0;
  plVar9 = (long *)func_0x0349d930(*(undefined8 *)puVar3);
  iVar7 = 4;
  Texture2D_Texture2D(plVar9,2,2,4,0,0,0,in_x7,uVar17,uVar18,uVar20);
  pplStack_88 = &plStack_58;
  uStack_90 = 0;
  plStack_58 = plVar9;
  if (param_2 != 0) {
    uVar10 = ImageConversion_LoadImage(plVar9,param_2,0);
    if ((uVar10 & 1) != 0) {
      if (plStack_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar7 = (**(code **)(*plStack_58 + 0x188))(plStack_58,*(undefined8 *)(*plStack_58 + 400));
      plVar9 = *(long **)(param_1 + 0xd0);
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar8 = (**(code **)(*plVar9 + 0x188))(plVar9,*(undefined8 *)(*plVar9 + 400));
      if (iVar7 == iVar8) {
        if (plStack_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar7 = (**(code **)(*plStack_58 + 0x1a8))(plStack_58,*(undefined8 *)(*plStack_58 + 0x1b0));
        plVar9 = *(long **)(param_1 + 0xd0);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar8 = (**(code **)(*plVar9 + 0x1a8))(plVar9,*(undefined8 *)(*plVar9 + 0x1b0));
        if (iVar7 == iVar8) {
          if (plStack_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar11 = Texture2D_GetPixels32(plStack_58,0);
          lVar12 = *(long *)(param_1 + 0xd8);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          Array+SorterObjectArray_Copy(lVar11,lVar12,*(undefined4 *)(lVar12 + 0x18),0);
          if (*(long *)(param_1 + 200) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar12 = *(long *)(*(long *)(param_1 + 200) + 0x10);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar10 = *(ulong *)(lVar11 + 0x18);
          uVar15 = (uint)uVar10;
          if (0 < (int)uVar15) {
            lVar14 = *(long *)(lVar12 + 0x18);
            lVar12 = 0;
            lVar11 = lVar11 + 0x20;
            do {
              if ((uVar10 & 0xffffffff) * 4 == lVar12) {
LAB_0386dcb4:
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar2 = *(uint *)(lVar14 + 0x18);
              uVar13 = (uint)lVar12;
              if (uVar2 <= uVar13) goto LAB_0386dcb4;
              fVar16 = (float)NEON_ucvtf((uint)*(byte *)(lVar11 + lVar12));
              *(float *)(lVar14 + (long)(int)uVar13 * 4 + 0x20) = fVar16 / 255.0;
              if (uVar2 <= uVar13 + 1) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              fVar16 = (float)NEON_ucvtf((uint)*(byte *)(lVar11 + lVar12 + 1));
              *(float *)(lVar14 + (long)(int)(uVar13 + 1) * 4 + 0x20) = fVar16 / 255.0;
              if (uVar2 <= uVar13 + 2) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              fVar16 = (float)NEON_ucvtf((uint)*(byte *)(lVar11 + lVar12 + 2));
              *(float *)(lVar14 + (long)(int)(uVar13 + 2) * 4 + 0x20) = fVar16 / 255.0;
              if (uVar2 <= uVar13 + 3) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              lVar1 = lVar11 + lVar12;
              lVar12 = lVar12 + 4;
              fVar16 = (float)NEON_ucvtf((uint)*(byte *)(lVar1 + 3));
              *(float *)(lVar14 + (long)(int)(uVar13 + 3) * 4 + 0x20) = fVar16 / 255.0;
            } while ((ulong)(uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU)) * 4 != lVar12);
          }
          iVar7 = 7;
          goto LAB_0386dafc;
        }
      }
    }
    iVar7 = 4;
  }
LAB_0386dafc:
  plVar9 = plStack_58;
  puVar3 = PTR_DAT_07e639f0;
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Object+MarshalledUnityObject_Destroy(plVar9,0);
  if ((iVar7 != 7) && (iVar7 != 0)) {
    return 0;
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    Texture2D_SetPixels32(*(long *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),0);
    if (*(long *)(param_1 + 0xd0) != 0) {
      Texture2D_Apply(*(long *)(param_1 + 0xd0),0,0);
      if (*(long *)(param_1 + 200) != 0) {
        Canvas2D+<>c__DisplayClass73_0_ResetDirty(*(long *)(param_1 + 200),0);
        *(undefined1 *)(param_1 + 0xe1) = 1;
        PaintCoat+Target_SetPen(param_1,param_3);
        puVar6 = PTR_DAT_07e73648;
        puVar5 = PTR_DAT_07e735e8;
        puVar4 = PTR_DAT_07e68508;
        lVar11 = *(long *)(param_1 + 0x90);
        if (lVar11 != 0) {
          iVar7 = 0;
          do {
            if (*(int *)(lVar11 + 0x18) <= iVar7) {
              *(undefined1 *)(param_1 + 0x48) = 1;
              if (*(char *)(param_1 + 0x50) == '\0') {
                uVar17 = *(undefined8 *)(param_1 + 0x30);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
                if ((uVar10 & 1) == 0) {
                  return 1;
                }
              }
              if (*(int *)(param_1 + 0x168) < 0) {
                PaintCoat+Target_WholeCoat(param_1);
              }
              return 1;
            }
            func_0x04ea0120(&uStack_90,lVar11,iVar7,*(undefined8 *)puVar5);
            iVar8 = iStack_6c;
            if (iStack_6c < 0) {
              iVar8 = *(int *)(param_1 + 0x4c);
            }
            if (*(long *)(param_1 + 0x98) == 0) break;
            uVar17 = uStack_90;
            pplVar19 = pplStack_88;
            func_0x048b7a00(*(long *)(param_1 + 0x98),uStack_78,*(undefined8 *)puVar4);
            if (*(long *)(param_1 + 0x90) == 0) break;
            uStack_90 = uVar17;
            pplStack_88 = pplVar19;
            iStack_6c = iVar8;
            func_0x04ea0188(*(long *)(param_1 + 0x90),iVar7,&uStack_90,*(undefined8 *)puVar6);
            lVar11 = *(long *)(param_1 + 0x90);
            iVar7 = iVar7 + 1;
          } while (lVar11 != 0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.Resample :: public void Resample() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Resample(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  ulong uVar10;
  undefined4 uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  int iVar28;
  long lVar29;
  long lVar30;
  float *pfVar31;
  undefined8 uVar32;
  undefined8 *puVar33;
  undefined8 uVar34;
  long *plVar35;
  float fVar36;
  float fVar37;
  uint uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  uint uVar42;
  float fVar43;
  ulong uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auStack_170 [24];
  undefined8 uStack_158;
  undefined8 *puStack_150;
  ulong uStack_148;
  ulong uStack_140;
  ulong uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  uint uStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined8 uStack_110;
  undefined8 *puStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  uint uStack_d8;
  undefined4 uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  
  if ((bRam0000000008307e31 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64488);
    func_0x0349d694(PTR_DAT_07e730d8);
    func_0x0349d694(PTR_DAT_07e730e0);
    func_0x0349d694(PTR_DAT_07e730e8);
    func_0x0349d694(PTR_DAT_07e730f0);
    func_0x0349d694(PTR_DAT_07e666e8);
    func_0x0349d694(PTR_DAT_07e666f0);
    func_0x0349d694(PTR_DAT_07e666f8);
    func_0x0349d694(PTR_DAT_07e730f8);
    func_0x0349d694(PTR_DAT_07e73100);
    func_0x0349d694(PTR_DAT_07e73108);
    func_0x0349d694(PTR_DAT_07e73110);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e31 = 1;
  }
  puVar9 = PTR_DAT_07e73110;
  puVar8 = PTR_DAT_07e73108;
  puVar5 = PTR_DAT_07e6c368;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  puStack_108 = (undefined8 *)0x0;
  uStack_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  if (*(char *)(param_4 + 0xe1) == '\0') {
    PaintCoat+Target_SetBox(param_4);
  }
  puVar7 = PTR_DAT_07e666f8;
  puVar6 = PTR_DAT_07e666f0;
  puVar4 = PTR_DAT_07e639f0;
  puVar33 = (undefined8 *)(param_4 + 0x90);
  uVar32 = *puVar33;
  uVar22 = func_0x0349d930(*(undefined8 *)puVar9);
  func_0x04e9fb88(uVar22,*(undefined8 *)puVar8);
  *puVar33 = uVar22;
  func_0x0349d638(puVar33,uVar22);
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar22 = PaintCoat+Target_KeptGrid(uVar32);
  uVar34 = *(undefined8 *)(param_4 + 0x28);
  lVar23 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x048c5b48(lVar23,uVar34,*(undefined8 *)puVar6);
  uVar34 = *(undefined8 *)(param_4 + 0x30);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar24 = Object+MarshalledUnityObject_op_Implicit(uVar34,0);
  plVar35 = (long *)PTR_DAT_07e6c368;
  if ((uVar24 & 1) == 0) {
    uVar34 = *(undefined8 *)(param_4 + 0x58);
    if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar39 = (float)PaintCoat+Target_FaceDir(uVar34);
    fVar21 = (float)func_0x03fe9290(**(undefined8 **)(*plVar35 + 0xb8),
                                    *(undefined8 *)(param_4 + 0x58),*(undefined8 *)PTR_DAT_07e64488)
    ;
    PaintCoat+Target_RootBox(auStack_170,param_4);
    lVar25 = PaintCoat+Target_SideHits(param_4,auStack_170,*(undefined8 *)(param_4 + 0x58),0x16);
    if (lVar25 == 0) {
LAB_03859980:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04bbab54(&uStack_d0,lVar25,*(undefined8 *)PTR_DAT_07e73100);
    puVar9 = PTR_DAT_07e730f8;
    puVar8 = PTR_DAT_07e730e8;
    puVar5 = PTR_DAT_07e666e8;
    uStack_f8._0_4_ = uStack_b8;
    uStack_f8._4_4_ = uStack_b4;
    uStack_100 = CONCAT44(fStack_bc,fStack_c0);
    uStack_e8._0_4_ = fStack_a8;
    uStack_e8._4_4_ = fStack_a4;
    uStack_f0._0_4_ = uStack_b0;
    uStack_f0._4_4_ = fStack_ac;
    puStack_150 = &uStack_110;
    uStack_158 = 0;
LAB_038597b8:
    uVar27 = func_0x06107280(&uStack_110,*(undefined8 *)puVar8);
    fVar45 = uStack_e8._4_4_;
    fVar17 = (float)uStack_e8;
    fVar16 = uStack_f0._4_4_;
    uVar14 = (uint)uStack_f0;
    uVar13 = uStack_f8._4_4_;
    uVar11 = (undefined4)uStack_f8;
    uVar24 = uStack_100;
    if ((uVar27 & 1) != 0) {
      if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar27 = func_0x048c6164(lVar23,uStack_100,*(undefined8 *)puVar5);
      if (((uVar27 & 1) != 0) && (0.5 < param_3 * fVar45 + fVar39 * fVar16 + param_2 * fVar17)) {
        uVar42 = uVar13;
        uVar38 = PaintCoat+Target_TileUV(uVar11,uVar13,uVar14,param_4,fVar21);
        if (*(int *)(*plVar35 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar46 = (float)PaintCoat+Target_Kept(uVar11,uVar13,uVar14,uVar22,uVar32,0xffffffff);
        if (*(long *)(param_4 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar25 = *(long *)(param_4 + 0x90);
        uVar20 = func_0x05f6fb98(*(long *)(param_4 + 0x88),uVar24,*(undefined8 *)PTR_DAT_07e730d8);
        if (lVar25 != 0) {
          lVar29 = *(long *)(lVar25 + 0x10);
          lVar30 = *(long *)puVar9;
          *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
          if (lVar29 != 0) {
            uVar2 = *(uint *)(lVar25 + 0x18);
            if (uVar2 < *(uint *)(lVar29 + 0x18)) {
              lVar29 = lVar29 + (long)(int)uVar2 * 0x30;
              *(uint *)(lVar25 + 0x18) = uVar2 + 1;
              *(undefined4 *)(lVar29 + 0x20) = uVar11;
              *(uint *)(lVar29 + 0x24) = uVar13;
              *(uint *)(lVar29 + 0x28) = uVar14;
              *(float *)(lVar29 + 0x2c) = fVar16;
              *(float *)(lVar29 + 0x30) = fVar17;
              *(float *)(lVar29 + 0x34) = fVar45;
              *(undefined4 *)(lVar29 + 0x38) = uVar20;
              *(uint *)(lVar29 + 0x3c) = uVar38;
              *(uint *)(lVar29 + 0x40) = uVar42;
              *(float *)(lVar29 + 0x44) = fVar46;
              *(float *)(lVar29 + 0x48) = fVar21;
              *(undefined4 *)(lVar29 + 0x4c) = 0;
            }
            else {
              uStack_d0 = uVar11;
              uStack_cc = uVar13;
              uStack_c8 = uVar14;
              fStack_c4 = fVar16;
              fStack_c0 = fVar17;
              fStack_bc = fVar45;
              fStack_a4 = 0.0;
              uStack_b8 = uVar20;
              uStack_b4 = uVar38;
              fStack_ac = fVar46;
              fStack_a8 = fVar21;
              func_0x04ea0490(lVar25,&uStack_d0,
                              *(undefined8 *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x70));
            }
            plVar35 = (long *)PTR_DAT_07e6c368;
            goto LAB_038597b8;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      goto LAB_038597b8;
    }
    func_0x0610727c(&uStack_110,*(undefined8 *)PTR_DAT_07e730e0);
  }
  else {
    PaintCoat+Target_PartBox(&uStack_d0,param_4);
    fVar17 = fStack_bc;
    fVar16 = fStack_c0;
    fVar39 = fStack_c4;
    uVar27 = (ulong)(uint)fStack_c0;
    uVar44 = (ulong)(uint)fStack_bc;
    uStack_e0 = CONCAT44(uStack_cc,uStack_d0);
    lVar25 = *plVar35;
    fVar47 = fStack_c4 + fStack_c4;
    fVar45 = fStack_c0 + fStack_c0;
    uStack_d8 = uStack_c8;
    *(uint *)(param_4 + 0x1d8) = uStack_c8;
    uVar24 = 0;
    *(undefined8 *)(param_4 + 0x1d0) = uStack_e0;
    fVar46 = fStack_bc + fStack_bc;
    *(float *)(param_4 + 0x1dc) = fStack_c4;
    fVar21 = _UNK_0159c854;
    *(float *)(param_4 + 0x1e0) = fStack_c0;
    *(float *)(param_4 + 0x1e4) = fStack_bc;
    puVar9 = PTR_DAT_07e730f8;
    puVar8 = PTR_DAT_07e730e8;
    puVar5 = PTR_DAT_07e666e8;
    while( true ) {
      if (*(int *)(lVar25 + 0xe4) == 0) {
        func_0x0349d814();
        lVar25 = *plVar35;
      }
      fVar43 = (float)uVar44;
      fVar40 = (float)uVar27;
      lVar29 = **(long **)(lVar25 + 0xb8);
      if (lVar29 == 0) goto LAB_03859980;
      if ((long)*(int *)(lVar29 + 0x18) <= (long)uVar24) break;
      if (((int)*(uint *)(param_4 + 0x168) < 0) || (uVar24 == *(uint *)(param_4 + 0x168))) {
        if (*(int *)(lVar25 + 0xe4) == 0) {
          func_0x0349d814();
          lVar29 = **(long **)(*plVar35 + 0xb8);
          if (lVar29 == 0) goto LAB_03859980;
        }
        if (*(uint *)(lVar29 + 0x18) <= uVar24) goto LAB_03859984;
        fVar36 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar29 + uVar24 * 8 + 0x20));
        iVar3 = (uint)(3 < uVar24) << 1;
        lVar25 = *(long *)(param_4 + 0x1b8);
        if (uVar24 < 2) {
          iVar3 = 1;
        }
        iVar28 = -2;
        if (iVar3 == 0 || iVar3 + -1 == 0) {
          iVar28 = 1;
        }
        iVar28 = iVar28 + iVar3;
        fVar37 = fVar47;
        if (((iVar28 != 0) && (fVar37 = fVar46, iVar28 != 2)) && (fVar37 = fVar45, iVar28 != 1)) {
LAB_0385998c:
          func_0x0349d6a8(PTR_DAT_07e68d40);
          uVar22 = func_0x0349d930();
          uVar32 = func_0x0349d6a8(PTR_DAT_07e68d48);
          IndexOutOfRangeException_IndexOutOfRangeException(uVar22,uVar32,0);
          uVar32 = func_0x0349d6a8(PTR_DAT_07e69668);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar22,uVar32);
        }
        iVar1 = 2;
        if (iVar3 != 0) {
          iVar1 = iVar3 + -1;
        }
        fVar41 = fVar47;
        if (((iVar1 != 0) && (fVar41 = fVar46, iVar1 != 2)) && (fVar41 = fVar45, iVar1 != 1))
        goto LAB_0385998c;
        if (lVar25 == 0) goto LAB_03859980;
        if (fVar37 <= fVar41) {
          fVar37 = fVar41;
        }
        if (*(uint *)(lVar25 + 0x18) <= uVar24) goto LAB_03859984;
        *(float *)(lVar25 + uVar24 * 4 + 0x20) = fVar37 / 20.0;
        lVar25 = *(long *)(param_4 + 0x1b0);
        pfVar31 = (float *)(param_4 + 0xb8);
        if (((iVar3 != 0) && (pfVar31 = (float *)(param_4 + 0xc0), iVar3 != 2)) &&
           (pfVar31 = (float *)(param_4 + 0xbc), iVar3 != 1)) goto LAB_0385998c;
        if (lVar25 == 0) goto LAB_03859980;
        if (*(uint *)(lVar25 + 0x18) <= uVar24) goto LAB_03859984;
        *(float *)(lVar25 + uVar24 * 4 + 0x20) =
             (fVar37 / 20.0) * *pfVar31 * (float)*(int *)(param_4 + 0xc4);
        lVar25 = *(long *)(param_4 + 0x1c0);
        fVar37 = fVar47;
        if ((((iVar28 != 0) && (fVar37 = fVar46, iVar28 != 2)) && (fVar37 = fVar45, iVar28 != 1)) ||
           (((fVar41 = fVar47, iVar1 != 0 && (fVar41 = fVar46, iVar1 != 2)) &&
            (fVar41 = fVar45, iVar1 != 1)))) goto LAB_0385998c;
        if (lVar25 == 0) goto LAB_03859980;
        if (*(uint *)(lVar25 + 0x18) <= uVar24) {
LAB_03859984:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(float *)(lVar25 + uVar24 * 4 + 0x20) = (fVar37 * fVar41) / 400.0;
        lVar25 = **(long **)(*plVar35 + 0xb8);
        if (lVar25 == 0) goto LAB_03859980;
        if (*(uint *)(lVar25 + 0x18) <= uVar24) goto LAB_03859984;
        fStack_11c = fVar39;
        fStack_118 = fVar16;
        uStack_128 = uStack_e0;
        uStack_120 = uStack_d8;
        fStack_114 = fVar17;
        lVar25 = PaintCoat+Target_SideHits(param_4,&uStack_128,*(undefined8 *)(lVar25 + uVar24 * 8 + 0x20),0x14);
        if (lVar25 == 0) goto LAB_03859980;
        func_0x04bbab54(&uStack_158,lVar25,*(undefined8 *)PTR_DAT_07e73100);
        uStack_110 = uStack_158;
        uStack_158 = 0;
        puStack_108 = puStack_150;
        uStack_f8 = uStack_140;
        uStack_100 = uStack_148;
        uStack_e8 = uStack_130;
        uStack_f0 = uStack_138;
        uVar27 = uStack_148;
        uVar44 = uStack_138;
        puStack_150 = &uStack_110;
LAB_038594f4:
        uVar26 = func_0x06107280(&uStack_110,*(undefined8 *)puVar8);
        uVar15 = uStack_f0;
        uVar12 = uStack_f8;
        uVar10 = uStack_100;
        if ((uVar26 & 1) != 0) {
          if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar11 = (undefined4)uStack_f8;
          uVar13 = uStack_f8._4_4_;
          uVar14 = (uint)uStack_f0;
          fVar37 = uStack_f0._4_4_;
          fVar41 = (float)uStack_e8;
          fVar18 = uStack_e8._4_4_;
          uVar26 = func_0x048c6164(lVar23,uStack_100,*(undefined8 *)puVar5);
          if (((uVar26 & 1) != 0) &&
             (uVar27 = (ulong)(uint)fVar21,
             fVar21 < fVar43 * fVar18 + fVar36 * fVar37 + fVar40 * fVar41)) {
            uVar42 = uVar13;
            uVar38 = PaintCoat+Target_TileUV(uVar12 & 0xffffffff,uVar13,uVar15 & 0xffffffff,param_4,
                                  uVar24 & 0xffffffff);
            if (*(int *)(*plVar35 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar27 = (ulong)uVar13;
            uVar44 = uVar15 & 0xffffffff;
            fVar19 = (float)PaintCoat+Target_Kept(uVar12 & 0xffffffff,uVar22,uVar32,uVar24 & 0xffffffff);
            if (*(long *)(param_4 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar25 = *(long *)(param_4 + 0x90);
            uVar20 = func_0x05f6fb98(*(long *)(param_4 + 0x88),uVar10,
                                     *(undefined8 *)PTR_DAT_07e730d8);
            if (lVar25 != 0) {
              lVar29 = *(long *)(lVar25 + 0x10);
              lVar30 = *(long *)puVar9;
              *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
              if (lVar29 != 0) {
                uVar2 = *(uint *)(lVar25 + 0x18);
                if (uVar2 < *(uint *)(lVar29 + 0x18)) {
                  lVar29 = lVar29 + (long)(int)uVar2 * 0x30;
                  *(uint *)(lVar25 + 0x18) = uVar2 + 1;
                  *(undefined4 *)(lVar29 + 0x20) = uVar11;
                  *(uint *)(lVar29 + 0x24) = uVar13;
                  *(uint *)(lVar29 + 0x28) = uVar14;
                  *(float *)(lVar29 + 0x2c) = fVar37;
                  *(float *)(lVar29 + 0x30) = fVar41;
                  *(float *)(lVar29 + 0x34) = fVar18;
                  *(undefined4 *)(lVar29 + 0x38) = uVar20;
                  *(uint *)(lVar29 + 0x3c) = uVar38;
                  *(uint *)(lVar29 + 0x40) = uVar42;
                  *(float *)(lVar29 + 0x44) = fVar19;
                  *(float *)(lVar29 + 0x48) = (float)uVar24;
                  *(undefined4 *)(lVar29 + 0x4c) = 0;
                }
                else {
                  uStack_d0 = uVar11;
                  uStack_cc = uVar13;
                  uStack_c8 = uVar14;
                  fStack_c4 = fVar37;
                  fStack_c0 = fVar41;
                  fStack_bc = fVar18;
                  fStack_a4 = 0.0;
                  uStack_b8 = uVar20;
                  uStack_b4 = uVar38;
                  uStack_b0 = uVar42;
                  fStack_ac = fVar19;
                  fStack_a8 = (float)uVar24;
                  func_0x04ea0490(lVar25,&uStack_d0,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                plVar35 = (long *)PTR_DAT_07e6c368;
                goto LAB_038594f4;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          goto LAB_038594f4;
        }
        func_0x0610727c(&uStack_110,*(undefined8 *)PTR_DAT_07e730e0);
        lVar25 = *plVar35;
      }
      uVar24 = uVar24 + 1;
    }
    PaintCoat+Target_BuildNear(param_4);
  }
  return;
}
//## PaintCoat+Target.RootBox :: private Bounds RootBox() { }
void PaintCoat+Target_RootBox(ulong *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 auVar5 [8];
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  uint uVar23;
  long lVar24;
  uint uVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar31;
  ulong uVar30;
  float fVar32;
  float fVar33;
  float fVar34;
  ulong uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined1 auStack_1e0 [24];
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
  undefined1 auStack_160 [8];
  float fStack_158;
  undefined8 uStack_150;
  float fStack_148;
  undefined8 uStack_140;
  float fStack_138;
  undefined8 uStack_130;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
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
  
  if ((bRam0000000008307e2c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66680);
    func_0x0349d694(PTR_DAT_07e6a7c8);
    func_0x0349d694(PTR_DAT_07e6f298);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e2c = 1;
  }
  PaintCoat+Target_224(&uStack_e0,param_2);
  if (*(long *)(param_2 + 0x68) != 0) {
    lVar18 = Component_GetComponentsInChildren(*(long *)(param_2 + 0x68),*(undefined8 *)PTR_DAT_07e6a7c8);
    puVar4 = PTR_DAT_07e6f298;
    puVar3 = PTR_DAT_07e66680;
    puVar2 = PTR_DAT_07e640a8;
    puVar1 = PTR_DAT_07e639f0;
    if (lVar18 != 0) {
      uVar23 = *(uint *)(lVar18 + 0x18);
      if ((int)uVar23 < 1) {
        uVar35 = 0;
        fVar29 = 0.0;
        fVar38 = 0.0;
        uVar39 = 0;
      }
      else {
        uVar35 = 0;
        fVar38 = 0.0;
        fVar29 = 0.0;
        uVar39 = 0;
        uVar25 = 0;
        bVar26 = false;
        do {
          if (uVar23 <= uVar25) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar24 = *(long *)(lVar18 + (long)(int)uVar25 * 8 + 0x20);
          if (lVar24 == 0) goto LAB_0385f6ec;
          uVar19 = Renderer_120(lVar24,0);
          if ((uVar19 & 1) != 0) {
            lVar20 = Component_148(lVar24,0);
            if (lVar20 == 0) goto LAB_0385f6ec;
            uVar19 = GameObject_120(lVar20,0);
            if ((uVar19 & 1) != 0) {
              uVar21 = Renderer_4(lVar24,0);
              uVar21 = func_0x044663d8(uVar21,*(undefined8 *)puVar4);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar1);
              }
              uVar19 = Object+MarshalledUnityObject_op_Implicit(uVar21,0);
              if ((uVar19 & 1) != 0) {
                if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar19 = PaintCoat+Target_Clear(uVar21);
                if ((uVar19 & 1) != 0) goto LAB_0385f67c;
              }
              lVar20 = Component_GetComponent(lVar24,*(undefined8 *)puVar3);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar1);
              }
              uVar19 = Object+MarshalledUnityObject_op_Implicit(lVar20,0);
              if ((uVar19 & 1) != 0) {
                if (lVar20 == 0) goto LAB_0385f6ec;
                uVar21 = MeshFilter_148(lVar20,0);
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar1);
                }
                uVar19 = Object+MarshalledUnityObject_op_Implicit(uVar21,0);
                if ((uVar19 & 1) != 0) {
                  lVar20 = MeshFilter_148(lVar20,0);
                  if (lVar20 == 0) goto LAB_0385f6ec;
                  Mesh+MeshDataArray_164(&fStack_120,lVar20,0);
                  fVar17 = fStack_10c;
                  fVar16 = fStack_110;
                  fVar15 = fStack_114;
                  fVar14 = fStack_118;
                  fVar13 = fStack_11c;
                  fVar12 = fStack_120;
                  lVar24 = Component_148(lVar24,0);
                  if (lVar24 == 0) goto LAB_0385f6ec;
                  Transform+Enumerator_164(&fStack_120,lVar24,0);
                  uStack_198 = uStack_d8;
                  uStack_1a0 = uStack_e0;
                  uStack_188 = uStack_c8;
                  uStack_190 = uStack_d0;
                  uStack_178 = uStack_b8;
                  uStack_180 = uStack_c0;
                  uStack_168 = uStack_a8;
                  uStack_170 = uStack_b0;
                  uStack_1c8 = uStack_108;
                  uStack_1b8 = uStack_f8;
                  uStack_1c0 = uStack_100;
                  uStack_1a8 = uStack_e8;
                  uStack_1b0 = uStack_f0;
                  func_0x03644d3c(auStack_160,&uStack_1a0,auStack_1e0,0);
                  fVar11 = fStack_128;
                  uVar10 = uStack_130;
                  fVar9 = fStack_138;
                  uVar8 = uStack_140;
                  fVar7 = fStack_148;
                  uVar21 = uStack_150;
                  fVar6 = fStack_158;
                  auVar5 = auStack_160;
                  uVar23 = 0;
                  do {
                    fVar27 = -fVar15;
                    if ((uVar23 & 1) != 0) {
                      fVar27 = fVar15;
                    }
                    fVar28 = -fVar16;
                    if ((uVar23 & 2) != 0) {
                      fVar28 = fVar16;
                    }
                    fVar32 = -fVar17;
                    if (3 < uVar23) {
                      fVar32 = fVar17;
                    }
                    fVar27 = fVar12 + fVar27;
                    fVar28 = fVar13 + fVar28;
                    fVar32 = fVar14 + fVar32;
                    fVar36 = (float)uVar10 +
                             auVar5._0_4_ * fVar27 + (float)uVar21 * fVar28 + (float)uVar8 * fVar32;
                    fVar37 = (float)((ulong)uVar10 >> 0x20) +
                             auVar5._4_4_ * fVar27 + (float)((ulong)uVar21 >> 0x20) * fVar28 +
                             (float)((ulong)uVar8 >> 0x20) * fVar32;
                    uVar19 = CONCAT44(fVar37,fVar36);
                    fVar27 = fVar11 + fVar6 * fVar27 + fVar7 * fVar28 + fVar9 * fVar32;
                    if (bVar26) {
                      fVar32 = (float)uVar35 - (float)uVar39;
                      fVar28 = (float)(uVar35 >> 0x20);
                      fVar34 = (float)((ulong)uVar39 >> 0x20);
                      fVar31 = fVar28 - fVar34;
                      uVar30 = CONCAT44(fVar31,fVar32);
                      fVar33 = (float)uVar39 + (float)uVar35;
                      fVar34 = fVar34 + fVar28;
                      uVar35 = CONCAT44(fVar34,fVar33);
                      fVar28 = fVar29 - fVar38;
                      if (fVar27 <= fVar29 - fVar38) {
                        fVar28 = fVar27;
                      }
                      uVar30 = uVar30 ^ (uVar30 ^ uVar19) &
                                        ~CONCAT44(-(uint)(fVar31 < fVar37),-(uint)(fVar32 < fVar36))
                      ;
                      uVar35 = uVar35 ^ (uVar35 ^ uVar19) &
                                        ~CONCAT44(-(uint)(fVar37 < fVar34),-(uint)(fVar36 < fVar33))
                      ;
                      fVar32 = fVar38 + fVar29;
                      if (fVar38 + fVar29 <= fVar27) {
                        fVar32 = fVar27;
                      }
                      fVar29 = (float)uVar30;
                      fVar27 = (float)(uVar30 >> 0x20);
                      fVar36 = ((float)uVar35 - fVar29) * 0.5;
                      fVar37 = ((float)(uVar35 >> 0x20) - fVar27) * 0.5;
                      uVar39 = CONCAT44(fVar37,fVar36);
                      fVar38 = (fVar32 - fVar28) * 0.5;
                      uVar35 = CONCAT44(fVar27 + fVar37,fVar29 + fVar36);
                      fVar29 = fVar28 + fVar38;
                    }
                    else {
                      if (cRam00000000083073e8 == '\0') {
                        func_0x0349d694(puVar2);
                        cRam00000000083073e8 = '\x01';
                      }
                      puVar22 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
                      uVar39 = *puVar22;
                      uVar39 = CONCAT44((float)((ulong)uVar39 >> 0x20) * 0.5,(float)uVar39 * 0.5);
                      fVar38 = *(float *)(puVar22 + 1) * 0.5;
                      uVar35 = uVar19;
                      fVar29 = fVar27;
                    }
                    uVar23 = uVar23 + 1;
                    bVar26 = true;
                  } while (uVar23 != 8);
                }
              }
            }
          }
LAB_0385f67c:
          uVar23 = *(uint *)(lVar18 + 0x18);
          uVar25 = uVar25 + 1;
        } while ((int)uVar25 < (int)uVar23);
      }
      *param_1 = uVar35;
      *(float *)(param_1 + 1) = fVar29;
      *(undefined8 *)((long)param_1 + 0xc) = uVar39;
      *(float *)((long)param_1 + 0x14) = fVar38;
      return;
    }
  }
LAB_0385f6ec:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.SameColour :: public static bool SameColour(Material m, Material r) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PaintCoat+Target_SameColour(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307e24 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Equality(param_4,param_5,0);
  puVar1 = PTR_DAT_07e6c368;
  if ((uVar2 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = PaintCoat+Target_Clear(param_4);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar3 = (float)PaintCoat+Target_Metal(param_4);
    fVar4 = (float)PaintCoat+Target_Metal(param_5);
    if (_UNK_0159d468 < ABS(fVar3 - fVar4)) {
      return false;
    }
    fVar3 = _UNK_0159d468;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Emis(param_4);
    PaintCoat+Target_Hsl();
    if (0.25 < param_3) {
      return false;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    PaintCoat+Target_Lin(param_4);
    fVar5 = (float)PaintCoat+Target_Hsl();
    fVar4 = fVar3;
    fVar7 = param_3;
    PaintCoat+Target_Lin(param_5);
    fVar6 = (float)PaintCoat+Target_Hsl();
    fVar7 = ABS(param_3 - fVar7);
    if (_UNK_0159d148 < fVar7) {
      return false;
    }
    if (_UNK_0159cec0 <= fVar3) {
      if (_UNK_0159cec0 <= fVar4) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar7 = (float)func_0x07a3c3c0(ABS(fVar5 - fVar6),0x3f800000);
        if (1.0 - fVar7 <= fVar7) {
          fVar7 = 1.0 - fVar7;
        }
        if (_UNK_0159d280 <= fVar7) {
          return false;
        }
        fVar7 = ABS(fVar3 - fVar4);
        fVar3 = _UNK_0159d668;
        goto LAB_0385d398;
      }
    }
    else if (fVar4 < _UNK_0159cec0) {
      return true;
    }
    if (ABS(fVar3 - fVar4) < _UNK_0159ceb8) {
      fVar3 = _UNK_0159d6fc;
LAB_0385d398:
      return fVar7 < fVar3;
    }
  }
  return false;
}
//## PaintCoat+Target.SamplesOn :: public int SamplesOn(string f) { }
/* WARNING: Removing unreachable block (ram,0x0445ee98) */

int PaintCoat+Target_SamplesOn(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  long *plVar13;
  undefined1 auStack_70 [48];
  
  puVar6 = PTR_DAT_07e73728;
  if ((bRam0000000008307e53 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e736b8);
    func_0x0349d694(PTR_DAT_07e736c0);
    func_0x0349d694(PTR_DAT_07e73730);
    func_0x0349d694(PTR_DAT_07e73728);
    bRam0000000008307e53 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar6);
  PaintCoat+<>c__DisplayClass189_0_<>c__DisplayClass189_0(lVar3,0);
  puVar2 = PTR_DAT_07e73730;
  puVar1 = PTR_DAT_07e736c0;
  puVar6 = PTR_DAT_07e736b8;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar3 + 0x10) = param_2;
  func_0x0349d638((undefined8 *)(lVar3 + 0x10),param_2);
  plVar13 = *(long **)(param_1 + 0x90);
  lVar4 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04843470(lVar4,lVar3,*(undefined8 *)puVar2,0);
  lVar3 = *(long *)puVar6;
  if (*(long *)(lVar3 + 0x38) == 0) {
    func_0x0349d694(&DAT_0803f090);
    func_0x0349d694(&DAT_0803f158);
    if (*(long *)(lVar3 + 0x38) == 0) {
      func_0x034d6de8(lVar3);
    }
  }
  if (plVar13 == (long *)0x0) {
    puVar6 = &DAT_080f4a20;
  }
  else {
    if (lVar4 != 0) {
      lVar8 = **(long **)(lVar3 + 0x38);
      if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = func_0x034d6d8c(lVar8);
      }
      lVar9 = *plVar13;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar8) {
            puVar5 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
            goto code_r0x0445ec90;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar13,lVar8,0);
code_r0x0445ec90:
      plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
      puVar6 = PTR_DAT_07e63b20;
      iVar12 = 0;
      do {
        if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar8 = *plVar13;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar6) {
              puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
              goto code_r0x0445ed0c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar13,*(long *)puVar6,0);
code_r0x0445ed0c:
        uVar10 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        if ((uVar10 & 1) == 0) {
          if (plVar13 == (long *)0x0) {
            return iVar12;
          }
          lVar3 = *plVar13;
          uVar10 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar10 == 0) goto code_r0x0445ee20;
          piVar11 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          goto code_r0x0445ee08;
        }
        if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar8 = *(long *)(*(long *)(lVar3 + 0x38) + 0x18);
        if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = func_0x034d6d8c(lVar8);
        }
        lVar9 = *plVar13;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar8) {
              puVar5 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto code_r0x0445ed8c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar13,lVar8,0);
code_r0x0445ed8c:
        (*(code *)*puVar5)(auStack_70,plVar13,puVar5[1]);
        uVar10 = (**(code **)(lVar4 + 0x18))
                           (*(undefined8 *)(lVar4 + 0x40),auStack_70,*(undefined8 *)(lVar4 + 0x28));
        if ((uVar10 & 1) != 0) {
          if (iVar12 == 0x7fffffff) {
            uVar7 = func_0x0349d950();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar7,lVar3);
          }
          iVar12 = iVar12 + 1;
        }
      } while( true );
    }
    puVar6 = &DAT_080f0590;
  }
  uVar7 = func_0x0349d6a8(puVar6);
  uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar7,lVar3);
  while( true ) {
    uVar10 = uVar10 - 1;
    piVar11 = piVar11 + 4;
    if (uVar10 == 0) break;
code_r0x0445ee08:
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar5 = (undefined8 *)(lVar3 + (long)*piVar11 * 0x10 + 0x138);
      goto code_r0x0445ee3c;
    }
  }
code_r0x0445ee20:
  puVar5 = (undefined8 *)func_0x034d70c8(plVar13,*(long *)PTR_DAT_07e63a40,0);
code_r0x0445ee3c:
  (*(code *)*puVar5)(plVar13,puVar5[1]);
  return iVar12;
}
//## PaintCoat+Target.Seal :: public void Seal(bool fill = true) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Seal(long param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_90 [24];
  undefined4 uStack_78;
  int iStack_6c;
  
  if ((bRam0000000008307e58 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e73480);
    func_0x0349d694(PTR_DAT_07e735e8);
    func_0x0349d694(PTR_DAT_07e73648);
    bRam0000000008307e58 = 1;
  }
  if ((param_2 & 1) != 0) {
    PaintCoat+Target_FillCanvas(param_1);
  }
  puVar5 = PTR_DAT_07e73648;
  puVar4 = PTR_DAT_07e735e8;
  puVar3 = PTR_DAT_07e68508;
  lVar6 = *(long *)(param_1 + 0x90);
  if (lVar6 != 0) {
    iVar7 = 0;
    do {
      uVar2 = _UNK_0159e148;
      uVar1 = _UNK_0159e140;
      if (*(int *)(lVar6 + 0x18) <= iVar7) {
        *(undefined4 *)(param_1 + 0xfc) = 0xbf800000;
        *(undefined8 *)(param_1 + 0x154) = uVar2;
        *(undefined8 *)(param_1 + 0x14c) = uVar1;
        *(undefined8 *)(param_1 + 0xe8) = 0;
        func_0x0349d638((undefined8 *)(param_1 + 0xe8),0);
        *(undefined1 *)(param_1 + 0x48) = 1;
        *(undefined1 *)(param_1 + 0xe0) = 1;
        PaintCoat+Target_Update(0,param_1);
        return;
      }
      func_0x04ea0120(auStack_90,lVar6,iVar7,*(undefined8 *)puVar4);
      iVar8 = iStack_6c;
      if (((param_2 & 1) != 0) && (iStack_6c < 0)) {
        iVar8 = *(int *)(param_1 + 0x4c);
      }
      if (*(long *)(param_1 + 0x98) == 0) break;
      func_0x048b7a00(*(long *)(param_1 + 0x98),uStack_78,*(undefined8 *)puVar3);
      if (*(long *)(param_1 + 0x90) == 0) break;
      iStack_6c = iVar8;
      func_0x04ea0188(*(long *)(param_1 + 0x90),iVar7,auStack_90,*(undefined8 *)puVar5);
      lVar6 = *(long *)(param_1 + 0x90);
      iVar7 = iVar7 + 1;
    } while (lVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.SendRect :: private bool SendRect(RectInt r) { }
undefined8 PaintCoat+Target_SendRect(long param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  long lStack_68;
  
  if ((bRam0000000008307e46 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69800);
    func_0x0349d694(PTR_DAT_07e69808);
    func_0x0349d694(PTR_DAT_07e66058);
    func_0x0349d694(PTR_DAT_07e69760);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e686a8);
    func_0x0349d694(PTR_DAT_07e69768);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e736a8);
    bRam0000000008307e46 = 1;
  }
  lStack_68 = 0;
  if (*(int *)(*(long *)PTR_DAT_07e686a8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar11 = (int)param_3;
  if (iVar11 < 1) {
    return 0;
  }
  iVar16 = (int)(param_3 >> 0x20);
  if (iVar16 < 1) {
    return 0;
  }
  plVar7 = *(long **)(param_1 + 0xd0);
  if (plVar7 == (long *)0x0) goto LAB_0386b470;
  iVar4 = (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
  plVar7 = *(long **)(param_1 + 0xd0);
  if (plVar7 == (long *)0x0) goto LAB_0386b470;
  iVar5 = (**(code **)(*plVar7 + 0x1a8))(plVar7,*(undefined8 *)(*plVar7 + 0x1b0));
  if (((long)iVar5 * (long)iVar4 < (long)((param_3 & 0xffffffff) * 2 * (param_3 >> 0x20))) ||
     (uVar8 = SystemInfo_40(0), puVar3 = PTR_DAT_07e6c368, (uVar8 & 1) == 0)) {
    return 0;
  }
  uVar1 = iVar11 - 1U | iVar11 - 1U >> 0x10;
  uVar2 = iVar16 - 1U | iVar16 - 1U >> 0x10;
  uVar1 = uVar1 | uVar1 >> 8;
  uVar2 = uVar2 | uVar2 >> 8;
  lVar9 = *(long *)PTR_DAT_07e6c368;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar1 = uVar1 | uVar1 >> 1;
  uVar2 = uVar2 | uVar2 >> 1;
  iVar4 = 0x20;
  if (0x20 < (int)(uVar1 + 1)) {
    iVar4 = uVar1 + 1;
  }
  iVar5 = 0x20;
  if (0x20 < (int)(uVar2 + 1)) {
    iVar5 = uVar2 + 1;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar3;
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0xb0);
  if (lVar9 == 0) goto LAB_0386b470;
  uVar8 = func_0x05ee92cc(lVar9,CONCAT44(iVar4,iVar5),&lStack_68,*(undefined8 *)PTR_DAT_07e69800);
  lVar9 = lStack_68;
  if ((uVar8 & 1) == 0) {
LAB_0386b24c:
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar9,iVar4,iVar5,4,0,0,0);
    if (lVar9 == 0) goto LAB_0386b470;
    Object+MarshalledUnityObject_4(lVar9,*(undefined8 *)PTR_DAT_07e736a8,0);
    Object+MarshalledUnityObject_172(lVar9,0x34,0);
    lVar10 = *(long *)puVar3;
    lStack_68 = lVar9;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar3;
    }
    lVar9 = *(long *)(*(long *)(lVar10 + 0xb8) + 0xb0);
    if (lVar9 == 0) goto LAB_0386b470;
    func_0x05ee7800(lVar9,CONCAT44(iVar4,iVar5),lStack_68,*(undefined8 *)PTR_DAT_07e69808);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
    if ((uVar8 & 1) == 0) goto LAB_0386b24c;
  }
  if (lStack_68 != 0) {
    auVar18 = Texture2D_GetPixelData(lStack_68,0,*(undefined8 *)PTR_DAT_07e69768);
    plVar7 = *(long **)(param_1 + 0xd0);
    if (plVar7 != (long *)0x0) {
      iVar6 = (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
      puVar3 = PTR_DAT_07e69760;
      iVar14 = (int)((ulong)param_2 >> 0x20);
      iVar12 = (int)param_2;
      iVar5 = iVar14;
      if (iVar16 + iVar14 <= iVar14) {
        iVar5 = iVar16 + iVar14;
      }
      iVar15 = iVar12;
      if (iVar11 + iVar12 <= iVar12) {
        iVar15 = iVar11 + iVar12;
      }
      iVar15 = iVar15 + iVar6 * iVar5;
      iVar5 = 0;
      iVar13 = iVar16;
      do {
        uVar17 = *(undefined8 *)(param_1 + 0xd8);
        if (*(int *)(*(long *)PTR_DAT_07e686a8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        func_0x04fbe670(uVar17,iVar15,auVar18._0_8_,auVar18._8_8_,iVar5,param_3 & 0xffffffff,
                        *(undefined8 *)puVar3);
        iVar13 = iVar13 + -1;
        iVar15 = iVar15 + iVar6;
        iVar5 = iVar5 + iVar4;
      } while (iVar13 != 0);
      if (lStack_68 != 0) {
        Texture2D_Apply(lStack_68,0,0);
        lVar9 = lStack_68;
        uVar17 = *(undefined8 *)(param_1 + 0xd0);
        if (*(int *)(*(long *)PTR_DAT_07e686a8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (iVar11 + iVar12 <= iVar12) {
          iVar12 = iVar11 + iVar12;
        }
        if (iVar16 + iVar14 <= iVar14) {
          iVar14 = iVar16 + iVar14;
        }
        if (*(int *)(*(long *)PTR_DAT_07e66058 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Graphics_CopyTexture(lVar9,0,0,0,0,param_3 & 0xffffffff,param_3 >> 0x20,uVar17,0,0,iVar12,iVar14,
                        0);
        return 1;
      }
    }
  }
LAB_0386b470:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.SetBox :: private void SetBox() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_SetBox(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  float fStack_14;
  
  PaintCoat+Target_RootBox(&uStack_28);
  fVar11 = (float)uStack_1c + (float)uStack_1c;
  fVar12 = (float)((ulong)uStack_1c >> 0x20);
  fVar12 = fVar12 + fVar12;
  fStack_14 = fStack_14 + fStack_14;
  if (fVar11 * fVar11 + fVar12 * fVar12 + fStack_14 * fStack_14 <= 0.0) {
    return;
  }
  pfVar6 = (float *)(param_1 + 0xac);
  *(ulong *)pfVar6 = CONCAT44(fVar12,fVar11);
  pfVar7 = (float *)(param_1 + 0xb4);
  *pfVar7 = fStack_14;
  *(undefined8 *)(param_1 + 0xa0) = uStack_28;
  fVar11 = _UNK_0159d9a0;
  fVar12 = _UNK_0159d7c4;
  iVar5 = 0;
  iVar8 = 2;
  *(undefined4 *)(param_1 + 0xa8) = uStack_20;
  do {
    iVar1 = 0;
    if (iVar8 != 0) {
      iVar1 = iVar5 + 1;
    }
    pfVar10 = pfVar6;
    if (((iVar1 != 0) && (pfVar10 = pfVar7, iVar1 != 2)) &&
       (pfVar10 = (float *)(param_1 + 0xb0), iVar1 != 1)) {
LAB_03863d8c:
      func_0x0349d6a8(PTR_DAT_07e68d40);
      uVar2 = func_0x0349d930();
      uVar3 = func_0x0349d6a8(PTR_DAT_07e68d48);
      IndexOutOfRangeException_IndexOutOfRangeException(uVar2,uVar3,0);
      puVar4 = PTR_DAT_07e69668;
      goto LAB_03863e00;
    }
    iVar1 = 2;
    if (iVar5 != 0) {
      iVar1 = iVar5 + -1;
    }
    pfVar9 = pfVar6;
    if (((iVar1 != 0) && (pfVar9 = pfVar7, iVar1 != 2)) &&
       (pfVar9 = (float *)(param_1 + 0xb0), iVar1 != 1)) goto LAB_03863d8c;
    fVar13 = *pfVar10;
    if (*pfVar10 <= *pfVar9) {
      fVar13 = *pfVar9;
    }
    fVar14 = fVar11;
    if (fVar11 <= fVar13 * fVar12) {
      fVar14 = fVar13 * fVar12;
    }
    pfVar10 = (float *)(param_1 + 0xb8);
    if ((iVar5 != 0) && (pfVar10 = (float *)(param_1 + 0xbc), iVar5 != 1)) {
      if (iVar5 == 2) {
        *(float *)(param_1 + 0xc0) = 1.0 / fVar14;
        return;
      }
      func_0x0349d6a8(PTR_DAT_07e68d40);
      uVar2 = func_0x0349d930();
      uVar3 = func_0x0349d6a8(PTR_DAT_07e68d48);
      IndexOutOfRangeException_IndexOutOfRangeException(uVar2,uVar3,0);
      puVar4 = PTR_DAT_07e68d50;
LAB_03863e00:
      uVar3 = func_0x0349d6a8(puVar4);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar2,uVar3);
    }
    iVar5 = iVar5 + 1;
    *pfVar10 = 1.0 / fVar14;
    iVar8 = iVar8 + -1;
  } while( true );
}
//## PaintCoat+Target.SetColors :: public void SetColors(Int32[] c) { }
void PaintCoat+Target_SetColors(long param_1,long param_2)

{
  long *plVar1;
  
  if (param_2 != 0) {
    plVar1 = (long *)(param_1 + 0x60);
    if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(int *)(*plVar1 + 0x18) <= *(int *)(param_2 + 0x18)) {
      *plVar1 = param_2;
      if (iRam0000000008537d10 != 0) {
        func_0x035bfd70(1L << ((ulong)plVar1 >> 0xc & 0x3f),
                        ((ulong)plVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
      }
      return;
    }
  }
  return;
}
//## PaintCoat+Target.SetFx :: public void SetFx(Vector4 fx) { }
void PaintCoat+Target_SetFx(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000008307e36 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73590);
    func_0x0349d694(PTR_DAT_07e73598);
    func_0x0349d694(PTR_DAT_07e735a0);
    func_0x0349d694(PTR_DAT_07e735a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e36 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  *(undefined4 *)(param_5 + 400) = param_1;
  *(undefined4 *)(param_5 + 0x194) = param_2;
  *(undefined4 *)(param_5 + 0x198) = param_3;
  *(undefined4 *)(param_5 + 0x19c) = param_4;
  puVar4 = PTR_DAT_07e73598;
  puVar3 = PTR_DAT_07e73590;
  puVar2 = PTR_DAT_07e6c368;
  puVar1 = PTR_DAT_07e639f0;
  if (*(long *)(param_5 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_98,*(long *)(param_5 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
  lStack_70 = lStack_88;
  uStack_78 = puStack_90;
  uStack_80 = uStack_98;
  uStack_98 = 0;
  puStack_90 = &uStack_80;
  while( true ) {
    uVar5 = func_0x0612bba4(&uStack_80,*(undefined8 *)puVar4);
    lVar7 = lStack_70;
    if ((uVar5 & 1) == 0) {
      func_0x0612bba0(&uStack_80,*(undefined8 *)puVar3);
      return;
    }
    if (lStack_70 == 0) break;
    uVar6 = *(undefined8 *)(lStack_70 + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
    if ((uVar5 & 1) != 0) {
      lVar7 = *(long *)(lVar7 + 0x10);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Material_SetVector(param_1,param_2,param_3,param_4,lVar7,
                      *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x84),0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.SetPen :: public void SetPen(int i) { }
void PaintCoat+Target_SetPen(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  
  if (*(long *)(param_5 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar3 = *(int *)(*(long *)(param_5 + 0x60) + 0x18) + -1;
  iVar2 = param_6;
  if (iVar3 <= param_6) {
    iVar2 = iVar3;
  }
  lVar13 = *(long *)(param_5 + 0xe8);
  iVar3 = 0;
  if (-1 < param_6) {
    iVar3 = iVar2;
  }
  *(int *)(param_5 + 0x4c) = iVar3;
  puVar4 = PTR_DAT_07e73600;
  if (lVar13 == 0) {
    return;
  }
  if ((bRam0000000008307e38 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73608);
    func_0x0349d694(PTR_DAT_07e6db68);
    func_0x0349d694(PTR_DAT_07e73610);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e73618);
    func_0x0349d694(PTR_DAT_07e73620);
    func_0x0349d694(PTR_DAT_07e73600);
    bRam0000000008307e38 = 1;
  }
  lVar10 = func_0x0349d930(*(undefined8 *)puVar4);
  PaintCoat+<>c__DisplayClass114_0_<>c__DisplayClass114_0(lVar10,0);
  if (lVar13 != 0) {
    uVar1 = *(uint *)(param_5 + 0x4c);
    lVar14 = *(long *)(param_5 + 0x60);
    *(uint *)(lVar13 + 0x50) = uVar1;
    puVar9 = PTR_DAT_07e73620;
    puVar8 = PTR_DAT_07e73618;
    puVar7 = PTR_DAT_07e73610;
    puVar6 = PTR_DAT_07e73608;
    puVar5 = PTR_DAT_07e6db68;
    puVar4 = PTR_DAT_07e65220;
    if (lVar14 != 0) {
      if (*(uint *)(lVar14 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (lVar10 != 0) {
        uVar16 = *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20);
        iVar2 = *(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4);
        *(undefined4 *)(lVar10 + 0x10) = uVar16;
        if (iVar2 == 0) {
          func_0x0349d814();
        }
        uVar16 = PaintCoat+Target_Shade(0x3f800000,uVar16);
        uVar11 = *(undefined8 *)puVar4;
        *(undefined4 *)(lVar13 + 0x54) = uVar16;
        *(undefined4 *)(lVar13 + 0x58) = param_2;
        *(undefined4 *)(lVar13 + 0x5c) = param_3;
        *(undefined4 *)(lVar13 + 0x60) = param_4;
        uVar11 = func_0x0349d784(uVar11,4);
        RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar8,0);
        uVar12 = func_0x0349d930(*(undefined8 *)puVar7);
        func_0x0483a814(uVar12,lVar10,*(undefined8 *)puVar9,0);
        uVar11 = func_0x0447ff84(uVar11,uVar12,*(undefined8 *)puVar6);
        uVar11 = func_0x0449072c(uVar11,*(undefined8 *)puVar5);
        puVar15 = (undefined8 *)(lVar13 + 0x68);
        *puVar15 = uVar11;
        if (iRam0000000008537d10 != 0) {
          func_0x035bfd70(1L << ((ulong)puVar15 >> 0xc & 0x3f),
                          ((ulong)puVar15 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.SetPenFx :: public void SetPenFx(Vector4[] fx) { }
void PaintCoat+Target_SetPenFx(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x178) = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (param_1 + 0x178U >> 0xc & 0x3f),
                    (param_1 + 0x178U >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## PaintCoat+Target.Shade :: private static Color Shade(int hex, float k) { }
undefined4 PaintCoat+Target_Shade(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e37 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e37 = 1;
  }
  _uStack_38 = CONCAT44(param_1,param_2);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = PaintCoat+Target_<Shade>g__Ch|113_0(0x10,&uStack_38);
  PaintCoat+Target_<Shade>g__Ch|113_0(8,&uStack_38);
  PaintCoat+Target_<Shade>g__Ch|113_0(0,&uStack_38);
  return uVar2;
}
//## PaintCoat+Target.SideHits :: private List<ValueTuple`3<Renderer, Vector3, Vector3>> SideHits(Bounds box, string f, int n) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long PaintCoat+Target_SideHits(undefined1 param_1 [16],float param_2,float param_3,long param_4,float *param_5,
                 undefined8 param_6,int param_7)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  undefined8 uVar23;
  float *pfVar24;
  float *pfVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  float *pfVar29;
  float *pfVar30;
  undefined8 *puVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  ulong uVar35;
  long lVar36;
  int iVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  ulong uVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined8 uStack_2d0;
  float fStack_2bc;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  float fStack_118;
  undefined8 uStack_110;
  float fStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float afStack_cc [3];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  if ((bRam0000000008307e2d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68648);
    func_0x0349d694(PTR_DAT_07e68650);
    func_0x0349d694(PTR_DAT_07e66ee0);
    func_0x0349d694(PTR_DAT_07e68370);
    func_0x0349d694(PTR_DAT_07e6f298);
    func_0x0349d694(PTR_DAT_07e69ce8);
    func_0x0349d694(PTR_DAT_07e688c8);
    func_0x0349d694(PTR_DAT_07e68598);
    func_0x0349d694(PTR_DAT_07e73300);
    func_0x0349d694(PTR_DAT_07e73308);
    func_0x0349d694(PTR_DAT_07e73310);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e66b90);
    func_0x0349d694(PTR_DAT_07e73318);
    func_0x0349d694(PTR_DAT_07e73280);
    func_0x0349d694(PTR_DAT_07e73320);
    bRam0000000008307e2d = 1;
  }
  afStack_cc[1] = 0.0;
  afStack_cc[2] = 0.0;
  afStack_cc[0] = 0.0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_f0 = 0;
  if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar38 = (float)PaintCoat+Target_FaceDir(param_6);
  if (fVar38 == 0.0) {
    if (param_2 == 0.0) {
      iVar37 = 2;
      iVar32 = -2;
      iVar33 = -1;
    }
    else {
      iVar32 = 1;
      iVar33 = -1;
      iVar37 = 1;
    }
  }
  else {
    iVar37 = 0;
    iVar32 = 1;
    iVar33 = 2;
  }
  pfVar24 = param_5 + 3;
  fVar39 = *pfVar24;
  fVar40 = param_5[4];
  pfVar29 = param_5 + 5;
  fVar41 = *pfVar29;
  PaintCoat+Target_224(&uStack_140,param_4);
  fVar17 = fStack_108;
  uVar16 = uStack_110;
  fVar15 = fStack_118;
  uVar14 = uStack_120;
  uVar48 = uStack_130;
  uVar18 = uStack_140;
  fVar9 = (float)uStack_138;
  fVar12 = (float)uStack_128;
  PaintCoat+Target_224(&uStack_140,param_4);
  uVar11 = uStack_130;
  uVar23 = uStack_140;
  fVar10 = (float)uStack_138;
  fVar13 = (float)uStack_128;
  fVar58 = (float)uVar18;
  fVar59 = (float)((ulong)uVar18 >> 0x20);
  fVar60 = (float)uVar48;
  fVar61 = (float)((ulong)uVar48 >> 0x20);
  if (cRam00000000083073ed == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073ed = '\x01';
  }
  fVar62 = (float)uVar14;
  fVar63 = (float)((ulong)uVar14 >> 0x20);
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  fVar64 = fVar58 * fVar38 + fVar60 * param_2 + fVar62 * param_3;
  fVar65 = fVar59 * fVar38 + fVar61 * param_2 + fVar63 * param_3;
  fStack_2bc = fVar38 * fVar9 + param_2 * fVar12 + param_3 * fVar15;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar8 = PTR_DAT_07e73310;
  puVar7 = PTR_DAT_07e73308;
  puVar6 = PTR_DAT_07e688c8;
  puVar4 = PTR_DAT_07e68598;
  puVar5 = PTR_DAT_07e66b90;
  fVar2 = _UNK_0159dae0;
  fVar42 = SQRT(fVar64 * fVar64 + fVar65 * fVar65 + fStack_2bc * fStack_2bc);
  if (fVar42 <= _UNK_0159dae0) {
    fStack_2bc = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 1);
    uStack_2d0 = **(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
  }
  else {
    fStack_2bc = fStack_2bc / fVar42;
    uStack_2d0 = CONCAT44(fVar65 / fVar42,fVar64 / fVar42);
  }
  if (*(long *)(param_4 + 0x68) == 0) {
LAB_038602a0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar18 = Component_GetComponentsInChildren(*(long *)(param_4 + 0x68),*(undefined8 *)PTR_DAT_07e68370);
  lVar19 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x048c5b48(lVar19,uVar18,*(undefined8 *)puVar6);
  lVar20 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x04bb94fc(lVar20,*(undefined8 *)puVar7);
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Physics+ContactEventDelegate_SyncTransforms(0);
  puVar5 = PTR_DAT_07e69ce8;
  uVar3 = _UNK_0159daf0;
  if (0 < param_7) {
    iVar33 = iVar37 + iVar33;
    iVar28 = 0;
    iVar32 = iVar37 + iVar32;
    fVar39 = fVar39 + fVar39;
    fVar64 = (float)((ulong)uStack_2d0 >> 0x20);
    fVar65 = -fVar64;
    fVar40 = fVar40 + fVar40;
    fVar41 = fVar41 + fVar41;
    do {
      iVar34 = 0;
      fVar42 = ((float)iVar28 + 0.5) / (float)param_7;
      do {
        puVar4 = PTR_DAT_07e640a8;
        if (cRam00000000083073e8 == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073e8 = '\x01';
        }
        puVar6 = PTR_DAT_07e73280;
        pfVar25 = *(float **)(*(long *)puVar4 + 0xb8);
        afStack_cc[2] = *pfVar25;
        afStack_cc[1] = pfVar25[1];
        afStack_cc[0] = pfVar25[2];
        fVar54 = fVar38;
        if ((iVar37 != 0) && (fVar54 = param_3, iVar37 != 2)) {
          fVar54 = param_2;
        }
        fVar43 = param_5[1];
        fVar46 = param_5[4];
        if (fVar54 <= 0.0) {
          pfVar25 = param_5;
          pfVar30 = pfVar24;
          fVar54 = fVar39;
          if (iVar37 == 0) {
LAB_0385fc50:
            fVar53 = *pfVar25 - *pfVar30;
          }
          else {
            if (iVar37 != 1) {
              pfVar25 = param_5 + 2;
              pfVar30 = pfVar29;
              fVar54 = fVar41;
              goto LAB_0385fc50;
            }
            fVar53 = fVar43 - fVar46;
            fVar54 = fVar40;
          }
          fVar53 = fVar53 + fVar54 * -0.5;
          fVar54 = -1.0;
        }
        else {
          pfVar25 = param_5;
          pfVar30 = pfVar24;
          fVar54 = fVar39;
          if (iVar37 == 0) {
LAB_0385fc28:
            fVar53 = *pfVar25 + *pfVar30;
          }
          else {
            if (iVar37 != 1) {
              pfVar25 = param_5 + 2;
              pfVar30 = pfVar29;
              fVar54 = fVar41;
              goto LAB_0385fc28;
            }
            fVar53 = fVar43 + fVar46;
            fVar54 = fVar40;
          }
          fVar53 = fVar53 + fVar54 * 0.5;
          fVar54 = 1.0;
        }
        if (iVar37 == 0) {
          pfVar25 = afStack_cc + 2;
        }
        else if (iVar37 == 2) {
          pfVar25 = afStack_cc;
        }
        else {
          pfVar25 = afStack_cc + 1;
        }
        fVar56 = param_5[2];
        fVar55 = param_5[3];
        fVar51 = *param_5;
        fVar57 = param_5[5];
        *pfVar25 = fVar53 + fVar54;
        fVar51 = fVar51 - fVar55;
        if (iVar32 == 2) {
          pfVar25 = afStack_cc;
          fVar54 = fVar41 * fVar42 + (fVar56 - fVar57);
        }
        else if (iVar32 == 1) {
          pfVar25 = afStack_cc + 1;
          fVar54 = fVar40 * fVar42 + (fVar43 - fVar46);
        }
        else {
          if (iVar32 != 0) goto LAB_038602a8;
          pfVar25 = afStack_cc + 2;
          fVar54 = fVar39 * fVar42 + fVar51;
        }
        *pfVar25 = fVar54;
        if (iVar33 == 0) {
          pfVar25 = afStack_cc + 2;
          fVar54 = fVar39;
        }
        else if (iVar33 == 1) {
          pfVar25 = afStack_cc + 1;
          fVar54 = fVar40;
          fVar51 = fVar43 - fVar46;
        }
        else {
          if (iVar33 != 2) {
LAB_038602a8:
            func_0x0349d6a8(PTR_DAT_07e68d40);
            uVar18 = func_0x0349d930();
            uVar23 = func_0x0349d6a8(PTR_DAT_07e68d48);
            IndexOutOfRangeException_IndexOutOfRangeException(uVar18,uVar23,0);
            uVar23 = func_0x0349d6a8(PTR_DAT_07e69668);
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar18,uVar23);
          }
          pfVar25 = afStack_cc;
          fVar54 = fVar41;
          fVar51 = fVar56 - fVar57;
        }
        lVar21 = *(long *)PTR_DAT_07e66b90;
        *pfVar25 = fVar51 + fVar54 * (((float)iVar34 + 0.5) / (float)param_7);
        fVar46 = afStack_cc[2];
        fVar43 = afStack_cc[1];
        fVar54 = afStack_cc[0];
        if (*(int *)(lVar21 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar53 = (float)((ulong)uVar16 >> 0x20) +
                 fVar59 * fVar46 + fVar61 * fVar43 + fVar63 * fVar54;
        uVar52 = (ulong)(uint)(fVar17 + fVar9 * fVar46 + fVar12 * fVar43 + fVar15 * fVar54);
        lVar21 = Physics+ContactEventDelegate_RaycastAll(CONCAT44(fVar53,(float)uVar16 +
                                                 fVar58 * fVar46 + fVar60 * fVar43 + fVar62 * fVar54
                                         ),fVar53,uVar52,CONCAT44(fVar65,-(float)uStack_2d0),fVar65,
                                 -fStack_2bc,uVar3,0xffffffff,2,0);
        lVar26 = *(long *)puVar6;
        if (*(int *)(lVar26 + 0xe4) == 0) {
          func_0x0349d814(lVar26);
          lVar26 = *(long *)puVar6;
        }
        puVar31 = *(undefined8 **)(lVar26 + 0xb8);
        lVar36 = puVar31[5];
        if (lVar36 == 0) {
          if (*(int *)(lVar26 + 0xe4) == 0) {
            func_0x0349d814(lVar26);
            puVar31 = *(undefined8 **)(*(long *)puVar6 + 0xb8);
          }
          uVar18 = *puVar31;
          lVar36 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68650);
          func_0x05ce1c7c(lVar36,uVar18,*(undefined8 *)PTR_DAT_07e73318,0);
          plVar22 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x28);
          *plVar22 = lVar36;
          func_0x0349d638(plVar22,lVar36);
        }
        func_0x0430eb34(lVar21,lVar36,*(undefined8 *)PTR_DAT_07e68648);
        if (lVar21 == 0) goto LAB_038602a0;
        if (0 < (int)*(ulong *)(lVar21 + 0x18)) {
          uVar35 = 0;
          uVar27 = *(ulong *)(lVar21 + 0x18) & 0xffffffff;
          puVar31 = (undefined8 *)(lVar21 + 0x20);
          do {
            if (uVar27 <= uVar35) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            uStack_f8 = puVar31[1];
            uStack_100 = *puVar31;
            uVar48 = puVar31[2];
            uStack_d8 = *(undefined4 *)(puVar31 + 5);
            uStack_e0 = (undefined4)puVar31[4];
            uStack_dc = (undefined4)((ulong)puVar31[4] >> 0x20);
            uStack_e8 = (undefined4)puVar31[3];
            uStack_e4 = (undefined4)((ulong)puVar31[3] >> 0x20);
            uStack_f0 = uVar48;
            uVar18 = RaycastHit_172(&uStack_100,0);
            fVar54 = (float)uVar48;
            if (lVar19 == 0) goto LAB_038602a0;
            uVar27 = func_0x048c6164(lVar19,uVar18,*(undefined8 *)puVar5);
            if ((uVar27 & 1) != 0) {
              lVar26 = RaycastHit_172(&uStack_100,0);
              if ((lVar26 == 0) || (lVar26 = Component_148(lVar26,0), lVar26 == 0))
              goto LAB_038602a0;
              uVar27 = GameObject_120(lVar26,0);
              if ((uVar27 & 1) != 0) {
                lVar26 = RaycastHit_172(&uStack_100,0);
                if (lVar26 == 0) goto LAB_038602a0;
                lVar26 = Component_GetComponent(lVar26,*(undefined8 *)PTR_DAT_07e66ee0);
                if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)PTR_DAT_07e639f0);
                }
                uVar27 = Object+MarshalledUnityObject_op_Implicit(lVar26,0);
                if ((uVar27 & 1) != 0) {
                  if (lVar26 == 0) goto LAB_038602a0;
                  uVar27 = Renderer_120(lVar26,0);
                  if ((uVar27 & 1) != 0) {
                    uVar18 = Renderer_4(lVar26,0);
                    uVar18 = func_0x044663d8(uVar18,*(undefined8 *)PTR_DAT_07e6f298);
                    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
                    }
                    uVar27 = Object+MarshalledUnityObject_op_Implicit(uVar18,0);
                    fVar43 = (float)uVar52;
                    if ((uVar27 & 1) != 0) {
                      if (*(int *)(*(long *)PTR_DAT_07e6c368 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar27 = PaintCoat+Target_Clear(uVar18);
                      fVar43 = (float)uVar52;
                      if ((uVar27 & 1) != 0) goto LAB_0385ffd8;
                    }
                    fVar55 = (float)RaycastHit_12(&uStack_100,0);
                    fVar46 = -fVar55;
                    fVar53 = -fVar54;
                    fVar51 = -fVar43;
                    if (0.0 <= fStack_2bc * fVar43 + (float)uStack_2d0 * fVar55 + fVar64 * fVar54) {
                      fVar46 = fVar55;
                      fVar53 = fVar54;
                      fVar51 = fVar43;
                    }
                    fVar54 = fVar53;
                    fVar43 = fVar51;
                    fVar55 = (float)RaycastHit_12(&uStack_100,0);
                    puVar4 = PTR_DAT_07e640a8;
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
                    fVar56 = (float)uVar23;
                    fVar44 = (float)((ulong)uVar23 >> 0x20);
                    fVar47 = (float)uVar11;
                    fVar49 = (float)((ulong)uVar11 >> 0x20);
                    fVar50 = (float)((ulong)uStack_120 >> 0x20);
                    fVar57 = (float)uStack_120 * fVar51 + fVar56 * fVar46 + fVar47 * fVar53;
                    fVar45 = fVar50 * fVar51 + fVar44 * fVar46 + fVar49 * fVar53;
                    fVar46 = fStack_118 * fVar51 + fVar10 * fVar46 + fVar13 * fVar53;
                    fVar53 = SQRT(fVar46 * fVar46 + fVar57 * fVar57 + fVar45 * fVar45);
                    if (fVar53 <= fVar2) {
                      pfVar25 = *(float **)(*(long *)puVar4 + 0xb8);
                      fVar45 = pfVar25[1];
                      fVar46 = pfVar25[2];
                      fVar57 = *pfVar25;
                    }
                    else {
                      fVar57 = fVar57 / fVar53;
                      fVar45 = fVar45 / fVar53;
                      fVar46 = fVar46 / fVar53;
                    }
                    fVar53 = (float)((ulong)uStack_110 >> 0x20) +
                             fVar50 * fVar43 + fVar44 * fVar55 + fVar49 * fVar54;
                    uStack_158 = 0;
                    uStack_160 = 0;
                    uStack_148 = 0;
                    uStack_150 = 0;
                    func_0x057f24c8(CONCAT44(fVar53,(float)uStack_110 +
                                                    (float)uStack_120 * fVar43 +
                                                    fVar56 * fVar55 + fVar47 * fVar54),fVar53,
                                    fStack_108 +
                                    fStack_118 * fVar43 + fVar10 * fVar55 + fVar13 * fVar54,fVar57,
                                    fVar45,fVar46,&uStack_160,lVar26,*(undefined8 *)PTR_DAT_07e73320
                                   );
                    puVar4 = PTR_DAT_07e73300;
                    if (lVar20 == 0) goto LAB_038602a0;
                    lVar21 = *(long *)(lVar20 + 0x10);
                    uStack_b8 = uStack_158;
                    uStack_c0 = uStack_160;
                    uStack_a8 = uStack_148;
                    uStack_b0 = uStack_150;
                    *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
                    if (lVar21 == 0) goto LAB_038602a0;
                    uVar1 = *(uint *)(lVar20 + 0x18);
                    if (uVar1 < *(uint *)(lVar21 + 0x18)) {
                      lVar21 = lVar21 + (long)(int)uVar1 * 0x20;
                      *(uint *)(lVar20 + 0x18) = uVar1 + 1;
                      *(undefined8 *)(lVar21 + 0x28) = uStack_158;
                      *(undefined8 *)(lVar21 + 0x20) = uStack_160;
                      *(undefined8 *)(lVar21 + 0x38) = uStack_148;
                      *(undefined8 *)(lVar21 + 0x30) = uStack_150;
                      func_0x0349d638(lVar21 + 0x20,0);
                    }
                    else {
                      uStack_138 = uStack_158;
                      uStack_140 = uStack_160;
                      uStack_128 = uStack_148;
                      uStack_130 = uStack_150;
                      func_0x04bb9df0(lVar20,&uStack_140,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(*(long *)puVar4 + 0x20) + 0xc0) + 0x70))
                      ;
                    }
                    break;
                  }
                }
              }
            }
LAB_0385ffd8:
            uVar27 = (ulong)*(uint *)(lVar21 + 0x18);
            uVar35 = uVar35 + 1;
            puVar31 = (undefined8 *)((long)puVar31 + 0x2c);
          } while ((long)uVar35 < (long)(int)*(uint *)(lVar21 + 0x18));
        }
        iVar34 = iVar34 + 1;
      } while (iVar34 != param_7);
      iVar28 = iVar28 + 1;
    } while (iVar28 != param_7);
  }
  return lVar20;
}
//## PaintCoat+Target.SideOf :: private int SideOf(Vector3 n) { }
undefined4 PaintCoat+Target_SideOf(float param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = param_2;
  fVar9 = param_3;
  if ((bRam0000000008307e35 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e35 = 1;
  }
  puVar2 = PTR_DAT_07e6c368;
  fVar10 = -2.0;
  uVar5 = 0;
  uVar4 = 0;
  do {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    lVar3 = **(long **)(lVar3 + 0xb8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar3 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    fVar6 = (float)PaintCoat+Target_FaceDir(*(undefined8 *)(lVar3 + uVar5 * 8 + 0x20));
    fVar7 = param_2 * fVar8;
    fVar8 = param_3 * fVar9;
    fVar6 = fVar8 + param_1 * fVar6 + fVar7;
    uVar1 = (int)uVar5;
    if (fVar6 <= fVar10) {
      uVar1 = uVar4;
      fVar6 = fVar10;
    }
    fVar10 = fVar6;
    uVar5 = uVar5 + 1;
    uVar4 = uVar1;
  } while (uVar5 != 6);
  return uVar1;
}
//## PaintCoat+Target.TileUV :: private ValueTuple<Single, Single> TileUV(int side, Vector3 p) { }
undefined4 PaintCoat+Target_TileUV(float param_1,float param_2,float param_3,long param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  undefined8 uStack_48;
  
  puVar3 = PTR_DAT_07e6c368;
  if ((bRam0000000008307e30 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e69658);
    bRam0000000008307e30 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar1 = param_5 & 0xfffffffe;
  iVar2 = (uint)(3 < param_5) << 1;
  if ((int)param_5 < 2) {
    iVar2 = 1;
  }
  iVar6 = 1;
  if (3 < (int)param_5) {
    iVar6 = -2;
  }
  iVar6 = iVar2 + iVar6;
  if (uVar1 != 2) {
    uVar1 = 0xffffffff;
  }
  if (iVar2 == 0) {
    pfVar8 = (float *)(param_4 + 0xb8);
  }
  else if (iVar2 == 2) {
    pfVar8 = (float *)(param_4 + 0xc0);
  }
  else {
    pfVar8 = (float *)(param_4 + 0xbc);
  }
  if (iVar6 == 2) {
    pfVar9 = (float *)(param_4 + 0xa8);
    fVar10 = param_3;
  }
  else if (iVar6 == 1) {
    pfVar9 = (float *)(param_4 + 0xa4);
    fVar10 = param_2;
  }
  else {
    if (iVar6 != 0) goto LAB_03865300;
    pfVar9 = (float *)(param_4 + 0xa0);
    fVar10 = param_1;
  }
  pfVar7 = (float *)(param_4 + 0xa0);
  iVar2 = iVar2 + uVar1;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      pfVar7 = (float *)(param_4 + 0xa4);
      param_1 = param_2;
    }
    else {
      if (iVar2 != 2) {
LAB_03865300:
        func_0x0349d6a8(PTR_DAT_07e68d40);
        uVar4 = func_0x0349d930();
        uVar5 = func_0x0349d6a8(PTR_DAT_07e68d48);
        IndexOutOfRangeException_IndexOutOfRangeException(uVar4,uVar5,0);
        uVar5 = func_0x0349d6a8(PTR_DAT_07e69668);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar4,uVar5);
      }
      pfVar7 = (float *)(param_4 + 0xa8);
      param_1 = param_3;
    }
  }
  uStack_48 = 0;
  func_0x057ac55c(*pfVar8 * (fVar10 - *pfVar9) + 0.5,*pfVar8 * (param_1 - *pfVar7) + 0.5,&uStack_48,
                  *(undefined8 *)PTR_DAT_07e69658);
  return (undefined4)uStack_48;
}
//## PaintCoat+Target.Update :: public void Update(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintCoat+Target_Update(float param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  float extraout_var;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  int iVar17;
  long *plVar18;
  int iVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  if ((bRam0000000008307e45 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64488);
    func_0x0349d694(PTR_DAT_07e73638);
    func_0x0349d694(PTR_DAT_07e73640);
    func_0x0349d694(PTR_DAT_07e736a0);
    func_0x0349d694(PTR_DAT_07e69760);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    func_0x0349d694(PTR_DAT_07e686a8);
    func_0x0349d694(PTR_DAT_07e66060);
    func_0x0349d694(PTR_DAT_07e69768);
    bRam0000000008307e45 = 1;
  }
  *(float *)(param_2 + 0xf8) = *(float *)(param_2 + 0xf8) + param_1;
  PaintCoat+Target_Grow(param_2);
  PaintCoat+Target_224(&uStack_c0,param_2);
  lVar11 = *(long *)(param_2 + 0xf0);
  *(undefined8 *)(param_2 + 0x108) = uStack_b8;
  *(undefined8 *)(param_2 + 0x100) = uStack_c0;
  *(undefined8 *)(param_2 + 0x118) = uStack_a8;
  *(undefined8 *)(param_2 + 0x110) = uStack_b0;
  *(long *)(param_2 + 0x128) = lStack_98;
  *(undefined8 **)(param_2 + 0x120) = puStack_a0;
  *(undefined8 *)(param_2 + 0x138) = uStack_88;
  *(undefined8 *)(param_2 + 0x130) = uStack_90;
  puVar9 = PTR_DAT_07e736a0;
  puVar8 = PTR_DAT_07e73638;
  plVar18 = (long *)PTR_DAT_07e6c368;
  puVar7 = PTR_DAT_07e69768;
  plVar12 = (long *)PTR_DAT_07e66060;
  fVar21 = _UNK_0159ce08;
  while (lVar11 != 0) {
    if (*(int *)(lVar11 + 0x18) < 1) {
LAB_0386a890:
      iVar10 = *(int *)(lVar11 + 0x18);
      *(int *)(param_2 + 0x148) = iVar10;
      fVar21 = _UNK_0159d478;
      if (iVar10 < 1) goto LAB_0386a934;
      lVar11 = 0;
      uVar15 = 0;
      goto LAB_0386a8b8;
    }
    fVar26 = *(float *)(param_2 + 0xf8);
    func_0x04bd2d78(lVar11,0,*(undefined8 *)puVar9);
    lVar11 = *(long *)(param_2 + 0xf0);
    if (fVar26 - extraout_var <= fVar21) {
      if (lVar11 != 0) goto LAB_0386a890;
      break;
    }
    if (lVar11 == 0) break;
    func_0x04bd4930(lVar11,0,*(undefined8 *)puVar8);
    lVar11 = *(long *)(param_2 + 0xf0);
  }
  goto LAB_0386a888;
  while( true ) {
    auVar27 = func_0x04bd2d78(*(long *)(param_2 + 0xf0),uVar15 & 0xffffffff,*(undefined8 *)puVar9);
    lVar13 = *(long *)(param_2 + 0x140);
    if (lVar13 == 0) goto LAB_0386a888;
    if (*(uint *)(lVar13 + 0x18) <= uVar15) goto LAB_0386ad88;
    fVar26 = *(float *)(param_2 + 0xf8);
    lVar13 = lVar13 + lVar11;
    uVar15 = uVar15 + 1;
    lVar11 = lVar11 + 0x10;
    *(float *)(lVar13 + 0x20) = (float)auVar27._0_4_;
    *(int *)(lVar13 + 0x24) = auVar27._4_4_;
    *(int *)(lVar13 + 0x28) = auVar27._8_4_;
    fVar26 = (fVar26 - auVar27._12_4_) / fVar21 + 1.0;
    *(float *)(lVar13 + 0x2c) = fVar26 * fVar26 * (3.0 - (fVar26 + fVar26));
    if ((long)*(int *)(param_2 + 0x148) <= (long)uVar15) break;
LAB_0386a8b8:
    if (*(long *)(param_2 + 0xf0) == 0) goto LAB_0386a888;
  }
LAB_0386a934:
  if (0.0 <= *(float *)(param_2 + 0xfc)) {
    param_1 = *(float *)(param_2 + 0xfc) + param_1;
    lVar11 = *plVar18;
    iVar10 = *(int *)(lVar11 + 0xe4);
    fVar23 = param_1 / _UNK_0159ccd4;
    *(float *)(param_2 + 0xfc) = param_1;
    fVar21 = _UNK_0159d660;
    fVar26 = 1.0;
    if (fVar23 <= 1.0) {
      fVar26 = fVar23;
    }
    fVar23 = fVar26 * _UNK_0159db24;
    if (iVar10 == 0) {
      func_0x0349d814();
      lVar11 = *plVar18;
    }
    fVar23 = fVar23 + fVar21;
    lVar13 = *(long *)(param_2 + 0x2a0);
    if (lVar13 == 0) {
      lVar13 = *(long *)(param_2 + 0x58);
    }
    iVar10 = func_0x03fe9290(**(undefined8 **)(lVar11 + 0xb8),lVar13,*(undefined8 *)PTR_DAT_07e64488
                            );
    fVar21 = 1.0;
    if (fVar26 * _UNK_0159ce0c <= 1.0) {
      fVar21 = fVar26 * _UNK_0159ce0c;
    }
    fVar22 = (float)func_0x07a3c340(fVar21 * _UNK_0159d834);
    fVar21 = _UNK_0159c990;
    *(float *)(param_2 + 0x150) = fVar23;
    fVar26 = _UNK_0159d6fc;
    fVar25 = -2.0;
    *(undefined4 *)(param_2 + 0x158) = 0;
    *(float *)(param_2 + 0x14c) = (float)iVar10;
    fVar23 = fVar23 + _UNK_0159cec8;
    *(float *)(param_2 + 0x154) = fVar22 * fVar21 + fVar26;
    if (-1.0 <= *(float *)(param_2 + 0x298)) {
      fVar25 = *(float *)(param_2 + 0x298) + -2.0 / (float)*(int *)(param_2 + 0xc4);
    }
    PaintCoat+Target_FillAsked(fVar23,fVar25,param_2,0);
    if (*(char *)(param_2 + 0x50) == '\0') {
      uVar16 = *(undefined8 *)(param_2 + 0x30);
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar15 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
      if ((uVar15 & 1) != 0) goto LAB_0386aa84;
    }
    else {
LAB_0386aa84:
      lVar11 = *plVar18;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *plVar18;
      }
      lVar11 = **(long **)(lVar11 + 0xb8);
      if (lVar11 == 0) goto LAB_0386a888;
      if (0 < (int)*(ulong *)(lVar11 + 0x18)) {
        uVar15 = 0;
        uVar14 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
        do {
          if (uVar14 <= uVar15) {
LAB_0386ad88:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar16 = *(undefined8 *)(lVar11 + 0x20 + uVar15 * 8);
          uVar14 = String+ProbabilisticMap_op_Inequality(uVar16,*(undefined8 *)(param_2 + 0x58),0);
          if ((uVar14 & 1) != 0) {
            PaintCoat+Target_FillAsked(fVar23,fVar25,param_2,uVar16);
          }
          uVar14 = (ulong)*(uint *)(lVar11 + 0x18);
          uVar15 = uVar15 + 1;
        } while ((long)uVar15 < (long)(int)*(uint *)(lVar11 + 0x18));
      }
    }
    *(float *)(param_2 + 0x298) = fVar23;
  }
  if (*(char *)(param_2 + 0xe0) == '\0') goto PaintCoat+Target_Push;
  if (*(int *)(*plVar12 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar11 = Stopwatch_GetTimestamp(0);
  *(undefined1 *)(param_2 + 0xe0) = 0;
  if (*(long *)(param_2 + 200) == 0) goto LAB_0386a888;
  auVar27 = Canvas2D+<>c__DisplayClass73_0_72(*(long *)(param_2 + 200),0);
  uVar15 = auVar27._8_8_;
  if (*(long *)(param_2 + 200) == 0) goto LAB_0386a888;
  Canvas2D+<>c__DisplayClass73_0_ToColors(*(long *)(param_2 + 200),*(undefined8 *)(param_2 + 0xd8),auVar27._0_8_,uVar15,0,1,
                  0);
  if (*(long *)(param_2 + 200) == 0) goto LAB_0386a888;
  Canvas2D+<>c__DisplayClass73_0_ResetDirty(*(long *)(param_2 + 200),0);
  if (*(long *)(param_2 + 0xd0) == 0) goto LAB_0386a888;
  auVar28 = Texture2D_GetPixelData(*(long *)(param_2 + 0xd0),0,*(undefined8 *)puVar7);
  puVar7 = PTR_DAT_07e686a8;
  if (*(long *)(param_2 + 0xd8) == 0) goto LAB_0386a888;
  if (auVar28._8_4_ == *(int *)(*(long *)(param_2 + 0xd8) + 0x18)) {
    if (*(int *)(*(long *)PTR_DAT_07e686a8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (auVar27._8_4_ < 1) goto LAB_0386ac98;
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (auVar27._12_4_ < 1) goto LAB_0386ac98;
    plVar12 = *(long **)(param_2 + 0xd0);
    if (plVar12 == (long *)0x0) goto LAB_0386a888;
    lStack_c8 = lVar11;
    iVar10 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar7);
    }
    puVar8 = PTR_DAT_07e69760;
    iVar19 = auVar27._4_4_;
    iVar1 = auVar27._12_4_ + iVar19;
    iVar17 = auVar27._0_4_;
    iVar2 = auVar27._8_4_ + iVar17;
    iVar3 = iVar19;
    if (iVar1 <= iVar19) {
      iVar3 = iVar1;
    }
    if (iVar19 <= iVar1) {
      iVar19 = iVar1;
    }
    if (iVar2 <= iVar17) {
      iVar17 = iVar2;
    }
    iVar17 = iVar17 + iVar10 * iVar3;
    iVar19 = iVar19 - iVar3;
    while( true ) {
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (iVar19 == 0) break;
      uVar16 = *(undefined8 *)(param_2 + 0xd8);
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      func_0x04fbe670(uVar16,iVar17,auVar28._0_8_,auVar28._8_8_,iVar17,uVar15 & 0xffffffff,
                      *(undefined8 *)puVar8);
      iVar19 = iVar19 + -1;
      iVar17 = iVar17 + iVar10;
    }
    uVar15 = PaintCoat+Target_SendRect(param_2,auVar27._0_8_,uVar15);
    plVar18 = (long *)PTR_DAT_07e6c368;
    plVar12 = (long *)PTR_DAT_07e66060;
    lVar11 = lStack_c8;
    if ((uVar15 & 1) == 0) goto LAB_0386acac;
  }
  else {
LAB_0386ac98:
    if (*(long *)(param_2 + 0xd0) == 0) goto LAB_0386a888;
    Texture2D_SetPixels32(*(long *)(param_2 + 0xd0),*(undefined8 *)(param_2 + 0xd8),0);
LAB_0386acac:
    if (*(long *)(param_2 + 0xd0) == 0) {
LAB_0386a888:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Texture2D_Apply(*(long *)(param_2 + 0xd0),0,0);
  }
  lVar13 = *plVar18;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814();
    lVar13 = *plVar18;
  }
  dVar24 = *(double *)(*(long *)(lVar13 + 0xb8) + 0xa8);
  if (*(int *)(*plVar12 + 0xe4) == 0) {
    func_0x0349d814(*plVar12);
  }
  lVar13 = Stopwatch_GetTimestamp(0);
  *(double *)(*(long *)(*plVar18 + 0xb8) + 0xa8) =
       dVar24 + ((double)(lVar13 - lVar11) * _UNK_015a4b30) / (double)**(long **)(*plVar12 + 0xb8);
PaintCoat+Target_Push:
  if ((bRam0000000008307e48 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73590);
    func_0x0349d694(PTR_DAT_07e73598);
    func_0x0349d694(PTR_DAT_07e735a0);
    func_0x0349d694(PTR_DAT_07e735a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6c368);
    bRam0000000008307e48 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  uVar15 = PaintCoat+Target_PushChanged(param_2);
  if ((uVar15 & 1) != 0) {
    if (*(long *)(param_2 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04d03ae0(&uStack_a8,*(long *)(param_2 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
    uStack_90 = uStack_a8;
    puVar9 = PTR_DAT_07e73598;
    puVar8 = PTR_DAT_07e6c368;
    puVar7 = PTR_DAT_07e639f0;
    uVar6 = _UNK_0159d78c;
    uVar5 = _UNK_0159cf00;
    uStack_a8 = 0;
    uStack_88 = puStack_a0;
    puStack_a0 = &uStack_90;
    while (uVar15 = func_0x0612bba4(&uStack_90,*(undefined8 *)puVar9), (uVar15 & 1) != 0) {
      if (lStack_98 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar11 = *(long *)(lStack_98 + 0x10);
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar15 = Object+MarshalledUnityObject_op_Implicit(lVar11,0);
      if ((uVar15 & 1) != 0) {
        lVar13 = *(long *)puVar8;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar8;
        }
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uStack_e8 = *(undefined8 *)(param_2 + 0x108);
        uStack_f0 = *(undefined8 *)(param_2 + 0x100);
        uStack_d8 = *(undefined8 *)(param_2 + 0x118);
        uStack_e0 = *(undefined8 *)(param_2 + 0x110);
        lStack_c8 = *(long *)(param_2 + 0x128);
        uStack_d0 = *(undefined8 *)(param_2 + 0x120);
        uStack_b8 = *(undefined8 *)(param_2 + 0x138);
        uStack_c0 = *(undefined8 *)(param_2 + 0x130);
        Material_SetMatrix(lVar11,*(undefined4 *)(*(long *)(lVar13 + 0xb8) + 0xb8),&uStack_f0,0);
        Material_SetVector(*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4),
                        *(undefined4 *)(param_2 + 0xa8),0,lVar11,
                        *(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xbc),0);
        Material_SetVector(*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc),
                        *(undefined4 *)(param_2 + 0xc0),0,lVar11,
                        *(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xc0),0);
        Material_SetFloat(0.5 / (float)*(int *)(param_2 + 0xc4),lVar11,
                        *(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xc4),0);
        Material_SetVectorArray(lVar11,*(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 200),
                        *(undefined8 *)(param_2 + 0x140),0);
        Material_SetVector(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                        *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),lVar11,
                        *(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xcc),0);
        if (*(long *)(param_2 + 0x178) != 0) {
          if (*(long *)(param_2 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          iVar10 = *(int *)(*(long *)(param_2 + 0x60) + 0x18);
          iVar1 = *(int *)(*(long *)(param_2 + 0x178) + 0x18);
          lVar13 = *(long *)puVar8;
          if (iVar1 <= iVar10) {
            iVar10 = iVar1;
          }
          if (0x27 < iVar10) {
            iVar10 = 0x28;
          }
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x0349d814();
            lVar13 = *(long *)puVar8;
          }
          Material_SetVectorArray(lVar11,*(undefined4 *)(*(long *)(lVar13 + 0xb8) + 0xd0),
                          *(undefined8 *)(param_2 + 0x180),0);
          Material_SetVectorArray(lVar11,*(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xd4),
                          *(undefined8 *)(param_2 + 0x188),0);
          Material_SetFloat((float)iVar10,lVar11,
                          *(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xd8),0);
        }
        lVar13 = *(long *)puVar8;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar8;
        }
        Material_SetFloat((float)*(int *)(param_2 + 0x148),lVar11,
                        *(undefined4 *)(*(long *)(lVar13 + 0xb8) + 0xdc),0);
        Material_SetFloat(uVar5,lVar11,*(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xe0),0);
        Material_SetVector(*(undefined4 *)(param_2 + 0x14c),*(undefined4 *)(param_2 + 0x150),
                        *(undefined4 *)(param_2 + 0x154),*(undefined4 *)(param_2 + 0x158),lVar11,
                        *(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xe4),0);
        uVar16 = *(undefined8 *)(param_2 + 0x30);
        uVar4 = *(undefined4 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0xe8);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar15 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
        uVar20 = uVar6;
        if ((uVar15 & 1) != 0) {
          lVar13 = *(long *)puVar8;
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x0349d814(uVar6);
            lVar13 = *(long *)puVar8;
          }
          uVar20 = *(undefined4 *)
                    (&UNK_015a2ba0 + (ulong)(*(char *)(*(long *)(lVar13 + 0xb8) + 0x88) == '\0') * 4
                    );
        }
        Material_SetFloat(uVar20,lVar11,uVar4,0);
      }
    }
    func_0x0612bba0(&uStack_90,*(undefined8 *)PTR_DAT_07e73590);
  }
  return;
}
//## PaintCoat+Target.Warm :: private void Warm() { }
void PaintCoat+Target_Warm(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  puVar3 = PTR_DAT_07e735d0;
  puVar2 = PTR_DAT_07e68680;
  if ((bRam0000000008307e41 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e735d8);
    func_0x0349d694(PTR_DAT_07e68680);
    func_0x0349d694(PTR_DAT_07e65d98);
    func_0x0349d694(PTR_DAT_07e735e0);
    func_0x0349d694(PTR_DAT_07e65d88);
    func_0x0349d694(PTR_DAT_07e735d0);
    bRam0000000008307e41 = 1;
  }
  uVar5 = func_0x0349d930(*(undefined8 *)puVar2);
  Canvas2D+<>c__DisplayClass73_0_Canvas2D(uVar5,0x60,0x60,0);
  lVar6 = func_0x0349d930(*(undefined8 *)puVar3);
  PaintCoat+Stroke_Stroke(lVar6,0);
  puVar2 = PTR_DAT_07e65d98;
  if (lVar6 != 0) {
    auVar15 = NEON_fmov(0x3f800000,4);
    *(undefined4 *)(lVar6 + 0x10) = 0;
    uVar7 = *(undefined8 *)puVar2;
    uVar16 = auVar15._8_8_;
    uVar14 = auVar15._0_8_;
    *(undefined8 *)(lVar6 + 0x5c) = uVar16;
    *(undefined8 *)(lVar6 + 0x54) = uVar14;
    lVar8 = func_0x0349d784(uVar7,4);
    if (lVar8 != 0) {
      uVar13 = *(uint *)(lVar8 + 0x18);
      if (uVar13 != 0) {
        *(undefined8 *)(lVar8 + 0x28) = uVar16;
        *(undefined8 *)(lVar8 + 0x20) = uVar14;
        if (uVar13 != 1) {
          *(undefined8 *)(lVar8 + 0x38) = uVar16;
          *(undefined8 *)(lVar8 + 0x30) = uVar14;
          if (2 < uVar13) {
            *(undefined8 *)(lVar8 + 0x48) = uVar16;
            *(undefined8 *)(lVar8 + 0x40) = uVar14;
            puVar4 = PTR_DAT_07e735e0;
            puVar3 = PTR_DAT_07e735d8;
            puVar2 = PTR_DAT_07e65d88;
            if (uVar13 != 3) {
              *(undefined8 *)(lVar8 + 0x58) = uVar16;
              *(undefined8 *)(lVar8 + 0x50) = uVar14;
              *(long *)(lVar6 + 0x68) = lVar8;
              func_0x0349d638();
              uVar13 = 0;
              while( true ) {
                lVar12 = *(long *)(lVar6 + 0x48);
                lVar8 = func_0x0349d930(*(undefined8 *)puVar3);
                PaintCoat+Bristle_Bristle(lVar8,0);
                if (lVar8 == 0) break;
                *(undefined4 *)(lVar8 + 0x14) = 0x3e124925;
                *(uint *)(lVar8 + 0x18) = uVar13 & 3;
                *(float *)(lVar8 + 0x10) =
                     ((float)(int)uVar13 + 0.5 + (float)(int)uVar13 + 0.5) / 14.0 + -1.0;
                if (lVar12 == 0) break;
                lVar10 = *(long *)(lVar12 + 0x10);
                lVar11 = *(long *)puVar4;
                *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                if (lVar10 == 0) break;
                uVar1 = *(uint *)(lVar12 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)(lVar12 + 0x18) = uVar1 + 1;
                  plVar9 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar9 = lVar8;
                  func_0x0349d638(plVar9,lVar8);
                }
                else {
                  func_0x04d02eec(lVar12,lVar8,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                uVar13 = uVar13 + 1;
                if (uVar13 == 0xe) {
                  PaintCoat+Target_Draw(ZEXT816(0x42200000),0x42200000,param_1,lVar6,0,0,uVar5);
                  uStack_78 = 0;
                  uStack_80 = 0;
                  func_0x050a41b8(ZEXT816(0x42200000),0x42200000,&uStack_80,*(undefined8 *)puVar2);
                  PaintCoat+Target_Draw(ZEXT816(0x42700000),0x42500000,param_1,lVar6,uStack_80,uStack_78,
                               uVar5);
                  return;
                }
              }
              goto LAB_0386516c;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_0386516c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## PaintCoat+Target.WholeCoat :: private void WholeCoat() { }
void PaintCoat+Target_WholeCoat(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000008307e5c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e73590);
    func_0x0349d694(PTR_DAT_07e73598);
    func_0x0349d694(PTR_DAT_07e735a0);
    func_0x0349d694(PTR_DAT_07e735a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e735c8);
    bRam0000000008307e5c = 1;
  }
  puVar4 = PTR_DAT_07e735c8;
  puVar3 = PTR_DAT_07e73598;
  puVar2 = PTR_DAT_07e73590;
  puVar1 = PTR_DAT_07e639f0;
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_58,*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_07e735a8);
  while( true ) {
    uVar6 = func_0x0612bba4(&uStack_58,*(undefined8 *)puVar3);
    lVar5 = lStack_48;
    if ((uVar6 & 1) == 0) {
      func_0x0612bba0(&uStack_58,*(undefined8 *)puVar2);
      return;
    }
    if (lStack_48 == 0) break;
    uVar7 = *(undefined8 *)(lStack_48 + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
    if ((uVar6 & 1) != 0) {
      if (*(long *)(lVar5 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Material_SetFloat(0,*(long *)(lVar5 + 0x10),*(undefined8 *)puVar4,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
