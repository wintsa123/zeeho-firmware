// 功能：功能未能确认；可见对 func_0x00080e6c 的调用。
// 名称：FUN_00106630
// 地址：0x106630
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00106630(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)*param_1)(param_1 + 2,param_2,&LAB_00106774_1);
  func_0x00080e6c(4);
  return;
}
