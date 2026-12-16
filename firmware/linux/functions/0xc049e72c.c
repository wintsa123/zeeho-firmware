// 功能：带超时的 poll 调度：把当前状态设为 TASK_INTERRUPTIBLE 并调用 schedule_hrtimeout_range 按 ktime 截止时间休眠，返回剩余时间或错误；被信号打断返回 -ERESTART。
// 名称：poll_schedule_timeout
// 地址：0xc049e72c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
poll_schedule_timeout(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int aiStack_18 [3];

  **(undefined4 **)(((uint)aiStack_18 & 0xffffe000) + 0xc) = param_2;
  aiStack_18[0] = *(int *)(param_1 + 0x10);
  if (aiStack_18[0] == 0) {
    uVar1 = schedule_hrtimeout_range(param_3,param_2,param_4);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  **(undefined4 **)(((uint)aiStack_18 & 0xffffe000) + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return uVar1;
}
