// 功能：解除 kthread 暂停的封装：校验 park 状态后调用 __kthread_unpark 唤醒线程。
// 名称：kthread_unpark
// 地址：0xc042fe54
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_unpark(int param_1)

{
  if (((*(int *)(param_1 + 0x250) == 0) || (*(int *)(param_1 + 4) == 0)) ||
     (*(int *)(param_1 + 0x250) == 0x18)) {
    return;
  }
  __kthread_unpark();
  return;
}
