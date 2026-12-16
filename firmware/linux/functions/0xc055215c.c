// 功能：将调用转交给 __tty_hangup。
// 名称：do_tty_hangup
// 地址：0xc055215c
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_tty_hangup(int param_1)

{
  __tty_hangup(param_1 + -0x154,0);
  return;
}
