// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f3b374
// 地址：0xf3b374
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3b374(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  uint uVar1;
  undefined4 unaff_r4;
  int iVar2;
  undefined4 unaff_lr;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0xa4);
  uVar3 = param_3;
  if ((*(uint *)(iVar2 + 0x58) & 0x40000000) == 0) {
    *(uint *)(iVar2 + 0x58) = *(uint *)(iVar2 + 0x58) | 0x40000000;
    (**(code **)(iVar2 + 0x40))();
  }
  if (*(int *)(iVar2 + 0x210) == 0) {
    iVar2 = (**(code **)(iVar2 + 0x20))
                      (param_1,*(code **)(iVar2 + 0x20),param_3,param_4,param_5,param_2,uVar3);
    return iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xa4);
  uVar1 = FUN_00f592d0(param_3,param_4,*(int *)(iVar2 + 0x68) + -1,param_4,unaff_r4,unaff_lr);
  uVar1 = (int)(uint)*(byte *)(*(int *)(iVar2 + 0x210) + ((int)uVar1 >> 3)) >> (uVar1 & 6) & 3;
  if (uVar1 == 0) {
    return 0;
  }
  if (uVar1 != 2) {
    return 1;
  }
  iVar2 = 1 - param_6;
  if (1 < param_6) {
    iVar2 = 0;
  }
  return iVar2;
}
