// 功能：将调用转交给 netlink_set_err。
// 名称：rtnl_set_sk_err
// 地址：0xc0632c10
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_set_sk_err(int param_1,undefined4 param_2,undefined4 param_3)

{
  netlink_set_err(*(undefined4 *)(param_1 + 0x98),0,param_2,param_3);
  return;
}
