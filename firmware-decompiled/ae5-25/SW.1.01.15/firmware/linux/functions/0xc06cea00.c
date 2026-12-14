// 功能：高精度相对/绝对超时调度(schedule_hrtimeout_range_clock)：timeout 为NULL时 schedule() 返回 -EINTR(0xfffffffc)；超时值为0直接返回0；否则在栈上初始化 hrtimer，把 expire 与 range 相加得到最晚到期时间并处理溢出，启动 hrtimer_start_range_ns，任务挂起后 schedule() 睡眠，hrtimer_try_to_cancel 取消并判断到期结果，按时完成后返回0，被提前唤醒返回 -EINTR。
// 名称：schedule_hrtimeout_range_clock
// 地址：0xc06cea00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
schedule_hrtimeout_range_clock
          (uint *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_28;

  if (param_1 == (uint *)0x0) {
    schedule();
    uVar2 = 0xfffffffc;
  }
  else {
    if (param_1[1] == 0 && *param_1 == 0) {
      **(undefined4 **)(((uint)&iStack_68 & 0xffffe000) + 0xc) = 0;
      return 0;
    }
    __hrtimer_init(auStack_58,param_6,param_5);
    uStack_40 = *param_1;
    uStack_3c = param_1[1];
    uStack_48 = uStack_40 + param_3;
    iStack_44 = uStack_3c + param_4 + CARRY4(uStack_40,param_3);
    if ((int)param_4 < 0) {
      param_3 = 0;
      param_4 = 0;
    }
    if ((int)((param_4 - uStack_3c) - (uint)(param_3 < uStack_40)) < 0 !=
        (SBORROW4(param_4,uStack_3c) != SBORROW4(param_4 - uStack_3c,(uint)(param_3 < uStack_40))))
    {
      param_3 = uStack_40;
      param_4 = uStack_3c;
    }
    if ((int)((iStack_44 - param_4) - (uint)(uStack_48 < param_3)) < 0 !=
        (SBORROW4(iStack_44,param_4) != SBORROW4(iStack_44 - param_4,(uint)(uStack_48 < param_3))))
    {
      iStack_44 = 0x7fffffff;
      uStack_48 = 0xffffffff;
    }
    iStack_68 = uStack_48 - uStack_40;
    iStack_64 = (iStack_44 - uStack_3c) - (uint)(uStack_48 < uStack_40);
    iStack_28 = *(int *)(((uint)&iStack_68 & 0xffffe000) + 0xc);
    uStack_60 = param_5;
    uStack_38 = 0xc0444de9;
    hrtimer_start_range_ns(auStack_58);
    if (iStack_28 != 0) {
      schedule();
    }
    do {
      iVar1 = hrtimer_try_to_cancel(auStack_58);
    } while (iVar1 < 0);
    **(undefined4 **)(((uint)&iStack_68 & 0xffffe000) + 0xc) = 0;
    if (iStack_28 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffc;
    }
  }
  return uVar2;
}
