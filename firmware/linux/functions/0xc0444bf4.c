// 功能：系统时钟跳变后的工作队列处理：通知 timerfd 子系统并刷新相关时钟状态
// 名称：clock_was_set_work
// 地址：0xc0444bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clock_was_set_work(void)

{
  on_each_cpu(0xc044516d,0,1);
  timerfd_clock_was_set();
  return;
}
