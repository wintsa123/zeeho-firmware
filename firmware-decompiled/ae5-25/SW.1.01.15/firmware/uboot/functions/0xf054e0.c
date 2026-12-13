// 功能：功能未能确认。
// 名称：FUN_00f054e0
// 地址：0xf054e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f054e0(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 & 0xfffffffc) = param_2;
  return 1;
}
