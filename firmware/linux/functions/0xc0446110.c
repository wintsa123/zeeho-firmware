// 功能：将调用转交给 do_adjtimex。
// 名称：posix_clock_realtime_adj
// 地址：0xc0446110
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_clock_realtime_adj(undefined4 param_1,undefined4 param_2)

{
  do_adjtimex(param_2);
  return;
}
