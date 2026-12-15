// 功能：给 tty 的 slave 端加锁：tty 为空或 tty 即 link 自身时不处理，否则 tty_lock(tty)
// 名称：tty_lock_slave
// 地址：0xc0558e28
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_lock_slave(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x138) == param_1)) {
    return;
  }
  tty_lock();
  return;
}
