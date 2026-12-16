// 功能：通过字面量 0x80118394 指定的 0x80118361 调用回调。
// 名称：FUN_80118384
// 地址：0x80118384
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80118384(void)

{
  (*pcRam80118394)();
  return;
}
