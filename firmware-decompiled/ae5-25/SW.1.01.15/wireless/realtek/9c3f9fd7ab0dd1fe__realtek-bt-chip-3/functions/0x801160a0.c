// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_801160a0
// 地址：0x801160a0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801160a0(void)

{
  int iVar1;

  iVar1 = (*pcRam801160bc)();
  if (iVar1 == 0) {
    *puRam801160c4 = *(undefined2 *)(*piRam801160c0 + 0x18);
  }
  return;
}
