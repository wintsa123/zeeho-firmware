// 功能：销毁 IPv6 inetpeer 缓存树：取 net+0x32c 的 inetpeer 根指针并清零，inetpeer_invalidate_tree 使全部 peer 节点失效，再 kfree 释放根结构。
// 名称：ipv6_inetpeer_exit
// 地址：0xc06cc8dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_inetpeer_exit(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x32c);
  *(undefined4 *)(param_1 + 0x32c) = 0;
  inetpeer_invalidate_tree(uVar1);
  kfree(uVar1);
  return;
}
