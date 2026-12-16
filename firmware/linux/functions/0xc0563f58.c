// 功能：根据 uartclk 与目标波特率计算 UART 时钟分频值。
// 名称：uart_get_divisor
// 地址：0xc0563f58
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_get_divisor(int param_1,uint param_2)

{
  if ((param_2 == 0x9600) && ((*(uint *)(param_1 + 0x94) & 0x1030) == 0x30)) {
    return;
  }
  __udivsi3(*(int *)(param_1 + 0x44) + (param_2 & 0xfffffff) * 8);
  return;
}
