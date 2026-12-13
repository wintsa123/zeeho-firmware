// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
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
