// 功能：系统时间被修改后的通知：在所有 CPU 上触发时钟事件重评并通知 timerfd
// 名称：clock_was_set
// 地址：0xc04452a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void clock_was_set(void)

{
  on_each_cpu(0xc044516d,0,1);
  timerfd_clock_was_set();
  return;
}
