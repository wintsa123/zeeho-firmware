// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffff0000。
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
