// 功能：通过字面量 0x80118de8 指定的 0x80118b75 调用回调，传入 0。
// 名称：FUN_80118dd8
// 地址：0x80118dd8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80118dd8(void)

{
  (*pcRam80118de8)(0);
  return;
}
