// 功能：功能未能确认。读取 0x80121954 的字，比较 v1 与 1，通过 0x8011b9bc 的字面量 0x80043ad9 转交处理。
// 名称：FUN_8011b960
// 地址：0x8011b960
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b960(int param_1)

{
  uint uVar1;

  uVar1 = (*pcRam8011b9bc)(*(undefined1 *)(param_1 + 0x30));
  if ((((*(char *)(param_1 + 0x2e) == '\x01') && (*(char *)(iRam8011b9c0 + uVar1 * 8) != '\0')) &&
      (*(int *)(param_1 + 0x3c) == *piRam8011b9c4)) && (*piRam8011b9c4 != 0)) {
    (*(code *)*puRam8011b9cc)(400,4 << (uVar1 & 0x1f) & 0xffffU | (uint)*puRam8011b9c8);
  }
  return;
}
