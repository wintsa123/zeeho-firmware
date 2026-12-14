// 功能：把首参数偏移 7 所在字节的位 3 置 1，返回 0。
// 名称：FUN_80111db8
// 地址：0x80111db8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111db8(int param_1)

{
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 8;
  return 0;
}
