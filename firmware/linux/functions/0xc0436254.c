// 功能：将 steal 时间（64 位 cputime）累加到全局 steal 统计计数，处理加法进位。
// 名称：account_steal_time
// 地址：0xc0436254
// 组件：Linux
// 反编译器：Ghidra 12.2

void account_steal_time(uint param_1,int param_2)

{
  bool bVar1;

  bVar1 = CARRY4(DAT_c0809d60,param_1);
  DAT_c0809d60 = DAT_c0809d60 + param_1;
  DAT_c0809d64 = param_2 + DAT_c0809d64 + (uint)bVar1;
  return;
}
