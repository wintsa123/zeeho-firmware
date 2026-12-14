// 功能：通过字面量 0x8011a908 指定的 0x80119aed 调用回调。
// 名称：FUN_8011a8f8
// 地址：0x8011a8f8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a8f8(void)

{
  (*pcRam8011a908)();
  return;
}
