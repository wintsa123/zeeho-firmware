// 功能：功能未能确认；可见对 nf_unregister_queue_handler、remove_proc_entry 的调用。
// 名称：nfnl_queue_net_exit
// 地址：0xc06cc470
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnl_queue_net_exit(int param_1)

{
  nf_unregister_queue_handler();
  remove_proc_entry("nfnetlink_queue",*(undefined4 *)(param_1 + 0x460));
  return;
}
