// 功能：设置 device_ro。
// 名称：set_device_ro
// 地址：0xc05242a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_device_ro(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x164) = param_2;
  return;
}
