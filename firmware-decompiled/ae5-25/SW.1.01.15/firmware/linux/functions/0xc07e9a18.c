// 功能：功能未能确认；可见对 __prandom_reseed、add_timer 的调用。
// 名称：prandom_reseed
// 地址：0xc07e9a18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prandom_reseed(void)

{
  __prandom_reseed(0);
  DAT_c081d0e4 = 0xffff9a70;
  add_timer();
  return 0;
}
