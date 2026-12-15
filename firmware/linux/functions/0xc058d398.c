// 功能：将 param_2 << (param_3 & 0xff) 写入 *param_1。
// 名称：regmap_format_32_native
// 地址：0xc058d398
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_32_native(int *param_1,int param_2,uint param_3)

{
  *param_1 = param_2 << (param_3 & 0xff);
  return;
}
