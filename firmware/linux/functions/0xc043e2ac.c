// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：kmsg_dump_get_line
// 地址：0xc043e2ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void kmsg_dump_get_line(void)

{
  disableIRQinterrupts();
  kmsg_dump_get_line_nolock();
  return;
}
