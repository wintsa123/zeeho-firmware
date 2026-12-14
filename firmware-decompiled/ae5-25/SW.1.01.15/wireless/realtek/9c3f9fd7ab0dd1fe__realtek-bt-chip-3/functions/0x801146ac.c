// 功能：通过字面量 0x801146bc 指定的 0x800764d5 调用回调。
// 名称：FUN_801146ac
// 地址：0x801146ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801146ac(void)

{
  (*pcRam801146bc)();
  return;
}
