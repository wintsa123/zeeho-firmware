// 功能：格式化输出传入的信号编号后返回零。
// 名称：FUN_00f58e48
// 地址：0xf58e48
// 组件：U-Boot
// 反编译器：ARM 指令复核，手工还原伪 C

int FUN_00f58e48(int signal_number)
{
  FUN_00f19ce4("raise: Signal # %d caught\n", signal_number);
  return 0;
}
