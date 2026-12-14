// 功能：功能未能确认。读取 0xb000adc0 的字，写入 a0+0x0 指向的字。
// 名称：FUN_8011c000
// 地址：0x8011c000
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c000(void)

{
  uint uVar1;

  uVar1 = *puRam8011c040;
  *puRam8011c040 = (uVar1 >> 8 & 0xcf | 0x20) << 8 | uVar1 & 0xffff0000 | uVar1 & 0xcf | 0x20;
  return;
}
