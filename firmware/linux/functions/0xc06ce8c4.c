// 功能：可杀超时睡眠(schedule_timeout_killable)：把当前任务状态置为 TASK_KILLABLE(0x82)，再调用 schedule_timeout 等待，被 SIGKILL 信号可提前唤醒。
// 名称：schedule_timeout_killable
// 地址：0xc06ce8c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_timeout_killable(void)

{
  undefined1 uStack00000000;

  **(undefined4 **)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) = 0x82;
  schedule_timeout();
  return;
}
