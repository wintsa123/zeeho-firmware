// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_80115750
// 地址：0x80115750
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115750(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*pcRam80115768)(param_3);
  *(undefined1 *)(iRam8011576c + 1) = 2;
  return 1;
}
