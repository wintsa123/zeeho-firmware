// 功能：退出 nfnetlink_log net 命名空间：删除 /proc/net/nfnetlink_log 条目，并调用 nf_log_unset(net, &DAT_c0801a1c) 取消注册 nfnetlink 日志器。
// 名称：nfnl_log_net_exit
// 地址：0xc06cc48c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnl_log_net_exit(int param_1)

{
  remove_proc_entry("nfnetlink_log",*(undefined4 *)(param_1 + 0x460));
  nf_log_unset(param_1,&DAT_c0801a1c);
  return;
}
