// 功能：返回表达式 **(int **)(param_1 + 0x140) != 0 的值。
// 名称：ean_get_alt
// 地址：0xc05da204
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ean_get_alt(int param_1)

{
  return **(int **)(param_1 + 0x140) != 0;
}
