// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：tick_oneshot_mode_active
// 地址：0xc044f01c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tick_oneshot_mode_active(void)

{
  disableIRQinterrupts();
  return DAT_c0816c24 == 1;
}
