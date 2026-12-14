// 功能：优先返回偏移 6 的半字低八位，半字为零时返回偏移 4 的字节。
// 名称：FUN_80119584
// 地址：0x80119584
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

ushort FUN_80119584(void)

{
  if (*(ushort *)(iRam80119594 + 6) == 0) {
    return (ushort)*(byte *)(iRam80119594 + 4);
  }
  return *(ushort *)(iRam80119594 + 6) & 0xff;
}
