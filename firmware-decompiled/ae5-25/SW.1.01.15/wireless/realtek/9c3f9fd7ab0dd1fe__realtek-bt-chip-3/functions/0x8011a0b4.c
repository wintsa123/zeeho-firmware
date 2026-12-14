// 功能：功能未能确认。写入 v0+0x10 指向的半字，比较 v0 与 4。
// 名称：FUN_8011a0b4
// 地址：0x8011a0b4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a0b4(int param_1)

{
  if (3 < param_1 - 4U) {
    param_1 = 7;
  }
  *(short *)(iRam8011a0c4 + 0x10) = (short)param_1;
  return;
}
