// 功能：将调用转交给 __tty_hangup。
// 名称：tty_vhangup
// 地址：0xc0552158
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_vhangup(undefined4 param_1)

{
  __tty_hangup(param_1,0);
  return;
}
