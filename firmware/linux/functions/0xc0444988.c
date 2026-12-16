// 功能：更新 process_times。
// 名称：update_process_times
// 地址：0xc0444988
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_process_times(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_90 [128];

  uVar1 = *(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
  account_process_tick(uVar1,param_1);
  run_local_timers();
  rcu_check_callbacks(param_1);
  if ((*(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) & 0xf0000) == 0) {
    scheduler_tick();
    run_posix_cpu_timers(uVar1);
    return;
  }
  irq_work_tick();
  scheduler_tick();
  run_posix_cpu_timers(uVar1);
  return;
}
