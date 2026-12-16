// 功能：将调用转交给 regmap_exit。
// 名称：devm_regmap_release
// 地址：0xc058c7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_regmap_release(undefined4 param_1,undefined4 *param_2)

{
  regmap_exit(*param_2);
  return;
}
