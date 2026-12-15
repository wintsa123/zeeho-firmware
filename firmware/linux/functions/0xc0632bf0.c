// 功能：将调用转交给 nlmsg_notify。
// 名称：rtnl_notify
// 地址：0xc0632bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_notify(undefined4 param_1,int param_2)

{
  nlmsg_notify(*(undefined4 *)(param_2 + 0x98),param_1);
  return;
}
