// 功能：邻居可达时间随机化入口：参数非零时调用随机计算例程，否则跳过；反编译为薄包装函数。
// 名称：neigh_rand_reach_time
// 地址：0xc062fad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_rand_reach_time(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  neigh_rand_reach_time_part_0();
  return;
}
