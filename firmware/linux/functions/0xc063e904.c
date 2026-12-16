// 功能：qdisc 看门狗定时器回调：从定时器所属 qdisc 取设备发送队列对应的 qdisc，调用 __netif_schedule 触发重新调度，返回 HRTIMER_NORESTART。
// 名称：qdisc_watchdog
// 地址：0xc063e904
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 qdisc_watchdog(int param_1)

{
  __netif_schedule(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 0x2c) + 4));
  return 0;
}
