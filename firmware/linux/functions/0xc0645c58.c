// 功能：将调用转交给 __netlink_ns_capable。
// 名称：netlink_net_capable
// 地址：0xc0645c58
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_net_capable(int param_1,undefined4 param_2)

{
  __netlink_ns_capable(param_1 + 0x18,DAT_c082e2f8,param_2);
  return;
}
