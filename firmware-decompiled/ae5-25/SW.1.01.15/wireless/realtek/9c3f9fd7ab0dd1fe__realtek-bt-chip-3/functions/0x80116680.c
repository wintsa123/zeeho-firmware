// 功能：功能未能确认；可见将 1 写入 *DAT_8011669c 的操作。
// 名称：FUN_80116680
// 地址：0x80116680
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116680(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != -1) {
    *DAT_8011669c = 1;
    *DAT_801166a0 = iVar1;
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  }
  return;
}
