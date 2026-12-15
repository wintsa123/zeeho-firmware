// 功能：SysRq-e 处理：向所有任务发送 SIGTERM 并更新 sysrq 状态计数为 10
// 名称：sysrq_handle_term
// 地址：0xc0559a28
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_term(void)

{
  send_sig_all(0xf);
  DAT_c080a5e8 = 10;
  return;
}
