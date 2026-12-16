// 功能：将调用转交给 ip6_pol_route。
// 名称：ip6_pol_route_output
// 地址：0xc06a56d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_pol_route_output
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  ip6_pol_route(param_1,param_2,*param_3,param_3,param_4);
  return;
}
