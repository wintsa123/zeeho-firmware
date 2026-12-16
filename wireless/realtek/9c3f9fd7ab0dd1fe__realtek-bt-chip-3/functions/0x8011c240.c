// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x408。
// 名称：FUN_8011c240
// 地址：0x8011c240
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c240(void)

{
  if ((*pbRam8011c264 & 0x20) != 0) {
    *(byte *)(iRam8011c268 + 0x408) = pbRam8011c264[0x17];
  }
  (*(code *)*puRam8011c26c)();
  return;
}
