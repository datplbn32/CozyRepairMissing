//## Economy+<>c.<>c :: private static <>c() { }
void Economy+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e77f90;
  if ((bRam0000000008308211 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e77f90);
    bRam0000000008308211 = 1;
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
//## Economy+<>c.<>c :: public <>c() { }
void Economy+<>c_<>c(void)

{
  return;
}
//## Economy+<>c.<Invoice>b__33_2 :: internal int <Invoice>b__33_2(BillLine l) { }
undefined8 Economy+<>c_<Invoice>b__33_2(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  return param_3;
}
//## Economy+<>c__DisplayClass33_0.<>c__DisplayClass33_0 :: public <>c__DisplayClass33_0() { }
void Economy+<>c__DisplayClass33_0_<>c__DisplayClass33_0(void)

{
  return;
}
//## Economy+<>c__DisplayClass33_0.<Invoice>b__0 :: internal int <Invoice>b__0(int t) { }
int Economy+<>c__DisplayClass33_0_<Invoice>b__0(long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_07e647d8;
  if ((bRam0000000008308212 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    bRam0000000008308212 = 1;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e647d8;
  if ((bRam0000000008308203 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008308203 = 1;
  }
  puVar1 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = Economy+Job_BasePay(uVar4);
  lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Math_Min(3,param_2,0);
  uVar5 = Math_Max(0,uVar4,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar7 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  uVar4 = Economy+Job_JsRound(*(double *)(lVar7 + (long)(int)uVar5 * 8 + 0x20) * (double)iVar3);
  iVar6 = Math_Max(2,uVar4,0);
  iVar3 = 3;
  if (param_2 < 4) {
    iVar3 = 0;
  }
  return iVar6 + iVar3;
}
//## Economy+<>c__DisplayClass33_0.<Invoice>g__Group|1 :: internal void <Invoice>g__Group|1(string title, List<BillLine> g, bool bad = false) { }
void Economy+<>c__DisplayClass33_0_<Invoice>g__Group|1(long param_1,undefined8 param_2,long param_3,undefined1 param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008308213 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e78090);
    func_0x0349d694(PTR_DAT_07e78098);
    func_0x0349d694(PTR_DAT_07e780a0);
    func_0x0349d694(PTR_DAT_07e77f58);
    func_0x0349d694(PTR_DAT_07e780a8);
    func_0x0349d694(PTR_DAT_07e715b8);
    bRam0000000008308213 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (param_3 != 0) {
    if (*(int *)(param_3 + 0x18) == 0) {
      return;
    }
    lVar11 = *(long *)(param_1 + 0x58);
    uStack_48 = (undefined8 *)0x0;
    uStack_50 = param_2;
    func_0x0349d638(&uStack_50,param_2);
    puVar2 = PTR_DAT_07e77f58;
    uVar8 = (ulong)CONCAT31((int3)((ulong)uStack_48 >> 0x28),param_4) & 0xffffff01;
    uStack_48 = (undefined8 *)(uVar8 << 0x20);
    lVar9 = (long)uStack_48;
    uStack_48._7_1_ = (undefined1)(uVar8 >> 0x18);
    uStack_48._0_7_ = CONCAT25(1,(int5)lVar9);
    if (lVar11 != 0) {
      lVar9 = *(long *)(lVar11 + 0x10);
      lVar10 = *(long *)PTR_DAT_07e77f58;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      puVar5 = PTR_DAT_07e780a8;
      if (lVar9 != 0) {
        uVar1 = *(uint *)(lVar11 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar11 + 0x18) = uVar1 + 1;
          puVar7 = (undefined8 *)(lVar9 + 0x20);
          *puVar7 = uStack_50;
          *(undefined8 **)(lVar9 + 0x28) = uStack_48;
          func_0x0349d638(puVar7,0);
        }
        else {
          func_0x04c5ffdc(lVar11,uStack_50,uStack_48,
                          *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        puVar4 = PTR_DAT_07e78098;
        puVar3 = PTR_DAT_07e78090;
        func_0x04c60c20(&uStack_70,param_3,*(undefined8 *)puVar5);
        uStack_50 = 0;
        uStack_48 = &uStack_70;
        while( true ) {
          uVar8 = func_0x06110adc(&uStack_70,*(undefined8 *)puVar4);
          uVar6 = uStack_58;
          if ((uVar8 & 1) == 0) {
            func_0x06110ad8(&uStack_70,*(undefined8 *)puVar3);
            return;
          }
          lVar9 = *(long *)(param_1 + 0x58);
          uStack_80 = uStack_60;
          uStack_78 = 0;
          func_0x0349d638(&uStack_80);
          uStack_78 = CONCAT35((int3)(uStack_78 >> 0x28),(int5)uVar6) & 0xff000001ffffffff;
          if (lVar9 == 0) break;
          lVar11 = *(long *)(lVar9 + 0x10);
          lVar10 = *(long *)puVar2;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar11 == 0) break;
          uVar1 = *(uint *)(lVar9 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            lVar11 = lVar11 + (long)(int)uVar1 * 0x10;
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            puVar7 = (undefined8 *)(lVar11 + 0x20);
            *puVar7 = uStack_80;
            *(ulong *)(lVar11 + 0x28) = uStack_78 | 0x1000000000000;
            func_0x0349d638(puVar7,0);
          }
          else {
            func_0x04c5ffdc(lVar9,uStack_80,uStack_78 | 0x1000000000000,
                            *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.120 :: get { } //Length: 120
void Economy+Job_120(void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_07e647d8;
  if ((bRam00000000083081fa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e75348);
    bRam00000000083081fa = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = ResourceCollector_148(0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar3 = (long *)ResourceCollector_GetResourceInCollector(lVar2,*(undefined8 *)PTR_DAT_07e75348,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
                    /* WARNING: Could not recover jumptable at 0x03e4816c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x238))(plVar3,*(undefined8 *)(*plVar3 + 0x240));
  return;
}
//## Economy+Job.8 :: private get { } //Length: 8
long Economy+Job_8(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_07e98eb0;
  if ((bRam000000000830abd7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e98eb0);
    bRam000000000830abd7 = 1;
  }
  lVar4 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
  if (lVar4 == 0) {
    uVar2 = func_0x0349d930();
    ResourceCollector_ResourceCollector();
    puVar3 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *puVar3 = uVar2;
    func_0x0349d638(puVar3,uVar2);
    if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    ResourceCollector_Init();
    lVar4 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
  }
  return lVar4;
}
//## Economy+Job.Economy :: private static Economy() { }
void Economy+Job_Economy(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  puVar3 = PTR_DAT_07e780e0;
  puVar2 = PTR_DAT_07e66008;
  puVar1 = PTR_DAT_07e647d8;
  if ((bRam000000000830820e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66008);
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e780e0);
    bRam000000000830820e = 1;
  }
  uVar4 = func_0x0349d784(*(undefined8 *)puVar2,4);
  RuntimeHelpers_InitializeArray(uVar4,*(undefined8 *)puVar3,0);
  **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar4;
  uVar5 = *(ulong *)(*(long *)puVar1 + 0xb8);
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (uVar5 >> 0xc & 0x3f),(uVar5 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## Economy+Job.Add :: public static void Add(int amount, string where = "cheat", string item = null) { }
void Economy+Job_Add(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_07e64368;
  if ((bRam0000000008308209 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008308209 = 1;
  }
  puVar2 = PTR_DAT_07e647d8;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Math_Max(0,param_1,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  Economy+Job_Move(uVar3,param_2,param_3);
  puVar1 = PTR_DAT_07e74f00;
  uVar5 = 0;
  if ((bRam00000000083085aa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74ef8);
    func_0x0349d694(PTR_DAT_07e64150);
    func_0x0349d694(PTR_DAT_07e74f00);
    uVar5 = func_0x0349d694(PTR_DAT_07e7d1c8);
    bRam00000000083085aa = 1;
  }
  if (*(char *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) != '\0') {
    return;
  }
  uVar5 = Save_92(uVar5);
  if (*(int *)(*(long *)PTR_DAT_07e64150 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e64150);
  }
  uVar5 = JsonConvert_SerializeObject(uVar5,0);
  PlayerPrefs_SetString(*(undefined8 *)PTR_DAT_07e7d1c8,uVar5,0);
  PlayerPrefs_Save(0);
  if (*(int *)(*(long *)PTR_DAT_07e74ef8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e74ef8;
  if ((bRam0000000008308017 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74ef8);
    bRam0000000008308017 = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  *(undefined1 *)(*(long *)(lVar4 + 0xb8) + 2) = 1;
  return;
}
//## Economy+Job.BasePay :: public static int BasePay(int index) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Economy+Job_BasePay(int param_1)

{
  int iVar1;
  undefined *puVar2;
  double dVar3;
  
  puVar2 = PTR_DAT_07e647d8;
  if ((bRam0000000008308200 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    bRam0000000008308200 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e64368;
  dVar3 = (double)param_1 * _UNK_015a4f18;
  if ((bRam00000000083081f9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083081f9 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar3 = dVar3 + 8.0 + 0.5;
  iVar1 = -0x80000000;
  if ((double)(long)dVar3 != INFINITY) {
    iVar1 = (int)dVar3;
  }
  return iVar1;
}
//## Economy+Job.Fee :: public static int Fee(int index, int parts) { }
int Economy+Job_Fee(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  double dVar3;
  
  puVar1 = PTR_DAT_07e647d8;
  if ((bRam0000000008308202 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    bRam0000000008308202 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar2 = Economy+Job_BasePay(param_1);
  dVar3 = (double)Economy+Job_SizeFactor(param_2);
  puVar1 = PTR_DAT_07e64368;
  if ((bRam00000000083081f9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083081f9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar3 = dVar3 * (double)iVar2 + 0.5;
  iVar2 = -0x80000000;
  if ((double)(long)dVar3 != INFINITY) {
    iVar2 = (int)dVar3;
  }
  return iVar2;
}
//## Economy+Job.Fine :: public static int Fine(int amount, string key = null) { }
int Economy+Job_Fine(undefined4 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar2 = PTR_DAT_07e647d8;
  if ((bRam0000000008308207 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e780d0);
    bRam0000000008308207 = 1;
  }
  puVar1 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e780d0;
  uVar3 = Economy+Job_120();
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar3 = Math_Min(uVar3,param_1,0);
  iVar4 = Math_Max(0,uVar3,0);
  Economy+Job_Move(-iVar4,*(undefined8 *)puVar2,param_2);
  Save_Write(0);
  return iVar4;
}
//## Economy+Job.Invoice :: public static ValueTuple<List`1<BillLine>, Int32> Invoice(Job j) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] Economy+Job_Invoice(undefined8 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  int extraout_w1;
  uint extraout_w1_00;
  char cVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  long lVar26;
  undefined8 uVar27;
  char *pcVar28;
  undefined8 uVar29;
  long lVar30;
  long *plVar31;
  double dVar32;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_68;
  undefined2 auStack_64 [2];
  
  puVar5 = PTR_DAT_07e77f30;
  if ((bRam0000000008308204 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e77f38);
    func_0x0349d694(PTR_DAT_07e77f40);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07e77f48);
    func_0x0349d694(PTR_DAT_07e77f50);
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e77f58);
    func_0x0349d694(PTR_DAT_07e77f60);
    func_0x0349d694(PTR_DAT_07e77f68);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e77f70);
    func_0x0349d694(PTR_DAT_07e77f78);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e77f80);
    func_0x0349d694(PTR_DAT_07e77f88);
    func_0x0349d694(PTR_DAT_07e77f30);
    func_0x0349d694(PTR_DAT_07e77f90);
    func_0x0349d694(PTR_DAT_07e77f98);
    func_0x0349d694(PTR_DAT_07e77fa0);
    func_0x0349d694(PTR_DAT_07e77fa8);
    func_0x0349d694(PTR_DAT_07e77fb0);
    func_0x0349d694(PTR_DAT_07e77fb8);
    func_0x0349d694(PTR_DAT_07e77fc0);
    func_0x0349d694(PTR_DAT_07e77fc8);
    func_0x0349d694(PTR_DAT_07e77fd0);
    func_0x0349d694(PTR_DAT_07e77fd8);
    func_0x0349d694(PTR_DAT_07e77fe0);
    func_0x0349d694(PTR_DAT_07e77fe8);
    func_0x0349d694(PTR_DAT_07e77ff0);
    func_0x0349d694(PTR_DAT_07e77ff8);
    func_0x0349d694(PTR_DAT_07e78000);
    func_0x0349d694(PTR_DAT_07e78008);
    func_0x0349d694(PTR_DAT_07e78010);
    func_0x0349d694(PTR_DAT_07e78018);
    func_0x0349d694(PTR_DAT_07e78020);
    func_0x0349d694(PTR_DAT_07e78028);
    func_0x0349d694(PTR_DAT_07e78030);
    func_0x0349d694(PTR_DAT_07e78038);
    func_0x0349d694(PTR_DAT_07e78040);
    func_0x0349d694(PTR_DAT_07e78048);
    func_0x0349d694(PTR_DAT_07e78050);
    func_0x0349d694(PTR_DAT_07e78058);
    func_0x0349d694(PTR_DAT_07e78060);
    func_0x0349d694(PTR_DAT_07e78068);
    func_0x0349d694(PTR_DAT_07e78070);
    func_0x0349d694(PTR_DAT_07e78078);
    func_0x0349d694(PTR_DAT_07e78080);
    func_0x0349d694(PTR_DAT_07e78088);
    bRam0000000008308204 = 1;
  }
  auStack_64[0] = 0;
  lVar14 = func_0x0349d930(*(undefined8 *)puVar5);
  Object+object_Object(lVar14,0);
  puVar7 = PTR_DAT_07e77f68;
  puVar6 = PTR_DAT_07e77f60;
  puVar4 = PTR_DAT_07e647d8;
  puVar5 = PTR_DAT_07e63c38;
  if (lVar14 == 0) goto LAB_0391315c;
  func_0x07a3c370(lVar14 + 0x10,param_1,0x48);
  func_0x0349d638(lVar14 + 0x28,0);
  uVar12 = *(undefined4 *)(lVar14 + 0x10);
  uVar2 = *(undefined4 *)(lVar14 + 0x14);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = Economy+Job_Fee(uVar12,uVar2);
  lVar15 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x04c5f730(lVar15,*(undefined8 *)puVar6);
  lVar26 = *(long *)puVar5;
  lVar22 = *(long *)(lVar26 + 0x38);
  if (lVar22 == 0) {
    func_0x034d6de8(lVar26);
    lVar22 = *(long *)(lVar26 + 0x38);
  }
  lVar22 = *(long *)(lVar22 + 0x10);
  if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
    lVar22 = func_0x034d6d8c();
  }
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x0349d814();
  }
  plVar20 = (long *)PTR_DAT_07e64678;
  lVar22 = *(long *)(*(long *)(lVar26 + 0x38) + 0x10);
  if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
    lVar22 = func_0x034d6d8c();
  }
  puVar7 = PTR_DAT_07e78088;
  puVar6 = PTR_DAT_07e77fc8;
  uVar27 = **(undefined8 **)(lVar22 + 0xb8);
  if (*(int *)(*plVar20 + 0xe4) == 0) {
    func_0x0349d814(*plVar20);
  }
  lStack_90 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar6,*(undefined8 *)puVar7,uVar27,0);
  uStack_88 = 0;
  func_0x0349d638(&lStack_90,lStack_90);
  plVar31 = (long *)PTR_DAT_07e77f58;
  uStack_88._0_7_ = (uint7)uVar9;
  if (lVar15 == 0) goto LAB_0391315c;
  lVar22 = *(long *)(lVar15 + 0x10);
  lVar26 = *(long *)PTR_DAT_07e77f58;
  *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
  if (lVar22 == 0) goto LAB_0391315c;
  uVar11 = *(uint *)(lVar15 + 0x18);
  if (uVar11 < *(uint *)(lVar22 + 0x18)) {
    lVar22 = lVar22 + (long)(int)uVar11 * 0x10;
    *(uint *)(lVar15 + 0x18) = uVar11 + 1;
    plVar16 = (long *)(lVar22 + 0x20);
    *plVar16 = lStack_90;
    *(ulong *)(lVar22 + 0x28) = uStack_88;
    func_0x0349d638(plVar16,0);
  }
  else {
    func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                    *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x70));
  }
  lVar22 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77f68);
  func_0x04c5f730(lVar22,*(undefined8 *)PTR_DAT_07e77f60);
  plVar16 = *(long **)(lVar14 + 0x28);
  if (plVar16 != (long *)0x0) {
    lVar26 = *plVar16;
    uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar24 != 0) {
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_07e77f50) {
          puVar17 = (undefined8 *)(lVar26 + (long)*piVar25 * 0x10 + 0x138);
          goto LAB_03911eac;
        }
        uVar24 = uVar24 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar24 != 0);
    }
    puVar17 = (undefined8 *)func_0x034d70c8(plVar16,*(long *)PTR_DAT_07e77f50,0);
LAB_03911eac:
    iVar10 = (*(code *)*puVar17)(plVar16,puVar17[1]);
    if (0 < iVar10) {
      plVar16 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
      iStack_68 = iVar10;
      lVar26 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_68);
      if (plVar16 == (long *)0x0) goto LAB_0391315c;
      if ((lVar26 != 0) &&
         (lVar18 = func_0x0349d818(lVar26,*(undefined8 *)(*plVar16 + 0x40)), lVar18 == 0)) {
        uVar27 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar27,0);
      }
      if ((int)plVar16[3] == 0) goto LAB_03913160;
      plVar16[4] = lVar26;
      func_0x0349d638(plVar16 + 4,lVar26);
      if (*(int *)(*plVar20 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar26 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e77ff8,*(undefined8 *)PTR_DAT_07e77ff0,
                               plVar16,0);
      uVar29 = *(undefined8 *)(lVar14 + 0x28);
      uVar27 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e691b0);
      func_0x0482dea8(uVar27,lVar14,*(undefined8 *)PTR_DAT_07e77f88,0);
      uVar11 = func_0x0448e2f8(uVar29,uVar27,*(undefined8 *)PTR_DAT_07e77f40);
      uStack_88 = 0;
      lStack_90 = lVar26;
      func_0x0349d638(&lStack_90,lVar26);
      lVar26 = *(long *)(lVar15 + 0x10);
      uStack_88._0_7_ = (uint7)uVar11;
      lVar18 = *plVar31;
      *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
      if (lVar26 == 0) goto LAB_0391315c;
      uVar11 = *(uint *)(lVar15 + 0x18);
      if (uVar11 < *(uint *)(lVar26 + 0x18)) {
        lVar26 = lVar26 + (long)(int)uVar11 * 0x10;
        *(uint *)(lVar15 + 0x18) = uVar11 + 1;
        plVar16 = (long *)(lVar26 + 0x20);
        *plVar16 = lStack_90;
        *(ulong *)(lVar26 + 0x28) = uStack_88;
        func_0x0349d638(plVar16,0);
      }
      else {
        func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                        *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  puVar6 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Economy+Job_JsRound((double)(int)uVar9 / 4.0);
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar6);
  }
  uVar11 = Math_Max(1,uVar12,0);
  dVar32 = (double)(int)uVar9 * _UNK_015a3af8;
  uVar12 = Economy+Job_JsRound(dVar32);
  uVar13 = Math_Max(1,uVar12,0);
  uVar9 = *(uint *)(lVar14 + 0x30);
  if ((uVar9 < 6) && ((1 << (ulong)(uVar9 & 0x1f) & 0x36U) != 0)) {
    lVar18 = *(long *)puVar5;
    lVar26 = *(long *)(lVar18 + 0x38);
    if (lVar26 == 0) {
      func_0x034d6de8(lVar18);
      lVar26 = *(long *)(lVar18 + 0x38);
    }
    lVar26 = *(long *)(lVar26 + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    puVar7 = PTR_DAT_07e77fe8;
    puVar6 = PTR_DAT_07e77fd0;
    uVar27 = **(undefined8 **)(lVar26 + 0xb8);
    if (*(int *)(*plVar20 + 0xe4) == 0) {
      func_0x0349d814(*plVar20);
    }
    lStack_90 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar7,*(undefined8 *)puVar6,uVar27,0);
    uStack_88 = 0;
    func_0x0349d638(&lStack_90,lStack_90);
    lVar26 = *(long *)(lVar15 + 0x10);
    uStack_88._0_7_ = (uint7)uVar11;
    lVar18 = *plVar31;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (lVar26 == 0) goto LAB_0391315c;
    uVar9 = *(uint *)(lVar15 + 0x18);
    if (uVar9 < *(uint *)(lVar26 + 0x18)) {
      lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
      *(uint *)(lVar15 + 0x18) = uVar9 + 1;
      plVar16 = (long *)(lVar26 + 0x20);
      *plVar16 = lStack_90;
      *(ulong *)(lVar26 + 0x28) = uStack_88;
      func_0x0349d638(plVar16,0);
    }
    else {
      func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                      *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
    }
    uVar9 = *(uint *)(lVar14 + 0x30);
  }
  if ((uVar9 < 6) && ((1 << (ulong)(uVar9 & 0x1f) & 0x34U) != 0)) {
    lVar18 = *(long *)puVar5;
    lVar26 = *(long *)(lVar18 + 0x38);
    if (lVar26 == 0) {
      func_0x034d6de8(lVar18);
      lVar26 = *(long *)(lVar18 + 0x38);
    }
    lVar26 = *(long *)(lVar26 + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    puVar7 = PTR_DAT_07e78028;
    puVar6 = PTR_DAT_07e77fa8;
    uVar27 = **(undefined8 **)(lVar26 + 0xb8);
    if (*(int *)(*plVar20 + 0xe4) == 0) {
      func_0x0349d814(*plVar20);
    }
    lVar26 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar6,*(undefined8 *)puVar7,uVar27,0);
    uVar9 = uVar11;
    if (*(int *)(lVar14 + 0x30) == 5) {
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if ((int)uVar11 < 0) {
        uVar9 = uVar11 + 1;
      }
      uVar9 = Math_Max(1,(int)uVar9 >> 1,0);
    }
    uStack_88 = 0;
    lStack_90 = lVar26;
    func_0x0349d638(&lStack_90,lVar26);
    uVar24 = uStack_88 >> 0x30;
    lVar26 = *(long *)(lVar15 + 0x10);
    uStack_88._0_6_ = CONCAT24(1,-uVar9);
    uStack_88 = CONCAT26((short)uVar24,(uint6)uStack_88) & 0xff00ffffffffffff;
    lVar18 = *plVar31;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (lVar26 == 0) goto LAB_0391315c;
    uVar9 = *(uint *)(lVar15 + 0x18);
    if (uVar9 < *(uint *)(lVar26 + 0x18)) {
      lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
      *(uint *)(lVar15 + 0x18) = uVar9 + 1;
      plVar16 = (long *)(lVar26 + 0x20);
      *plVar16 = lStack_90;
      *(ulong *)(lVar26 + 0x28) = uStack_88;
      func_0x0349d638(plVar16,0);
    }
    else {
      func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                      *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
    }
    uVar9 = *(uint *)(lVar14 + 0x30);
  }
  if (uVar9 == 3) {
    lVar18 = *(long *)puVar5;
    lVar26 = *(long *)(lVar18 + 0x38);
    if (lVar26 == 0) {
      func_0x034d6de8(lVar18);
      lVar26 = *(long *)(lVar18 + 0x38);
    }
    lVar26 = *(long *)(lVar26 + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    uVar27 = **(undefined8 **)(lVar26 + 0xb8);
    if (*(int *)(*plVar20 + 0xe4) == 0) {
      func_0x0349d814(*plVar20);
    }
    lStack_90 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e77fb8,*(undefined8 *)PTR_DAT_07e78018,
                                uVar27,0);
    uStack_88 = 0;
    func_0x0349d638(&lStack_90,lStack_90);
    uVar24 = uStack_88 >> 0x30;
    lVar26 = *(long *)(lVar15 + 0x10);
    uStack_88._0_6_ = CONCAT24(1,-uVar11);
    uStack_88 = CONCAT26((short)uVar24,(uint6)uStack_88) & 0xff00ffffffffffff;
    lVar18 = *plVar31;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (lVar26 == 0) goto LAB_0391315c;
    uVar9 = *(uint *)(lVar15 + 0x18);
    if (uVar9 < *(uint *)(lVar26 + 0x18)) {
      lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
      *(uint *)(lVar15 + 0x18) = uVar9 + 1;
      plVar16 = (long *)(lVar26 + 0x20);
      *plVar16 = lStack_90;
      *(ulong *)(lVar26 + 0x28) = uStack_88;
      func_0x0349d638(plVar16,0);
    }
    else {
      func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                      *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
    }
  }
  iVar10 = *(int *)(lVar14 + 0x34);
  if (iVar10 - 1U < 2) {
    lVar18 = *(long *)puVar5;
    lVar26 = *(long *)(lVar18 + 0x38);
    if (lVar26 == 0) {
      func_0x034d6de8(lVar18);
      lVar26 = *(long *)(lVar18 + 0x38);
    }
    lVar26 = *(long *)(lVar26 + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    uVar27 = **(undefined8 **)(lVar26 + 0xb8);
    if (*(int *)(*plVar20 + 0xe4) == 0) {
      func_0x0349d814(*plVar20);
    }
    lStack_90 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e78000,*(undefined8 *)PTR_DAT_07e78080,
                                uVar27,0);
    uStack_88 = 0;
    func_0x0349d638(&lStack_90,lStack_90);
    lVar26 = *(long *)(lVar15 + 0x10);
    uStack_88._0_7_ = (uint7)uVar13;
    lVar18 = *plVar31;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (lVar26 == 0) goto LAB_0391315c;
    uVar9 = *(uint *)(lVar15 + 0x18);
    if (uVar9 < *(uint *)(lVar26 + 0x18)) {
      lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
      *(uint *)(lVar15 + 0x18) = uVar9 + 1;
      plVar16 = (long *)(lVar26 + 0x20);
      *plVar16 = lStack_90;
      *(ulong *)(lVar26 + 0x28) = uStack_88;
      func_0x0349d638(plVar16,0);
    }
    else {
      func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                      *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
    }
    iVar10 = *(int *)(lVar14 + 0x34);
    if (iVar10 == 2) {
      lVar18 = *(long *)puVar5;
      lVar26 = *(long *)(lVar18 + 0x38);
      if (lVar26 == 0) {
        func_0x034d6de8(lVar18);
        lVar26 = *(long *)(lVar18 + 0x38);
      }
      lVar26 = *(long *)(lVar26 + 0x10);
      if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
        lVar26 = func_0x034d6d8c();
      }
      if (*(int *)(lVar26 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
      if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
        lVar26 = func_0x034d6d8c();
      }
      uVar27 = **(undefined8 **)(lVar26 + 0xb8);
      if (*(int *)(*plVar20 + 0xe4) == 0) {
        func_0x0349d814(*plVar20);
      }
      lStack_90 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e78048,*(undefined8 *)PTR_DAT_07e77fd8,
                                  uVar27,0);
      uStack_88 = 0;
      func_0x0349d638(&lStack_90,lStack_90);
      uVar24 = uStack_88 >> 0x30;
      lVar26 = *(long *)(lVar15 + 0x10);
      uStack_88._0_6_ = CONCAT24(1,-uVar13);
      uStack_88 = CONCAT26((short)uVar24,(uint6)uStack_88) & 0xff00ffffffffffff;
      lVar18 = *plVar31;
      *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
      if (lVar26 == 0) goto LAB_0391315c;
      uVar9 = *(uint *)(lVar15 + 0x18);
      if (uVar9 < *(uint *)(lVar26 + 0x18)) {
        lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
        *(uint *)(lVar15 + 0x18) = uVar9 + 1;
        plVar16 = (long *)(lVar26 + 0x20);
        *plVar16 = lStack_90;
        *(ulong *)(lVar26 + 0x28) = uStack_88;
        func_0x0349d638(plVar16,0);
      }
      else {
        func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                        *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
      iVar10 = *(int *)(lVar14 + 0x34);
    }
  }
  if (iVar10 == 3) {
    lVar18 = *(long *)puVar5;
    lVar26 = *(long *)(lVar18 + 0x38);
    if (lVar26 == 0) {
      func_0x034d6de8(lVar18);
      lVar26 = *(long *)(lVar18 + 0x38);
    }
    lVar26 = *(long *)(lVar26 + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
    if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
      lVar26 = func_0x034d6d8c();
    }
    uVar27 = **(undefined8 **)(lVar26 + 0xb8);
    if (*(int *)(*plVar20 + 0xe4) == 0) {
      func_0x0349d814(*plVar20);
    }
    lStack_90 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e78068,*(undefined8 *)PTR_DAT_07e78010,
                                uVar27,0);
    uStack_88 = 0;
    func_0x0349d638(&lStack_90,lStack_90);
    uVar24 = uStack_88 >> 0x30;
    lVar26 = *(long *)(lVar15 + 0x10);
    uStack_88._0_6_ = CONCAT24(1,-uVar13);
    uStack_88 = CONCAT26((short)uVar24,(uint6)uStack_88) & 0xff00ffffffffffff;
    lVar18 = *plVar31;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (lVar26 == 0) goto LAB_0391315c;
    uVar9 = *(uint *)(lVar15 + 0x18);
    if (uVar9 < *(uint *)(lVar26 + 0x18)) {
      lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
      *(uint *)(lVar15 + 0x18) = uVar9 + 1;
      plVar16 = (long *)(lVar26 + 0x20);
      *plVar16 = lStack_90;
      *(ulong *)(lVar26 + 0x28) = uStack_88;
      func_0x0349d638(plVar16,0);
    }
    else {
      func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                      *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
    }
  }
  if ((3 < *(int *)(lVar14 + 0x30) - 2U) && ((*(uint *)(lVar14 + 0x34) & 0xfffffffe) != 2)) {
    if (*(float *)(lVar14 + 0x1c) <= *(float *)(lVar14 + 0x20)) {
      lVar18 = *(long *)puVar5;
      lVar26 = *(long *)(lVar18 + 0x38);
      if (lVar26 == 0) {
        func_0x034d6de8(lVar18);
        lVar26 = *(long *)(lVar18 + 0x38);
      }
      lVar26 = *(long *)(lVar26 + 0x10);
      if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
        lVar26 = func_0x034d6d8c();
      }
      if (*(int *)(lVar26 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
      if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
        lVar26 = func_0x034d6d8c();
      }
      uVar27 = **(undefined8 **)(lVar26 + 0xb8);
      if (*(int *)(*plVar20 + 0xe4) == 0) {
        func_0x0349d814(*plVar20);
      }
      lVar26 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e78038,*(undefined8 *)PTR_DAT_07e78020,
                               uVar27,0);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      uVar12 = Economy+Job_JsRound(dVar32);
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e64368);
      }
      uVar9 = Math_Max(1,uVar12,0);
      uStack_88 = 0;
      lStack_90 = lVar26;
      func_0x0349d638(&lStack_90,lVar26);
      uStack_88._0_7_ = (uint7)uVar9;
      if (lVar22 == 0) goto LAB_0391315c;
      lVar26 = *(long *)(lVar22 + 0x10);
      lVar18 = *plVar31;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar26 == 0) goto LAB_0391315c;
      uVar9 = *(uint *)(lVar22 + 0x18);
      if (uVar9 < *(uint *)(lVar26 + 0x18)) {
        lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
        *(uint *)(lVar22 + 0x18) = uVar9 + 1;
        plVar16 = (long *)(lVar26 + 0x20);
        *plVar16 = lStack_90;
        *(ulong *)(lVar26 + 0x28) = uStack_88;
        func_0x0349d638(plVar16,0);
      }
      else {
        func_0x04c5ffdc(lVar22,lStack_90,uStack_88,
                        *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
    }
    if (*(int *)(lVar14 + 0x18) < 3) {
      lVar18 = *(long *)puVar5;
      lVar26 = *(long *)(lVar18 + 0x38);
      if (lVar26 == 0) {
        func_0x034d6de8(lVar18);
        lVar26 = *(long *)(lVar18 + 0x38);
      }
      lVar26 = *(long *)(lVar26 + 0x10);
      if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
        lVar26 = func_0x034d6d8c();
      }
      puVar5 = PTR_DAT_07e64368;
      if (*(int *)(lVar26 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
      if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
        lVar26 = func_0x034d6d8c();
      }
      uVar27 = **(undefined8 **)(lVar26 + 0xb8);
      if (*(int *)(*plVar20 + 0xe4) == 0) {
        func_0x0349d814(*plVar20);
      }
      lVar26 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e77fb0,*(undefined8 *)PTR_DAT_07e77fc0,
                               uVar27,0);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar4);
      }
      uVar12 = Economy+Job_JsRound(dVar32);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar5);
      }
      uVar9 = Math_Max(1,uVar12,0);
      uStack_88 = 0;
      lStack_90 = lVar26;
      func_0x0349d638(&lStack_90,lVar26);
      uStack_88._0_7_ = (uint7)uVar9;
      if (lVar22 == 0) goto LAB_0391315c;
      lVar26 = *(long *)(lVar22 + 0x10);
      lVar18 = *plVar31;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar26 == 0) goto LAB_0391315c;
      uVar9 = *(uint *)(lVar22 + 0x18);
      if (uVar9 < *(uint *)(lVar26 + 0x18)) {
        lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
        *(uint *)(lVar22 + 0x18) = uVar9 + 1;
        plVar16 = (long *)(lVar26 + 0x20);
        *plVar16 = lStack_90;
        *(ulong *)(lVar26 + 0x28) = uStack_88;
        func_0x0349d638(plVar16,0);
      }
      else {
        func_0x04c5ffdc(lVar22,lStack_90,uStack_88,
                        *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  puVar5 = PTR_DAT_07e77f78;
  pcVar28 = (char *)(lVar14 + 0x40);
  if (((*pcVar28 != '\0') &&
      (func_0x0508b690(pcVar28,*(undefined8 *)PTR_DAT_07e77f78), 0 < extraout_w1)) &&
     (*(char *)(lVar14 + 0x38) == '\0')) {
    lVar26 = func_0x0508b690(pcVar28,*(undefined8 *)puVar5);
    lVar18 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,2);
    if (lVar18 == 0) goto LAB_0391315c;
    if (*(int *)(lVar18 + 0x18) == 0) {
LAB_03913160:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    *(undefined8 *)(lVar18 + 0x20) = *(undefined8 *)PTR_DAT_07e78050;
    func_0x0349d638((undefined8 *)(lVar18 + 0x20));
    if ((*(uint *)(lVar18 + 0x18) & 0xfffffffe) == 0) goto LAB_03913160;
    *(undefined8 *)(lVar18 + 0x28) = *(undefined8 *)PTR_DAT_07e77fe0;
    func_0x0349d638((undefined8 *)(lVar18 + 0x28));
    puVar4 = PTR_DAT_07e63a58;
    if (0 < (int)*(ulong *)(lVar18 + 0x18)) {
      uVar24 = 0;
      uVar23 = *(ulong *)(lVar18 + 0x18) & 0xffffffff;
      do {
        if (uVar23 <= uVar24) goto LAB_03913160;
        if (lVar26 == 0) goto LAB_0391315c;
        lVar30 = *(long *)(lVar18 + 0x20 + uVar24 * 8);
        uVar23 = String+ProbabilisticMap_StartsWith(lVar26,lVar30,0);
        if ((uVar23 & 1) != 0) {
          if (lVar30 == 0) goto LAB_0391315c;
          uVar12 = String+ProbabilisticMap_60(lVar26,*(undefined4 *)(lVar30 + 0x10),0);
          if (*(int *)(*(long *)(puVar4 + 0x88) + 0xe4) == 0) {
            func_0x0349d814(*(long *)(puVar4 + 0x88));
          }
          auStack_64[0] = Char+char_ToUpper(uVar12,0);
          uVar27 = Char+char_ToString(auStack_64,0);
          uVar29 = String+ProbabilisticMap_Substring(lVar26,*(int *)(lVar30 + 0x10) + 1,0);
          lVar26 = String+ProbabilisticMap_Concat(uVar27,uVar29,0);
        }
        uVar23 = (ulong)*(uint *)(lVar18 + 0x18);
        uVar24 = uVar24 + 1;
      } while ((long)uVar24 < (long)(int)*(uint *)(lVar18 + 0x18));
    }
    func_0x0508b690(pcVar28,*(undefined8 *)puVar5);
    uStack_88 = 0;
    lStack_90 = lVar26;
    func_0x0349d638(&lStack_90,lVar26);
    plVar31 = (long *)PTR_DAT_07e77f58;
    plVar20 = (long *)PTR_DAT_07e64678;
    uStack_88._0_7_ = (uint7)extraout_w1_00;
    if (lVar22 == 0) goto LAB_0391315c;
    lVar26 = *(long *)(lVar22 + 0x10);
    lVar18 = *(long *)PTR_DAT_07e77f58;
    *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
    if (lVar26 == 0) goto LAB_0391315c;
    uVar9 = *(uint *)(lVar22 + 0x18);
    if (uVar9 < *(uint *)(lVar26 + 0x18)) {
      lVar26 = lVar26 + (long)(int)uVar9 * 0x10;
      *(uint *)(lVar22 + 0x18) = uVar9 + 1;
      plVar16 = (long *)(lVar26 + 0x20);
      *plVar16 = lStack_90;
      *(ulong *)(lVar26 + 0x28) = uStack_88;
      func_0x0349d638(plVar16,0);
    }
    else {
      func_0x04c5ffdc(lVar22,lStack_90,uStack_88,
                      *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
    }
  }
  lVar26 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77f68);
  func_0x04c5f730(lVar26,*(undefined8 *)PTR_DAT_07e77f60);
  plVar16 = (long *)(lVar14 + 0x58);
  *plVar16 = lVar26;
  func_0x0349d638(plVar16,lVar26);
  puVar5 = PTR_DAT_07e63c38;
  lVar18 = *(long *)PTR_DAT_07e63c38;
  lVar26 = *(long *)(lVar18 + 0x38);
  if (lVar26 == 0) {
    func_0x034d6de8(lVar18);
    lVar26 = *(long *)(lVar18 + 0x38);
  }
  lVar26 = *(long *)(lVar26 + 0x10);
  if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
    lVar26 = func_0x034d6d8c();
  }
  puVar4 = PTR_DAT_07e64368;
  if (*(int *)(lVar26 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar26 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
  if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
    lVar26 = func_0x034d6d8c();
  }
  puVar7 = PTR_DAT_07e78070;
  puVar6 = PTR_DAT_07e78060;
  uVar27 = **(undefined8 **)(lVar26 + 0xb8);
  if (*(int *)(*plVar20 + 0xe4) == 0) {
    func_0x0349d814(*plVar20);
  }
  uVar27 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar7,*(undefined8 *)puVar6,uVar27,0);
  Economy+<>c__DisplayClass33_0_<Invoice>g__Group|1(lVar14,uVar27,lVar15,0);
  lVar26 = *(long *)puVar5;
  lVar15 = *(long *)(lVar26 + 0x38);
  if (lVar15 == 0) {
    func_0x034d6de8(lVar26);
    lVar15 = *(long *)(lVar26 + 0x38);
  }
  lVar15 = *(long *)(lVar15 + 0x10);
  if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
    lVar15 = func_0x034d6d8c();
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar8 = PTR_DAT_07e78078;
  puVar7 = PTR_DAT_07e78040;
  puVar6 = PTR_DAT_07e77f90;
  lVar15 = *(long *)(*(long *)(lVar26 + 0x38) + 0x10);
  if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
    lVar15 = func_0x034d6d8c();
  }
  uVar27 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar7,*(undefined8 *)puVar8,
                           **(undefined8 **)(lVar15 + 0xb8),0);
  Economy+<>c__DisplayClass33_0_<Invoice>g__Group|1(lVar14,uVar27,lVar22,0);
  lVar15 = *(long *)puVar6;
  uVar27 = *(undefined8 *)(lVar14 + 0x58);
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814();
    lVar15 = *(long *)puVar6;
  }
  puVar7 = PTR_DAT_07e77f38;
  puVar17 = *(undefined8 **)(lVar15 + 0xb8);
  lVar22 = puVar17[1];
  if (lVar22 == 0) {
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814();
      puVar17 = *(undefined8 **)(*(long *)puVar6 + 0xb8);
    }
    uVar29 = *puVar17;
    lVar22 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e77f48);
    func_0x04829620(lVar22,uVar29,*(undefined8 *)PTR_DAT_07e77f80,0);
    plVar19 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 8);
    *plVar19 = lVar22;
    func_0x0349d638(plVar19,lVar22);
  }
  uVar12 = func_0x0448e220(uVar27,lVar22,*(undefined8 *)puVar7);
  lVar15 = *(long *)puVar4;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814(lVar15);
  }
  iVar10 = Math_Max(0,uVar12,0);
  cVar21 = *(char *)(lVar14 + 0x38);
  if ((cVar21 == '\0') && (*(char *)(lVar14 + 0x39) == '\0')) {
LAB_03913114:
    uStack_80 = 0;
    uStack_78 = 0;
    func_0x0579e3e4(&uStack_80,*plVar16,iVar10,*(undefined8 *)PTR_DAT_07e77f98);
    auVar3._8_8_ = uStack_78;
    auVar3._0_8_ = uStack_80;
    return auVar3;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
    cVar21 = *(char *)(lVar14 + 0x38);
  }
  lVar22 = *(long *)puVar5;
  lVar15 = *plVar16;
  lVar14 = *(long *)(lVar22 + 0x38);
  iVar1 = -0x80000000;
  if ((double)(long)((double)iVar10 / 2.0) != INFINITY) {
    iVar1 = (int)((double)iVar10 / 2.0);
  }
  if (cVar21 == '\0') {
    if (lVar14 == 0) {
      func_0x034d6de8(lVar22);
      lVar14 = *(long *)(lVar22 + 0x38);
    }
    lVar14 = *(long *)(lVar14 + 0x10);
    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = func_0x034d6d8c();
    }
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar14 = *(long *)(*(long *)(lVar22 + 0x38) + 0x10);
    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = func_0x034d6d8c();
    }
    uVar27 = **(undefined8 **)(lVar14 + 0xb8);
    if (*(int *)(*plVar20 + 0xe4) == 0) {
      func_0x0349d814(*plVar20);
    }
    lStack_90 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e78058,*(undefined8 *)PTR_DAT_07e77fa0,
                                uVar27,0);
    uStack_88 = 0;
    func_0x0349d638(&lStack_90,lStack_90);
    uStack_88._0_6_ = CONCAT24(1,-iVar1);
  }
  else {
    if (lVar14 == 0) {
      func_0x034d6de8(lVar22);
      lVar14 = *(long *)(lVar22 + 0x38);
    }
    lVar14 = *(long *)(lVar14 + 0x10);
    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = func_0x034d6d8c();
    }
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar14 = *(long *)(*(long *)(lVar22 + 0x38) + 0x10);
    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = func_0x034d6d8c();
    }
    puVar4 = PTR_DAT_07e78030;
    puVar5 = PTR_DAT_07e78008;
    uVar27 = **(undefined8 **)(lVar14 + 0xb8);
    if (*(int *)(*plVar20 + 0xe4) == 0) {
      func_0x0349d814(*plVar20);
    }
    lStack_90 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar4,*(undefined8 *)puVar5,uVar27,0);
    uStack_88 = 0;
    func_0x0349d638(&lStack_90,lStack_90);
    uStack_88._0_6_ = (uint6)(uint)-iVar1;
  }
  uStack_88._0_7_ = (uint7)(uint6)uStack_88;
  if (lVar15 != 0) {
    lVar14 = *(long *)(lVar15 + 0x10);
    lVar22 = *plVar31;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    if (lVar14 != 0) {
      uVar9 = *(uint *)(lVar15 + 0x18);
      if (uVar9 < *(uint *)(lVar14 + 0x18)) {
        lVar14 = lVar14 + (long)(int)uVar9 * 0x10;
        *(uint *)(lVar15 + 0x18) = uVar9 + 1;
        plVar20 = (long *)(lVar14 + 0x20);
        *(ulong *)(lVar14 + 0x28) = uStack_88;
        *plVar20 = lStack_90;
        func_0x0349d638(plVar20,0);
      }
      else {
        func_0x04c5ffdc(lVar15,lStack_90,uStack_88,
                        *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
      }
      iVar10 = iVar10 - iVar1;
      goto LAB_03913114;
    }
  }
LAB_0391315c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.JsRound :: public static int JsRound(double x) { }
int Economy+Job_JsRound(double param_1)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_07e64368;
  if ((bRam00000000083081f9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083081f9 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar1 = -0x80000000;
  if ((double)(long)(param_1 + 0.5) != INFINITY) {
    iVar1 = (int)(param_1 + 0.5);
  }
  return iVar1;
}
//## Economy+Job.Keep :: private static void Keep() { }
void Economy+Job_Keep(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined1 auVar13 [12];
  undefined1 auStack_118 [96];
  long lStack_b8;
  char *pcStack_b0;
  undefined8 *puStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  undefined1 auStack_90 [96];
  
  puVar1 = PTR_DAT_07e74f00;
  if ((bRam00000000083081fd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e75168);
    func_0x0349d694(PTR_DAT_07e74f00);
    bRam00000000083081fd = 1;
  }
  if (*(char *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) != '\0') {
    return;
  }
  lVar5 = FGameData`1+FGameData_116(*(undefined8 *)PTR_DAT_07e75168);
  puVar1 = PTR_DAT_07e64450;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000830a802 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64450,0);
    bRam000000000830a802 = 1;
  }
  lVar6 = FSingleton`1+FSingleton_284(*(undefined8 *)puVar1);
  if (lVar6 != 0) {
    iVar4 = AccountManager+OnLoginHandler_192();
    AccountManager+OnLoginHandler_48(lVar6,iVar4 + 1);
    lVar6 = FSingleton`1+FSingleton_284(*(undefined8 *)puVar1);
    puVar2 = PTR_DAT_07e96318;
    puVar3 = PTR_DAT_07e96310;
    puVar1 = PTR_DAT_07e7a330;
    if (lVar6 != 0) {
      if ((bRam000000000830a827 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e962f0);
        func_0x0349d694(PTR_DAT_07e96318);
        func_0x0349d694(PTR_DAT_07e96310);
        func_0x0349d694(PTR_DAT_07e64150);
        func_0x0349d694(PTR_DAT_07e7a330);
        func_0x0349d694(PTR_DAT_07e95828);
        func_0x0349d694(PTR_DAT_07e7d488);
        func_0x0349d694(PTR_DAT_07e96320);
        bRam000000000830a827 = 1;
      }
      uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
      func_0x05f7ce44(uVar7,*(undefined8 *)puVar2);
      lVar6 = func_0x0349d930(*(undefined8 *)puVar1);
      JsonSerializerSettings+<>c__DisplayClass93_0_JsonSerializerSettings(lVar6,0);
      if (lVar6 != 0) {
        JsonSerializerSettings+<>c__DisplayClass93_0_104(lVar6,4,0);
        JsonSerializerSettings+<>c__DisplayClass93_0_104(lVar6,0,0);
        puVar1 = PTR_DAT_07e962f0;
        if (lVar5 != 0) {
          uVar7 = Object+object_GetType(lVar5,0);
          lVar8 = CustomAttributeExtensions_GetCustomAttribute(uVar7,*(undefined8 *)puVar1);
          puVar3 = PTR_DAT_07e96320;
          puVar1 = PTR_DAT_07e7d488;
          if (lVar8 == 0) {
            func_0x03044b34(lVar5);
            plVar10 = (long *)Object+object_GetType(lVar5,0);
            func_0x03044b34();
            uVar7 = (**(code **)(*plVar10 + 0x1b8))(plVar10,*(undefined8 *)(*plVar10 + 0x1c0));
            uVar9 = func_0x0349d6a8(PTR_DAT_07e96328);
            uVar12 = func_0x0349d6a8(PTR_DAT_07e96330);
            uVar7 = String+ProbabilisticMap_Concat(uVar9,uVar7,uVar12,0);
            func_0x0349d6a8(PTR_DAT_07e63ba8);
            uVar9 = func_0x0349d930();
            Exception_Exception(uVar9,uVar7,0);
            uVar7 = func_0x0349d6a8(PTR_DAT_07e96338);
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar9,uVar7);
          }
          uVar7 = *(undefined8 *)(lVar8 + 0x10);
          if (*(int *)(*(long *)PTR_DAT_07e64150 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e64150);
          }
          puVar2 = PTR_DAT_07e95828;
          uVar9 = JsonConvert_SerializeObject(lVar5,lVar6,0);
          uVar7 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar7,0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar1);
          }
          lVar5 = *(long *)puVar2;
          if (*(long *)(lVar5 + 0x38) == 0) {
            func_0x0349d694(PTR_DAT_07e80b78);
            func_0x0349d694(PTR_DAT_07e7d488);
            if (*(long *)(lVar5 + 0x38) == 0) {
              func_0x034d6de8(lVar5);
            }
          }
          puVar1 = PTR_DAT_07e7d488;
          uStack_98 = 0;
          acStack_9c[0] = '\0';
          lVar6 = *(long *)PTR_DAT_07e7d488;
          if (*(int *)(lVar6 + 0xe4) == 0) {
            func_0x0349d814();
            lVar6 = *(long *)puVar1;
          }
          pcStack_b0 = acStack_9c;
          acStack_9c[0] = '\0';
          lStack_b8 = 0;
          uStack_98 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x68);
          puStack_a8 = &uStack_98;
          Monitor_Enter(uStack_98,acStack_9c,0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar7 = SaveLoadHandler_GetEncryptedKey(uVar7,0);
          SaveLoadHandler_300(auStack_90,0);
          func_0x07a3c360(auStack_118,auStack_90,0x60);
          if (*(int *)(*(long *)PTR_DAT_07e80b78 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar12 = *(undefined8 *)(*(long *)(lVar5 + 0x38) + 8);
          func_0x07a3c360(auStack_90,auStack_118,0x60);
          func_0x046246ec(uVar7,uVar9,auStack_90,uVar12);
          lVar5 = 0;
          pcVar11 = acStack_9c;
          while( true ) {
            if (*pcVar11 != '\0') {
              Monitor_Exit(*puStack_a8,0);
            }
            if (lVar5 == 0) break;
            auVar13 = func_0x0349d938(lVar5);
            if (auVar13._8_4_ != 1) {
              func_0x0304aee4(&lStack_b8);
              func_0x035bfffc(auVar13._0_8_);
                    /* WARNING: Subroutine does not return */
              FUN_03044590();
            }
            plVar10 = (long *)func_0x07a3c2e0(auVar13._0_8_);
            lVar5 = *plVar10;
            lStack_b8 = lVar5;
            func_0x07a3c2f0();
            pcVar11 = pcStack_b0;
          }
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.Logged :: internal static bool Logged(string where) { }
bool Economy+Job_Logged(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_07e64730;
  if ((bRam00000000083081fb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e64730);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e74f00);
    func_0x0349d694(PTR_DAT_07e64790);
    func_0x0349d694(PTR_DAT_07e65178);
    bRam00000000083081fb = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073fa == '\0') {
    func_0x0349d694(PTR_DAT_07e64730);
    cRam00000000083073fa = '\x01';
  }
  puVar2 = PTR_DAT_07e65178;
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = **(long **)(lVar3 + 0xb8);
  uVar4 = String+ProbabilisticMap_op_Inequality(param_1,*(undefined8 *)puVar2,0);
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Application+MemoryUsageChangedCallback_40(0);
    puVar1 = PTR_DAT_07e64790;
    if (((uVar4 & 1) != 0) && (*(char *)(*(long *)(*(long *)PTR_DAT_07e74f00 + 0xb8) + 8) == '\0'))
    {
      if (*(int *)(*(long *)PTR_DAT_07e64790 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (cRam00000000083073fe == '\0') {
        func_0x0349d694(PTR_DAT_07e64790);
        cRam00000000083073fe = '\x01';
      }
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      if (*(char *)(*(long *)(lVar5 + 0xb8) + 0x40) == '\0') {
        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = Object+MarshalledUnityObject_op_Inequality(lVar3,0,0);
        if ((uVar4 & 1) == 0) {
          return true;
        }
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(char *)(lVar3 + 0x38) == '\0') {
          return *(char *)(lVar3 + 0x3a) == '\0';
        }
      }
    }
  }
  return false;
}
//## Economy+Job.MagnifierPrice :: public static int MagnifierPrice(int job) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Economy+Job_MagnifierPrice(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  double dVar4;
  
  puVar1 = PTR_DAT_07e64368;
  if ((bRam00000000083081ff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083081ff = 1;
  }
  puVar2 = PTR_DAT_07e647d8;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = Math_Max(0,param_1 + -1,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  puVar1 = PTR_DAT_07e64368;
  dVar4 = (double)iVar3 * _UNK_015a3850;
  if ((bRam00000000083081f9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083081f9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar4 = dVar4 + 15.0 + 0.5;
  iVar3 = -0x80000000;
  if ((double)(long)dVar4 != INFINITY) {
    iVar3 = (int)dVar4;
  }
  return iVar3;
}
//## Economy+Job.MarkStorySeen :: public static void MarkStorySeen(string key) { }
void Economy+Job_MarkStorySeen(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_07e647d8;
  if ((bRam000000000830820d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e780d8);
    bRam000000000830820d = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Economy+Job_StorySeen(param_1);
  if ((uVar3 & 1) != 0) {
    return;
  }
  lVar4 = Save_92(0);
  if (lVar4 != 0) {
    lVar4 = *(long *)(lVar4 + 0x28);
    uVar5 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e780d8,param_1,0);
    if (lVar4 != 0) {
      lVar6 = *(long *)(lVar4 + 0x10);
      lVar7 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar4 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar5;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar4,uVar5,
                          *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        puVar2 = PTR_DAT_07e74f00;
        uVar5 = 0;
        if ((bRam00000000083085aa & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e74ef8);
          func_0x0349d694(PTR_DAT_07e64150);
          func_0x0349d694(PTR_DAT_07e74f00);
          uVar5 = func_0x0349d694(PTR_DAT_07e7d1c8);
          bRam00000000083085aa = 1;
        }
        if (*(char *)(*(long *)(*(long *)puVar2 + 0xb8) + 8) != '\0') {
          return;
        }
        uVar5 = Save_92(uVar5);
        if (*(int *)(*(long *)PTR_DAT_07e64150 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07e64150);
        }
        uVar5 = JsonConvert_SerializeObject(uVar5,0);
        PlayerPrefs_SetString(*(undefined8 *)PTR_DAT_07e7d1c8,uVar5,0);
        PlayerPrefs_Save(0);
        if (*(int *)(*(long *)PTR_DAT_07e74ef8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar2 = PTR_DAT_07e74ef8;
        if ((bRam0000000008308017 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e74ef8);
          bRam0000000008308017 = 1;
        }
        lVar4 = *(long *)puVar2;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar2;
        }
        *(undefined1 *)(*(long *)(lVar4 + 0xb8) + 2) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.Move :: private static void Move(int amount, string where, string item = null) { }
void Economy+Job_Move(int param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  undefined1 auStack_118 [96];
  long lStack_b8;
  char *pcStack_b0;
  undefined8 *puStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  undefined1 auStack_90 [80];
  undefined8 uStack_40;
  
  if ((bRam00000000083081fc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e75348);
    bRam00000000083081fc = 1;
  }
  puVar1 = PTR_DAT_07e647d8;
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e647d8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Economy+Job_Logged(param_2);
  if ((uVar5 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar6 = ResourceCollector_148(0);
    puVar2 = PTR_DAT_07e75348;
    if (lVar6 == 0) goto LAB_03911588;
    lVar6 = ResourceCollector_GetResourceInCollector(lVar6,*(undefined8 *)PTR_DAT_07e75348,0);
    if (param_1 < 1) {
      if (lVar6 == 0) goto LAB_03911588;
      AResource_Remove(lVar6,-param_1,*(undefined8 *)puVar2,0);
    }
    else {
      if (lVar6 == 0) goto LAB_03911588;
      AResource_Add(lVar6,param_1,*(undefined8 *)puVar2,0);
    }
  }
  else if (param_1 < 1) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar6 = ResourceCollector_148(0);
    if (lVar6 == 0) goto LAB_03911588;
    uStack_40 = 0;
    ResourceCollector_ResourceRemove(lVar6,*(undefined8 *)PTR_DAT_07e75348,-param_1,*(undefined8 *)PTR_DAT_07e75348,
                    param_2,param_3,0,0);
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar6 = ResourceCollector_148(0);
    if (lVar6 == 0) {
LAB_03911588:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uStack_40 = 0;
    ResourceCollector_ResourceAdd(lVar6,*(undefined8 *)PTR_DAT_07e75348,param_1,*(undefined8 *)PTR_DAT_07e75348,
                    param_2,param_3,0,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e74f00;
  if ((bRam00000000083081fd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e75168);
    func_0x0349d694(PTR_DAT_07e74f00);
    bRam00000000083081fd = 1;
  }
  if (*(char *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) != '\0') {
    return;
  }
  lVar6 = FGameData`1+FGameData_116(*(undefined8 *)PTR_DAT_07e75168);
  puVar1 = PTR_DAT_07e64450;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000830a802 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64450,0);
    bRam000000000830a802 = 1;
  }
  lVar7 = FSingleton`1+FSingleton_284(*(undefined8 *)puVar1);
  if (lVar7 != 0) {
    iVar4 = AccountManager+OnLoginHandler_192();
    AccountManager+OnLoginHandler_48(lVar7,iVar4 + 1);
    lVar7 = FSingleton`1+FSingleton_284(*(undefined8 *)puVar1);
    puVar3 = PTR_DAT_07e96318;
    puVar2 = PTR_DAT_07e96310;
    puVar1 = PTR_DAT_07e7a330;
    if (lVar7 != 0) {
      if ((bRam000000000830a827 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e962f0);
        func_0x0349d694(PTR_DAT_07e96318);
        func_0x0349d694(PTR_DAT_07e96310);
        func_0x0349d694(PTR_DAT_07e64150);
        func_0x0349d694(PTR_DAT_07e7a330);
        func_0x0349d694(PTR_DAT_07e95828);
        func_0x0349d694(PTR_DAT_07e7d488);
        func_0x0349d694(PTR_DAT_07e96320);
        bRam000000000830a827 = 1;
      }
      uVar8 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x05f7ce44(uVar8,*(undefined8 *)puVar3);
      lVar7 = func_0x0349d930(*(undefined8 *)puVar1);
      JsonSerializerSettings+<>c__DisplayClass93_0_JsonSerializerSettings(lVar7,0);
      if (lVar7 != 0) {
        JsonSerializerSettings+<>c__DisplayClass93_0_104(lVar7,4,0);
        JsonSerializerSettings+<>c__DisplayClass93_0_104(lVar7,0,0);
        puVar1 = PTR_DAT_07e962f0;
        if (lVar6 != 0) {
          uVar8 = Object+object_GetType(lVar6,0);
          lVar9 = CustomAttributeExtensions_GetCustomAttribute(uVar8,*(undefined8 *)puVar1);
          puVar2 = PTR_DAT_07e96320;
          puVar1 = PTR_DAT_07e7d488;
          if (lVar9 == 0) {
            func_0x03044b34(lVar6);
            plVar11 = (long *)Object+object_GetType(lVar6,0);
            func_0x03044b34();
            uVar8 = (**(code **)(*plVar11 + 0x1b8))(plVar11,*(undefined8 *)(*plVar11 + 0x1c0));
            uVar10 = func_0x0349d6a8(PTR_DAT_07e96328);
            uVar13 = func_0x0349d6a8(PTR_DAT_07e96330);
            uVar8 = String+ProbabilisticMap_Concat(uVar10,uVar8,uVar13,0);
            func_0x0349d6a8(PTR_DAT_07e63ba8);
            uVar10 = func_0x0349d930();
            Exception_Exception(uVar10,uVar8,0);
            uVar8 = func_0x0349d6a8(PTR_DAT_07e96338);
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar10,uVar8);
          }
          uVar8 = *(undefined8 *)(lVar9 + 0x10);
          if (*(int *)(*(long *)PTR_DAT_07e64150 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e64150);
          }
          puVar3 = PTR_DAT_07e95828;
          uVar10 = JsonConvert_SerializeObject(lVar6,lVar7,0);
          uVar8 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar2,uVar8,0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar1);
          }
          lVar6 = *(long *)puVar3;
          if (*(long *)(lVar6 + 0x38) == 0) {
            func_0x0349d694(PTR_DAT_07e80b78);
            func_0x0349d694(PTR_DAT_07e7d488);
            if (*(long *)(lVar6 + 0x38) == 0) {
              func_0x034d6de8(lVar6);
            }
          }
          puVar1 = PTR_DAT_07e7d488;
          uStack_98 = 0;
          acStack_9c[0] = '\0';
          lVar7 = *(long *)PTR_DAT_07e7d488;
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
            lVar7 = *(long *)puVar1;
          }
          pcStack_b0 = acStack_9c;
          acStack_9c[0] = '\0';
          lStack_b8 = 0;
          uStack_98 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x68);
          puStack_a8 = &uStack_98;
          Monitor_Enter(uStack_98,acStack_9c,0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = SaveLoadHandler_GetEncryptedKey(uVar8,0);
          SaveLoadHandler_300(auStack_90,0);
          func_0x07a3c360(auStack_118,auStack_90,0x60);
          if (*(int *)(*(long *)PTR_DAT_07e80b78 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = *(undefined8 *)(*(long *)(lVar6 + 0x38) + 8);
          func_0x07a3c360(auStack_90,auStack_118,0x60);
          func_0x046246ec(uVar8,uVar10,auStack_90,uVar13);
          lVar6 = 0;
          pcVar12 = acStack_9c;
          while( true ) {
            if (*pcVar12 != '\0') {
              Monitor_Exit(*puStack_a8,0);
            }
            if (lVar6 == 0) break;
            auVar14 = func_0x0349d938(lVar6);
            if (auVar14._8_4_ != 1) {
              func_0x0304aee4(&lStack_b8);
              func_0x035bfffc(auVar14._0_8_);
                    /* WARNING: Subroutine does not return */
              FUN_03044590();
            }
            plVar11 = (long *)func_0x07a3c2e0(auVar14._0_8_);
            lVar6 = *plVar11;
            lStack_b8 = lVar6;
            func_0x07a3c2f0();
            pcVar12 = pcStack_b0;
          }
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.MoveOld :: internal static void MoveOld(int amount) { }
void Economy+Job_MoveOld(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined1 auVar13 [12];
  undefined1 auStack_118 [96];
  long lStack_b8;
  char *pcStack_b0;
  undefined8 *puStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  undefined1 auStack_90 [96];
  
  if ((bRam00000000083081fe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e75348);
    bRam00000000083081fe = 1;
  }
  if (param_1 < 1) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e647d8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = ResourceCollector_148(0);
  puVar1 = PTR_DAT_07e75348;
  if (lVar5 != 0) {
    lVar5 = ResourceCollector_GetResourceInCollector(lVar5,*(undefined8 *)PTR_DAT_07e75348,0);
    if (lVar5 != 0) {
      AResource_Add(lVar5,param_1,*(undefined8 *)puVar1,0);
      puVar1 = PTR_DAT_07e74f00;
      if ((bRam00000000083081fd & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e75168);
        func_0x0349d694(PTR_DAT_07e74f00);
        bRam00000000083081fd = 1;
      }
      if (*(char *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) != '\0') {
        return;
      }
      lVar5 = FGameData`1+FGameData_116(*(undefined8 *)PTR_DAT_07e75168);
      puVar1 = PTR_DAT_07e64450;
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((bRam000000000830a802 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64450,0);
        bRam000000000830a802 = 1;
      }
      lVar6 = FSingleton`1+FSingleton_284(*(undefined8 *)puVar1);
      if (lVar6 != 0) {
        iVar4 = AccountManager+OnLoginHandler_192();
        AccountManager+OnLoginHandler_48(lVar6,iVar4 + 1);
        lVar6 = FSingleton`1+FSingleton_284(*(undefined8 *)puVar1);
        puVar2 = PTR_DAT_07e96318;
        puVar3 = PTR_DAT_07e96310;
        puVar1 = PTR_DAT_07e7a330;
        if (lVar6 != 0) {
          if ((bRam000000000830a827 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e962f0);
            func_0x0349d694(PTR_DAT_07e96318);
            func_0x0349d694(PTR_DAT_07e96310);
            func_0x0349d694(PTR_DAT_07e64150);
            func_0x0349d694(PTR_DAT_07e7a330);
            func_0x0349d694(PTR_DAT_07e95828);
            func_0x0349d694(PTR_DAT_07e7d488);
            func_0x0349d694(PTR_DAT_07e96320);
            bRam000000000830a827 = 1;
          }
          uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
          func_0x05f7ce44(uVar7,*(undefined8 *)puVar2);
          lVar6 = func_0x0349d930(*(undefined8 *)puVar1);
          JsonSerializerSettings+<>c__DisplayClass93_0_JsonSerializerSettings(lVar6,0);
          if (lVar6 != 0) {
            JsonSerializerSettings+<>c__DisplayClass93_0_104(lVar6,4,0);
            JsonSerializerSettings+<>c__DisplayClass93_0_104(lVar6,0,0);
            puVar1 = PTR_DAT_07e962f0;
            if (lVar5 != 0) {
              uVar7 = Object+object_GetType(lVar5,0);
              lVar8 = CustomAttributeExtensions_GetCustomAttribute(uVar7,*(undefined8 *)puVar1);
              puVar3 = PTR_DAT_07e96320;
              puVar1 = PTR_DAT_07e7d488;
              if (lVar8 == 0) {
                func_0x03044b34(lVar5);
                plVar10 = (long *)Object+object_GetType(lVar5,0);
                func_0x03044b34();
                uVar7 = (**(code **)(*plVar10 + 0x1b8))(plVar10,*(undefined8 *)(*plVar10 + 0x1c0));
                uVar9 = func_0x0349d6a8(PTR_DAT_07e96328);
                uVar12 = func_0x0349d6a8(PTR_DAT_07e96330);
                uVar7 = String+ProbabilisticMap_Concat(uVar9,uVar7,uVar12,0);
                func_0x0349d6a8(PTR_DAT_07e63ba8);
                uVar9 = func_0x0349d930();
                Exception_Exception(uVar9,uVar7,0);
                uVar7 = func_0x0349d6a8(PTR_DAT_07e96338);
                    /* WARNING: Subroutine does not return */
                FUN_0349d804(uVar9,uVar7);
              }
              uVar7 = *(undefined8 *)(lVar8 + 0x10);
              if (*(int *)(*(long *)PTR_DAT_07e64150 + 0xe4) == 0) {
                func_0x0349d814(*(long *)PTR_DAT_07e64150);
              }
              puVar2 = PTR_DAT_07e95828;
              uVar9 = JsonConvert_SerializeObject(lVar5,lVar6,0);
              uVar7 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar7,0);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar1);
              }
              lVar5 = *(long *)puVar2;
              if (*(long *)(lVar5 + 0x38) == 0) {
                func_0x0349d694(PTR_DAT_07e80b78);
                func_0x0349d694(PTR_DAT_07e7d488);
                if (*(long *)(lVar5 + 0x38) == 0) {
                  func_0x034d6de8(lVar5);
                }
              }
              puVar1 = PTR_DAT_07e7d488;
              uStack_98 = 0;
              acStack_9c[0] = '\0';
              lVar6 = *(long *)PTR_DAT_07e7d488;
              if (*(int *)(lVar6 + 0xe4) == 0) {
                func_0x0349d814();
                lVar6 = *(long *)puVar1;
              }
              pcStack_b0 = acStack_9c;
              acStack_9c[0] = '\0';
              lStack_b8 = 0;
              uStack_98 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x68);
              puStack_a8 = &uStack_98;
              Monitor_Enter(uStack_98,acStack_9c,0);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar7 = SaveLoadHandler_GetEncryptedKey(uVar7,0);
              SaveLoadHandler_300(auStack_90,0);
              func_0x07a3c360(auStack_118,auStack_90,0x60);
              if (*(int *)(*(long *)PTR_DAT_07e80b78 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar12 = *(undefined8 *)(*(long *)(lVar5 + 0x38) + 8);
              func_0x07a3c360(auStack_90,auStack_118,0x60);
              func_0x046246ec(uVar7,uVar9,auStack_90,uVar12);
              lVar5 = 0;
              pcVar11 = acStack_9c;
              while( true ) {
                if (*pcVar11 != '\0') {
                  Monitor_Exit(*puStack_a8,0);
                }
                if (lVar5 == 0) break;
                auVar13 = func_0x0349d938(lVar5);
                if (auVar13._8_4_ != 1) {
                  func_0x0304aee4(&lStack_b8);
                  func_0x035bfffc(auVar13._0_8_);
                    /* WARNING: Subroutine does not return */
                  FUN_03044590();
                }
                plVar10 = (long *)func_0x07a3c2e0(auVar13._0_8_);
                lVar5 = *plVar10;
                lStack_b8 = lVar5;
                func_0x07a3c2f0();
                pcVar11 = pcStack_b0;
              }
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.Pay :: public static void Pay(string key, int amount, bool replay = false) { }
void Economy+Job_Pay(undefined8 param_1,undefined4 param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lStack_48;
  
  puVar2 = PTR_DAT_07e64368;
  if ((bRam0000000008308206 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e780b0);
    func_0x0349d694(PTR_DAT_07e780b8);
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e751c0);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e780c0);
    func_0x0349d694(PTR_DAT_07e780c8);
    bRam0000000008308206 = 1;
  }
  puVar4 = PTR_DAT_07e780c8;
  puVar1 = (undefined8 *)PTR_DAT_07e780c0;
  puVar3 = PTR_DAT_07e647d8;
  lStack_48 = 0;
  lVar6 = Save_92(0);
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814(lVar8);
  }
  uVar5 = Math_Max(0,param_2,0);
  if ((param_3 & 1) == 0) {
    puVar1 = (undefined8 *)puVar4;
  }
  uVar9 = *puVar1;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar3);
  }
  Economy+Job_Move(uVar5,uVar9,param_1);
  if ((lVar6 != 0) && (*(long *)(lVar6 + 0x20) != 0)) {
    uVar7 = func_0x05f7f744(*(long *)(lVar6 + 0x20),param_1,&lStack_48,
                            *(undefined8 *)PTR_DAT_07e780b0);
    if ((uVar7 & 1) == 0) {
      lVar8 = *(long *)(lVar6 + 0x20);
      lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e751c0);
      JobRecord_JobRecord(lVar6,0);
      lStack_48 = lVar6;
      if (lVar8 == 0) goto LAB_039136c4;
      func_0x05f7dbc8(lVar8,param_1,lVar6,*(undefined8 *)PTR_DAT_07e780b8);
    }
    lVar6 = lStack_48;
    if (lStack_48 != 0) {
      uVar5 = *(undefined4 *)(lStack_48 + 0x10);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = Math_Max(uVar5,param_2,0);
      *(undefined4 *)(lVar6 + 0x10) = uVar5;
      if (lStack_48 != 0) {
        *(int *)(lStack_48 + 0x14) = *(int *)(lStack_48 + 0x14) + 1;
        Save_Write(0);
        return;
      }
    }
  }
LAB_039136c4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.RepairPay :: public static int RepairPay(int index, int tier) { }
int Economy+Job_RepairPay(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_07e647d8;
  if ((bRam0000000008308203 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008308203 = 1;
  }
  puVar1 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = Economy+Job_BasePay(param_1);
  lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Math_Min(3,param_2,0);
  uVar5 = Math_Max(0,uVar4,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar7 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  uVar4 = Economy+Job_JsRound(*(double *)(lVar7 + (long)(int)uVar5 * 8 + 0x20) * (double)iVar3);
  iVar6 = Math_Max(2,uVar4,0);
  iVar3 = 3;
  if (param_2 < 4) {
    iVar3 = 0;
  }
  return iVar6 + iVar3;
}
//## Economy+Job.ReturnPenalty :: public static int ReturnPenalty(int index) { }
int Economy+Job_ReturnPenalty(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_07e6a8f8;
  if ((bRam0000000008308205 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e6a8f8);
    bRam0000000008308205 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar2 = RemoteValues_120(0);
  puVar1 = PTR_DAT_07e64368;
  if (iVar2 < 1) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_07e647d8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = Economy+Job_BasePay(param_1);
  iVar2 = Economy+Job_JsRound((double)(iVar3 * iVar2) / 100.0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  iVar3 = 5;
  if (4 < iVar2) {
    iVar3 = iVar2;
  }
  return iVar3;
}
//## Economy+Job.Set :: public static void Set(int amount) { }
void Economy+Job_Set(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_07e647d8;
  if ((bRam000000000830820a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e75348);
    bRam000000000830820a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar4 = ResourceCollector_148(0);
  puVar2 = PTR_DAT_07e75348;
  puVar1 = PTR_DAT_07e64368;
  if (lVar4 != 0) {
    lVar4 = ResourceCollector_GetResourceInCollector(lVar4,*(undefined8 *)PTR_DAT_07e75348,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar3 = Math_Max(0,param_1,0);
    if (lVar4 != 0) {
      AResource_Set(lVar4,uVar3,*(undefined8 *)puVar2,0);
      Economy+Job_Keep();
      puVar1 = PTR_DAT_07e74f00;
      uVar5 = 0;
      if ((bRam00000000083085aa & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e74ef8);
        func_0x0349d694(PTR_DAT_07e64150);
        func_0x0349d694(PTR_DAT_07e74f00);
        uVar5 = func_0x0349d694(PTR_DAT_07e7d1c8);
        bRam00000000083085aa = 1;
      }
      if (*(char *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) != '\0') {
        return;
      }
      uVar5 = Save_92(uVar5);
      if (*(int *)(*(long *)PTR_DAT_07e64150 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e64150);
      }
      uVar5 = JsonConvert_SerializeObject(uVar5,0);
      PlayerPrefs_SetString(*(undefined8 *)PTR_DAT_07e7d1c8,uVar5,0);
      PlayerPrefs_Save(0);
      if (*(int *)(*(long *)PTR_DAT_07e74ef8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar1 = PTR_DAT_07e74ef8;
      if ((bRam0000000008308017 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e74ef8);
        bRam0000000008308017 = 1;
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar1;
      }
      *(undefined1 *)(*(long *)(lVar4 + 0xb8) + 2) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.SizeFactor :: public static double SizeFactor(int parts) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Economy+Job_SizeFactor(int param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e64368;
  if ((bRam0000000008308201 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008308201 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Math_Max(0x3fe8000000000000,((double)param_1 * _UNK_015a3328) / 21.0 + _UNK_015a3570,0);
  return 0;
}
//## Economy+Job.Spend :: public static bool Spend(int amount, string where, string item = null) { }
bool Economy+Job_Spend(int param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_07e647d8;
  if ((bRam0000000008308208 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647d8);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008308208 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar2 = Economy+Job_120();
  if (param_1 <= iVar2) {
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar3 = Math_Max(0,param_1,0);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814(lVar4);
    }
    Economy+Job_Move(-iVar3,param_2,param_3);
    Save_Write(0);
  }
  return param_1 <= iVar2;
}
//## Economy+Job.StorySeen :: public static bool StorySeen(string key) { }
bool Economy+Job_StorySeen(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam000000000830820c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64688);
    func_0x0349d694(PTR_DAT_07e780d8);
    bRam000000000830820c = 1;
  }
  lVar2 = Save_92(0);
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + 0x28);
    uVar3 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e780d8,param_1,0);
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x18) == 0) {
        return false;
      }
      iVar1 = func_0x03ff8018(*(undefined8 *)(lVar2 + 0x10),uVar3,0,*(int *)(lVar2 + 0x18),
                              *(undefined8 *)
                               (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e64688 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                         0xc0) + 0x158));
      return iVar1 != -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Economy+Job.TimesRepaired :: public static int TimesRepaired(string key) { }
undefined4 Economy+Job_TimesRepaired(undefined8 param_1)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long lStack_18;
  
  if ((bRam000000000830820b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e780b0);
    bRam000000000830820b = 1;
  }
  lStack_18 = 0;
  lVar2 = Save_92(0);
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x20) == 0)) {
LAB_03913a90:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = func_0x05f7f744(*(long *)(lVar2 + 0x20),param_1,&lStack_18,*(undefined8 *)PTR_DAT_07e780b0
                         );
  if ((uVar3 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    if (lStack_18 == 0) goto LAB_03913a90;
    uVar1 = *(undefined4 *)(lStack_18 + 0x14);
  }
  return uVar1;
}
