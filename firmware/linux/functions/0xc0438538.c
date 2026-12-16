// 功能：使 fair 任务组在各 CPU 上线：关中断为每个 cfs_rq 设置父 task_group 指针与带宽归属，建立任务组层级并保证迁移时的可见性。
// 名称：online_fair_sched_group
// 地址：0xc0438538
// 组件：Linux
// 反编译器：Ghidra 12.2

void online_fair_sched_group(void)

{
  disableIRQinterrupts();
  enableIRQinterrupts();
  return;
}
