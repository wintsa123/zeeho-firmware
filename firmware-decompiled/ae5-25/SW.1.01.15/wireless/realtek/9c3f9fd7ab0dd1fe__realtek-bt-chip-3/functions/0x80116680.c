// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_80116680
// 地址：0x80116680
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116680(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != -1) {
    *puRam8011669c = 1;
    *piRam801166a0 = iVar1;
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  }
  return;
}
