// 功能：返回表达式 *(undefined **)(param_1 + 0x14) == &DAT_c06ec800 的值。
// 名称：tty_hung_up_p
// 地址：0xc0551304
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tty_hung_up_p(int param_1)

{
  return *(undefined **)(param_1 + 0x14) == &DAT_c06ec800;
}
