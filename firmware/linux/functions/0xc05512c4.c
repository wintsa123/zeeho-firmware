// 功能：返回 tty 名称：tty 为空返回字符串 "NULL tty"，否则返回 tty->name（+0xcc）
// 名称：tty_name
// 地址：0xc05512c4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * tty_name(int param_1)

{
  if (param_1 == 0) {
    return "NULL tty";
  }
  return (char *)(param_1 + 0xcc);
}
