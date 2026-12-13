// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00f3ace0
// 地址：0xf3ace0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3ace0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 0x1a4);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  (**(code **)(param_2 + 0x34))(param_1,0x80,*(undefined4 *)(param_1 + 0x14),param_3,param_4);
  (**(code **)(param_2 + 0x10))(param_1,uVar3,uVar2);
  (**(code **)(param_2 + 0x34))(param_1,0x10,0xffffffff,0xffffffff);
  uVar1 = (**(code **)(param_2 + 0x38))(param_1,param_2);
  uVar2 = 0;
  if ((uVar1 & 1) != 0) {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
