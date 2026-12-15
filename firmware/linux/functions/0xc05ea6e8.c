// 功能：取消 RTC 定时器：持 ops 互斥锁从 timerqueue 中移除指定定时器节点，然后解锁。
// 名称：rtc_timer_cancel
// 地址：0xc05ea6e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_timer_cancel(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1 + 0x158;
  mutex_lock(iVar1);
  if (*(int *)(param_2 + 0x28) == 0) {
    mutex_unlock(iVar1);
    return;
  }
  rtc_timer_remove(param_1,param_2);
  mutex_unlock(iVar1);
  return;
}
