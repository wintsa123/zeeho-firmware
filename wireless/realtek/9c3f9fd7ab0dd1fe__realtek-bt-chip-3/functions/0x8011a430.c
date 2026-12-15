// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1dc、0x16e，返回处理结果。
// 名称：FUN_8011a430
// 地址：0x8011a430
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_8011a430(void)

{
  bool bVar1;

  bVar1 = false;
  if (*(char *)(iRam8011a454 + 0x10) != '\0') {
    bVar1 = false;
    if ((uint)*(byte *)(iRam8011a458 + 0x1dc) + (uint)*(byte *)(iRam8011a45c + 0x16e) == 1) {
      bVar1 = *(int *)(iRam8011a45c + 0x10) == 0;
    }
  }
  return bVar1;
}
