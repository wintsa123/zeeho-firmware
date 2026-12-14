// 功能：取输入低 1 位放入位 6，合入高半字掩码 0x400000 后整字写入 0x9c00021c。
// 名称：FUN_00f271f4
// 地址：0xf271f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f271f4(uint param_1)

{
  _DAT_9c00021c = (param_1 & 1 | 0x10000) << 6;
  return;
}
