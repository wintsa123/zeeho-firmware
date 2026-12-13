// 功能：功能未能确认；检查条件 param_4 != 0。
// 名称：FUN_00f3bf60
// 地址：0xf3bf60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3bf60(int param_1,int param_2,undefined4 param_3,int param_4)

{
  (**(code **)(param_2 + 0x10))(param_1,param_3,*(undefined4 *)(param_1 + 0x14));
  if (param_4 != 0) {
    (**(code **)(param_2 + 0x10))
              (param_1,*(undefined4 *)(param_2 + 0x1a4),*(undefined4 *)(param_1 + 0x18));
  }
  return 0;
}
