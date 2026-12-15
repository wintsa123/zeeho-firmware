// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：printk_nmi_exit
// 地址：0xc043e598
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk_nmi_exit(void)

{
  disableIRQinterrupts();
  DAT_c080a610 = 0xc043dc91;
  return;
}
