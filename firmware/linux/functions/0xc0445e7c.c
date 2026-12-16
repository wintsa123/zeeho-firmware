// 功能：读取 CLOCK_MONOTONIC_COARSE 粗粒度单调时间并转换为 timespec
// 名称：posix_get_monotonic_coarse
// 地址：0xc0445e7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_get_monotonic_coarse(undefined4 param_1,undefined4 *param_2)

{
  undefined4 auStack_18 [2];
  undefined4 uStack_10;

  get_monotonic_coarse64(auStack_18);
  *param_2 = auStack_18[0];
  param_2[1] = uStack_10;
  return 0;
}
