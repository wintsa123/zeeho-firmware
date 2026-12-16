// 功能：调度时钟 hrtimer 回调：更新调度时钟，读取当前时间并向前推进固定周期，返回 1 请求继续运行。
// 名称：sched_clock_poll
// 地址：0xc044ee14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sched_clock_poll(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  update_sched_clock();
  uVar2 = DAT_c0816c9c;
  uVar1 = DAT_c0816c98;
  (**(code **)(*(int *)(param_1 + 0x24) + 0x14))(&uStack_18);
  hrtimer_forward(param_1,extraout_r1,uStack_18,uStack_14,uVar1,uVar2);
  return 1;
}
