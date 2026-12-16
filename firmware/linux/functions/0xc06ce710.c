// 功能：微秒级范围睡眠(usleep_range)：把参数 min/max 的微秒数分别乘1000转为纳秒，以 min 作为相对到期时间、max-min 作为 slack 计算范围，设置 TASK_UNINTERRUPTIBLE(2) 并调用 schedule_hrtimeout_range 进行高精度睡眠。
// 名称：usleep_range
// 地址：0xc06ce710
// 组件：Linux
// 反编译器：Ghidra 12.2

void usleep_range(int param_1,int param_2)

{
  longlong lVar1;
  undefined4 auStack_20 [2];
  int aiStack_18 [3];

  aiStack_18[0] = param_1 * 1000;
  **(undefined4 **)(((uint)auStack_20 & 0xffffe000) + 0xc) = 2;
  lVar1 = (ulonglong)(uint)(param_2 - param_1) * 1000;
  auStack_20[0] = 1;
  aiStack_18[1] = 0;
  schedule_hrtimeout_range(aiStack_18,0,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return;
}
