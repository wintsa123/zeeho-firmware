// 功能：通过字面量 0x80111fcc 指定的 0x80013ec5 调用回调。
// 名称：FUN_80111fbc
// 地址：0x80111fbc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80111fbc(void)

{
  (*pcRam80111fcc)();
  return;
}
