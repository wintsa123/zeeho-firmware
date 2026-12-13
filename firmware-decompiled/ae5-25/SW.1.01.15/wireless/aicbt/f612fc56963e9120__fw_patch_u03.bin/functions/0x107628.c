// 功能：功能未能确认；可见对 func_0x00081830 的调用。
// 名称：FUN_00107628
// 地址：0x107628
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107628(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 0;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_0010778c_1);
  func_0x00081830(4);
  return;
}
