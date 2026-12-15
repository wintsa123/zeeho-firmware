// 功能：kthread 延迟工作定时器回调：校验定时器所属 work 的状态，到期后将 work 插入 worker 队列并唤醒线程。
// 名称：kthread_delayed_work_timer_fn
// 地址：0xc042fc2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_delayed_work_timer_fn(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[3];
  if (iVar3 == 0) {
    if (DAT_c083470a == '\0') {
      DAT_c083470a = 1;
      warn_slowpath_null("kernel/kthread.c",0x335);
      return;
    }
  }
  else {
    if ((param_1[3] != iVar3) && (DAT_c083470b == '\0')) {
      DAT_c083470b = '\x01';
      warn_slowpath_null("kernel/kthread.c",0x33a);
    }
    if ((param_1 == (int *)*param_1) && (DAT_c083470c == '\0')) {
      DAT_c083470c = '\x01';
      warn_slowpath_null("kernel/kthread.c",0x33d);
    }
    iVar2 = *param_1;
    piVar1 = (int *)param_1[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
    kthread_insert_work(iVar3,param_1,iVar3 + 4);
  }
  return;
}
