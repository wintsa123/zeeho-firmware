// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：vt_reset_keyboard
// 地址：0xc055e524
// 组件：Linux
// 反编译器：Ghidra 12.2

void vt_reset_keyboard(int param_1)

{
  param_1 = param_1 * 5;
  disableIRQinterrupts();
  (&DAT_c0848340)[param_1] = (&DAT_c0848340)[param_1] & 0xe0 | (&DAT_c0848340)[param_1] & 0x14 | 4;
  (&DAT_c084833c)[param_1] = 0;
  (&DAT_c084833d)[param_1] = 0;
  (&DAT_c084833e)[param_1] = ((&DAT_c084833f)[param_1] & 0xf) << 1 | (&DAT_c084833e)[param_1] & 0xe0
  ;
  return;
}
