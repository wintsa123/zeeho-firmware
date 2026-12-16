// 功能：把 32 位大端数据解析为 CPU 字节序的寄存器值。
// 名称：regmap_parse_32_be
// 地址：0xc058c618
// 组件：Linux
// 反编译器：Ghidra 12.2

uint regmap_parse_32_be(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
