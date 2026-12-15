// 功能：初始化 hrtimer_sleeper：将超时回调绑定为 hrtimer_wakeup，并关联当前任务用于睡眠
// 名称：hrtimer_init_sleeper
// 地址：0xc0444af8
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimer_init_sleeper(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 0xc0444de9;
  return;
}
