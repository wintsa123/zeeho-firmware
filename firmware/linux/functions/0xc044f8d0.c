// 功能：关闭中断后进入 nohz 空闲：置位 idle 标志并调用 __tick_nohz_idle_enter 停止周期 tick，随后恢复中断。
// 名称：tick_nohz_idle_enter
// 地址：0xc044f8d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc044f8f0) */
/* WARNING: Removing unreachable block (ram,0xc044f8fe) */

void tick_nohz_idle_enter(void)

{
  disableIRQinterrupts();
  DAT_c0816d00 = 1;
  __tick_nohz_idle_enter_constprop_0();
  enableIRQinterrupts();
  return;
}
