// 功能：alarmtimer nanosleep 循环：启动 alarm 后调度任务睡眠，被唤醒时取消剩余 timer，并根据是否被信号中断返回剩余时间状态。
// 名称：alarmtimer_do_nsleep
// 地址：0xc044e048
// 组件：Linux
// 反编译器：Ghidra 12.2

bool alarmtimer_do_nsleep(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_18;

  uVar3 = (uint)&uStack_18 & 0xffffe000;
  puVar1 = *(undefined4 **)(uVar3 + 0xc);
  *(undefined4 **)(param_1 + 0x54) = puVar1;
  uStack_18 = param_4;
  while( true ) {
    *puVar1 = 1;
    alarm_start(param_1,puVar1,param_3,param_4);
    if (*(int *)(param_1 + 0x54) != 0) {
      schedule();
    }
    do {
      iVar2 = alarm_try_to_cancel(param_1);
    } while (iVar2 < 0);
    if (*(int *)(param_1 + 0x54) == 0) break;
    puVar1 = *(undefined4 **)(uVar3 + 0xc);
    if (*(int *)puVar1[1] << 0x1f < 0) {
LAB_c044e090:
      *puVar1 = 0;
      return *(int *)(param_1 + 0x54) == 0;
    }
  }
  puVar1 = *(undefined4 **)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  goto LAB_c044e090;
}
