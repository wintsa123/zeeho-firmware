// 功能：功能未能确认。读取 0x8012fb18 的字节，按 v0 是否为零选择路径，通过 0x8011c9a0 的字面量 0x8003b485 转交处理。
// 名称：FUN_8011c974
// 地址：0x8011c974
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c974(void)

{
  if ((*pbRam8011c998 & 8) == 0) {
    (*pcRam8011c9a0)();
  }
  else {
    (*pcRam8011c99c)(pbRam8011c998[0x15]);
  }
  return;
}
