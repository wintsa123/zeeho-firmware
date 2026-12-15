// 功能：在运行时挂起流程完成后更新队列 rpm_status：成功标记为 SUSPENDED，失败恢复 ACTIVE 并记录设备运行时错误码。
// 名称：blk_post_runtime_suspend
// 地址：0xc0519aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_post_runtime_suspend(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x25c) != 0) {
    disableIRQinterrupts();
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x260) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x260) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x25c) + 0xac) = 0xffff8ad0;
    }
    enableIRQinterrupts();
  }
  return;
}
