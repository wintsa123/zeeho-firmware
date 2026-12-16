// 功能：在恢复队列运行时状态前，若队列绑定设备则把 rpm_status 置为 RESUMING，通知电源管理流程正在恢复。
// 名称：blk_pre_runtime_resume
// 地址：0xc0519ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_pre_runtime_resume(int param_1)

{
  if (*(int *)(param_1 + 0x25c) != 0) {
    disableIRQinterrupts();
    *(undefined4 *)(param_1 + 0x260) = 1;
    enableIRQinterrupts();
  }
  return;
}
