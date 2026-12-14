// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_8011d8c0
// 地址：0x8011d8c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d8c0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x80);
  while (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar1 + 0x28);
    (*pcRam8011d8f0)(*puRam8011d8ec);
    iVar1 = *(int *)(param_1 + 0x80);
  }
  return;
}
