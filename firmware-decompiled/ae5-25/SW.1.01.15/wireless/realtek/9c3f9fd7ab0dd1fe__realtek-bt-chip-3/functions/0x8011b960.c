// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011b960
// 地址：0x8011b960
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b960(int param_1)

{
  uint uVar1;

  uVar1 = (*DAT_8011b9bc)(*(undefined1 *)(param_1 + 0x30));
  if ((((*(char *)(param_1 + 0x2e) == '\x01') && (*(char *)(DAT_8011b9c0 + uVar1 * 8) != '\0')) &&
      (*(int *)(param_1 + 0x3c) == *DAT_8011b9c4)) && (*DAT_8011b9c4 != 0)) {
    (*(code *)*DAT_8011b9cc)(400,4 << (uVar1 & 0x1f) & 0xffffU | (uint)*DAT_8011b9c8);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
