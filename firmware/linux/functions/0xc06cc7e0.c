// 功能：退出 unix net 命名空间：调用 unix_sysctl_unregister 注销 unix sysctl 表，并删除 /proc/net/unix 条目。
// 名称：unix_net_exit
// 地址：0xc06cc7e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_net_exit(int param_1)

{
  unix_sysctl_unregister();
  remove_proc_entry("unix",*(undefined4 *)(param_1 + 0x5c));
  return;
}
