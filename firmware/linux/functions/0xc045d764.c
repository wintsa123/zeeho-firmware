// 功能：将调用转交给 proc_sys_poll_notify。
// 名称：uts_proc_notify
// 地址：0xc045d764
// 组件：Linux
// 反编译器：Ghidra 12.2

void uts_proc_notify(int param_1)

{
  proc_sys_poll_notify(*(undefined4 *)(&DAT_c08185b0 + param_1 * 0x24));
  return;
}
