// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_8011a8cc
// 地址：0x8011a8cc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a8cc(undefined1 *param_1)

{
  int iVar1;

  (*pcRam8011a8f0)();
  iVar1 = iRam8011a8f4;
  *(undefined1 *)(iRam8011a8f4 + 0x3e) = *param_1;
  *(undefined1 *)(iVar1 + 0x44) = param_1[9];
  return;
}
