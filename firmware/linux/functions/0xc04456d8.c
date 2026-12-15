// 功能：计算 interval timer 的剩余时间：若 hrtimer 活动则取剩余值并通过 ns_to_timeval 转换
// 名称：itimer_get_remtime
// 地址：0xc04456d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 itimer_get_remtime(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iStack_20;
  int iStack_1c;

  __hrtimer_get_remaining(&iStack_20,param_2,1);
  uVar1 = hrtimer_active(param_2);
  if ((int)uVar1 == 0) {
    iStack_20 = 0;
    iStack_1c = 0;
  }
  else if (iStack_1c < (int)(uint)(iStack_20 == 0)) {
    iStack_20 = 1000;
    iStack_1c = 0;
  }
  ns_to_timeval(param_1,(int)((ulonglong)uVar1 >> 0x20),iStack_20,iStack_1c);
  return param_1;
}
