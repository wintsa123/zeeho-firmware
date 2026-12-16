// 功能：将 *param_1 << 8 | *param_1 >> 8 写入 *param_1。
// 名称：regmap_parse_16_be_inplace
// 地址：0xc058c628
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_parse_16_be_inplace(ushort *param_1)

{
  *param_1 = *param_1 << 8 | *param_1 >> 8;
  return;
}
