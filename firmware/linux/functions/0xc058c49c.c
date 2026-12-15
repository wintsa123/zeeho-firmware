// 功能：将 (short)(param_2 << (param_3 & 0xff)) 写入 *param_1。
// 名称：regmap_format_16_le
// 地址：0xc058c49c
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_16_le(undefined2 *param_1,int param_2,uint param_3)

{
  *param_1 = (short)(param_2 << (param_3 & 0xff));
  return;
}
