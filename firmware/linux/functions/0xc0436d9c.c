// 功能：启动 CFS 带宽周期定时器：把带宽的 slack 定时器状态置位，hrtimer_forward 将周期定时器推进到下一周期并以软中断模式 hrtimer_start_range_ns 启动。
// 名称：start_cfs_bandwidth.part.0
// 地址：0xc0436d9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void start_cfs_bandwidth_part_0(undefined4 *param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  param_1[0xb] = 1;
  uVar1 = *param_1;
  uVar2 = param_1[1];
  (**(code **)(param_1[0x15] + 0x14))(&uStack_20);
  hrtimer_forward(param_1 + 0xc,extraout_r1,uStack_20,uStack_1c,uVar1,uVar2);
  hrtimer_start_range_ns(param_1 + 0xc);
  return;
}
