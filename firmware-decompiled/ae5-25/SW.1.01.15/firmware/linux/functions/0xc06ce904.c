// 功能：相对时间高精度睡眠(do_nanosleep)：初始化栈上 hrtimer 到期回调与当前任务指针，循环设置 TASK_INTERRUPTIBLE(1)、计算相对到期时间并 hrtimer_start_range_ns 启动，schedule() 睡眠；若任务被冻结则 freezing_slow_path 检查后进入 __refrigerator；hrtimer_try_to_cancel 重试取消定时器，若因信号提前唤醒(TIF_SIGPENDING)则返回0，否则返回定时器是否已到期(1)。
// 名称：do_nanosleep
// 地址：0xc06ce904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool do_nanosleep(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;

  uVar3 = (uint)&iStack_28 & 0xffffe000;
  puVar1 = *(undefined4 **)(uVar3 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = 0xc0444de9;
  *(undefined4 **)(param_1 + 0x30) = puVar1;
  while( true ) {
    *puVar1 = 1;
    iStack_28 = *(uint *)(param_1 + 0x10) - *(uint *)(param_1 + 0x18);
    iStack_24 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c)) -
                (uint)(*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x18));
    uStack_20 = param_2;
    hrtimer_start_range_ns(param_1);
    if (*(int *)(param_1 + 0x30) != 0) {
      *(uint *)(*(int *)(uVar3 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar3 + 0xc) + 0xc) | 0x40000000;
      schedule();
      *(uint *)(*(int *)(uVar3 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar3 + 0xc) + 0xc) & 0xbfffffff;
      if ((_DAT_c083fdc0 != 0) &&
         (iVar2 = freezing_slow_path(*(undefined4 *)(uVar3 + 0xc)), iVar2 != 0)) {
        __refrigerator(0);
      }
    }
    do {
      iVar2 = hrtimer_try_to_cancel(param_1);
    } while (iVar2 < 0);
    if (*(int *)(param_1 + 0x30) == 0) break;
    puVar1 = *(undefined4 **)(uVar3 + 0xc);
    param_2 = 0;
    if ((*(uint *)puVar1[1] & 1) != 0) {
LAB_c06ce988:
      *puVar1 = 0;
      return *(int *)(param_1 + 0x30) == 0;
    }
  }
  puVar1 = *(undefined4 **)(((uint)&iStack_28 & 0xffffe000) + 0xc);
  goto LAB_c06ce988;
}
