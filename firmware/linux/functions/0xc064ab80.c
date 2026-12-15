// 功能：将调用转交给 netlink_set_err。
// 名称：nfnetlink_set_err
// 地址：0xc064ab80
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnetlink_set_err(int param_1)

{
  netlink_set_err(*(undefined4 *)(param_1 + 0x6ac));
  return;
}
