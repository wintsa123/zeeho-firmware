// 功能：销毁 IPv4 inetpeer 缓存树：取 net+0x160 的 inetpeer 根指针并清零，调用 inetpeer_invalidate_tree 使树中所有 peer 条目失效，再 kfree 释放根结构。
// 名称：ipv4_inetpeer_exit
// 地址：0xc06cc4b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_inetpeer_exit(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x160) = 0;
  inetpeer_invalidate_tree(uVar1);
  kfree(uVar1);
  return;
}
