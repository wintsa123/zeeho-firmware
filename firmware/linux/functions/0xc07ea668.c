// 功能：将调用转交给 tty_register_ldisc。
// 名称：n_tty_init
// 地址：0xc07ea668
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_init(void)

{
  tty_register_ldisc(0,&DAT_c081d844);
  return;
}
