// 功能：将调用转交给 nlmsg_notify。
// 名称：rtmsg_ifinfo_send
// 地址：0xc063622c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtmsg_ifinfo_send(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  nlmsg_notify(0,param_1,0,1,0,param_3);
  return;
}
