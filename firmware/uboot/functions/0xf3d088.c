// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f3cd38、FUN_00f592d0、CARRY4、FUN_00f3b84c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f3d088
// 地址：0xf3d088
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3d088(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 local_6c;
  undefined1 local_6b;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  uint local_54;
  undefined4 local_50;
  undefined1 *local_4c;

  iVar7 = *(int *)(param_1 + 0xa4);
  local_6c = 0;
  local_6b = 0;
  iVar6 = (*(uint *)(iVar7 + 0x5c) ^ 0x80000) << 0xc;
  if (iVar6 < 0) {
    FUN_00f57fa0(&local_68,0,0x48);
    local_58 = 1 << (*(uint *)(iVar7 + 100) & 0xff);
    local_54 = local_58 >> 0x1f;
    local_68 = param_1;
    local_60 = param_3;
    local_5c = param_4;
    FUN_00f3cd38(param_1,&local_68,0);
  }
  uVar9 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar7 + 0x68));
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar4 = *(int *)(iVar7 + 0x210);
  if (iVar4 != 0) {
    iVar3 = (int)(uint)uVar9 >> 2;
    uVar2 = (uint)*(byte *)(iVar4 + iVar3) | 1 << (((uint)uVar9 & 3) << 1);
    *(char *)(iVar4 + iVar3) = (char)uVar2;
  }
  if (iVar6 < 0) {
    local_64 = 2;
    *(undefined4 *)(iVar7 + 0x1a0) = 2;
    local_50 = 0;
    local_4c = &local_6c;
    local_54 = *(uint *)(iVar7 + 0x94);
    if ((*(uint *)(iVar7 + 0x58) & 2) == 0) {
      local_64 = 1;
    }
    else {
      local_54 = local_54 & 0xfffffffe;
    }
    local_68 = 0;
    uVar2 = param_3;
    iVar4 = param_4;
    if ((*(uint *)(iVar7 + 0x5c) & 0x10000) != 0) {
      uVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14);
      uVar2 = param_3 + uVar5;
      iVar4 = param_4 + (uint)CARRY4(param_3,uVar5);
    }
    iVar3 = 0;
    iVar6 = 0;
    local_5c = local_64;
    while( true ) {
      iVar1 = FUN_00f3b84c(param_1,iVar3,uVar2,iVar4,&local_68);
      if (iVar6 == 0) {
        iVar6 = iVar1;
      }
      bVar8 = CARRY4(uVar2,*(uint *)(param_1 + 0x14));
      uVar2 = uVar2 + *(uint *)(param_1 + 0x14);
      iVar4 = iVar4 + (uint)bVar8;
      if (((*(uint *)(iVar7 + 0x5c) & 0x8000) == 0) || (iVar3 != 0)) break;
      iVar3 = 1;
    }
    FUN_00f3a1d8(param_1);
    uVar2 = extraout_r1;
  }
  else {
    iVar6 = 0;
  }
  iVar4 = iVar6;
  if (((*(uint *)(iVar7 + 0x5c) & 0x20000) != 0) &&
     (iVar4 = FUN_00f38d24(param_1,uVar2,param_3,param_4), iVar6 != 0)) {
    return iVar6;
  }
  if (iVar4 == 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  }
  return iVar4;
}
