// 功能：以第一处状态的最低位作为结果最高位。其余七位默认全为 1，另一个标志启用时由偏移 0x11 的低七位提供。
// 名称：FUN_801129dc
// 地址：0x801129dc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

byte FUN_801129dc(void)

{
  byte bVar1;
  byte bVar2;

  bVar2 = *(char *)(iRam801129fc + 9) << 7;
  bVar1 = bVar2 | 0x7f;
  if (*(char *)(iRam80112a00 + 0x10) != '\0') {
    bVar1 = *(byte *)(iRam80112a00 + 0x11) & 0x7f | bVar2;
  }
  return bVar1;
}
