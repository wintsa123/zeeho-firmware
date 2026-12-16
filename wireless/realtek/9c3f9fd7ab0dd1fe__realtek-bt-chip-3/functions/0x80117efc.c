// 功能：通过字面量 0x80117f10 指定的 0x80117d7d 调用回调，返回结果为 0。
// 名称：FUN_80117efc
// 地址：0x80117efc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80117efc(void)

{
  (*pcRam80117f10)();
  return 0;
}
