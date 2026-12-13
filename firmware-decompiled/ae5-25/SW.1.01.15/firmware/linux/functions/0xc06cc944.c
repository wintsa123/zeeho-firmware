// 功能：功能未能确认；可见对 remove_proc_entry 的调用。
// 名称：igmp6_proc_exit
// 地址：0xc06cc944
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_proc_exit(int param_1)

{
  remove_proc_entry("mcfilter6",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry("igmp6",*(undefined4 *)(param_1 + 0x5c));
  return;
}
