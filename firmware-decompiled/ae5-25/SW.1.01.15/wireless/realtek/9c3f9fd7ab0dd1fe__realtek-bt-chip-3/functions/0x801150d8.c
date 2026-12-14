// 功能：功能未能确认。读写 0xb6001134 的半字，比较 v0 与 40，通过 0x80115118 的字面量 0x800460b1 转交处理。
// 名称：FUN_801150d8
// 地址：0x801150d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801150d8(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *puRam80115114 = *puRam80115114 & 0xff00 | *puRam80115114 & 0xfc | 3;
  }
  (*pcRam80115118)();
  return;
}
