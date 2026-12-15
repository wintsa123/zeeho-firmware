// 功能：将调用转交给 ip6_find_1stfragopt。
// 名称：xfrm6_find_1stfragopt
// 地址：0xc06bb95c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_find_1stfragopt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ip6_find_1stfragopt(param_2,param_3);
  return;
}
