// 功能：读取 64 位架构定时器计数值：跳转到平台注册的计时回调
// 名称：arch_timer_read_counter_long
// 地址：0xc0410fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_timer_read_counter_long(void)

{
  (*DAT_c082cde0)();
  return;
}
