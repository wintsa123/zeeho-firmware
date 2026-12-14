// 功能：调度时钟后初始化：若尚未注册时钟源则注册 jiffies 回退实现，并启动用于定期更新 sched_clock 的 hrtimer。
// 名称：sched_clock_postinit
// 地址：0xc07e4200
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sched_clock_postinit(void)

{
  if (DAT_c0816ca4 == -0x3fbb1323) {
    sched_clock_register(0xc044ecdd,0x20,100);
  }
  update_sched_clock();
  hrtimer_init(0xc0840d88,1);
  _DAT_c0840da8 = 0xc044ee15;
  hrtimer_start_range_ns(0xc0840d88,0xc044ee15,DAT_c0816c98,DAT_c0816c9c,0,0,1);
  return;
}
