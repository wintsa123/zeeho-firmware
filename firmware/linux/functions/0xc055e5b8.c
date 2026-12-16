// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：vt_clr_kbd_mode_bit
// 地址：0xc055e5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void vt_clr_kbd_mode_bit(int param_1,uint param_2)

{
  disableIRQinterrupts();
  (&DAT_c0848340)[param_1 * 5] =
       (&DAT_c0848340)[param_1 * 5] & 0xe0 |
       (&DAT_c0848340)[param_1 * 5] & 0x1f & ~(byte)(1 << (param_2 & 0xff));
  return;
}
