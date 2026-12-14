// 功能：通过字面量 0x8011a42c 指定的 0x80013445 调用回调，传入 0。
// 名称：FUN_8011a41c
// 地址：0x8011a41c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a41c(void)

{
  (*pcRam8011a42c)(0);
  return;
}
