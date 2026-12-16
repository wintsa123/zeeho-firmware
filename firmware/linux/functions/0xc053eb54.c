// 功能：软件实现 32 位 popcount：用 0x55555555/0x33333333/0x0f0f0f0f 掩码并行累加各位，返回 1 的个数。
// 名称：__sw_hweight32
// 地址：0xc053eb54
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __sw_hweight32(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & 0x55555555);
  uVar1 = (param_1 & 0x33333333) + (param_1 >> 2 & 0x33333333);
  uVar1 = uVar1 + (uVar1 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 + (uVar1 >> 8);
  return uVar1 + (uVar1 >> 0x10) & 0xff;
}
