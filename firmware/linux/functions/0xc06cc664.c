// 功能：退出 IGMP net 命名空间：删除 /proc/net/igmp 的 "mcfilter" 条目及名称指针 DAT_c0787a20 指向的名称条目，若 net+0x15c 的 igmp 控制套接字存在则 sock_release 其 sk_socket。
// 名称：igmp_net_exit
// 地址：0xc06cc664
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp_net_exit(int param_1)

{
  remove_proc_entry("mcfilter",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry(&DAT_c0787a20,*(undefined4 *)(param_1 + 0x5c));
  if (*(int *)(param_1 + 0x15c) == 0) {
    return;
  }
  sock_release(*(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x184));
  return;
}
