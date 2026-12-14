// 功能：通过字面量 0x8011343c 指定的 0x800136d5 调用回调，传入 0。
// 名称：FUN_8011342c
// 地址：0x8011342c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011342c(void)

{
  (*pcRam8011343c)(0);
  return;
}
