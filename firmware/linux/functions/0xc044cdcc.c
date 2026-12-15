// 功能：SysRq 定时器列表导出：记录当前 ktime，向控制台打印版本头、CPU 定时器队列和 tick 设备详情，底层的 SEQ_printf 在 seq_file 为空时走 printk。
// 名称：sysrq_timer_list_show
// 地址：0xc044cdcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_timer_list_show(void)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  ktime_get(&uStack_18);
  SEQ_printf(0,"Timer List Version: v0.8\n");
  SEQ_printf(0,"HRTIMER_MAX_CLOCK_BASES: %d\n",4);
  SEQ_printf(0,"now at %Ld nsecs\n",uStack_18,uStack_14);
  SEQ_printf(0,"\n");
  print_cpu(0,0,uStack_18,uStack_14);
  uVar1 = tick_get_device(0);
  print_tickdevice(0,uVar1);
  return;
}
