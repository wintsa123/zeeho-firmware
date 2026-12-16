// 功能：启动看门狗：关中断后取消旧的延迟工作，重新计算 keepalive 并调度 delayed work，同时标记启动状态。
// 名称：watchdog_start
// 地址：0xc05efbf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watchdog_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  char in_OV;
  byte in_Q;

  iVar2 = *(uint *)(param_1 + 0x54) << 0x1f;
  if (iVar2 < 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x50);
  iVar1 = (uint)(byte)((iVar2 == 0) << 3 | ((*(uint *)(param_1 + 0x54) & 2) != 0) << 2 | in_OV << 1
                      | in_Q) << 0x1b;
  disableIRQinterrupts();
  *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) | 4;
  if ((*(uint *)(param_1 + 0x54) & 8) == 0) {
LAB_c05efc9c:
    pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 4);
    iVar2 = (*pcVar4)(param_1,iVar2,iVar1,pcVar4,param_4);
  }
  else {
    pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 0xc);
    iVar1 = 0;
    if (pcVar4 == (code *)0x0) goto LAB_c05efc9c;
    iVar2 = (*pcVar4)();
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 1;
  *(undefined4 *)(iVar6 + 0x50) = 0xffff8ad0;
  iVar2 = *(int *)(param_1 + 0x50);
  uVar5 = *(int *)(param_1 + 0x1c) * 1000;
  if (*(uint *)(param_1 + 0x30) != 0) {
    if (*(uint *)(param_1 + 0x30) < uVar5) {
      uVar3 = *(uint *)(param_1 + 0x54) & 1;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) goto LAB_c05efc7a;
  }
  if (((uVar5 == 0) || (*(int *)(param_1 + 0x54) << 0x1f < 0)) ||
     (-1 < *(int *)(param_1 + 0x54) << 0x1c)) {
    cancel_delayed_work(iVar2 + 0x58);
    return 0;
  }
LAB_c05efc7a:
  iVar1 = watchdog_next_keepalive(param_1);
  if (iVar1 < 1) {
    return 0;
  }
  mod_delayed_work_on(1,_DAT_c084adb8,iVar2 + 0x58);
  return 0;
}
