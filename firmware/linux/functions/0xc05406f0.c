// 功能：将调用转交给 gen_pool_destroy。
// 名称：devm_gen_pool_release
// 地址：0xc05406f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_gen_pool_release(undefined4 param_1,undefined4 *param_2)

{
  gen_pool_destroy(*param_2);
  return;
}
