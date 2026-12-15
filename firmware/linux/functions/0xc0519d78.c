// 功能：将调用转交给 __wake_up。
// 名称：blk_queue_usage_counter_release
// 地址：0xc0519d78
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_usage_counter_release(int param_1)

{
  __wake_up(param_1 + -8,3,0);
  return;
}
