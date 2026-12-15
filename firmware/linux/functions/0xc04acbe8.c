// 功能：唤醒 pipe 写者：若 pipe->wr_wait 等待队列(pipe+0xc)非空则 __wake_up(pipe+0xc, TASK_NORMAL=1, nr=1, key=0)；随后 kill_fasync(&pipe->fasync_writers(0x40), SIGIO(0x1d), POLL_OUT 类事件 0x20002) 触发异步 IO 通知。
// 名称：wakeup_pipe_writers
// 地址：0xc04acbe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_pipe_writers(int param_1)

{
  if (param_1 + 0xc != *(int *)(param_1 + 0xc)) {
    __wake_up(param_1 + 0xc,1,1,0);
  }
  kill_fasync(param_1 + 0x40,0x1d,0x20002);
  return;
}
