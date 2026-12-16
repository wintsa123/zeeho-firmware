// 功能：proc_sys 轮询唤醒：对传入的 poll_table_entry 计数做原子自增，再调用 __wake_up 唤醒其等待队列，用于通知 sysctl 轮询者重新检查。
// 名称：proc_sys_poll_notify
// 地址：0xc04cb240
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_sys_poll_notify(int *param_1)

{
  bool bVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  __wake_up(param_1 + 1,1,1,0);
  return;
}
