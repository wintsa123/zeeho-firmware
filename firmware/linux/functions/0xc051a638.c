// 功能：在运行时恢复后按结果更新队列状态，失败恢复 SUSPENDED，成功标记 ACTIVE，随后启动队列并安排设备自动挂起。
// 名称：blk_post_runtime_resume
// 地址：0xc051a638
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_post_runtime_resume(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x25c) == 0) {
    return;
  }
  disableIRQinterrupts();
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x260) = 0;
    __blk_run_queue();
    *(undefined4 *)(*(int *)(param_1 + 0x25c) + 0xac) = 0xffff8ad0;
    __pm_runtime_suspend(*(undefined4 *)(param_1 + 0x25c),9);
    enableIRQinterrupts();
    return;
  }
  *(undefined4 *)(param_1 + 0x260) = 2;
  enableIRQinterrupts();
  return;
}
