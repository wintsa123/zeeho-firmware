// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_00f3696c
// 地址：0xf3696c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3696c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return 0;
}
