// 功能：提取并返回 0x9c150040 的位 0。
// 名称：FUN_00f259b0
// 地址：0xf259b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f259b0(void)

{
  return *(uint *)(DAT_00f259c0 + 0x40) & 1;
}
