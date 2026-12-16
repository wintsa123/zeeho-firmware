// 功能：通过字面量 0x80113de8 指定的 0x8011bed9 调用回调。
// 名称：FUN_80113dd8
// 地址：0x80113dd8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113dd8(void)

{
  (*pcRam80113de8)();
  return;
}
