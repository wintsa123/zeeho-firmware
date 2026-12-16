// 功能：将调用转交给 queue_delayed_work_on。
// 名称：ntp_notify_cmos_timer
// 地址：0xc044b7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ntp_notify_cmos_timer(void)

{
  queue_delayed_work_on(1,DAT_c0800850,&DAT_c0816760,0);
  return;
}
