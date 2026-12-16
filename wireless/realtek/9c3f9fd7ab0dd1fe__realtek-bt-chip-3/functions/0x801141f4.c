// 功能：通过字面量 0x80114204 指定的 0x80050e6d 调用回调。
// 名称：FUN_801141f4
// 地址：0x801141f4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801141f4(void)

{
  (*pcRam80114204)();
  return;
}
