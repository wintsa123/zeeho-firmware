// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1010101，返回处理结果。
// 名称：FUN_8011d208
// 地址：0x8011d208
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011d208(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & uRam8011d238);
  uVar1 = (param_1 & uRam8011d23c) + (param_1 >> 2 & uRam8011d23c);
  return (uRam8011d240 & (uVar1 >> 4) + uVar1) * 0x1010101 >> 0x18;
}
