// 功能：功能未能确认。向 0xb60010e8 写入半字，通过 0x801143a0 的字面量 0x80059b99 转交处理。
// 名称：FUN_8011437c
// 地址：0x8011437c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011437c(void)

{
  *puRam8011439c = *puRam80114398;
  (*pcRam801143a0)(0);
  return;
}
