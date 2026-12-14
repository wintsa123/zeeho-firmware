// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_80118360
// 地址：0x80118360
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80118360(void)

{
  (*pcRam80118380)(*(char *)(iRam8011837c + 0x10) == '\0');
  return;
}
