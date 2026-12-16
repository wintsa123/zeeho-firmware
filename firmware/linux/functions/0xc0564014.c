// 功能：UART 控制台写：逐字符等待发送保持寄存器空并调用驱动 putchar 输出，支持控制台暂停。
// 名称：uart_console_write
// 地址：0xc0564014
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_console_write(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  char cVar1;
  char *pcVar2;

  if (param_3 == 0) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\n') {
      (*param_4)(param_1,0xd);
      cVar1 = *pcVar2;
    }
    (*param_4)(param_1,cVar1);
  } while (pcVar2 != (char *)(param_2 + param_3 + -1));
  return;
}
