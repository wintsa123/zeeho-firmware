// 功能：原地把 32 位寄存器值从大端字节序转换为 CPU 字节序。
// 名称：regmap_parse_32_be_inplace
// 地址：0xc058c610
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_parse_32_be_inplace(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  *param_1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  return;
}
