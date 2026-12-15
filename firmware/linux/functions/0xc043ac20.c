// 功能：释放 percpu 写锁：up_write 释放内部 rwsem 并调用 rcu_sync_exit 退出 RCU 同步（允许宽限期结束）。
// 名称：percpu_up_write
// 地址：0xc043ac20
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_up_write(int param_1)

{
  *(undefined4 *)(param_1 + 0x38) = 0;
  up_write(param_1 + 0x24);
  rcu_sync_exit(param_1);
  return;
}
