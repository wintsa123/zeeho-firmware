// 功能：timerfd 的 hrtimer 定时器到期回调：调用 timerfd_triggered 递增到期计数并唤醒等待者，返回 0（供普通 hrtimer 时钟使用）
// 名称：timerfd_tmrproc
// 地址：0xc04bbaf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerfd_tmrproc(void)

{
  timerfd_triggered();
  return 0;
}
