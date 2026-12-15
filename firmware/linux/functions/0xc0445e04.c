// 功能：返回 REALTIME_COARSE/MONOTONIC_COARSE 时钟的分辨率（一个 tick）
// 名称：posix_get_coarse_res
// 地址：0xc0445e04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_get_coarse_res(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  ns_to_timespec(&uStack_18,param_2,10000000,0);
  *param_2 = uStack_18;
  param_2[1] = uStack_14;
  return 0;
}
