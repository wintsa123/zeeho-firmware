// 功能：功能未能确认。向 0x8012f801 写入字节，向 0x80126dc1 写入字节，通过 0x801120fc 的字面量 0x80113cc9 转交处理。
// 名称：FUN_801120b8
// 地址：0x801120b8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801120b8(void)

{
  *puRam801120ec = 0;
  *puRam801120f0 = 0xffffffff;
  *puRam801120f4 = 0;
  *(byte *)(iRam801120f8 + 0x11) = *(byte *)(iRam801120f8 + 0x11) & 0xfe;
  (*pcRam801120fc)();
  (*pcRam80112100)();
  return;
}
