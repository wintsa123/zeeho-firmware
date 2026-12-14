// 功能：退出 nf_log net 命名空间：注销 net+0x49c 的 nf_log sysctl 表并 remove_proc_entry("nf_log", net+0x460) 删除日志 proc 条目。
// 名称：nf_log_net_exit
// 地址：0xc06cc410
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_log_net_exit(int param_1)

{
  unregister_net_sysctl_table(*(undefined4 *)(param_1 + 0x49c));
  remove_proc_entry("nf_log",*(undefined4 *)(param_1 + 0x460));
  return;
}
