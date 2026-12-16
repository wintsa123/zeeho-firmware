// 功能：取输入低 1 位放入位 4，合入高半字掩码 0x100000 后整字写入 0x9c000094。
// 名称：FUN_00f26df4
// 地址：0xf26df4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26df4(uint param_1)

{
  _DAT_9c000094 = (param_1 & 1 | 0x10000) << 4;
  return;
}
