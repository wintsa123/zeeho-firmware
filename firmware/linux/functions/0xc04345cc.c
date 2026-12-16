// 功能：读取任务的累计运行时间：关中断，对 on_rq 的任务用 update_rq_clock 补齐当前运行段，再累加 sum_exec_runtime 返回 64 位运行时间。
// 名称：task_sched_runtime
// 地址：0xc04345cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 task_sched_runtime(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x14);
  while (iVar1 == 2) {
    do {
    } while (*(int *)(param_1 + 0x14) == 2);
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0x14);
  }
  if (DAT_c0809cbc != param_1 || iVar1 != 1) {
    return *(undefined8 *)(param_1 + 0x58);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x30);
  HintPreloadData(iVar1);
  HintPreloadData(iVar1 + 0x20);
  if (-1 < DAT_c0809cd0 << 0x1e) {
    update_rq_clock_part_0();
  }
  (**(code **)(*(int *)(param_1 + 0x28) + 0x40))(&DAT_c0809868);
  return *(undefined8 *)(param_1 + 0x58);
}
