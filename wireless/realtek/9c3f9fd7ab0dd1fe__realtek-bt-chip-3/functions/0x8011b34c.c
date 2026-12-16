// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_8011b34c
// 地址：0x8011b34c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_8011b34c(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (*pcRam8011b374)(0xf0);
  uVar2 = (*pcRam8011b378)(2);
  return (uVar2 & uVar1) != 0;
}
