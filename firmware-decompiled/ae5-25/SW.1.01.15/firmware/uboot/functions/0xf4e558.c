// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00f4e558
// 地址：0xf4e558
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4e558(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    return;
  }
  if (*(int *)(param_1 + 100) != 1) {
    return;
  }
  if ((int)((uint)*param_1 << 0x1e) < 0) {
    return;
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_00f4aa70(param_1,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x80),0);
    *param_1 = *param_1 | 2;
    return;
  }
  FUN_00f4a204(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x84));
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  if ((_DAT_00f999e0 & 0x100) != 0) {
    FUN_00f19ce4("yaffs: yaffs: Deleting empty file %d\n",*(undefined4 *)(param_1 + 0x30));
  }
  FUN_00f4c6f8(param_1);
  return;
}
