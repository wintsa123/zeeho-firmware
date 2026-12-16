// 功能：xt match/target/table 列表的 seq stop 回调：根据私有区状态码释放对应锁（1 释放全局表锁，2 释放指定协议族的 xt 锁）。
// 名称：xt_mttg_seq_stop
// 地址：0xc064dbf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xt_mttg_seq_stop(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(param_1 + 0x48) + 8);
  if (cVar1 == '\x01') {
    mutex_unlock(_DAT_c084d0cc);
    return;
  }
  if (cVar1 == '\x02') {
    mutex_unlock(_DAT_c084d0cc + (uint)*(byte *)(*(int *)(param_1 + 0x48) + 9) * 0x1c);
    return;
  }
  return;
}
