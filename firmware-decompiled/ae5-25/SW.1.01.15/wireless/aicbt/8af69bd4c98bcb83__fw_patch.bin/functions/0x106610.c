// 功能：功能未能确认；可见对 func_0x000817e0 的调用。
// 名称：FUN_00106610
// 地址：0x106610
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00106610(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 0;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_00106774_1);
  func_0x000817e0(4);
  return;
}
