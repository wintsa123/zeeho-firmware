// 功能：提取并返回 0x9c150040 的位 8。
// 名称：FUN_00f259d8
// 地址：0xf259d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f259d8(void)

{
  return (*(uint *)(DAT_00f259e8 + 0x40) & 0x1ff) >> 8;
}
