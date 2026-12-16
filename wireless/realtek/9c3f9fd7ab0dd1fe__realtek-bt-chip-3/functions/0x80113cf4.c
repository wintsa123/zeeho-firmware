// 功能：清零字面量 0x80113d00 所指单元并返回 0。
// 名称：FUN_80113cf4
// 地址：0x80113cf4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113cf4(void)

{
  *puRam80113d00 = 0;
  return 0;
}
