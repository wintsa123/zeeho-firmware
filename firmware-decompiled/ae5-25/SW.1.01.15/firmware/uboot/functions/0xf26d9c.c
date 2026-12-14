// 功能：取输入低 2 位放入位 1–2，合入高半字掩码 0x60000 后整字写入 0x9c000094。
// 名称：FUN_00f26d9c
// 地址：0xf26d9c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26d9c(uint param_1)

{
  _DAT_9c000094 = (param_1 & 3 | 0x30000) << 1;
  return;
}
