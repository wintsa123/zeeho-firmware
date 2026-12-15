// 功能：持rtnl_lock调用__ipv6_sock_mc_close清理套接字全部IPv6组播成员的包装函数。
// 名称：ipv6_sock_mc_close
// 地址：0xc06b3bec
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_sock_mc_close(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  if (*(int *)(iVar1 + 0x50) == 0) {
    return;
  }
  rtnl_lock();
  __ipv6_sock_mc_close(param_1);
  rtnl_unlock();
  return;
}
