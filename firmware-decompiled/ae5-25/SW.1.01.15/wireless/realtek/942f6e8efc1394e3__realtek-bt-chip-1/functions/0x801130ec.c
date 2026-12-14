// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_801130ec
// 地址：0x801130ec
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_801130ec(undefined2 param_1,short param_2)

{
  int iVar1;
  short asStack_10 [4];

  iVar1 = (*pcRam8011311c)(param_1,asStack_10);
  return iVar1 == 0 && param_2 == asStack_10[0];
}
