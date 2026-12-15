// 功能：通过字面量 0x8011a91c 指定的 0x80119ba1 调用回调。
// 名称：FUN_8011a90c
// 地址：0x8011a90c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a90c(void)

{
  (*pcRam8011a91c)();
  return;
}
