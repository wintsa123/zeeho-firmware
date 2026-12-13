// 功能：功能未能确认；可见将 3 写入 param_1 偏移 3 处的操作。
// 名称：FUN_00107680
// 地址：0x107680
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107680(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 3;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_0010778c_1);
  return;
}
