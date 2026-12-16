// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：timekeeping_set_tai_offset
// 地址：0xc0449e78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timekeeping_set_tai_offset(int param_1)

{
  disableIRQinterrupts();
  _DAT_c0840900 = _DAT_c0840900 + 1;
  _DAT_c0840998 = (longlong)param_1 * 1000000000 + _DAT_c0840988;
  _DAT_c08409a0 = param_1;
  timekeeping_update(&DAT_c0840908,6);
  _DAT_c0840900 = _DAT_c0840900 + 1;
  clock_was_set();
  return;
}
