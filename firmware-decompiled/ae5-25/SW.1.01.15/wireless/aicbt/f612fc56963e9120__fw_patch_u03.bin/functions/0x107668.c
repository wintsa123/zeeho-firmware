// 功能：功能未能确认；可见将 2 写入 param_1 偏移 3 处的操作。
// 名称：FUN_00107668
// 地址：0x107668
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107668(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 3) = 2;
  (**(code **)*param_1)(param_1[1],param_2,&LAB_0010778c_1);
  return;
}
