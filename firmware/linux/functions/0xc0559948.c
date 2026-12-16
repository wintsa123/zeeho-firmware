// 功能：将调用转交给 show_state_filter。
// 名称：sysrq_handle_showstate_blocked
// 地址：0xc0559948
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_showstate_blocked(void)

{
  show_state_filter(2);
  return;
}
