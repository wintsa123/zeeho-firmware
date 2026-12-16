// 功能：延迟工作入队：初始化 work 内嵌定时器并设置过期字段，delay 为零时直接 __queue_work，否则按指定 CPU 调用 add_timer/add_timer_on。
// 名称：__queue_delayed_work
// 地址：0xc042c78c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __queue_delayed_work(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if ((param_2 == 0) && (DAT_c08346fb == '\0')) {
    DAT_c08346fb = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x5e8);
  }
  if ((*(int *)(param_3 + 0x1c) == -0x3fbd387f) && (param_3 == *(int *)(param_3 + 0x20))) {
    iVar1 = *(int *)(param_3 + 0x14);
  }
  else {
    if (DAT_c08346fc == '\0') {
      DAT_c08346fc = '\x01';
      warn_slowpath_null("kernel/workqueue.c",0x5e9);
    }
    iVar1 = *(int *)(param_3 + 0x14);
  }
  if ((iVar1 != 0) && (DAT_c08346fd == '\0')) {
    DAT_c08346fd = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x5eb);
  }
  if (((int *)(param_3 + 4) != *(int **)(param_3 + 4)) && (DAT_c08346fe == '\0')) {
    DAT_c08346fe = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x5ec);
  }
  if (param_4 == 0) {
    __queue_work(param_1,param_2);
    return;
  }
  *(int *)(param_3 + 0x28) = param_2;
  *(int *)(param_3 + 0x2c) = param_1;
  *(int *)(param_3 + 0x18) = param_4 + -30000;
  if (param_1 == 1) {
    add_timer(param_3 + 0x10);
    return;
  }
  add_timer_on(param_3 + 0x10,param_1);
  return;
}
