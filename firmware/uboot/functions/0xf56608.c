// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58000、FUN_00f55bd4、FUN_00f55c00，操作全局量 LAB_00f566e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f56608
// 地址：0xf56608
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f56608(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = *(uint *)(param_1 + 0x10);
  uVar2 = uVar4 + param_3 * 8;
  bVar5 = uVar2 < uVar4;
  *(uint *)(param_1 + 0x10) = uVar2;
  if (bVar5) {
    uVar2 = *(uint *)(param_1 + 0x14);
  }
  uVar4 = (uVar4 & 0x1ff) >> 3;
  if (bVar5) {
    *(uint *)(param_1 + 0x14) = uVar2 + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  iVar3 = param_2;
  if (uVar4 != 0) {
    uVar2 = 0x40 - uVar4;
    iVar1 = param_1 + uVar4 + 0x18;
    if (param_3 < uVar2) goto LAB_00f566e4;
    iVar3 = param_2 + uVar2;
    param_3 = param_3 - uVar2;
    FUN_00f58000(iVar1,param_2,uVar2);
    FUN_00f55bd4(param_1 + 0x18,0x10);
    FUN_00f55c00(param_1,param_1 + 0x18);
  }
  iVar1 = param_1 + 0x18;
  for (uVar2 = param_3; 0x3f < uVar2; uVar2 = uVar2 - 0x40) {
    FUN_00f58000(iVar1,(iVar3 + param_3) - uVar2,0x40);
    FUN_00f55bd4(iVar1,0x10);
    FUN_00f55c00(param_1,iVar1);
  }
  param_2 = iVar3 + (param_3 & 0xffffffc0);
  param_3 = param_3 & 0x3f;
LAB_00f566e4:
  FUN_00f58000(iVar1,param_2,param_3,param_4);
  return;
}
