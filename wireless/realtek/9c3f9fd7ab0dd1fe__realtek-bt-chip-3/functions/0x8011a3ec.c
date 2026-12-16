// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xddfb，返回处理结果。
// 名称：FUN_8011a3ec
// 地址：0x8011a3ec
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_8011a3ec(ushort *param_1,int param_2)

{
  bool bVar1;

  bVar1 = *(char *)(iRam8011a418 + param_2 * 700 + 0xb7) == '\x02';
  if (bVar1) {
    *param_1 = *param_1 & 0xddfb | 2;
  }
  return bVar1;
}
