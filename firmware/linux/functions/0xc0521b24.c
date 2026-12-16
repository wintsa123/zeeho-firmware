// 功能：将调用转交给 __blk_mq_run_hw_queue。
// 名称：blk_mq_run_work_fn
// 地址：0xc0521b24
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_run_work_fn(int param_1)

{
  __blk_mq_run_hw_queue(param_1 + -0xc);
  return;
}
