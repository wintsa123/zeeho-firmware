// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x406。
// 名称：FUN_8011cd18
// 地址：0x8011cd18
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011cd18(void)

{
  *(undefined1 *)(iRam8011cd28 + 0x406) = 1;
  *(undefined1 *)(iRam8011cd2c + 0x14) = 0;
  return;
}
