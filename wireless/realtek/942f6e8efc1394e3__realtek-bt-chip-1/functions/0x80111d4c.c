// 功能：将 0x80111d58 字面量指向的存储单元清零，并在返回延迟槽中置返回值为 0。
// 名称：FUN_80111d4c
// 地址：0x80111d4c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111d4c(void)

{
  *puRam80111d58 = 0;
  return 0;
}
