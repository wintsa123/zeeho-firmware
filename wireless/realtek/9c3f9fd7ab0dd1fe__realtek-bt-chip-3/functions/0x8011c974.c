// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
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
