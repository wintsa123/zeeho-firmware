// 功能：等待连接中止完成：num_waiting 为 0 时直接返回，否则在 blocked_waitq 上循环睡眠直到等待计数归零。
// 名称：fuse_wait_aborted
// 地址：0xc04e1048
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_wait_aborted(int param_1)

{
  undefined1 auStack_24 [24];

  if (*(int *)(param_1 + 0xb8) == 0) {
    return;
  }
  init_wait_entry(auStack_24,0);
  while( true ) {
    prepare_to_wait_event(param_1 + 0x9c,auStack_24,2);
    if (*(int *)(param_1 + 0xb8) == 0) break;
    schedule();
  }
  finish_wait(param_1 + 0x9c,auStack_24);
  return;
}
