// 功能：将调用转交给 queue_work_on。
// 名称：blk_rq_timed_out_timer
// 地址：0xc051a554
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_rq_timed_out_timer(int param_1)

{
  queue_work_on(1,_DAT_c0847af8,param_1 + 0x2c0);
  return;
}
