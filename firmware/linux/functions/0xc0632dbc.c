// 功能：将调用转交给 nla_parse。
// 名称：rtnl_nla_parse_ifla
// 地址：0xc0632dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_nla_parse_ifla(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  nla_parse(param_1,0x2b,param_2,param_3,&DAT_c06f87e4);
  return;
}
