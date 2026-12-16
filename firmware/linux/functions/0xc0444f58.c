// 功能：取消 hrtimer 并等待其回调结束，若回调正在执行则循环重试
// 名称：hrtimer_cancel
// 地址：0xc0444f58
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimer_cancel(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = hrtimer_try_to_cancel(param_1);
  } while (iVar1 < 0);
  return;
}
