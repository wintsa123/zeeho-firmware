// 功能：将调用转交给 __cancel_work_timer。
// 名称：cancel_delayed_work_sync
// 地址：0xc042bf84
// 组件：Linux
// 反编译器：Ghidra 12.2

void cancel_delayed_work_sync(undefined4 param_1)

{
  __cancel_work_timer(param_1,1);
  return;
}
