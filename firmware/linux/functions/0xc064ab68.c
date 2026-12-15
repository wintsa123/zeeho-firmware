// 功能：将调用转交给 netlink_has_listeners。
// 名称：nfnetlink_has_listeners
// 地址：0xc064ab68
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnetlink_has_listeners(int param_1)

{
  netlink_has_listeners(*(undefined4 *)(param_1 + 0x6ac));
  return;
}
