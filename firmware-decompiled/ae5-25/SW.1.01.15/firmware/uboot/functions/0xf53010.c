// 功能：功能未能确认。
// 名称：FUN_00f53010
// 地址：0xf53010
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f53010(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return false;
  }
  if (*(char *)(param_1 + 0x3d) != '\0') {
    return false;
  }
  if (*(int *)(param_1 + 200) == 0) {
    return 0x3a < *(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0);
  }
  return false;
}
