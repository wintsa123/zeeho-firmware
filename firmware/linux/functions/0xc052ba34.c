// 功能：32 位字节序翻转辅助例程：返回按字节反转后的 32 位值。
// 名称：__bswapsi2
// 地址：0xc052ba34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __bswapsi2(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}
