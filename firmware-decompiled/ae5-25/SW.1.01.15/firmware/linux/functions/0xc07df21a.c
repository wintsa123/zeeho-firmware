// 功能：功能未能确认；可见对 register_undef_hook 的调用。
// 名称：ptrace_break_init
// 地址：0xc07df21a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ptrace_break_init(void)

{
  register_undef_hook(&DAT_c0804d28);
  register_undef_hook(&DAT_c0804d44);
  register_undef_hook(&DAT_c0804d60);
  return 0;
}
