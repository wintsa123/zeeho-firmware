// 功能：从 timerqueue 移除闹钟定时器：删除节点后重新计算最早的闹钟，若存在则调用 __rtc_set_alarm 更新硬件，否则关闭闹钟中断；失败时调度 irqwork 重试。
// 名称：rtc_timer_remove
// 地址：0xc05e9ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_timer_remove(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = param_1[0x71];
  timerqueue_del(param_1 + 0x70,param_2 + 8);
  *(undefined4 *)(param_2 + 0x28) = 0;
  if (param_2 + 8 == iVar2) {
    iVar2 = param_1[0x71];
    if (iVar2 == 0) {
      if ((param_1[0x55] != 0) && (pcVar1 = *(code **)(param_1[0x55] + 0x2c), pcVar1 != (code *)0x0)
         ) {
        (*pcVar1)(*param_1);
      }
    }
    else {
      rtc_ktime_to_tm(&uStack_68,iVar2,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
      uStack_3c = uStack_68;
      uStack_38 = uStack_64;
      uStack_34 = uStack_60;
      uStack_30 = uStack_5c;
      uStack_2c = uStack_58;
      uStack_28 = uStack_54;
      uStack_24 = uStack_50;
      uStack_20 = uStack_4c;
      auStack_40[0] = 1;
      uStack_1c = uStack_48;
      iVar2 = __rtc_set_alarm(param_1,auStack_40);
      if (iVar2 == -0x3e) {
        queue_work_on(1,0,param_1 + 0x97);
      }
    }
  }
  return;
}
