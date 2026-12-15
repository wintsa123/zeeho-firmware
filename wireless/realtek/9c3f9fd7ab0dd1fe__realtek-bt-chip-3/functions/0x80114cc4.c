// 功能：通过字面量 0x80114cd8 指定的 0x80013415 调用回调，传入 0x80，返回结果为 0。
// 名称：FUN_80114cc4
// 地址：0x80114cc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114cc4(void)

{
  (*pcRam80114cd8)(0x80);
  return 0;
}
