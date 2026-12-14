// 功能：提取并返回 0x9c150040 的位 12。
// 名称：FUN_00f259ec
// 地址：0xf259ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f259ec(void)

{
  return (*(uint *)(DAT_00f259fc + 0x40) & 0x1fff) >> 0xc;
}
