// 功能：停止看门狗内部实现：检查设备注销或未打开状态，关中断清除启动标志并取消延迟喂狗，或调用驱动 stop 回调停止硬件。
// 名称：watchdog_stop.part.0
// 地址：0xc05efe00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint watchdog_stop_part_0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char in_OV;
  byte in_Q;

  uVar3 = param_1[0x15];
  iVar2 = uVar3 << 0x1e;
  uVar4 = (uVar3 & 3) >> 1;
  if (iVar2 < 0) {
    printk(&DAT_c077c17c,*param_1);
    return 0xfffffff0;
  }
  if (*(int *)(param_1[4] + 8) == 0) {
    disableIRQinterrupts();
    param_1[0x15] = param_1[0x15] | 8;
  }
  else {
    disableIRQinterrupts();
    param_1[0x15] = param_1[0x15] & 0xfffffff7;
    uVar3 = (**(code **)(param_1[4] + 8))
                      (param_1,iVar2,
                       (uint)(byte)((iVar2 == 0) << 3 | ((uVar3 & 4) != 0) << 2 | in_OV << 1 | in_Q)
                       << 0x1b);
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  disableIRQinterrupts();
  param_1[0x15] = param_1[0x15] & 0xfffffffe;
  iVar2 = param_1[0x14];
  if (param_1[0xc] != 0) {
    if ((uint)param_1[0xc] < (uint)(param_1[7] * 1000)) {
      uVar3 = param_1[0x15] & 1;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) goto LAB_c05efe84;
  }
  if (((param_1[7] * 1000 == 0) || ((int)(param_1[0x15] << 0x1f) < 0)) ||
     (-1 < (int)(param_1[0x15] << 0x1c))) {
    cancel_delayed_work(iVar2 + 0x58);
    return uVar4;
  }
LAB_c05efe84:
  iVar1 = watchdog_next_keepalive(param_1);
  if (iVar1 < 1) {
    return uVar4;
  }
  mod_delayed_work_on(1,_DAT_c084adb8,iVar2 + 0x58);
  return uVar4;
}
