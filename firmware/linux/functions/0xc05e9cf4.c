// 功能：设置 RTC 时间：校验 rtc_time 合法性，持 ops 互斥锁优先调用 set_time 回调，否则按驱动能力调用 set_mmss64 或 set_mmss 回调，完成后调度 irqwork。
// 名称：rtc_set_time
// 地址：0xc05e9cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_set_time(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;

  iVar1 = rtc_valid_tm(param_2);
  if (iVar1 == 0) {
    iVar1 = mutex_lock_interruptible(param_1 + 0x56);
    if (iVar1 == 0) {
      iVar3 = param_1[0x55];
      iVar1 = -0x13;
      if (iVar3 != 0) {
        if (*(code **)(iVar3 + 0x10) == (code *)0x0) {
          if (*(int *)(iVar3 + 0x20) == 0) {
            iVar1 = -0x16;
            if (*(int *)(iVar3 + 0x24) != 0) {
              uVar2 = rtc_tm_to_time64(param_2);
              iVar1 = (**(code **)(param_1[0x55] + 0x24))(*param_1,uVar2);
            }
          }
          else {
            uVar4 = rtc_tm_to_time64(param_2);
            iVar1 = (**(code **)(param_1[0x55] + 0x20))
                              (*param_1,*(code **)(param_1[0x55] + 0x20),(int)uVar4,
                               (int)((ulonglong)uVar4 >> 0x20),param_4);
          }
        }
        else {
          iVar1 = (**(code **)(iVar3 + 0x10))(*param_1,param_2);
        }
      }
      mutex_unlock(param_1 + 0x56);
      queue_work_on(1,0,param_1 + 0x97);
      return iVar1;
    }
  }
  return iVar1;
}
