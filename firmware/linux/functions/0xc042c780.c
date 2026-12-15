// 功能：将调用转交给 __queue_work。
// 名称：delayed_work_timer_fn
// 地址：0xc042c780
// 组件：Linux
// 反编译器：Ghidra 12.2

void delayed_work_timer_fn(int param_1)

{
  __queue_work(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28),param_1);
  return;
}
