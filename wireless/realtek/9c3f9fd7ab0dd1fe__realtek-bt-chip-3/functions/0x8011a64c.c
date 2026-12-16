// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_8011a64c
// 地址：0x8011a64c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a64c(uint *param_1)

{
  *(byte *)(iRam8011a66c + 1) =
       (byte)(((*param_1 & 0x7fffffff) >> 0xe & 1) << 1) | *(byte *)(iRam8011a66c + 1) & 0xfd;
  return;
}
