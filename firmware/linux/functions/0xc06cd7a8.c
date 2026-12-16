// 功能：带超时的 completion IO 等待(wait_for_completion_io_timeout)：与 wait_for_common_io_constprop_0 同逻辑，禁用中断检查 done 计数并挂 waiter，循环 io_schedule_timeout(timeout) 睡眠；每次醒来检查 done，完成则递减计数并返回(超时0→1)，最后恢复中断返回剩余时间。
// 名称：wait_for_completion_io_timeout
// 地址：0xc06cd7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int wait_for_completion_io_timeout(int *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;

  disableIRQinterrupts();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    piStack_1c = (int *)param_1[2];
    uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    uStack_24 = 0xc0434289;
    uStack_2c = 1;
    piStack_20 = param_1 + 1;
    param_1[2] = (int)&piStack_20;
    *piStack_1c = (int)&piStack_20;
    do {
      **(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc) = 2;
      enableIRQinterrupts();
      param_2 = io_schedule_timeout();
      disableIRQinterrupts();
      if (*param_1 != 0) break;
    } while (param_2 != 0);
    piStack_20[1] = (int)piStack_1c;
    *piStack_1c = (int)piStack_20;
    iVar1 = *param_1;
    if (iVar1 == 0) goto LAB_c06cd7a0;
  }
  *param_1 = iVar1 + -1;
  if (param_2 == 0) {
    param_2 = 1;
  }
LAB_c06cd7a0:
  enableIRQinterrupts();
  return param_2;
}
