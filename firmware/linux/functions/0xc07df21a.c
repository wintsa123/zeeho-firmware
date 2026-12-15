// 功能：初始化 ptrace 断点支持：向 ARM undef 指令异常钩子表注册三个处理钩子(register_undef_hook 三次，分别覆盖不同编码的 BKPT/断点指令)，返回0。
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
