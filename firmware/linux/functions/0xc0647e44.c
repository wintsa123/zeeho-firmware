// 功能：调用 enableIRQinterrupts 开启 IRQ 中断。
// 名称：netlink_table_ungrab
// 地址：0xc0647e44
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_table_ungrab(void)

{
  enableIRQinterrupts();
  __wake_up(&DAT_c082f928,3,1,0);
  return;
}
