// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：vt_get_leds
// 地址：0xc055c684
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vt_get_leds(int param_1,uint param_2)

{
  disableIRQinterrupts();
  return (int)(((byte)(&DAT_c084833e)[param_1 * 5] & 0x1f) >> 1) >> (param_2 & 0xff) & 1;
}
