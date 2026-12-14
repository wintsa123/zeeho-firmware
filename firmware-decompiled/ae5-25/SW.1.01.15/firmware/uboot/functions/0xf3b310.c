// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0xffffffff、0xfffffffb，返回处理结果。
// 名称：FUN_00f3b310
// 地址：0xf3b310
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3b310(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 0x9c) == 0) {
    return 0xffffffea;
  }
  (**(code **)(param_2 + 0x34))(param_1,0xef,param_3,0xffffffff);
  (**(code **)(param_2 + 0x10))(param_1,param_4,4);
  uVar1 = (**(code **)(param_2 + 0x38))(param_1,param_2);
  uVar2 = 0;
  if ((uVar1 & 1) != 0) {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
