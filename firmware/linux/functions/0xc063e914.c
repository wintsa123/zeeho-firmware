// 功能：将调用转交给 hrtimer_cancel。
// 名称：qdisc_watchdog_cancel
// 地址：0xc063e914
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_watchdog_cancel(int param_1)

{
  hrtimer_cancel(param_1 + 8);
  return;
}
