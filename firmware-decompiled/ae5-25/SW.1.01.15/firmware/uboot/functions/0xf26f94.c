// 功能：取输入低 2 位放入位 10–11，合入高半字掩码 0xc000000 后整字写入 0x9c0001b0。
// 名称：FUN_00f26f94
// 地址：0xf26f94
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26f94(uint param_1)

{
  _DAT_9c0001b0 = (param_1 & 3 | 0x30000) << 10;
  return;
}
