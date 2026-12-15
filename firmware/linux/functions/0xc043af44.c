// 功能：销毁 rt_mutex 时检查 waiters 是否为空：仍有等待者时通过 warn_slowpath_null(kernel/locking/rtmutex.c) 告警。
// 名称：rt_mutex_destroy
// 地址：0xc043af44
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_destroy(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  warn_slowpath_null("kernel/locking/rtmutex.c",0x64f);
  return;
}
