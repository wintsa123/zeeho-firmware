// 功能：设备层 resume 回调：把设备恢复运行并运行请求队列。
// 名称：device_resume_fn
// 地址：0xc059a578
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_resume_fn(int param_1)

{
  if (*(int *)(param_1 + 900) == 5) {
    *(undefined4 *)(param_1 + 900) = 2;
    scsi_run_queue(*(undefined4 *)(param_1 + 4));
    return;
  }
  return;
}
