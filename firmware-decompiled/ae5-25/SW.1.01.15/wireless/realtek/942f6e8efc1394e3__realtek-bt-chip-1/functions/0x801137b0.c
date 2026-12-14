// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_801137b0
// 地址：0x801137b0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801137b0(char param_1)

{
  undefined4 uVar1;

  uVar1 = uRam801137d4;
  if (*pcRam801137d0 != param_1) {
    *pcRam801137d0 = param_1;
    (*pcRam801137d8)(0x27,uVar1);
  }
  return;
}
