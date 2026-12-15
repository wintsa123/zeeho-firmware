// 功能：将调用转交给 fib6_clean_all。
// 名称：rt6_clean_tohost
// 地址：0xc06a6c48
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt6_clean_tohost(undefined4 param_1,undefined4 param_2)

{
  fib6_clean_all(param_1,0xc06a4bbd,param_2);
  return;
}
