// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x200，返回处理结果。
// 名称：FUN_8011aa96
// 地址：0x8011aa96
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011aa96(void)

{
  (*pcRam8011aac8)(2);
  (*pcRam8011aacc)(0x200);
  return 0;
}
