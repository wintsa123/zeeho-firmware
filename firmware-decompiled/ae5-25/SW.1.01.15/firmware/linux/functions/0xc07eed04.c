// 功能：初始化网络命名空间中 13 个 iptables 表的链表头，使其为空链表。
// 名称：xt_net_init
// 地址：0xc07eed04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_net_init(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0x640;
  do {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    iVar1 = iVar1 + 8;
  } while (iVar1 != param_1 + 0x6a8);
  return 0;
}
