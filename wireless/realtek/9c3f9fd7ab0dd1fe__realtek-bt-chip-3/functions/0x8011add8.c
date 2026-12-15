// 功能：内部函数：设置、写入或发送数据；根据条件分支处理。
// 名称：FUN_8011add8
// 地址：0x8011add8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011add8(void)

{
  code *pcVar1;

  pcVar1 = pcRam8011adfc;
  if (*pcRam8011adf8 != *(char *)(iRam8011adf4 + 2)) {
    *pcRam8011adf8 = *(char *)(iRam8011adf4 + 2);
    (*pcVar1)();
  }
  return;
}
