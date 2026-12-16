// 功能：销毁当前线路规程：若存在则调用 tty_ldisc_close，tty_ldisc_put 释放，并把 tty->ldisc 置 NULL
// 名称：tty_ldisc_kill
// 地址：0xc0557b60
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_kill(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  tty_ldisc_close();
  tty_ldisc_put(*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
