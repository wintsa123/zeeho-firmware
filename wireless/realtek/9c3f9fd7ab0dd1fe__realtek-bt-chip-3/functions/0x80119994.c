// 功能：通过字面量 0x801199a4 指定的 0x80013471 调用回调。
// 名称：FUN_80119994
// 地址：0x80119994
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119994(void)

{
  (*pcRam801199a4)();
  return;
}
