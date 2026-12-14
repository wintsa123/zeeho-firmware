// 功能：提取并返回 0x9c150040 的位 4。
// 名称：FUN_00f259c4
// 地址：0xf259c4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f259c4(void)

{
  return (*(uint *)(DAT_00f259d4 + 0x40) & 0x1f) >> 4;
}
