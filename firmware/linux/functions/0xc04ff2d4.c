// 功能：安排密钥垃圾回收：根据最早过期时间计算延迟，用 mod_timer 启动 key_gc_timer，并可在需要时 queue_work_on 触发 GC 工作线程。
// 名称：key_schedule_gc
// 地址：0xc04ff2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void key_schedule_gc(int param_1)

{
  int aiStack_20 [5];

  current_kernel_time64(aiStack_20);
  if ((param_1 <= aiStack_20[0]) || (_DAT_c0845da4 << 0x1e < 0)) {
    queue_work_on(1,0,&DAT_c081a7e8);
    return;
  }
  if (param_1 < DAT_c081a7f8) {
    DAT_c081a7f8 = param_1;
    mod_timer(&DAT_c081a7fc,(param_1 - aiStack_20[0]) * 100 + -30000);
    return;
  }
  return;
}
