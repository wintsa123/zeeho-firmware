// 功能：通过字面量 0x801146d4 指定的 0x80013fc9 调用回调，传入 0x290,3。
// 名称：FUN_801146c0
// 地址：0x801146c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801146c0(void)

{
  (*pcRam801146d4)(0x290,3);
  return;
}
