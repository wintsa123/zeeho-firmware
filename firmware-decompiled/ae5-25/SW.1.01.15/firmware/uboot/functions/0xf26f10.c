// 功能：取输入低 3 位放入位 4–6，合入高半字掩码 0x700000 后整字写入 0x9c0001ac。
// 名称：FUN_00f26f10
// 地址：0xf26f10
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26f10(uint param_1)

{
  _DAT_9c0001ac = (param_1 & 7 | 0x70000) << 4;
  return;
}
