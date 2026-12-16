// 功能：timerfd 的 alarm 定时器到期回调：调用 timerfd_triggered 递增到期计数并唤醒等待者，返回 0（供 CLOCK_REALTIME_ALARM/CLOCK_BOOTTIME_ALARM 使用）
// 名称：timerfd_alarmproc
// 地址：0xc04bbae8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerfd_alarmproc(void)

{
  timerfd_triggered();
  return 0;
}
