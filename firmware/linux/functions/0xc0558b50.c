// 功能：安装 tty 到 tty_port：把 tty->port 指向该 port 并调用 tty_standard_install 完成标准安装
// 名称：tty_port_install
// 地址：0xc0558b50
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_install(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 400) = param_1;
  tty_standard_install(param_2,param_3);
  return;
}
