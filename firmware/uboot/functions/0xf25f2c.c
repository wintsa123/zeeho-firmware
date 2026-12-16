// 功能：将输入低 1 位写入 0x9c150098 的位 2，保留同字其余位。
// 名称：FUN_00f25f2c
// 地址：0xf25f2c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25f2c(uint param_1)

{
  *(uint *)(DAT_00f25f40 + 0x98) = *(uint *)(DAT_00f25f40 + 0x98) & 0xfffffffb | (param_1 & 1) << 2;
  return;
}
