// 功能：可中断超时睡眠(schedule_timeout_interruptible)：把当前任务状态置为 TASK_INTERRUPTIBLE(1)，然后调用 schedule_timeout 等待指定 jiffies 后返回剩余时间；被信号唤醒可提前返回。
// 名称：schedule_timeout_interruptible
// 地址：0xc06ce8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_timeout_interruptible(void)

{
  undefined1 uStack00000000;

  **(undefined4 **)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) = 1;
  schedule_timeout();
  return;
}
