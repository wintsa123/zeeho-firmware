// 功能：不可中断超时睡眠(schedule_timeout_uninterruptible)：把当前任务状态置为 TASK_UNINTERRUPTIBLE(2)，再调用 schedule_timeout 等待指定超时。
// 名称：schedule_timeout_uninterruptible
// 地址：0xc06ce8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_timeout_uninterruptible(void)

{
  undefined1 uStack00000000;

  **(undefined4 **)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) = 2;
  schedule_timeout();
  return;
}
