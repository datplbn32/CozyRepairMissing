//## BenchWorld+<>c.<>c :: private static <>c() { }
void BenchWorld+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e68660;
  if ((bRam0000000008307627 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68660);
    bRam0000000008307627 = 1;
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
//## BenchWorld+<>c.<>c :: public <>c() { }
void BenchWorld+<>c_<>c(void)

{
  return;
}
//## BenchWorld+<>c.<Pick>b__66_0 :: internal int <Pick>b__66_0(RaycastHit a, RaycastHit b) { }
void BenchWorld+<>c_<Pick>b__66_0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_14 = RaycastHit_8(param_2,0);
  RaycastHit_8(param_3,0);
  Single+float_CompareTo(&uStack_14,0);
  return;
}
//## BenchWorld+ByDistance.ByDistance :: private static ByDistance() { }
void BenchWorld+ByDistance_ByDistance(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e68670;
  if ((bRam0000000008307626 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68670);
    bRam0000000008307626 = 1;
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
//## BenchWorld+ByDistance.ByDistance :: public ByDistance() { }
void BenchWorld+ByDistance_ByDistance(void)

{
  return;
}
//## BenchWorld+ByDistance.Compare :: public override int Compare(RaycastHit a, RaycastHit b) { }
void BenchWorld+ByDistance_Compare(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_14 = RaycastHit_8(param_2,0);
  RaycastHit_8(param_3,0);
  Single+float_CompareTo(&uStack_14,0);
  return;
}
//## BenchWorld+ByDistance.12 :: get { } //Length: 12
undefined4 BenchWorld+ByDistance_12(long param_1)

{
  return *(undefined4 *)(param_1 + 200);
}
//## BenchWorld+ByDistance.284 :: get { } //Length: 284
undefined1  [16] BenchWorld+ByDistance_284(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  puVar1 = PTR_DAT_07e64420;
  if ((bRam000000000830761a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07e678f0);
    bRam000000000830761a = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07e678f0;
  lVar4 = *(long *)(lVar3 + 0xb8);
  if (*(char *)(lVar4 + 8) == '\0') {
    auVar5 = Screen_72(0);
  }
  else {
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
    }
    func_0x050a41d0(lVar4 + 8,*(undefined8 *)puVar2);
    Screen_40(0);
    Screen_40(0);
    func_0x050a41d0(*(long *)(*(long *)puVar1 + 0xb8) + 8,*(undefined8 *)puVar2);
    func_0x050a41d0(*(long *)(*(long *)puVar1 + 0xb8) + 8,*(undefined8 *)puVar2);
    auVar5 = ZEXT816(0);
  }
  return auVar5;
}
//## BenchWorld+ByDistance.40 :: get { } //Length: 40
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float BenchWorld+ByDistance_40(long param_1)

{
  return (*(float *)(param_1 + 0xb8) + *(float *)(param_1 + 0xbc)) * 0.5;
}
//## BenchWorld+ByDistance.148 :: get { } //Length: 148
float BenchWorld+ByDistance_148(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e64420;
  if ((bRam0000000008307619 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    bRam0000000008307619 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073f6 == '\0') {
    func_0x0349d694(PTR_DAT_07e64420);
    cRam00000000083073f6 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(float *)(*(long *)(lVar2 + 0xb8) + 4) + -844.0;
}
//## BenchWorld+ByDistance.88 :: get { } //Length: 88
undefined4 BenchWorld+ByDistance_88(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e64420;
  if ((bRam0000000008307617 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    bRam0000000008307617 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined4 *)(*(long *)(lVar2 + 0xb8) + 4);
}
//## BenchWorld+ByDistance.100 :: private set { } //Length: 100
void BenchWorld+ByDistance_100(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e64420;
  if ((bRam0000000008307618 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    bRam0000000008307618 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  *(undefined4 *)(*(long *)(lVar2 + 0xb8) + 4) = param_1;
  return;
}
//## BenchWorld+ByDistance.12 :: get { } //Length: 12
float BenchWorld+ByDistance_12(long param_1)

{
  return *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x3c);
}
//## BenchWorld+ByDistance.BenchWorld :: private static BenchWorld() { }
void BenchWorld+ByDistance_BenchWorld(void)

{
  undefined *puVar1;
  undefined1 *puVar2;
  
  puVar1 = PTR_DAT_07e64420;
  if ((bRam0000000008307624 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    bRam0000000008307624 = 1;
  }
  puVar2 = *(undefined1 **)(*(long *)puVar1 + 0xb8);
  *puVar2 = 1;
  *(undefined4 *)(puVar2 + 4) = 0x44530000;
  *(undefined4 *)(puVar2 + 0x18) = 0xffffffff;
  return;
}
//## BenchWorld+ByDistance.BenchWorld :: public BenchWorld(Camera cam) { }
/* WARNING: Possible PIC construction at 0x03657e7c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657ea0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657ec4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03657ef4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03657ec8) */
/* WARNING: Removing unreachable block (ram,0x03657ea4) */
/* WARNING: Removing unreachable block (ram,0x03657e80) */
/* WARNING: Removing unreachable block (ram,0x03657ef8) */

void BenchWorld+ByDistance_BenchWorld(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  puVar2 = PTR_DAT_07e64420;
  if ((bRam000000000830761b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e68340);
    func_0x0349d694(PTR_DAT_07e66488);
    func_0x0349d694(PTR_DAT_07e68348);
    func_0x0349d694(PTR_DAT_07e68350);
    func_0x0349d694(PTR_DAT_07e66490);
    func_0x0349d694(PTR_DAT_07e68358);
    func_0x0349d694(PTR_DAT_07e68360);
    bRam000000000830761b = 1;
  }
  iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
  *(undefined4 *)(param_1 + 0x18) = 0x43ed8000;
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073f6 == '\0') {
    func_0x0349d694(PTR_DAT_07e64420);
    cRam00000000083073f6 = '\x01';
  }
  puVar4 = PTR_DAT_07e66490;
  puVar3 = PTR_DAT_07e66488;
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  uVar8 = NEON_fmov(0x40800000,4);
  uVar6 = *(undefined8 *)puVar4;
  uVar9 = *(undefined4 *)(*(long *)(lVar5 + 0xb8) + 4);
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0x430ed106;
  *(undefined4 *)(param_1 + 0x1c) = uVar9;
  *(undefined8 *)(param_1 + 0x90) = uVar8;
  *(undefined4 *)(param_1 + 0xd4) = 0x3e75c28f;
  uVar6 = func_0x0349d930(uVar6);
  func_0x04b89cb0(uVar6,*(undefined8 *)puVar3);
  puVar7 = (undefined8 *)(param_1 + 0xd8);
  *puVar7 = uVar6;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar7 >> 0xc & 0x3f),
                    ((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## BenchWorld+ByDistance.<BuildProps>g__Add|63_0 :: private void <BuildProps>g__Add|63_0(string name, float fx, float fy, float ry, float r, ref <>c__DisplayClass63_0 unnamed_param_5) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchWorld+ByDistance_<BuildProps>g__Add|63_0(float param_1,float param_2,float param_3,float param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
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
  
  puVar2 = PTR_DAT_07e68620;
  if ((bRam0000000008307625 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68630);
    func_0x0349d694(PTR_DAT_07e68638);
    func_0x0349d694(PTR_DAT_07e68620);
    func_0x0349d694(PTR_DAT_07e68640);
    bRam0000000008307625 = 1;
  }
  fVar11 = *(float *)(param_7 + 0xc);
  uVar9 = 0;
  uVar6 = BenchWorld+ByDistance_GroundAt(*(float *)(param_7 + 8) + *(float *)(param_7 + 0x10) * param_1,
                          fVar11 + *(float *)(param_7 + 0x14) * param_2,0,param_5);
  lVar5 = *(long *)(param_5 + 0xe0);
  uStack_b8 = 0;
  uStack_c0 = 0;
  func_0x057facb4(uVar6,uVar9,*(float *)(param_7 + 0x18) * param_4,&uStack_c0,*(undefined8 *)puVar2)
  ;
  if (lVar5 != 0) {
    lVar3 = *(long *)(lVar5 + 0x10);
    lVar4 = *(long *)PTR_DAT_07e68638;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        lVar3 = lVar3 + (long)(int)uVar1 * 0xc;
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar3 + 0x20) = (undefined4)uStack_c0;
        *(undefined4 *)(lVar3 + 0x24) = uStack_c0._4_4_;
        *(undefined4 *)(lVar3 + 0x28) = uStack_b8;
      }
      else {
        func_0x04bc4db4(lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      puVar2 = PTR_DAT_07e68640;
      lVar5 = *(long *)(param_5 + 0x108);
      if (cRam00000000083073f1 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f1 = '\x01';
      }
      uVar8 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
      uVar10 = *(undefined4 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x20);
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar10);
      uStack_80 = uVar8;
      uVar7 = Quaternion_Internal_AngleAxis(param_3 * _UNK_0159d004,&uStack_80,0);
      uStack_d0 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      func_0x0582ea9c(uVar6,0,uVar9,uVar7,(int)uVar8,uVar10,fVar11,*(undefined4 *)(param_7 + 0x18),
                      &uStack_f0,param_6,*(undefined8 *)puVar2);
      if (lVar5 != 0) {
        lVar3 = *(long *)(lVar5 + 0x10);
        uStack_90 = uStack_d0;
        lVar4 = *(long *)PTR_DAT_07e68630;
        uStack_a8 = uStack_e8;
        uStack_b0 = uStack_f0;
        uStack_98 = uStack_d8;
        uStack_a0 = uStack_e0;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar3 != 0) {
          uVar1 = *(uint *)(lVar5 + 0x18);
          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
            lVar3 = lVar3 + (long)(int)uVar1 * 0x28;
            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
            *(undefined8 *)(lVar3 + 0x28) = uStack_e8;
            *(undefined8 *)(lVar3 + 0x20) = uStack_f0;
            *(undefined8 *)(lVar3 + 0x38) = uStack_d8;
            *(undefined8 *)(lVar3 + 0x30) = uStack_e0;
            *(undefined8 *)(lVar3 + 0x40) = uStack_d0;
            func_0x0349d638(lVar3 + 0x20,0);
          }
          else {
            uStack_78 = uStack_e8;
            uStack_80 = uStack_f0;
            uStack_68 = uStack_d8;
            uStack_70 = uStack_e0;
            uStack_60 = uStack_d0;
            func_0x04beedd4(lVar5,&uStack_80,
                            *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchWorld+ByDistance.BuildProps :: private void BuildProps(float R, bool wide) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchWorld+ByDistance_BuildProps(float param_1,long param_2,ulong param_3)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  bool bVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  float fVar15;
  ulong uVar16;
  undefined8 uStack_80;
  undefined4 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000008307620 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68610);
    func_0x0349d694(PTR_DAT_07e68618);
    func_0x0349d694(PTR_DAT_07e68620);
    func_0x0349d694(PTR_DAT_07e66f78);
    func_0x0349d694(PTR_DAT_07e66ed8);
    func_0x0349d694(PTR_DAT_07e68628);
    bRam0000000008307620 = 1;
  }
  uStack_68 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lStack_70 = param_2;
  func_0x0349d638(&lStack_70,param_2);
  uStack_60 = *(undefined8 *)(param_2 + 0x70);
  uStack_68 = *(undefined8 *)(param_2 + 0x68);
  lVar13 = *(long *)(param_2 + 0xe0);
  uStack_58 = CONCAT44(uStack_58._4_4_,param_1 / _UNK_0159c904);
  if (lVar13 != 0) {
    lVar12 = *(long *)(param_2 + 0x108);
    *(undefined4 *)(lVar13 + 0x18) = 0;
    *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
    puVar10 = PTR_DAT_07e68628;
    puVar9 = PTR_DAT_07e68620;
    puVar8 = PTR_DAT_07e66f78;
    puVar7 = PTR_DAT_07e66ed8;
    if (lVar12 != 0) {
      iVar1 = *(int *)(lVar12 + 0x18);
      *(undefined4 *)(lVar12 + 0x18) = 0;
      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
      if (0 < iVar1) {
        Array+SorterObjectArray_Clear(*(undefined8 *)(lVar12 + 0x10),0,iVar1,0);
      }
      fVar5 = _UNK_0159d000;
      bVar11 = (param_3 & 1) == 0;
      fVar2 = _UNK_0159d14c;
      if (bVar11) {
        fVar2 = _UNK_0159d828;
      }
      fVar15 = _UNK_0159d000;
      if (bVar11) {
        fVar15 = _UNK_0159d598;
      }
      uVar3 = _UNK_0159d26c;
      if (bVar11) {
        uVar3 = _UNK_0159d514;
      }
      uVar16 = 0;
      fVar4 = _UNK_0159d14c;
      if (bVar11) {
        fVar4 = _UNK_0159da48;
      }
      uVar14 = BenchWorld+ByDistance_GroundAt((float)uStack_68 + (float)uStack_60 * fVar2,
                               uStack_68._4_4_ + fVar15 * uStack_60._4_4_,0,param_2);
      uStack_78 = 0;
      uStack_80 = 0;
      func_0x057facb4(uVar14,uVar16 & 0xffffffff,(float)uStack_58 * 1.5,&uStack_80,
                      *(undefined8 *)puVar9);
      uVar14 = *(undefined8 *)puVar8;
      *(undefined8 *)(param_2 + 0xe8) = uStack_80;
      uVar6 = _UNK_0159d840;
      *(undefined4 *)(param_2 + 0xf0) = uStack_78;
      BenchWorld+ByDistance_<BuildProps>g__Add|63_0(fVar4,fVar5,uVar6,0x3fc00000,param_2,uVar14,&lStack_70);
      BenchWorld+ByDistance_<BuildProps>g__Add|63_0(uVar3,_UNK_0159cc44,_UNK_0159d78c,_UNK_0159ce0c,param_2,*(undefined8 *)puVar7,
                   &lStack_70);
      BenchWorld+ByDistance_<BuildProps>g__Add|63_0(_UNK_0159d79c,_UNK_0159cc48,_UNK_0159d8dc,_UNK_0159ce08,param_2,
                   *(undefined8 *)puVar10,&lStack_70);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchWorld+ByDistance.Fit :: public void Fit(int screenW, int screenH, bool forcePc = false) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchWorld+ByDistance_Fit(long param_1,int param_2,int param_3,byte param_4)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  char cVar10;
  uint uVar11;
  undefined4 *puVar12;
  long lVar13;
  float *pfVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  double dVar23;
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
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fStack_a8;
  float fStack_a4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  double in_stack_ffffffffffffffb8;
  
  if ((bRam000000000830761c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e65d78);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07e64768);
    bRam000000000830761c = 1;
  }
  puVar4 = PTR_DAT_07e64420;
  if (param_1 == 0) goto LAB_03658400;
  fVar26 = (float)param_2;
  fVar28 = (float)param_3;
  iVar7 = param_3;
  if (param_3 < 2) {
    iVar7 = 1;
  }
  fVar31 = fVar28 / 844.0;
  fVar32 = 1.0;
  bVar6 = 1.0 <= fVar26 / (float)iVar7;
  *(byte *)(param_1 + 0x34) = bVar6 | param_4 & 1;
  fVar17 = fVar28;
  if (bVar6 || (param_4 & 1) != 0) {
    fVar16 = fVar26 / 390.0;
LAB_03658028:
    if (fVar16 <= fVar31) {
      fVar31 = fVar16;
    }
  }
  else {
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      fVar32 = 1.0;
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    if (**(char **)(lVar8 + 0xb8) != '\0') {
      fVar16 = fVar26 / _UNK_0159ccf0;
      fVar32 = fVar26;
      goto LAB_03658028;
    }
  }
  *(float *)(param_1 + 0x30) = fVar31;
  if (*(char *)(param_1 + 0x34) == '\0') {
    fVar31 = fVar26 / fVar31;
    dVar23 = (double)func_0x07a3c350((double)fVar31,(long)register0x00000008 + -0x48);
    if (0.0 <= fVar31) {
      if (dVar23 == 0.5) {
        fVar31 = 1.0;
        goto LAB_0365809c;
      }
      fVar16 = (float)(int)(fVar31 + 0.5);
    }
    else if (dVar23 == -0.5) {
      fVar31 = -1.0;
LAB_0365809c:
      fVar16 = (float)in_stack_ffffffffffffffb8;
      if (((long)in_stack_ffffffffffffffb8 & 1U) != 0) {
        fVar16 = (float)in_stack_ffffffffffffffb8 + fVar31;
      }
    }
    else {
      fVar16 = (float)(int)(fVar31 + -0.5);
    }
    lVar8 = *(long *)puVar4;
    fVar32 = 320.0;
    iVar7 = *(int *)(lVar8 + 0xe4);
    fVar31 = 320.0;
    if (320.0 <= fVar16) {
      fVar31 = fVar16;
    }
    *(float *)(param_1 + 0x18) = fVar31;
    if (iVar7 == 0) {
      fVar32 = 320.0;
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    if (**(char **)(lVar8 + 0xb8) == '\0') {
      fVar31 = 844.0;
    }
    else {
      fVar16 = fVar28 / *(float *)(param_1 + 0x30);
      fVar32 = 844.0;
      fVar31 = 844.0;
      if (844.0 <= fVar16) {
        fVar31 = fVar16;
      }
    }
  }
  else {
    lVar8 = *(long *)puVar4;
    *(undefined4 *)(param_1 + 0x18) = 0x43c30000;
    fVar31 = 844.0;
  }
  iVar7 = *(int *)(lVar8 + 0xe4);
  *(float *)(param_1 + 0x1c) = fVar31;
  if (iVar7 == 0) {
    func_0x0349d814();
  }
  if (cRam000000000830764f == '\0') {
    func_0x0349d694(PTR_DAT_07e64420);
    cRam000000000830764f = '\x01';
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar4;
  }
  puVar3 = PTR_DAT_07e64768;
  *(float *)(*(long *)(lVar8 + 0xb8) + 4) = fVar31;
  BenchWorld+ByDistance_284();
  cVar10 = *(char *)(param_1 + 0x34);
  fVar31 = 0.0;
  if ((0 < param_3) && (cVar10 == '\0')) {
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    if (*(char *)(*(long *)(lVar8 + 0xb8) + 8) == '\0') {
      iVar7 = Screen_40(0);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      fVar17 = (float)iVar7 - (fVar17 + fVar32);
    }
    else {
      fVar17 = *(float *)(*(long *)(lVar8 + 0xb8) + 0xc);
    }
    cVar10 = *(char *)(param_1 + 0x34);
    fVar17 = fVar17 / *(float *)(param_1 + 0x30);
    fVar31 = 0.0;
    if (0.0 <= fVar17) {
      fVar31 = fVar17;
    }
  }
  *(float *)(param_1 + 0x3c) = fVar31;
  if ((param_3 < 1) || (cVar10 != '\0')) {
    fVar17 = *(float *)(param_1 + 0x30);
    fVar31 = 0.0;
  }
  else {
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    if (*(char *)(*(long *)(lVar8 + 0xb8) + 8) == '\0') {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
        lVar8 = *(long *)puVar4;
      }
    }
    else {
      fVar32 = *(float *)(*(long *)(lVar8 + 0xb8) + 0x10);
    }
    fVar17 = *(float *)(param_1 + 0x30);
    fVar31 = 0.0;
    if (0.0 <= fVar32 / fVar17) {
      fVar31 = fVar32 / fVar17;
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
      fVar17 = *(float *)(param_1 + 0x30);
    }
    fVar31 = fVar31 + *(float *)(*(long *)(lVar8 + 0xb8) + 0x14) / fVar17;
  }
  lVar8 = *(long *)puVar3;
  lVar15 = *(long *)(param_1 + 0x10);
  *(float *)(param_1 + 0x40) = fVar31;
  fVar31 = (float)*(undefined8 *)(param_1 + 0x18) * fVar17;
  fVar17 = (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20) * fVar17;
  *(ulong *)(param_1 + 0x20) = CONCAT44((fVar28 - fVar17) * 0.5,(fVar26 - fVar31) * 0.5);
  *(ulong *)(param_1 + 0x28) = CONCAT44(fVar17,fVar31);
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (lVar15 != 0) {
    Camera+CameraCallback_144(*(float *)(param_1 + 0x20) / fVar26,*(float *)(param_1 + 0x24) / fVar28,
                    *(float *)(param_1 + 0x28) / fVar26,*(float *)(param_1 + 0x2c) / fVar28,lVar15,0
                   );
    if (*(long *)(param_1 + 0x10) != 0) {
      Camera+CameraCallback_136(*(float *)(param_1 + 0x18) / *(float *)(param_1 + 0x1c),
                      *(long *)(param_1 + 0x10),0);
      lVar8 = *(long *)(param_1 + 0x10);
      if (lVar8 != 0) {
        fVar26 = (float)Camera+CameraCallback_120(lVar8,0);
        uVar35 = 0x42180000;
        if (_UNK_0159d4ec <= fVar26) {
          uVar35 = 0x41f00000;
        }
        Camera+CameraCallback_136(uVar35,lVar8,0);
        if ((*(long *)(param_1 + 0x10) != 0) &&
           (lVar8 = Component_148(*(long *)(param_1 + 0x10),0), lVar8 != 0)) {
          Transform+Enumerator_140(*(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x114),
                          *(undefined4 *)(param_1 + 0x118),lVar8,0);
          if (*(long *)(param_1 + 0x10) != 0) {
            lVar8 = Component_148(*(long *)(param_1 + 0x10),0);
            if (cRam00000000083073e8 == '\0') {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083073e8 = '\x01';
            }
            if (lVar8 != 0) {
              puVar12 = *(undefined4 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
              Transform+Enumerator_LookAt(*puVar12,puVar12[1],puVar12[2],lVar8,0);
              puVar4 = PTR_DAT_07e64420;
              if ((bRam000000000830761f & 1) == 0) {
                func_0x0349d694(PTR_DAT_07e64420);
                func_0x0349d694(PTR_DAT_07e66370);
                func_0x0349d694(PTR_DAT_07e66378);
                func_0x0349d694(PTR_DAT_07e65220);
                func_0x0349d694(PTR_DAT_07e663d0);
                func_0x0349d694(PTR_DAT_07e665a0);
                bRam000000000830761f = 1;
              }
              fVar32 = *(float *)(param_1 + 0x1c);
              lVar8 = *(long *)puVar4;
              fVar31 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x3c);
              fVar28 = fVar32 * _UNK_0159dc50;
              fVar17 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x40);
              *(float *)(param_1 + 0x4c) = fVar31;
              *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x18) + -16.0;
              fVar26 = 76.0;
              if (76.0 <= fVar28) {
                fVar26 = fVar28;
              }
              *(undefined4 *)(param_1 + 0x48) = 0x41000000;
              *(float *)(param_1 + 0x54) = ((fVar32 - fVar31) - fVar17) + -8.0;
              fVar28 = 104.0;
              if (fVar26 <= 104.0) {
                fVar28 = fVar26;
              }
              if (*(int *)(lVar8 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar26 = _UNK_0159d510;
              fVar33 = *(float *)(param_1 + 0x18);
              fVar16 = *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x14);
              *(float *)(param_1 + 100) = fVar28;
              *(undefined4 *)(param_1 + 0x58) = 0x41200000;
              *(undefined4 *)(param_1 + 0x68) = 0;
              *(float *)(param_1 + 0x6c) = fVar31;
              *(float *)(param_1 + 0x70) = fVar33;
              fVar18 = 4.0;
              if (0.0 < fVar16) {
                fVar18 = 0.0;
              }
              fVar18 = ((fVar32 - fVar17) - fVar28) - fVar18;
              fVar29 = fVar18 - fVar31;
              *(float *)(param_1 + 0x5c) = fVar18;
              *(float *)(param_1 + 0x60) = fVar33 + -20.0;
              *(float *)(param_1 + 0x74) = fVar29;
              fVar16 = fVar31 + fVar29 * fVar26;
              fVar18 = 0.0;
              fVar26 = fVar16;
              fVar32 = (float)BenchWorld+ByDistance_GroundAt(0,param_1);
              fVar34 = 0.0;
              fVar28 = fVar16;
              fVar17 = (float)BenchWorld+ByDistance_GroundAt(fVar33 + 0.0,param_1);
              if (cRam00000000083075db == '\0') {
                func_0x0349d694(PTR_DAT_07e64368);
                cRam00000000083075db = '\x01';
              }
              puVar3 = PTR_DAT_07e64368;
              fVar33 = fVar33 * 0.5 + 0.0;
              if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar30 = 0.0;
              fVar36 = fVar31;
              fVar19 = (float)BenchWorld+ByDistance_GroundAt(fVar33,param_1);
              fVar37 = 0.0;
              fVar24 = fVar31 + fVar29;
              fVar20 = (float)BenchWorld+ByDistance_GroundAt(fVar33,param_1);
              if (cRam00000000083075db == '\0') {
                func_0x0349d694(PTR_DAT_07e64368);
                cRam00000000083075db = '\x01';
              }
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar27 = 0.0;
              fVar25 = fVar16;
              fVar21 = (float)BenchWorld+ByDistance_GroundAt(fVar33,param_1);
              fVar2 = _UNK_0159d78c;
              fVar26 = SQRT((fVar18 - fVar34) * (fVar18 - fVar34) +
                            (fVar32 - fVar17) * (fVar32 - fVar17) +
                            (fVar26 - fVar28) * (fVar26 - fVar28)) * _UNK_0159cf68;
              fVar28 = SQRT((fVar30 - fVar37) * (fVar30 - fVar37) +
                            (fVar19 - fVar20) * (fVar19 - fVar20) +
                            (fVar36 - fVar24) * (fVar36 - fVar24)) * _UNK_0159d78c;
              fVar32 = *(float *)(param_1 + 0x114) * _UNK_0159dc30;
              if (fVar28 <= fVar26) {
                fVar26 = fVar28;
              }
              fVar28 = fVar16;
              uVar22 = BenchWorld+ByDistance_GroundAt(fVar33,param_1);
              *(undefined4 *)(param_1 + 0x78) = uVar22;
              *(float *)(param_1 + 0x7c) = fVar28;
              *(float *)(param_1 + 0x80) = fVar32;
              if ((*(long *)(param_1 + 0x10) != 0) &&
                 (lVar8 = Component_148(*(long *)(param_1 + 0x10),0), lVar8 != 0)) {
                fVar18 = (float)Transform+Enumerator_148(lVar8,0);
                fVar34 = *(float *)(param_1 + 0x78);
                fVar17 = *(float *)(param_1 + 0x7c);
                fVar36 = *(float *)(param_1 + 0x80);
                if (cRam00000000083075db == '\0') {
                  func_0x0349d694(PTR_DAT_07e64368);
                  cRam00000000083075db = '\x01';
                }
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                  cVar10 = cRam00000000083075db;
                }
                else {
                  cVar10 = '\x01';
                }
                fVar19 = _UNK_0159ce08;
                fVar36 = fVar32 - fVar36;
                fVar17 = fVar28 - fVar17;
                fVar34 = fVar18 - fVar34;
                if (cVar10 == '\0') {
                  func_0x0349d694(PTR_DAT_07e64368);
                  cRam00000000083075db = '\x01';
                }
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar20 = _UNK_0159ceb8;
                fVar24 = SQRT((fVar32 - fVar27) * (fVar32 - fVar27) +
                              (fVar18 - fVar21) * (fVar18 - fVar21) +
                              (fVar28 - fVar25) * (fVar28 - fVar25));
                *(float *)(param_1 + 0x90) =
                     (fVar26 * fVar19 * SQRT(fVar36 * fVar36 + fVar34 * fVar34 + fVar17 * fVar17)) /
                     fVar24;
                fVar26 = fVar20;
                uVar22 = BenchWorld+ByDistance_GroundAt(fVar33,param_1);
                cVar10 = cRam00000000083075db;
                fVar17 = *(float *)(param_1 + 0x90);
                *(undefined4 *)(param_1 + 0x84) = uVar22;
                *(float *)(param_1 + 0x88) = fVar16;
                *(float *)(param_1 + 0x8c) = fVar26;
                if (cVar10 == '\0') {
                  func_0x0349d694(PTR_DAT_07e64368);
                  cRam00000000083075db = '\x01';
                }
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                  uVar35 = *(undefined8 *)(param_1 + 0x78);
                  fVar26 = *(float *)(param_1 + 0x80);
                  if (cRam00000000083075db == '\0') {
                    func_0x0349d694(PTR_DAT_07e64368);
                    cRam00000000083075db = '\x01';
                  }
                }
                else {
                  uVar35 = *(undefined8 *)(param_1 + 0x78);
                  fVar26 = *(float *)(param_1 + 0x80);
                }
                puVar5 = PTR_DAT_07e665a0;
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar16 = _UNK_0159dc40;
                uVar9 = *(undefined8 *)puVar5;
                fVar18 = fVar18 - (float)uVar35;
                fVar28 = fVar28 - (float)((ulong)uVar35 >> 0x20);
                fVar34 = *(float *)(param_1 + 0x18) / *(float *)(param_1 + 0x1c);
                fVar33 = *(float *)(param_1 + 0x18) * _UNK_0159d6fc;
                fVar31 = fVar31 + fVar29 * fVar20;
                if (fVar34 < _UNK_0159dc40) {
                  fVar33 = 0.0;
                }
                *(float *)(param_1 + 0x94) =
                     (fVar24 * fVar17) /
                     SQRT((fVar32 - fVar26) * (fVar32 - fVar26) + fVar18 * fVar18 + fVar28 * fVar28)
                ;
                lVar8 = func_0x0349d784(uVar9,4);
                fVar26 = fVar31;
                fVar28 = fVar20;
                fVar32 = (float)BenchWorld+ByDistance_GroundAt(fVar33,param_1);
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                if (lVar8 != 0) {
                  if (*(int *)(lVar8 + 0x18) != 0) {
                    *(float *)(lVar8 + 0x28) = fVar28;
                    *(float *)(lVar8 + 0x20) = -fVar32;
                    *(float *)(lVar8 + 0x24) = fVar26;
                    fVar26 = fVar20;
                    fVar28 = (float)BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) - fVar33,param_1);
                    if ((*(uint *)(lVar8 + 0x18) & 0xfffffffe) != 0) {
                      *(float *)(lVar8 + 0x34) = fVar26;
                      *(float *)(lVar8 + 0x2c) = -fVar28;
                      *(float *)(lVar8 + 0x30) = fVar31;
                      uVar22 = *(undefined4 *)(param_1 + 0x1c);
                      fVar26 = fVar20;
                      fVar28 = (float)BenchWorld+ByDistance_GroundAt(fVar33,param_1);
                      if (2 < *(uint *)(lVar8 + 0x18)) {
                        *(float *)(lVar8 + 0x40) = fVar26;
                        *(float *)(lVar8 + 0x38) = -fVar28;
                        *(undefined4 *)(lVar8 + 0x3c) = uVar22;
                        uVar22 = *(undefined4 *)(param_1 + 0x1c);
                        fVar26 = fVar20;
                        fVar28 = (float)BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) - fVar33,param_1)
                        ;
                        if ((*(uint *)(lVar8 + 0x18) & 0xfffffffc) != 0) {
                          *(float *)(lVar8 + 0x44) = -fVar28;
                          puVar3 = PTR_DAT_07e65220;
                          *(undefined4 *)(lVar8 + 0x48) = uVar22;
                          *(float *)(lVar8 + 0x4c) = fVar26;
                          lVar15 = func_0x0349d784(*(undefined8 *)puVar3,4);
                          uVar1 = *(uint *)(lVar8 + 0x18);
                          if (uVar1 != 0) {
                            if (lVar15 == 0) goto code_r0x0366158c;
                            uVar11 = (uint)*(ulong *)(lVar15 + 0x18);
                            if (uVar11 != 0) {
                              fVar26 = *(float *)(lVar8 + 0x20);
                              *(float *)(lVar15 + 0x20) = fVar26;
                              if ((((uVar1 != 1) && (uVar11 != 1)) &&
                                  (*(undefined4 *)(lVar15 + 0x24) = *(undefined4 *)(lVar8 + 0x2c),
                                  2 < uVar1)) &&
                                 (((2 < uVar11 &&
                                   (*(undefined4 *)(lVar15 + 0x28) = *(undefined4 *)(lVar8 + 0x38),
                                   uVar1 != 3)) && (uVar11 != 3)))) {
                                *(undefined4 *)(lVar15 + 0x2c) = *(undefined4 *)(lVar8 + 0x44);
                                if (1 < (int)uVar11) {
                                  lVar13 = (*(ulong *)(lVar15 + 0x18) & 0xffffffff) - 1;
                                  pfVar14 = (float *)(lVar15 + 0x24);
                                  do {
                                    fVar28 = *pfVar14;
                                    if (fVar26 <= *pfVar14) {
                                      fVar28 = fVar26;
                                    }
                                    fVar26 = fVar28;
                                    lVar13 = lVar13 + -1;
                                    pfVar14 = pfVar14 + 1;
                                  } while (lVar13 != 0);
                                }
                                lVar15 = func_0x0349d784(*(undefined8 *)puVar3,4);
                                uVar1 = *(uint *)(lVar8 + 0x18);
                                if (uVar1 != 0) {
                                  if (lVar15 == 0) goto code_r0x0366158c;
                                  uVar11 = (uint)*(ulong *)(lVar15 + 0x18);
                                  if (uVar11 != 0) {
                                    fVar28 = *(float *)(lVar8 + 0x20);
                                    *(float *)(lVar15 + 0x20) = fVar28;
                                    if (((uVar1 != 1) && (uVar11 != 1)) &&
                                       ((*(undefined4 *)(lVar15 + 0x24) =
                                              *(undefined4 *)(lVar8 + 0x2c), 2 < uVar1 &&
                                        (((2 < uVar11 &&
                                          (*(undefined4 *)(lVar15 + 0x28) =
                                                *(undefined4 *)(lVar8 + 0x38), uVar1 != 3)) &&
                                         (uVar11 != 3)))))) {
                                      *(undefined4 *)(lVar15 + 0x2c) = *(undefined4 *)(lVar8 + 0x44)
                                      ;
                                      if (1 < (int)uVar11) {
                                        lVar13 = (*(ulong *)(lVar15 + 0x18) & 0xffffffff) - 1;
                                        pfVar14 = (float *)(lVar15 + 0x24);
                                        do {
                                          fVar31 = *pfVar14;
                                          if (*pfVar14 <= fVar28) {
                                            fVar31 = fVar28;
                                          }
                                          fVar28 = fVar31;
                                          lVar13 = lVar13 + -1;
                                          pfVar14 = pfVar14 + 1;
                                        } while (lVar13 != 0);
                                      }
                                      lVar15 = func_0x0349d784(*(undefined8 *)puVar3,4);
                                      uVar1 = *(uint *)(lVar8 + 0x18);
                                      if (uVar1 != 0) {
                                        if (lVar15 == 0) goto code_r0x0366158c;
                                        uVar11 = (uint)*(ulong *)(lVar15 + 0x18);
                                        if (uVar11 != 0) {
                                          fStack_a8 = *(float *)(lVar8 + 0x28);
                                          *(float *)(lVar15 + 0x20) = fStack_a8;
                                          if (((uVar1 != 1) && (uVar11 != 1)) &&
                                             (((*(undefined4 *)(lVar15 + 0x24) =
                                                     *(undefined4 *)(lVar8 + 0x34), 2 < uVar1 &&
                                               ((2 < uVar11 &&
                                                (*(undefined4 *)(lVar15 + 0x28) =
                                                      *(undefined4 *)(lVar8 + 0x40), uVar1 != 3))))
                                              && (uVar11 != 3)))) {
                                            *(undefined4 *)(lVar15 + 0x2c) =
                                                 *(undefined4 *)(lVar8 + 0x4c);
                                            fVar31 = _UNK_0159d8dc;
                                            if (1 < (int)uVar11) {
                                              lVar8 = (*(ulong *)(lVar15 + 0x18) & 0xffffffff) - 1;
                                              pfVar14 = (float *)(lVar15 + 0x24);
                                              do {
                                                fVar32 = *pfVar14;
                                                if (*pfVar14 <= fStack_a8) {
                                                  fVar32 = fStack_a8;
                                                }
                                                fStack_a8 = fVar32;
                                                lVar8 = lVar8 + -1;
                                                pfVar14 = pfVar14 + 1;
                                              } while (lVar8 != 0);
                                            }
                                            fVar17 = fVar28 - fVar26;
                                            fStack_a8 = fStack_a8 + _UNK_0159d83c;
                                            fVar18 = fVar17 * 6.0 * 0.0009765625 + _UNK_0159d8dc;
                                            fVar18 = fVar18 + fVar18;
                                            fVar32 = (fStack_a8 + (fVar17 - fVar18) * -7.0 * 0.25) -
                                                     fVar18;
                                            fStack_a4 = -16.0;
                                            if (-16.0 <= fVar32) {
                                              fStack_a4 = fVar32;
                                            }
                                            fVar32 = fVar20;
                                            BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) * 0.5,
                                                            0x42480000,param_1);
                                            fVar33 = *(float *)(param_1 + 0x1c) + -844.0;
                                            if ((fVar16 <= fVar34) || (fVar33 <= 0.5)) {
                                              if ((fVar32 < fStack_a4) && (fVar34 < fVar16)) {
                                                fStack_a4 = -16.0;
                                                if (-16.0 <= fVar32) {
                                                  fStack_a4 = fVar32;
                                                }
                                                fVar17 = (fVar18 + (((fStack_a8 - fStack_a4) -
                                                                    fVar18) * 4.0) / 7.0) - fVar17;
                                                fVar31 = 0.0;
                                                if (0.0 <= fVar17) {
                                                  fVar31 = fVar17;
                                                }
                                                fVar26 = fVar26 - fVar31 * 0.5;
                                                fVar28 = fVar28 + fVar31 * 0.5;
                                              }
                                            }
                                            else {
                                              fVar32 = fVar20;
                                              BenchWorld+ByDistance_Project(0,fVar20,fStack_a8,param_1);
                                              fVar29 = *(float *)(param_1 + 0x1c);
                                              fVar18 = fVar20;
                                              BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) * 0.5,
                                                              fVar33 * 0.5 + 50.0,param_1);
                                              fStack_a4 = -16.0;
                                              if (-16.0 <= fVar18) {
                                                fStack_a4 = fVar18;
                                              }
                                              fStack_a8 = fVar20;
                                              BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) * 0.5,
                                                              fVar33 * 0.5 +
                                                              ((fVar32 - fVar29 * 0.5) * 844.0) /
                                                              fVar29 + 422.0,param_1);
                                              lVar8 = *(long *)puVar4;
                                              iVar7 = 3;
                                              do {
                                                if (*(int *)(lVar8 + 0xe4) == 0) {
                                                  func_0x0349d814();
                                                  lVar8 = *(long *)puVar4;
                                                }
                                                iVar7 = iVar7 + -1;
                                                fVar17 = fVar17 * 6.0 * 0.0009765625 + fVar31;
                                                fVar17 = fVar17 + fVar17;
                                                fVar17 = fVar17 + (((fStack_a8 - fStack_a4) - fVar17
                                                                   ) * 4.0) / 7.0;
                                              } while (iVar7 != 0);
                                              fVar28 = (fVar26 + fVar28) * 0.5;
                                              fVar26 = fVar28 - fVar17 * 0.5;
                                              fVar28 = fVar28 + fVar17 * 0.5;
                                            }
                                            fVar24 = *(float *)(param_1 + 0x48);
                                            fVar29 = *(float *)(param_1 + 0x4c);
                                            uVar35 = *(undefined8 *)puVar5;
                                            *(undefined4 *)(param_1 + 0xf8) = 0x3d75c28f;
                                            *(float *)(param_1 + 0x104) = fStack_a8 - fStack_a4;
                                            *(float *)(param_1 + 0xf4) = (fVar28 + fVar26) * 0.5;
                                            fVar36 = *(float *)(param_1 + 0x50);
                                            fVar17 = *(float *)(param_1 + 0x54);
                                            *(float *)(param_1 + 0xfc) =
                                                 (fStack_a4 + fStack_a8) * 0.5;
                                            *(float *)(param_1 + 0x100) = fVar28 - fVar26;
                                            lVar8 = func_0x0349d784(uVar35,4);
                                            fVar31 = fVar20;
                                            fVar32 = fVar29;
                                            fVar18 = (float)BenchWorld+ByDistance_GroundAt(fVar24,param_1);
                                            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                                              func_0x0349d814();
                                            }
                                            if (lVar8 == 0) goto code_r0x0366158c;
                                            if (*(int *)(lVar8 + 0x18) != 0) {
                                              fVar36 = fVar24 + fVar36;
                                              *(float *)(lVar8 + 0x28) = fVar31;
                                              *(float *)(lVar8 + 0x20) = -fVar18;
                                              *(float *)(lVar8 + 0x24) = fVar32;
                                              fVar31 = fVar20;
                                              fVar32 = fVar29;
                                              fVar18 = (float)BenchWorld+ByDistance_GroundAt(fVar36,param_1);
                                              if ((*(uint *)(lVar8 + 0x18) & 0xfffffffe) != 0) {
                                                *(float *)(lVar8 + 0x34) = fVar31;
                                                fVar29 = fVar29 + fVar17;
                                                *(float *)(lVar8 + 0x2c) = -fVar18;
                                                *(float *)(lVar8 + 0x30) = fVar32;
                                                fVar31 = fVar20;
                                                fVar32 = fVar29;
                                                fVar17 = (float)BenchWorld+ByDistance_GroundAt(fVar24,param_1);
                                                if (2 < *(uint *)(lVar8 + 0x18)) {
                                                  *(float *)(lVar8 + 0x40) = fVar31;
                                                  *(float *)(lVar8 + 0x38) = -fVar17;
                                                  *(float *)(lVar8 + 0x3c) = fVar32;
                                                  fVar31 = fVar20;
                                                  fVar32 = (float)BenchWorld+ByDistance_GroundAt(fVar36,param_1);
                                                  if ((*(uint *)(lVar8 + 0x18) & 0xfffffffc) != 0) {
                                                    *(float *)(lVar8 + 0x4c) = fVar31;
                                                    *(float *)(lVar8 + 0x44) = -fVar32;
                                                    *(float *)(lVar8 + 0x48) = fVar29;
                                                    lVar15 = func_0x0349d784(*(undefined8 *)puVar3,3
                                                                            );
                                                    uVar1 = *(uint *)(lVar8 + 0x18);
                                                    if (uVar1 != 0) {
                                                      if (lVar15 == 0) goto code_r0x0366158c;
                                                      uVar11 = (uint)*(ulong *)(lVar15 + 0x18);
                                                      if (uVar11 != 0) {
                                                        fVar31 = *(float *)(lVar8 + 0x20);
                                                        *(float *)(lVar15 + 0x20) = fVar31;
                                                        if (((2 < uVar1) && (uVar11 != 1)) &&
                                                           (*(undefined4 *)(lVar15 + 0x24) =
                                                                 *(undefined4 *)(lVar8 + 0x38),
                                                           2 < uVar11)) {
                                                          fVar32 = *(float *)(&UNK_015a49b8 +
                                                                             (ulong)(fVar16 <=
                                                                                    fVar34) * 4);
                                                          *(float *)(lVar15 + 0x28) =
                                                               fVar32 + fVar26;
                                                          if (1 < (int)uVar11) {
                                                            lVar13 = (*(ulong *)(lVar15 + 0x18) &
                                                                     0xffffffff) - 1;
                                                            pfVar14 = (float *)(lVar15 + 0x24);
                                                            do {
                                                              fVar26 = *pfVar14;
                                                              if (*pfVar14 <= fVar31) {
                                                                fVar26 = fVar31;
                                                              }
                                                              fVar31 = fVar26;
                                                              lVar13 = lVar13 + -1;
                                                              pfVar14 = pfVar14 + 1;
                                                            } while (lVar13 != 0);
                                                          }
                                                          lVar15 = func_0x0349d784(*(undefined8 *)
                                                                                    puVar3,3);
                                                          uVar1 = *(uint *)(lVar8 + 0x18);
                                                          if (1 < uVar1) {
                                                            if (lVar15 == 0) goto code_r0x0366158c;
                                                            uVar11 = (uint)*(ulong *)(lVar15 + 0x18)
                                                            ;
                                                            if (uVar11 != 0) {
                                                              fVar26 = *(float *)(lVar8 + 0x2c);
                                                              *(float *)(lVar15 + 0x20) = fVar26;
                                                              if (((3 < uVar1) && (uVar11 != 1)) &&
                                                                 (*(undefined4 *)(lVar15 + 0x24) =
                                                                       *(undefined4 *)(lVar8 + 0x44)
                                                                 , 2 < uVar11)) {
                                                                *(float *)(lVar15 + 0x28) =
                                                                     fVar28 - fVar32;
                                                                if (1 < (int)uVar11) {
                                                                  lVar13 = (*(ulong *)(lVar15 + 0x18
                                                                                      ) & 0xffffffff
                                                                           ) - 1;
                                                                  pfVar14 = (float *)(lVar15 + 0x24)
                                                                  ;
                                                                  do {
                                                                    fVar28 = *pfVar14;
                                                                    if (fVar26 <= *pfVar14) {
                                                                      fVar28 = fVar26;
                                                                    }
                                                                    fVar26 = fVar28;
                                                                    lVar13 = lVar13 + -1;
                                                                    pfVar14 = pfVar14 + 1;
                                                                  } while (lVar13 != 0);
                                                                }
                                                                fVar28 = *(float *)(lVar8 + 0x28);
                                                                if (*(float *)(lVar8 + 0x34) <=
                                                                    *(float *)(lVar8 + 0x28)) {
                                                                  fVar28 = *(float *)(lVar8 + 0x34);
                                                                }
                                                                if (fVar34 < fVar16) {
                                                                  fVar32 = _UNK_0159ccd4;
                                                                  if (0.5 < fVar33) {
                                                                    fVar32 = 0.0;
                                                                  }
                                                                  if (fVar28 <= fVar32 + fStack_a4)
                                                                  {
                                                                    fVar28 = fVar32 + fStack_a4;
                                                                  }
                                                                  fVar32 = *(float *)(lVar8 + 0x40);
                                                                  if (*(float *)(lVar8 + 0x40) <=
                                                                      *(float *)(lVar8 + 0x4c)) {
                                                                    fVar32 = *(float *)(lVar8 + 0x4c
                                                                                       );
                                                                  }
                                                                }
                                                                else {
                                                                  fStack_a4 = fStack_a4 + fVar19;
                                                                  if (fVar28 <= fStack_a4) {
                                                                    fVar28 = fStack_a4;
                                                                  }
                                                                  fVar32 = *(float *)(lVar8 + 0x40);
                                                                  if (*(float *)(lVar8 + 0x40) <=
                                                                      *(float *)(lVar8 + 0x4c)) {
                                                                    fVar32 = *(float *)(lVar8 + 0x4c
                                                                                       );
                                                                  }
                                                                  if (fStack_a8 + _UNK_0159d478 <=
                                                                      fVar32) {
                                                                    fVar32 = fStack_a8 +
                                                                             _UNK_0159d478;
                                                                  }
                                                                }
                                                                if (*(int *)(*(long *)puVar4 + 0xe4)
                                                                    == 0) {
                                                                  func_0x0349d814();
                                                                }
                                                                uVar35 = *(undefined8 *)puVar5;
                                                                fVar33 = *(float *)(param_1 + 0x58);
                                                                fVar17 = *(float *)(param_1 + 0x5c);
                                                                fVar29 = *(float *)(param_1 + 0x60);
                                                                fVar18 = *(float *)(param_1 + 100);
                                                                *(float *)(param_1 + 0xa0) = fVar28;
                                                                *(float *)(param_1 + 0xa4) = fVar32;
                                                                *(float *)(param_1 + 0x98) = -fVar26
                                                                ;
                                                                *(float *)(param_1 + 0x9c) = -fVar31
                                                                ;
                                                                lVar8 = func_0x0349d784(uVar35,4);
                                                                fVar26 = fVar20;
                                                                fVar28 = fVar17;
                                                                fVar31 = (float)BenchWorld+ByDistance_GroundAt(
                                                  fVar33,param_1);
                                                  if (lVar8 == 0) goto code_r0x0366158c;
                                                  if (*(int *)(lVar8 + 0x18) != 0) {
                                                    fVar29 = fVar33 + fVar29;
                                                    *(float *)(lVar8 + 0x28) = fVar26;
                                                    *(float *)(lVar8 + 0x20) = -fVar31;
                                                    *(float *)(lVar8 + 0x24) = fVar28;
                                                    fVar26 = fVar20;
                                                    fVar28 = fVar17;
                                                    fVar31 = (float)BenchWorld+ByDistance_GroundAt(fVar29,param_1);
                                                    if ((*(uint *)(lVar8 + 0x18) & 0xfffffffe) != 0)
                                                    {
                                                      fVar17 = fVar17 + fVar18;
                                                      *(float *)(lVar8 + 0x34) = fVar26;
                                                      *(float *)(lVar8 + 0x2c) = -fVar31;
                                                      *(float *)(lVar8 + 0x30) = fVar28;
                                                      fVar26 = fVar20;
                                                      fVar28 = fVar17;
                                                      fVar31 = (float)BenchWorld+ByDistance_GroundAt(fVar33,param_1
                                                                                     );
                                                      if (2 < *(uint *)(lVar8 + 0x18)) {
                                                        *(float *)(lVar8 + 0x40) = fVar26;
                                                        *(float *)(lVar8 + 0x38) = -fVar31;
                                                        *(float *)(lVar8 + 0x3c) = fVar28;
                                                        fVar26 = fVar20;
                                                        fVar28 = (float)BenchWorld+ByDistance_GroundAt(fVar29,
                                                  param_1);
                                                  if ((*(uint *)(lVar8 + 0x18) & 0xfffffffc) != 0) {
                                                    *(float *)(lVar8 + 0x4c) = fVar26;
                                                    *(float *)(lVar8 + 0x44) = -fVar28;
                                                    *(float *)(lVar8 + 0x48) = fVar17;
                                                    lVar15 = func_0x0349d784(*(undefined8 *)puVar3,4
                                                                            );
                                                    uVar1 = *(uint *)(lVar8 + 0x18);
                                                    if (uVar1 != 0) {
                                                      if (lVar15 == 0) goto code_r0x0366158c;
                                                      uVar11 = (uint)*(ulong *)(lVar15 + 0x18);
                                                      if (uVar11 != 0) {
                                                        fVar26 = *(float *)(lVar8 + 0x20);
                                                        *(float *)(lVar15 + 0x20) = fVar26;
                                                        if (((uVar1 != 1) && (uVar11 != 1)) &&
                                                           ((*(undefined4 *)(lVar15 + 0x24) =
                                                                  *(undefined4 *)(lVar8 + 0x2c),
                                                            2 < uVar1 &&
                                                            (((2 < uVar11 &&
                                                              (*(undefined4 *)(lVar15 + 0x28) =
                                                                    *(undefined4 *)(lVar8 + 0x38),
                                                              uVar1 != 3)) && (uVar11 != 3)))))) {
                                                          *(undefined4 *)(lVar15 + 0x2c) =
                                                               *(undefined4 *)(lVar8 + 0x44);
                                                          if (1 < (int)uVar11) {
                                                            lVar13 = (*(ulong *)(lVar15 + 0x18) &
                                                                     0xffffffff) - 1;
                                                            pfVar14 = (float *)(lVar15 + 0x24);
                                                            do {
                                                              fVar28 = *pfVar14;
                                                              if (fVar26 <= *pfVar14) {
                                                                fVar28 = fVar26;
                                                              }
                                                              fVar26 = fVar28;
                                                              lVar13 = lVar13 + -1;
                                                              pfVar14 = pfVar14 + 1;
                                                            } while (lVar13 != 0);
                                                          }
                                                          lVar15 = func_0x0349d784(*(undefined8 *)
                                                                                    puVar3,4);
                                                          uVar1 = *(uint *)(lVar8 + 0x18);
                                                          if (uVar1 != 0) {
                                                            if (lVar15 == 0) goto code_r0x0366158c;
                                                            uVar11 = (uint)*(ulong *)(lVar15 + 0x18)
                                                            ;
                                                            if (uVar11 != 0) {
                                                              fVar28 = *(float *)(lVar8 + 0x20);
                                                              *(float *)(lVar15 + 0x20) = fVar28;
                                                              if (((uVar1 != 1) && (uVar11 != 1)) &&
                                                                 (((*(undefined4 *)(lVar15 + 0x24) =
                                                                         *(undefined4 *)
                                                                          (lVar8 + 0x2c), 2 < uVar1
                                                                   && ((2 < uVar11 &&
                                                                       (*(undefined4 *)
                                                                         (lVar15 + 0x28) =
                                                                             *(undefined4 *)
                                                                              (lVar8 + 0x38),
                                                                       uVar1 != 3)))) &&
                                                                  (uVar11 != 3)))) {
                                                                *(undefined4 *)(lVar15 + 0x2c) =
                                                                     *(undefined4 *)(lVar8 + 0x44);
                                                                if (1 < (int)uVar11) {
                                                                  lVar13 = (*(ulong *)(lVar15 + 0x18
                                                                                      ) & 0xffffffff
                                                                           ) - 1;
                                                                  pfVar14 = (float *)(lVar15 + 0x24)
                                                                  ;
                                                                  do {
                                                                    fVar31 = *pfVar14;
                                                                    if (*pfVar14 <= fVar28) {
                                                                      fVar31 = fVar28;
                                                                    }
                                                                    fVar28 = fVar31;
                                                                    lVar13 = lVar13 + -1;
                                                                    pfVar14 = pfVar14 + 1;
                                                                  } while (lVar13 != 0);
                                                                }
                                                                lVar15 = func_0x0349d784(*(
                                                  undefined8 *)puVar3,4);
                                                  uVar1 = *(uint *)(lVar8 + 0x18);
                                                  if (uVar1 != 0) {
                                                    if (lVar15 == 0) goto code_r0x0366158c;
                                                    uVar11 = (uint)*(ulong *)(lVar15 + 0x18);
                                                    if (uVar11 != 0) {
                                                      fVar31 = *(float *)(lVar8 + 0x28);
                                                      *(float *)(lVar15 + 0x20) = fVar31;
                                                      if (((((uVar1 != 1) && (uVar11 != 1)) &&
                                                           (*(undefined4 *)(lVar15 + 0x24) =
                                                                 *(undefined4 *)(lVar8 + 0x34),
                                                           2 < uVar1)) &&
                                                          ((2 < uVar11 &&
                                                           (*(undefined4 *)(lVar15 + 0x28) =
                                                                 *(undefined4 *)(lVar8 + 0x40),
                                                           uVar1 != 3)))) && (uVar11 != 3)) {
                                                        *(undefined4 *)(lVar15 + 0x2c) =
                                                             *(undefined4 *)(lVar8 + 0x4c);
                                                        if (1 < (int)uVar11) {
                                                          lVar13 = (*(ulong *)(lVar15 + 0x18) &
                                                                   0xffffffff) - 1;
                                                          pfVar14 = (float *)(lVar15 + 0x24);
                                                          do {
                                                            fVar32 = *pfVar14;
                                                            if (fVar31 <= *pfVar14) {
                                                              fVar32 = fVar31;
                                                            }
                                                            fVar31 = fVar32;
                                                            lVar13 = lVar13 + -1;
                                                            pfVar14 = pfVar14 + 1;
                                                          } while (lVar13 != 0);
                                                        }
                                                        lVar15 = func_0x0349d784(*(undefined8 *)
                                                                                  puVar3,4);
                                                        uVar1 = *(uint *)(lVar8 + 0x18);
                                                        if (uVar1 != 0) {
                                                          if (lVar15 == 0) goto code_r0x0366158c;
                                                          uVar11 = (uint)*(ulong *)(lVar15 + 0x18);
                                                          if (uVar11 != 0) {
                                                            fVar32 = *(float *)(lVar8 + 0x28);
                                                            *(float *)(lVar15 + 0x20) = fVar32;
                                                            if (((uVar1 != 1) && (uVar11 != 1)) &&
                                                               ((*(undefined4 *)(lVar15 + 0x24) =
                                                                      *(undefined4 *)(lVar8 + 0x34),
                                                                2 < uVar1 &&
                                                                (((2 < uVar11 &&
                                                                  (*(undefined4 *)(lVar15 + 0x28) =
                                                                        *(undefined4 *)
                                                                         (lVar8 + 0x40), uVar1 != 3)
                                                                  ) && (uVar11 != 3)))))) {
                                                              *(undefined4 *)(lVar15 + 0x2c) =
                                                                   *(undefined4 *)(lVar8 + 0x4c);
                                                              fVar33 = _UNK_0159d14c;
                                                              fVar18 = _UNK_0159cff4;
                                                              fVar17 = _UNK_0159cec0;
                                                              if (1 < (int)uVar11) {
                                                                lVar8 = (*(ulong *)(lVar15 + 0x18) &
                                                                        0xffffffff) - 1;
                                                                pfVar14 = (float *)(lVar15 + 0x24);
                                                                do {
                                                                  fVar29 = *pfVar14;
                                                                  if (*pfVar14 <= fVar32) {
                                                                    fVar29 = fVar32;
                                                                  }
                                                                  fVar32 = fVar29;
                                                                  lVar8 = lVar8 + -1;
                                                                  pfVar14 = pfVar14 + 1;
                                                                } while (lVar8 != 0);
                                                              }
                                                              fVar24 = fVar32 - fVar31;
                                                              *(float *)(param_1 + 0xb0) = fVar31;
                                                              *(float *)(param_1 + 0xb4) = fVar32;
                                                              fVar36 = _UNK_0159d5b0;
                                                              fVar19 = (fVar28 - fVar26) * fVar2;
                                                              lVar8 = *(long *)(param_1 + 0xd8);
                                                              fVar30 = fVar24 * _UNK_0159ce0c;
                                                              fVar37 = fVar30 * _UNK_0159c990;
                                                              *(undefined4 *)(param_1 + 0xcc) =
                                                                   0x3df5c28f;
                                                              fVar29 = fVar24;
                                                              if (fVar19 <= fVar24) {
                                                                fVar29 = fVar19;
                                                              }
                                                              *(undefined4 *)(param_1 + 0xd4) =
                                                                   0x3e6978d4;
                                                              fVar37 = fVar37 * 0.5;
                                                              fVar19 = fVar29 * fVar33 * 0.5;
                                                              fVar18 = (fVar28 + fVar24 * fVar17 *
                                                                                 fVar18) - fVar19;
                                                              fVar33 = (fVar29 * fVar33 * fVar20 +
                                                                       (fVar18 - fVar19)) - fVar37;
                                                              fVar31 = (fVar31 + fVar32) * 0.5 +
                                                                       fVar24 * fVar36;
                                                              *(float *)(param_1 + 0xa8) = -fVar28;
                                                              *(float *)(param_1 + 0xac) = -fVar26;
                                                              *(float *)(param_1 + 0xd0) = fVar31;
                                                              *(float *)(param_1 + 0xb8) =
                                                                   -(fVar37 + fVar33);
                                                              *(float *)(param_1 + 0xbc) =
                                                                   -(fVar33 - fVar37);
                                                              *(float *)(param_1 + 0xc4) =
                                                                   fVar31 + fVar37;
                                                              *(float *)(param_1 + 200) =
                                                                   -(fVar30 * 0.5 +
                                                                    fVar26 + fVar24 * fVar17 * fVar2
                                                                    );
                                                              *(float *)(param_1 + 0xc0) =
                                                                   fVar31 - fVar37;
                                                              puVar4 = PTR_DAT_07e663d0;
                                                              if (lVar8 != 0) {
                                                                *(int *)(lVar8 + 0x1c) =
                                                                     *(int *)(lVar8 + 0x1c) + 1;
                                                                puVar3 = PTR_DAT_07e66370;
                                                                uVar35 = *(undefined8 *)puVar4;
                                                                *(undefined4 *)(lVar8 + 0x18) = 0;
                                                                uStack_80 = 0;
                                                                uStack_78 = 0;
                                                                func_0x057b5f2c(-fVar18,fVar20,
                                                                                &uStack_80,uVar35);
                                                                lVar15 = *(long *)(lVar8 + 0x10);
                                                                lVar13 = *(long *)puVar3;
                                                                *(int *)(lVar8 + 0x1c) =
                                                                     *(int *)(lVar8 + 0x1c) + 1;
                                                                if (lVar15 != 0) {
                                                                  uVar1 = *(uint *)(lVar8 + 0x18);
                                                                  if (uVar1 < *(uint *)(lVar15 + 
                                                  0x18)) {
                                                    lVar15 = lVar15 + (long)(int)uVar1 * 0x10;
                                                    *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                                    *(undefined4 *)(lVar15 + 0x20) =
                                                         (undefined4)uStack_80;
                                                    *(undefined4 *)(lVar15 + 0x24) = uStack_80._4_4_
                                                    ;
                                                    *(undefined4 *)(lVar15 + 0x28) =
                                                         (undefined4)uStack_78;
                                                    *(undefined4 *)(lVar15 + 0x2c) = uStack_78._4_4_
                                                    ;
                                                  }
                                                  else {
                                                    func_0x04b8a56c(lVar8,*(undefined8 *)
                                                                           (*(long *)(*(long *)(
                                                  lVar13 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  BenchWorld+ByDistance_BuildProps(*(undefined4 *)(param_1 + 0x90),
                                                               param_1,fVar16 <= fVar34);
                                                  return;
                                                  }
                                                  }
                                                  goto code_r0x0366158c;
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
                          }
                        }
                      }
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
              }
code_r0x0366158c:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
        }
      }
    }
  }
LAB_03658400:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchWorld+ByDistance.GroundAt :: public Vector3 GroundAt(float px, float py, float y = 0) { }
float BenchWorld+ByDistance_GroundAt(undefined1 param_1 [16],undefined1 param_2 [16],float param_3)

{
  float fStack_28;
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  
  BenchWorld+ByDistance_RayAt(&fStack_28);
  return fStack_28 + fStack_1c * ((param_3 - fStack_24) / fStack_18);
}
//## BenchWorld+ByDistance.LayoutAtBench :: private void LayoutAtBench() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BenchWorld+ByDistance_LayoutAtBench(long param_1)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  char cVar9;
  uint uVar10;
  long lVar11;
  float *pfVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fStack_a8;
  float fStack_a4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar4 = PTR_DAT_07e64420;
  if ((bRam000000000830761f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e66370);
    func_0x0349d694(PTR_DAT_07e66378);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e663d0);
    func_0x0349d694(PTR_DAT_07e665a0);
    bRam000000000830761f = 1;
  }
  fVar27 = *(float *)(param_1 + 0x1c);
  lVar6 = *(long *)puVar4;
  fVar32 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x3c);
  fVar14 = fVar27 * _UNK_0159dc50;
  fVar29 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x4c) = fVar32;
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x18) + -16.0;
  fVar20 = 76.0;
  if (76.0 <= fVar14) {
    fVar20 = fVar14;
  }
  *(undefined4 *)(param_1 + 0x48) = 0x41000000;
  *(float *)(param_1 + 0x54) = ((fVar27 - fVar32) - fVar29) + -8.0;
  fVar14 = 104.0;
  if (fVar20 <= 104.0) {
    fVar14 = fVar20;
  }
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar20 = _UNK_0159d510;
  fVar28 = *(float *)(param_1 + 0x18);
  fVar15 = *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x14);
  *(float *)(param_1 + 100) = fVar14;
  *(undefined4 *)(param_1 + 0x58) = 0x41200000;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(float *)(param_1 + 0x6c) = fVar32;
  *(float *)(param_1 + 0x70) = fVar28;
  fVar16 = 4.0;
  if (0.0 < fVar15) {
    fVar16 = 0.0;
  }
  fVar16 = ((fVar27 - fVar29) - fVar14) - fVar16;
  fVar25 = fVar16 - fVar32;
  *(float *)(param_1 + 0x5c) = fVar16;
  *(float *)(param_1 + 0x60) = fVar28 + -20.0;
  *(float *)(param_1 + 0x74) = fVar25;
  fVar15 = fVar32 + fVar25 * fVar20;
  fVar16 = 0.0;
  fVar20 = fVar15;
  fVar27 = (float)BenchWorld+ByDistance_GroundAt(0,param_1);
  fVar30 = 0.0;
  fVar14 = fVar15;
  fVar29 = (float)BenchWorld+ByDistance_GroundAt(fVar28 + 0.0,param_1);
  if (cRam00000000083075db == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083075db = '\x01';
  }
  puVar3 = PTR_DAT_07e64368;
  fVar28 = fVar28 * 0.5 + 0.0;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar26 = 0.0;
  fVar33 = fVar32;
  fVar17 = (float)BenchWorld+ByDistance_GroundAt(fVar28,param_1);
  fVar34 = 0.0;
  fVar22 = fVar32 + fVar25;
  fVar18 = (float)BenchWorld+ByDistance_GroundAt(fVar28,param_1);
  if (cRam00000000083075db == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083075db = '\x01';
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar24 = 0.0;
  fVar23 = fVar15;
  fVar19 = (float)BenchWorld+ByDistance_GroundAt(fVar28,param_1);
  fVar2 = _UNK_0159d78c;
  fVar20 = SQRT((fVar16 - fVar30) * (fVar16 - fVar30) +
                (fVar27 - fVar29) * (fVar27 - fVar29) + (fVar20 - fVar14) * (fVar20 - fVar14)) *
           _UNK_0159cf68;
  fVar14 = SQRT((fVar26 - fVar34) * (fVar26 - fVar34) +
                (fVar17 - fVar18) * (fVar17 - fVar18) + (fVar33 - fVar22) * (fVar33 - fVar22)) *
           _UNK_0159d78c;
  fVar27 = *(float *)(param_1 + 0x114) * _UNK_0159dc30;
  if (fVar14 <= fVar20) {
    fVar20 = fVar14;
  }
  fVar14 = fVar15;
  uVar21 = BenchWorld+ByDistance_GroundAt(fVar28,param_1);
  *(undefined4 *)(param_1 + 0x78) = uVar21;
  *(float *)(param_1 + 0x7c) = fVar14;
  *(float *)(param_1 + 0x80) = fVar27;
  if ((*(long *)(param_1 + 0x10) != 0) &&
     (lVar6 = Component_148(*(long *)(param_1 + 0x10),0), lVar6 != 0)) {
    fVar16 = (float)Transform+Enumerator_148(lVar6,0);
    fVar30 = *(float *)(param_1 + 0x78);
    fVar29 = *(float *)(param_1 + 0x7c);
    fVar33 = *(float *)(param_1 + 0x80);
    if (cRam00000000083075db == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083075db = '\x01';
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
      cVar9 = cRam00000000083075db;
    }
    else {
      cVar9 = '\x01';
    }
    fVar17 = _UNK_0159ce08;
    fVar33 = fVar27 - fVar33;
    fVar29 = fVar14 - fVar29;
    fVar30 = fVar16 - fVar30;
    if (cVar9 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083075db = '\x01';
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar18 = _UNK_0159ceb8;
    fVar22 = SQRT((fVar27 - fVar24) * (fVar27 - fVar24) +
                  (fVar16 - fVar19) * (fVar16 - fVar19) + (fVar14 - fVar23) * (fVar14 - fVar23));
    *(float *)(param_1 + 0x90) =
         (fVar20 * fVar17 * SQRT(fVar33 * fVar33 + fVar30 * fVar30 + fVar29 * fVar29)) / fVar22;
    fVar20 = fVar18;
    uVar21 = BenchWorld+ByDistance_GroundAt(fVar28,param_1);
    cVar9 = cRam00000000083075db;
    fVar29 = *(float *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x84) = uVar21;
    *(float *)(param_1 + 0x88) = fVar15;
    *(float *)(param_1 + 0x8c) = fVar20;
    if (cVar9 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083075db = '\x01';
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
      uVar31 = *(undefined8 *)(param_1 + 0x78);
      fVar20 = *(float *)(param_1 + 0x80);
      if (cRam00000000083075db == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083075db = '\x01';
      }
    }
    else {
      uVar31 = *(undefined8 *)(param_1 + 0x78);
      fVar20 = *(float *)(param_1 + 0x80);
    }
    puVar5 = PTR_DAT_07e665a0;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar15 = _UNK_0159dc40;
    uVar7 = *(undefined8 *)puVar5;
    fVar16 = fVar16 - (float)uVar31;
    fVar14 = fVar14 - (float)((ulong)uVar31 >> 0x20);
    fVar30 = *(float *)(param_1 + 0x18) / *(float *)(param_1 + 0x1c);
    fVar28 = *(float *)(param_1 + 0x18) * _UNK_0159d6fc;
    fVar32 = fVar32 + fVar25 * fVar18;
    if (fVar30 < _UNK_0159dc40) {
      fVar28 = 0.0;
    }
    *(float *)(param_1 + 0x94) =
         (fVar22 * fVar29) /
         SQRT((fVar27 - fVar20) * (fVar27 - fVar20) + fVar16 * fVar16 + fVar14 * fVar14);
    lVar6 = func_0x0349d784(uVar7,4);
    fVar20 = fVar32;
    fVar14 = fVar18;
    fVar27 = (float)BenchWorld+ByDistance_GroundAt(fVar28,param_1);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x18) != 0) {
        *(float *)(lVar6 + 0x28) = fVar14;
        *(float *)(lVar6 + 0x20) = -fVar27;
        *(float *)(lVar6 + 0x24) = fVar20;
        fVar20 = fVar18;
        fVar14 = (float)BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) - fVar28,param_1);
        if ((*(uint *)(lVar6 + 0x18) & 0xfffffffe) != 0) {
          *(float *)(lVar6 + 0x34) = fVar20;
          *(float *)(lVar6 + 0x2c) = -fVar14;
          *(float *)(lVar6 + 0x30) = fVar32;
          uVar21 = *(undefined4 *)(param_1 + 0x1c);
          fVar20 = fVar18;
          fVar14 = (float)BenchWorld+ByDistance_GroundAt(fVar28,param_1);
          if (2 < *(uint *)(lVar6 + 0x18)) {
            *(float *)(lVar6 + 0x40) = fVar20;
            *(float *)(lVar6 + 0x38) = -fVar14;
            *(undefined4 *)(lVar6 + 0x3c) = uVar21;
            uVar21 = *(undefined4 *)(param_1 + 0x1c);
            fVar20 = fVar18;
            fVar14 = (float)BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) - fVar28,param_1);
            if ((*(uint *)(lVar6 + 0x18) & 0xfffffffc) != 0) {
              *(float *)(lVar6 + 0x44) = -fVar14;
              puVar3 = PTR_DAT_07e65220;
              *(undefined4 *)(lVar6 + 0x48) = uVar21;
              *(float *)(lVar6 + 0x4c) = fVar20;
              lVar8 = func_0x0349d784(*(undefined8 *)puVar3,4);
              uVar1 = *(uint *)(lVar6 + 0x18);
              if (uVar1 != 0) {
                if (lVar8 == 0) goto LAB_0366158c;
                uVar10 = (uint)*(ulong *)(lVar8 + 0x18);
                if (uVar10 != 0) {
                  fVar20 = *(float *)(lVar6 + 0x20);
                  *(float *)(lVar8 + 0x20) = fVar20;
                  if ((((uVar1 != 1) && (uVar10 != 1)) &&
                      (*(undefined4 *)(lVar8 + 0x24) = *(undefined4 *)(lVar6 + 0x2c), 2 < uVar1)) &&
                     (((2 < uVar10 &&
                       (*(undefined4 *)(lVar8 + 0x28) = *(undefined4 *)(lVar6 + 0x38), uVar1 != 3))
                      && (uVar10 != 3)))) {
                    *(undefined4 *)(lVar8 + 0x2c) = *(undefined4 *)(lVar6 + 0x44);
                    if (1 < (int)uVar10) {
                      lVar11 = (*(ulong *)(lVar8 + 0x18) & 0xffffffff) - 1;
                      pfVar12 = (float *)(lVar8 + 0x24);
                      do {
                        fVar14 = *pfVar12;
                        if (fVar20 <= *pfVar12) {
                          fVar14 = fVar20;
                        }
                        fVar20 = fVar14;
                        lVar11 = lVar11 + -1;
                        pfVar12 = pfVar12 + 1;
                      } while (lVar11 != 0);
                    }
                    lVar8 = func_0x0349d784(*(undefined8 *)puVar3,4);
                    uVar1 = *(uint *)(lVar6 + 0x18);
                    if (uVar1 != 0) {
                      if (lVar8 == 0) goto LAB_0366158c;
                      uVar10 = (uint)*(ulong *)(lVar8 + 0x18);
                      if (uVar10 != 0) {
                        fVar14 = *(float *)(lVar6 + 0x20);
                        *(float *)(lVar8 + 0x20) = fVar14;
                        if (((uVar1 != 1) && (uVar10 != 1)) &&
                           ((*(undefined4 *)(lVar8 + 0x24) = *(undefined4 *)(lVar6 + 0x2c),
                            2 < uVar1 &&
                            (((2 < uVar10 &&
                              (*(undefined4 *)(lVar8 + 0x28) = *(undefined4 *)(lVar6 + 0x38),
                              uVar1 != 3)) && (uVar10 != 3)))))) {
                          *(undefined4 *)(lVar8 + 0x2c) = *(undefined4 *)(lVar6 + 0x44);
                          if (1 < (int)uVar10) {
                            lVar11 = (*(ulong *)(lVar8 + 0x18) & 0xffffffff) - 1;
                            pfVar12 = (float *)(lVar8 + 0x24);
                            do {
                              fVar32 = *pfVar12;
                              if (*pfVar12 <= fVar14) {
                                fVar32 = fVar14;
                              }
                              fVar14 = fVar32;
                              lVar11 = lVar11 + -1;
                              pfVar12 = pfVar12 + 1;
                            } while (lVar11 != 0);
                          }
                          lVar8 = func_0x0349d784(*(undefined8 *)puVar3,4);
                          uVar1 = *(uint *)(lVar6 + 0x18);
                          if (uVar1 != 0) {
                            if (lVar8 == 0) goto LAB_0366158c;
                            uVar10 = (uint)*(ulong *)(lVar8 + 0x18);
                            if (uVar10 != 0) {
                              fStack_a8 = *(float *)(lVar6 + 0x28);
                              *(float *)(lVar8 + 0x20) = fStack_a8;
                              if (((uVar1 != 1) && (uVar10 != 1)) &&
                                 (((*(undefined4 *)(lVar8 + 0x24) = *(undefined4 *)(lVar6 + 0x34),
                                   2 < uVar1 &&
                                   ((2 < uVar10 &&
                                    (*(undefined4 *)(lVar8 + 0x28) = *(undefined4 *)(lVar6 + 0x40),
                                    uVar1 != 3)))) && (uVar10 != 3)))) {
                                *(undefined4 *)(lVar8 + 0x2c) = *(undefined4 *)(lVar6 + 0x4c);
                                fVar32 = _UNK_0159d8dc;
                                if (1 < (int)uVar10) {
                                  lVar6 = (*(ulong *)(lVar8 + 0x18) & 0xffffffff) - 1;
                                  pfVar12 = (float *)(lVar8 + 0x24);
                                  do {
                                    fVar27 = *pfVar12;
                                    if (*pfVar12 <= fStack_a8) {
                                      fVar27 = fStack_a8;
                                    }
                                    fStack_a8 = fVar27;
                                    lVar6 = lVar6 + -1;
                                    pfVar12 = pfVar12 + 1;
                                  } while (lVar6 != 0);
                                }
                                fVar29 = fVar14 - fVar20;
                                fStack_a8 = fStack_a8 + _UNK_0159d83c;
                                fVar16 = fVar29 * 6.0 * 0.0009765625 + _UNK_0159d8dc;
                                fVar16 = fVar16 + fVar16;
                                fVar27 = (fStack_a8 + (fVar29 - fVar16) * -7.0 * 0.25) - fVar16;
                                fStack_a4 = -16.0;
                                if (-16.0 <= fVar27) {
                                  fStack_a4 = fVar27;
                                }
                                fVar27 = fVar18;
                                BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) * 0.5,0x42480000,param_1);
                                fVar28 = *(float *)(param_1 + 0x1c) + -844.0;
                                if ((fVar15 <= fVar30) || (fVar28 <= 0.5)) {
                                  if ((fVar27 < fStack_a4) && (fVar30 < fVar15)) {
                                    fStack_a4 = -16.0;
                                    if (-16.0 <= fVar27) {
                                      fStack_a4 = fVar27;
                                    }
                                    fVar29 = (fVar16 + (((fStack_a8 - fStack_a4) - fVar16) * 4.0) /
                                                       7.0) - fVar29;
                                    fVar32 = 0.0;
                                    if (0.0 <= fVar29) {
                                      fVar32 = fVar29;
                                    }
                                    fVar20 = fVar20 - fVar32 * 0.5;
                                    fVar14 = fVar14 + fVar32 * 0.5;
                                  }
                                }
                                else {
                                  fVar27 = fVar18;
                                  BenchWorld+ByDistance_Project(0,fVar18,fStack_a8,param_1);
                                  fVar25 = *(float *)(param_1 + 0x1c);
                                  fVar16 = fVar18;
                                  BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) * 0.5,fVar28 * 0.5 + 50.0,
                                               param_1);
                                  fStack_a4 = -16.0;
                                  if (-16.0 <= fVar16) {
                                    fStack_a4 = fVar16;
                                  }
                                  fStack_a8 = fVar18;
                                  BenchWorld+ByDistance_GroundAt(*(float *)(param_1 + 0x18) * 0.5,
                                               fVar28 * 0.5 +
                                               ((fVar27 - fVar25 * 0.5) * 844.0) / fVar25 + 422.0,
                                               param_1);
                                  lVar6 = *(long *)puVar4;
                                  iVar13 = 3;
                                  do {
                                    if (*(int *)(lVar6 + 0xe4) == 0) {
                                      func_0x0349d814();
                                      lVar6 = *(long *)puVar4;
                                    }
                                    iVar13 = iVar13 + -1;
                                    fVar29 = fVar29 * 6.0 * 0.0009765625 + fVar32;
                                    fVar29 = fVar29 + fVar29;
                                    fVar29 = fVar29 + (((fStack_a8 - fStack_a4) - fVar29) * 4.0) /
                                                      7.0;
                                  } while (iVar13 != 0);
                                  fVar14 = (fVar20 + fVar14) * 0.5;
                                  fVar20 = fVar14 - fVar29 * 0.5;
                                  fVar14 = fVar14 + fVar29 * 0.5;
                                }
                                fVar22 = *(float *)(param_1 + 0x48);
                                fVar25 = *(float *)(param_1 + 0x4c);
                                uVar31 = *(undefined8 *)puVar5;
                                *(undefined4 *)(param_1 + 0xf8) = 0x3d75c28f;
                                *(float *)(param_1 + 0x104) = fStack_a8 - fStack_a4;
                                *(float *)(param_1 + 0xf4) = (fVar14 + fVar20) * 0.5;
                                fVar33 = *(float *)(param_1 + 0x50);
                                fVar29 = *(float *)(param_1 + 0x54);
                                *(float *)(param_1 + 0xfc) = (fStack_a4 + fStack_a8) * 0.5;
                                *(float *)(param_1 + 0x100) = fVar14 - fVar20;
                                lVar6 = func_0x0349d784(uVar31,4);
                                fVar32 = fVar18;
                                fVar27 = fVar25;
                                fVar16 = (float)BenchWorld+ByDistance_GroundAt(fVar22,param_1);
                                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                                  func_0x0349d814();
                                }
                                if (lVar6 == 0) goto LAB_0366158c;
                                if (*(int *)(lVar6 + 0x18) != 0) {
                                  fVar33 = fVar22 + fVar33;
                                  *(float *)(lVar6 + 0x28) = fVar32;
                                  *(float *)(lVar6 + 0x20) = -fVar16;
                                  *(float *)(lVar6 + 0x24) = fVar27;
                                  fVar32 = fVar18;
                                  fVar27 = fVar25;
                                  fVar16 = (float)BenchWorld+ByDistance_GroundAt(fVar33,param_1);
                                  if ((*(uint *)(lVar6 + 0x18) & 0xfffffffe) != 0) {
                                    *(float *)(lVar6 + 0x34) = fVar32;
                                    fVar25 = fVar25 + fVar29;
                                    *(float *)(lVar6 + 0x2c) = -fVar16;
                                    *(float *)(lVar6 + 0x30) = fVar27;
                                    fVar32 = fVar18;
                                    fVar27 = fVar25;
                                    fVar29 = (float)BenchWorld+ByDistance_GroundAt(fVar22,param_1);
                                    if (2 < *(uint *)(lVar6 + 0x18)) {
                                      *(float *)(lVar6 + 0x40) = fVar32;
                                      *(float *)(lVar6 + 0x38) = -fVar29;
                                      *(float *)(lVar6 + 0x3c) = fVar27;
                                      fVar32 = fVar18;
                                      fVar27 = (float)BenchWorld+ByDistance_GroundAt(fVar33,param_1);
                                      if ((*(uint *)(lVar6 + 0x18) & 0xfffffffc) != 0) {
                                        *(float *)(lVar6 + 0x4c) = fVar32;
                                        *(float *)(lVar6 + 0x44) = -fVar27;
                                        *(float *)(lVar6 + 0x48) = fVar25;
                                        lVar8 = func_0x0349d784(*(undefined8 *)puVar3,3);
                                        uVar1 = *(uint *)(lVar6 + 0x18);
                                        if (uVar1 != 0) {
                                          if (lVar8 == 0) goto LAB_0366158c;
                                          uVar10 = (uint)*(ulong *)(lVar8 + 0x18);
                                          if (uVar10 != 0) {
                                            fVar32 = *(float *)(lVar6 + 0x20);
                                            *(float *)(lVar8 + 0x20) = fVar32;
                                            if (((2 < uVar1) && (uVar10 != 1)) &&
                                               (*(undefined4 *)(lVar8 + 0x24) =
                                                     *(undefined4 *)(lVar6 + 0x38), 2 < uVar10)) {
                                              fVar27 = *(float *)(&UNK_015a49b8 +
                                                                 (ulong)(fVar15 <= fVar30) * 4);
                                              *(float *)(lVar8 + 0x28) = fVar27 + fVar20;
                                              if (1 < (int)uVar10) {
                                                lVar11 = (*(ulong *)(lVar8 + 0x18) & 0xffffffff) - 1
                                                ;
                                                pfVar12 = (float *)(lVar8 + 0x24);
                                                do {
                                                  fVar20 = *pfVar12;
                                                  if (*pfVar12 <= fVar32) {
                                                    fVar20 = fVar32;
                                                  }
                                                  fVar32 = fVar20;
                                                  lVar11 = lVar11 + -1;
                                                  pfVar12 = pfVar12 + 1;
                                                } while (lVar11 != 0);
                                              }
                                              lVar8 = func_0x0349d784(*(undefined8 *)puVar3,3);
                                              uVar1 = *(uint *)(lVar6 + 0x18);
                                              if (1 < uVar1) {
                                                if (lVar8 == 0) goto LAB_0366158c;
                                                uVar10 = (uint)*(ulong *)(lVar8 + 0x18);
                                                if (uVar10 != 0) {
                                                  fVar20 = *(float *)(lVar6 + 0x2c);
                                                  *(float *)(lVar8 + 0x20) = fVar20;
                                                  if (((3 < uVar1) && (uVar10 != 1)) &&
                                                     (*(undefined4 *)(lVar8 + 0x24) =
                                                           *(undefined4 *)(lVar6 + 0x44), 2 < uVar10
                                                     )) {
                                                    *(float *)(lVar8 + 0x28) = fVar14 - fVar27;
                                                    if (1 < (int)uVar10) {
                                                      lVar11 = (*(ulong *)(lVar8 + 0x18) &
                                                               0xffffffff) - 1;
                                                      pfVar12 = (float *)(lVar8 + 0x24);
                                                      do {
                                                        fVar14 = *pfVar12;
                                                        if (fVar20 <= *pfVar12) {
                                                          fVar14 = fVar20;
                                                        }
                                                        fVar20 = fVar14;
                                                        lVar11 = lVar11 + -1;
                                                        pfVar12 = pfVar12 + 1;
                                                      } while (lVar11 != 0);
                                                    }
                                                    fVar14 = *(float *)(lVar6 + 0x28);
                                                    if (*(float *)(lVar6 + 0x34) <=
                                                        *(float *)(lVar6 + 0x28)) {
                                                      fVar14 = *(float *)(lVar6 + 0x34);
                                                    }
                                                    if (fVar30 < fVar15) {
                                                      fVar27 = _UNK_0159ccd4;
                                                      if (0.5 < fVar28) {
                                                        fVar27 = 0.0;
                                                      }
                                                      if (fVar14 <= fVar27 + fStack_a4) {
                                                        fVar14 = fVar27 + fStack_a4;
                                                      }
                                                      fVar27 = *(float *)(lVar6 + 0x40);
                                                      if (*(float *)(lVar6 + 0x40) <=
                                                          *(float *)(lVar6 + 0x4c)) {
                                                        fVar27 = *(float *)(lVar6 + 0x4c);
                                                      }
                                                    }
                                                    else {
                                                      fStack_a4 = fStack_a4 + fVar17;
                                                      if (fVar14 <= fStack_a4) {
                                                        fVar14 = fStack_a4;
                                                      }
                                                      fVar27 = *(float *)(lVar6 + 0x40);
                                                      if (*(float *)(lVar6 + 0x40) <=
                                                          *(float *)(lVar6 + 0x4c)) {
                                                        fVar27 = *(float *)(lVar6 + 0x4c);
                                                      }
                                                      if (fStack_a8 + _UNK_0159d478 <= fVar27) {
                                                        fVar27 = fStack_a8 + _UNK_0159d478;
                                                      }
                                                    }
                                                    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                                                      func_0x0349d814();
                                                    }
                                                    uVar31 = *(undefined8 *)puVar5;
                                                    fVar28 = *(float *)(param_1 + 0x58);
                                                    fVar29 = *(float *)(param_1 + 0x5c);
                                                    fVar25 = *(float *)(param_1 + 0x60);
                                                    fVar16 = *(float *)(param_1 + 100);
                                                    *(float *)(param_1 + 0xa0) = fVar14;
                                                    *(float *)(param_1 + 0xa4) = fVar27;
                                                    *(float *)(param_1 + 0x98) = -fVar20;
                                                    *(float *)(param_1 + 0x9c) = -fVar32;
                                                    lVar6 = func_0x0349d784(uVar31,4);
                                                    fVar20 = fVar18;
                                                    fVar14 = fVar29;
                                                    fVar32 = (float)BenchWorld+ByDistance_GroundAt(fVar28,param_1);
                                                    if (lVar6 == 0) goto LAB_0366158c;
                                                    if (*(int *)(lVar6 + 0x18) != 0) {
                                                      fVar25 = fVar28 + fVar25;
                                                      *(float *)(lVar6 + 0x28) = fVar20;
                                                      *(float *)(lVar6 + 0x20) = -fVar32;
                                                      *(float *)(lVar6 + 0x24) = fVar14;
                                                      fVar20 = fVar18;
                                                      fVar14 = fVar29;
                                                      fVar32 = (float)BenchWorld+ByDistance_GroundAt(fVar25,param_1);
                                                      if ((*(uint *)(lVar6 + 0x18) & 0xfffffffe) !=
                                                          0) {
                                                        fVar29 = fVar29 + fVar16;
                                                        *(float *)(lVar6 + 0x34) = fVar20;
                                                        *(float *)(lVar6 + 0x2c) = -fVar32;
                                                        *(float *)(lVar6 + 0x30) = fVar14;
                                                        fVar20 = fVar18;
                                                        fVar14 = fVar29;
                                                        fVar32 = (float)BenchWorld+ByDistance_GroundAt(fVar28,param_1)
                                                        ;
                                                        if (2 < *(uint *)(lVar6 + 0x18)) {
                                                          *(float *)(lVar6 + 0x40) = fVar20;
                                                          *(float *)(lVar6 + 0x38) = -fVar32;
                                                          *(float *)(lVar6 + 0x3c) = fVar14;
                                                          fVar20 = fVar18;
                                                          fVar14 = (float)BenchWorld+ByDistance_GroundAt(fVar25,
                                                  param_1);
                                                  if ((*(uint *)(lVar6 + 0x18) & 0xfffffffc) != 0) {
                                                    *(float *)(lVar6 + 0x4c) = fVar20;
                                                    *(float *)(lVar6 + 0x44) = -fVar14;
                                                    *(float *)(lVar6 + 0x48) = fVar29;
                                                    lVar8 = func_0x0349d784(*(undefined8 *)puVar3,4)
                                                    ;
                                                    uVar1 = *(uint *)(lVar6 + 0x18);
                                                    if (uVar1 != 0) {
                                                      if (lVar8 == 0) goto LAB_0366158c;
                                                      uVar10 = (uint)*(ulong *)(lVar8 + 0x18);
                                                      if (uVar10 != 0) {
                                                        fVar20 = *(float *)(lVar6 + 0x20);
                                                        *(float *)(lVar8 + 0x20) = fVar20;
                                                        if (((uVar1 != 1) && (uVar10 != 1)) &&
                                                           ((*(undefined4 *)(lVar8 + 0x24) =
                                                                  *(undefined4 *)(lVar6 + 0x2c),
                                                            2 < uVar1 &&
                                                            (((2 < uVar10 &&
                                                              (*(undefined4 *)(lVar8 + 0x28) =
                                                                    *(undefined4 *)(lVar6 + 0x38),
                                                              uVar1 != 3)) && (uVar10 != 3)))))) {
                                                          *(undefined4 *)(lVar8 + 0x2c) =
                                                               *(undefined4 *)(lVar6 + 0x44);
                                                          if (1 < (int)uVar10) {
                                                            lVar11 = (*(ulong *)(lVar8 + 0x18) &
                                                                     0xffffffff) - 1;
                                                            pfVar12 = (float *)(lVar8 + 0x24);
                                                            do {
                                                              fVar14 = *pfVar12;
                                                              if (fVar20 <= *pfVar12) {
                                                                fVar14 = fVar20;
                                                              }
                                                              fVar20 = fVar14;
                                                              lVar11 = lVar11 + -1;
                                                              pfVar12 = pfVar12 + 1;
                                                            } while (lVar11 != 0);
                                                          }
                                                          lVar8 = func_0x0349d784(*(undefined8 *)
                                                                                   puVar3,4);
                                                          uVar1 = *(uint *)(lVar6 + 0x18);
                                                          if (uVar1 != 0) {
                                                            if (lVar8 == 0) goto LAB_0366158c;
                                                            uVar10 = (uint)*(ulong *)(lVar8 + 0x18);
                                                            if (uVar10 != 0) {
                                                              fVar14 = *(float *)(lVar6 + 0x20);
                                                              *(float *)(lVar8 + 0x20) = fVar14;
                                                              if (((uVar1 != 1) && (uVar10 != 1)) &&
                                                                 (((*(undefined4 *)(lVar8 + 0x24) =
                                                                         *(undefined4 *)
                                                                          (lVar6 + 0x2c), 2 < uVar1
                                                                   && ((2 < uVar10 &&
                                                                       (*(undefined4 *)
                                                                         (lVar8 + 0x28) =
                                                                             *(undefined4 *)
                                                                              (lVar6 + 0x38),
                                                                       uVar1 != 3)))) &&
                                                                  (uVar10 != 3)))) {
                                                                *(undefined4 *)(lVar8 + 0x2c) =
                                                                     *(undefined4 *)(lVar6 + 0x44);
                                                                if (1 < (int)uVar10) {
                                                                  lVar11 = (*(ulong *)(lVar8 + 0x18)
                                                                           & 0xffffffff) - 1;
                                                                  pfVar12 = (float *)(lVar8 + 0x24);
                                                                  do {
                                                                    fVar32 = *pfVar12;
                                                                    if (*pfVar12 <= fVar14) {
                                                                      fVar32 = fVar14;
                                                                    }
                                                                    fVar14 = fVar32;
                                                                    lVar11 = lVar11 + -1;
                                                                    pfVar12 = pfVar12 + 1;
                                                                  } while (lVar11 != 0);
                                                                }
                                                                lVar8 = func_0x0349d784(*(undefined8
                                                                                          *)puVar3,4
                                                                                       );
                                                                uVar1 = *(uint *)(lVar6 + 0x18);
                                                                if (uVar1 != 0) {
                                                                  if (lVar8 == 0) goto LAB_0366158c;
                                                                  uVar10 = (uint)*(ulong *)(lVar8 + 
                                                  0x18);
                                                  if (uVar10 != 0) {
                                                    fVar32 = *(float *)(lVar6 + 0x28);
                                                    *(float *)(lVar8 + 0x20) = fVar32;
                                                    if (((((uVar1 != 1) && (uVar10 != 1)) &&
                                                         (*(undefined4 *)(lVar8 + 0x24) =
                                                               *(undefined4 *)(lVar6 + 0x34),
                                                         2 < uVar1)) &&
                                                        ((2 < uVar10 &&
                                                         (*(undefined4 *)(lVar8 + 0x28) =
                                                               *(undefined4 *)(lVar6 + 0x40),
                                                         uVar1 != 3)))) && (uVar10 != 3)) {
                                                      *(undefined4 *)(lVar8 + 0x2c) =
                                                           *(undefined4 *)(lVar6 + 0x4c);
                                                      if (1 < (int)uVar10) {
                                                        lVar11 = (*(ulong *)(lVar8 + 0x18) &
                                                                 0xffffffff) - 1;
                                                        pfVar12 = (float *)(lVar8 + 0x24);
                                                        do {
                                                          fVar27 = *pfVar12;
                                                          if (fVar32 <= *pfVar12) {
                                                            fVar27 = fVar32;
                                                          }
                                                          fVar32 = fVar27;
                                                          lVar11 = lVar11 + -1;
                                                          pfVar12 = pfVar12 + 1;
                                                        } while (lVar11 != 0);
                                                      }
                                                      lVar8 = func_0x0349d784(*(undefined8 *)puVar3,
                                                                              4);
                                                      uVar1 = *(uint *)(lVar6 + 0x18);
                                                      if (uVar1 != 0) {
                                                        if (lVar8 == 0) goto LAB_0366158c;
                                                        uVar10 = (uint)*(ulong *)(lVar8 + 0x18);
                                                        if (uVar10 != 0) {
                                                          fVar27 = *(float *)(lVar6 + 0x28);
                                                          *(float *)(lVar8 + 0x20) = fVar27;
                                                          if (((uVar1 != 1) && (uVar10 != 1)) &&
                                                             ((*(undefined4 *)(lVar8 + 0x24) =
                                                                    *(undefined4 *)(lVar6 + 0x34),
                                                              2 < uVar1 &&
                                                              (((2 < uVar10 &&
                                                                (*(undefined4 *)(lVar8 + 0x28) =
                                                                      *(undefined4 *)(lVar6 + 0x40),
                                                                uVar1 != 3)) && (uVar10 != 3)))))) {
                                                            *(undefined4 *)(lVar8 + 0x2c) =
                                                                 *(undefined4 *)(lVar6 + 0x4c);
                                                            fVar28 = _UNK_0159d14c;
                                                            fVar16 = _UNK_0159cff4;
                                                            fVar29 = _UNK_0159cec0;
                                                            if (1 < (int)uVar10) {
                                                              lVar6 = (*(ulong *)(lVar8 + 0x18) &
                                                                      0xffffffff) - 1;
                                                              pfVar12 = (float *)(lVar8 + 0x24);
                                                              do {
                                                                fVar25 = *pfVar12;
                                                                if (*pfVar12 <= fVar27) {
                                                                  fVar25 = fVar27;
                                                                }
                                                                fVar27 = fVar25;
                                                                lVar6 = lVar6 + -1;
                                                                pfVar12 = pfVar12 + 1;
                                                              } while (lVar6 != 0);
                                                            }
                                                            fVar22 = fVar27 - fVar32;
                                                            *(float *)(param_1 + 0xb0) = fVar32;
                                                            *(float *)(param_1 + 0xb4) = fVar27;
                                                            fVar33 = _UNK_0159d5b0;
                                                            fVar17 = (fVar14 - fVar20) * fVar2;
                                                            lVar6 = *(long *)(param_1 + 0xd8);
                                                            fVar26 = fVar22 * _UNK_0159ce0c;
                                                            fVar34 = fVar26 * _UNK_0159c990;
                                                            *(undefined4 *)(param_1 + 0xcc) =
                                                                 0x3df5c28f;
                                                            fVar25 = fVar22;
                                                            if (fVar17 <= fVar22) {
                                                              fVar25 = fVar17;
                                                            }
                                                            *(undefined4 *)(param_1 + 0xd4) =
                                                                 0x3e6978d4;
                                                            fVar34 = fVar34 * 0.5;
                                                            fVar17 = fVar25 * fVar28 * 0.5;
                                                            fVar16 = (fVar14 + fVar22 * fVar29 *
                                                                               fVar16) - fVar17;
                                                            fVar28 = (fVar25 * fVar28 * fVar18 +
                                                                     (fVar16 - fVar17)) - fVar34;
                                                            fVar32 = (fVar32 + fVar27) * 0.5 +
                                                                     fVar22 * fVar33;
                                                            *(float *)(param_1 + 0xa8) = -fVar14;
                                                            *(float *)(param_1 + 0xac) = -fVar20;
                                                            *(float *)(param_1 + 0xd0) = fVar32;
                                                            *(float *)(param_1 + 0xb8) =
                                                                 -(fVar34 + fVar28);
                                                            *(float *)(param_1 + 0xbc) =
                                                                 -(fVar28 - fVar34);
                                                            *(float *)(param_1 + 0xc4) =
                                                                 fVar32 + fVar34;
                                                            *(float *)(param_1 + 200) =
                                                                 -(fVar26 * 0.5 +
                                                                  fVar20 + fVar22 * fVar29 * fVar2);
                                                            *(float *)(param_1 + 0xc0) =
                                                                 fVar32 - fVar34;
                                                            puVar4 = PTR_DAT_07e663d0;
                                                            if (lVar6 != 0) {
                                                              *(int *)(lVar6 + 0x1c) =
                                                                   *(int *)(lVar6 + 0x1c) + 1;
                                                              puVar3 = PTR_DAT_07e66370;
                                                              uVar31 = *(undefined8 *)puVar4;
                                                              *(undefined4 *)(lVar6 + 0x18) = 0;
                                                              uStack_80 = 0;
                                                              uStack_78 = 0;
                                                              func_0x057b5f2c(-fVar16,fVar18,
                                                                              &uStack_80,uVar31);
                                                              lVar8 = *(long *)(lVar6 + 0x10);
                                                              lVar11 = *(long *)puVar3;
                                                              *(int *)(lVar6 + 0x1c) =
                                                                   *(int *)(lVar6 + 0x1c) + 1;
                                                              if (lVar8 != 0) {
                                                                uVar1 = *(uint *)(lVar6 + 0x18);
                                                                if (uVar1 < *(uint *)(lVar8 + 0x18))
                                                                {
                                                                  lVar8 = lVar8 + (long)(int)uVar1 *
                                                                                  0x10;
                                                                  *(uint *)(lVar6 + 0x18) =
                                                                       uVar1 + 1;
                                                                  *(undefined4 *)(lVar8 + 0x20) =
                                                                       (undefined4)uStack_80;
                                                                  *(undefined4 *)(lVar8 + 0x24) =
                                                                       uStack_80._4_4_;
                                                                  *(undefined4 *)(lVar8 + 0x28) =
                                                                       (undefined4)uStack_78;
                                                                  *(undefined4 *)(lVar8 + 0x2c) =
                                                                       uStack_78._4_4_;
                                                                }
                                                                else {
                                                                  func_0x04b8a56c(lVar6,*(undefined8
                                                                                          *)(*(long 
                                                  *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  BenchWorld+ByDistance_BuildProps(*(undefined4 *)(param_1 + 0x90),
                                                               param_1,fVar15 <= fVar30);
                                                  return;
                                                  }
                                                  }
                                                  goto LAB_0366158c;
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
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_0366158c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## BenchWorld+ByDistance.MatEdge :: private static float MatEdge(float mw) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float BenchWorld+ByDistance_MatEdge(float param_1)

{
  return param_1 * 6.0 * 0.0009765625 + _UNK_0159d8dc;
}
//## BenchWorld+ByDistance.Mirror :: private static DeskRect Mirror(float minX, float maxX, float minZ, float maxZ) { }
float BenchWorld+ByDistance_Mirror(undefined1 param_1 [16],float param_2)

{
  return -param_2;
}
//## BenchWorld+ByDistance.Pick :: public RaycastHit[] Pick(float px, float py) { }
undefined8 BenchWorld+ByDistance_Pick(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auStack_58 [24];
  
  puVar1 = PTR_DAT_07e66b90;
  if ((bRam0000000008307622 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68648);
    func_0x0349d694(PTR_DAT_07e68650);
    func_0x0349d694(PTR_DAT_07e66b90);
    func_0x0349d694(PTR_DAT_07e68658);
    func_0x0349d694(PTR_DAT_07e68660);
    bRam0000000008307622 = 1;
  }
  puVar2 = PTR_DAT_07e68660;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Physics+ContactEventDelegate_SyncTransforms(0);
  BenchWorld+ByDistance_RayAt(auStack_58,param_1,param_2,param_3);
  uVar3 = Physics+ContactEventDelegate_RaycastAll(0x447a0000,auStack_58,0xffffffff,2,0);
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814(lVar5);
    lVar5 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_07e68648;
  puVar6 = *(undefined8 **)(lVar5 + 0xb8);
  lVar7 = puVar6[1];
  if (lVar7 == 0) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814(lVar5);
      puVar6 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar8 = *puVar6;
    lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68650);
    func_0x05ce1c7c(lVar7,uVar8,*(undefined8 *)PTR_DAT_07e68658,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar7;
    func_0x0349d638(plVar4,lVar7);
  }
  func_0x0430eb34(uVar3,lVar7,*(undefined8 *)puVar1);
  return uVar3;
}
//## BenchWorld+ByDistance.PickShared :: public int PickShared(float px, float py, out RaycastHit[] hits) { }
int BenchWorld+ByDistance_PickShared(undefined4 param_1,undefined4 param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar2 = PTR_DAT_07e66b90;
  if ((bRam0000000008307623 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68668);
    func_0x0349d694(PTR_DAT_07e68670);
    func_0x0349d694(PTR_DAT_07e66b90);
    func_0x0349d694(PTR_DAT_07e68360);
    bRam0000000008307623 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Physics+ContactEventDelegate_SyncTransforms(0);
  BenchWorld+ByDistance_RayAt(&uStack_68,param_1,param_2,param_3);
  uStack_70 = uStack_58;
  uStack_78 = uStack_60;
  uStack_80 = uStack_68;
  iVar4 = Physics+ContactEventDelegate_RaycastNonAlloc(0x447a0000,&uStack_80,*(undefined8 *)(param_3 + 0x120),0xffffffff,2,0);
  lVar7 = *(long *)(param_3 + 0x120);
  if (lVar7 == 0) {
LAB_03662058:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar7 + 0x18) <= iVar4) {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_90 = uStack_58;
    uStack_98 = uStack_60;
    uStack_a0 = uStack_68;
    lVar7 = Physics+ContactEventDelegate_RaycastAll(0x447a0000,&uStack_a0,0xffffffff,2,0);
    if ((lVar7 == 0) || (*(long *)(param_3 + 0x120) == 0)) goto LAB_03662058;
    iVar1 = *(int *)(*(long *)(param_3 + 0x120) + 0x18);
    iVar4 = *(int *)(lVar7 + 0x18) * 2;
    if (iVar4 <= iVar1 * 2) {
      iVar4 = iVar1 << 1;
    }
    uVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e68360,iVar4);
    *(undefined8 *)(param_3 + 0x120) = uVar5;
    func_0x0349d638(param_3 + 0x120,uVar5);
    Array+SorterObjectArray_Copy(lVar7,*(undefined8 *)(param_3 + 0x120),*(undefined4 *)(lVar7 + 0x18),0);
    iVar4 = *(int *)(lVar7 + 0x18);
    lVar7 = *(long *)(param_3 + 0x120);
  }
  puVar3 = PTR_DAT_07e68670;
  puVar2 = PTR_DAT_07e68668;
  lVar6 = *(long *)PTR_DAT_07e68670;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  func_0x04328708(lVar7,0,iVar4,**(undefined8 **)(lVar6 + 0xb8),*(undefined8 *)puVar2);
  *param_4 = *(undefined8 *)(param_3 + 0x120);
  func_0x0349d638(param_4);
  return iVar4;
}
//## BenchWorld+ByDistance.Project :: public Vector2 Project(Vector3 v) { }
float BenchWorld+ByDistance_Project(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  
  if (*(long *)(param_4 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar2 = (float)Camera+CameraCallback_WorldToScreenPoint(*(long *)(param_4 + 0x10),0);
  puVar1 = PTR_DAT_07e64768;
  fVar3 = -fVar2;
  if (0.0 <= param_3) {
    fVar3 = fVar2;
  }
  if ((bRam000000000830761d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64768);
    bRam000000000830761d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return (fVar3 - *(float *)(param_4 + 0x20)) / *(float *)(param_4 + 0x30);
}
//## BenchWorld+ByDistance.RayAt :: public Ray RayAt(float px, float py) { }
void BenchWorld+ByDistance_RayAt(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],long param_4)

{
  undefined8 uVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uVar1 = BenchWorld+ByDistance_ToScreen();
  if (*(long *)(param_4 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Camera+CameraCallback_ScreenPointToRay(&uStack_38,uVar1,param_3,0,*(long *)(param_4 + 0x10),0);
  param_1[1] = uStack_30;
  *param_1 = uStack_38;
  param_1[2] = uStack_28;
  return;
}
//## BenchWorld+ByDistance.SyncOnce :: public static void SyncOnce() { }
void BenchWorld+ByDistance_SyncOnce(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  
  puVar2 = PTR_DAT_07e64420;
  if ((bRam0000000008307621 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e66b90);
    bRam0000000008307621 = 1;
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  iVar1 = *(int *)(*(long *)(lVar6 + 0xb8) + 0x18);
  iVar4 = Time_40(0);
  puVar3 = PTR_DAT_07e66b90;
  if (iVar1 == iVar4) {
    return;
  }
  uVar5 = Time_40(0);
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814(lVar6);
    lVar6 = *(long *)puVar2;
  }
  iVar1 = *(int *)(*(long *)puVar3 + 0xe4);
  *(undefined4 *)(*(long *)(lVar6 + 0xb8) + 0x18) = uVar5;
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  if (pcRam000000000831ffb0 == (code *)0x0) {
    pcRam000000000831ffb0 = (code *)func_0x0349d650(&UNK_0159b969);
  }
                    /* WARNING: Could not recover jumptable at 0x07497fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831ffb0)();
  return;
}
//## BenchWorld+ByDistance.T :: private static Vector3 T(Vector3 u) { }
float BenchWorld+ByDistance_T(float param_1)

{
  return -param_1;
}
//## BenchWorld+ByDistance.ToScreen :: public Vector2 ToScreen(float x, float y) { }
float BenchWorld+ByDistance_ToScreen(float param_1,long param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e64768;
  if ((bRam000000000830761e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64768);
    bRam000000000830761e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return *(float *)(param_2 + 0x20) + *(float *)(param_2 + 0x30) * param_1;
}
//## BenchWorld+ByDistance.ToStage :: public Vector2 ToStage(Vector2 screen) { }
float BenchWorld+ByDistance_ToStage(float param_1,long param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e64768;
  if ((bRam000000000830761d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64768);
    bRam000000000830761d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return (param_1 - *(float *)(param_2 + 0x20)) / *(float *)(param_2 + 0x30);
}
