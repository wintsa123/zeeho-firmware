// 功能：将调用转交给 cn_netlink_send_mult。
// 名称：cn_netlink_send
// 地址：0xc058227c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cn_netlink_send(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  cn_netlink_send_mult(param_1,*(undefined2 *)(param_1 + 0x10),param_2,param_3,param_4);
  return;
}
