// 功能：由串口号定位端口寄存器并输出单个控制台字符。
// 名称：sunplus_uart_console_putchar
// 地址：0xc0567ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_console_putchar(int param_1)

{
  do {
    do {
    } while (4 < *(uint *)(param_1 + 0xb4));
  } while (-1 < *(int *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 4) << 0x1f);
  sp_uart_put_char();
  return;
}
