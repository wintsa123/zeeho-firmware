// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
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
