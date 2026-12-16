// 功能：将调用转交给 is_path_reachable。
// 名称：path_is_under
// 地址：0xc04a78a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void path_is_under(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  is_path_reachable(*param_1 + -0x10,param_1[1],param_2,*param_1,param_4);
  return;
}
