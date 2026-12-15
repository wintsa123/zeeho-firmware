// 功能：进程信号处理清理时的 signalfd 唤醒：若 sighand->signalfd_wqh 等待队列非空则 __wake_up 唤醒所有等待者，使阻塞的 signalfd_read 重新检查信号
// 名称：signalfd_cleanup
// 地址：0xc04bb918
// 组件：Linux
// 反编译器：Ghidra 12.2

void signalfd_cleanup(int param_1)

{
  if (param_1 + 0x504 == *(int *)(param_1 + 0x504)) {
    return;
  }
  __wake_up(param_1 + 0x504,3,1,0x4010);
  return;
}
