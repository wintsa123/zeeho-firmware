// 功能：通过字面量 0x8011d000 指定的 0x8011ce91 调用回调。
// 名称：FUN_8011cfe0
// 地址：0x8011cfe0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011cfe0(void)

{
  (*pcRam8011d000)();
  return;
}
