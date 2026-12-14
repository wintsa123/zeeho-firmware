// 功能：功能未能确认。向 0x8012fab8 写入字节，通过 0x80119dec 的字面量 0x80119d9d 转交处理。
// 名称：FUN_80119dd4
// 地址：0x80119dd4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119dd4(void)

{
  (*pcRam80119dec)();
  *puRam80119df0 = 0xff;
  return;
}
