// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400，返回处理结果。
// 名称：FUN_80112074
// 地址：0x80112074
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112074(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;

  iVar1 = (*pcRam801120ac)(0x400);
  if (iVar1 != 0) {
    (*pcRam801120b0)(param_1,param_3);
  }
  *puRam801120b4 = (ushort)(iVar1 != 0);
  return 0;
}
