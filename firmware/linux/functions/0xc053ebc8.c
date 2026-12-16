// 功能：软件实现 64 位 popcount：分别对高低 32 位用 32 位掩码算法统计，再将两部分结果相加。
// 名称：__sw_hweight64
// 地址：0xc053ebc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __sw_hweight64(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  param_2 = param_2 - (param_2 >> 1 & 0x55555555);
  param_1 = param_1 - (param_1 >> 1 & 0x55555555);
  uVar2 = (param_2 & 0x33333333) + (param_2 >> 2 & 0x33333333);
  uVar1 = (param_1 & 0x33333333) + (param_1 >> 2 & 0x33333333);
  uVar2 = uVar2 + (uVar2 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 + (uVar1 >> 4) & 0xf0f0f0f;
  uVar2 = uVar2 + (uVar2 >> 8);
  uVar1 = uVar1 + (uVar1 >> 8);
  return (uVar2 + (uVar2 >> 0x10) & 0xff) + (uVar1 + (uVar1 >> 0x10) & 0xff);
}
