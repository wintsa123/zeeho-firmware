// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_801197ac
// 地址：0x801197ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801197ac(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;

  pcVar1 = pcRam801197d4;
  iVar2 = (*pcRam801197d4)(2);
  if ((iVar2 != 0) && (iVar2 = (*pcVar1)(1), iVar2 != 0)) {
    (*pcRam801197d8)(param_1);
  }
  return;
}
