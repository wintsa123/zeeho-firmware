// 功能：修正 rt_mutex 的等待者计数与 pending 标志：通过原子操作更新 waiters，使无 waiter 时清除 owner 的 pending 位。
// 名称：fixup_rt_mutex_waiters.part.0
// 地址：0xc043ae84
// 组件：Linux
// 反编译器：Ghidra 12.2

void fixup_rt_mutex_waiters_part_0(int param_1)

{
  if ((int)(*(uint *)(param_1 + 8) << 0x1f) < 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
  }
  return;
}
