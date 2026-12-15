// 功能：调用 enableIRQinterrupts 开启 IRQ 中断。
// 名称：__sys_trace_return_nosave
// 地址：0xc040dab6
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sys_trace_return_nosave(void)

{
  enableIRQinterrupts();
  syscall_trace_exit();
  ret_to_user();
  return;
}
