// 功能：为伪随机数生成器安排周期重播种：调用 __prandom_reseed 更新种子并调用 add_timer 加入后续重播种定时器。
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
