// 功能：将调用转交给 __kthread_cancel_work_sync。
// 名称：kthread_cancel_delayed_work_sync
// 地址：0xc042fe00
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_cancel_delayed_work_sync(undefined4 param_1)

{
  __kthread_cancel_work_sync(param_1,1);
  return;
}
