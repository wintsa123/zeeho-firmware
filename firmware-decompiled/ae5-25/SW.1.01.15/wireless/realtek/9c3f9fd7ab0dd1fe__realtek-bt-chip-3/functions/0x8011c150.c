// 功能：功能未能确认。向 0x80120a60 写入字，通过 0x8011c174 的字面量 0x8011c001 转交处理。
// 名称：FUN_8011c150
// 地址：0x8011c150
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c150(void)

{
  *puRam8011c170 = uRam8011c16c;
  (*pcRam8011c174)();
  (*pcRam8011c178)();
  return;
}
