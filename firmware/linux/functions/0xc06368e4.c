// 功能：触发设备 linkwatch 事件：若设备尚未挂起，则设置 LINKWATCH_PENDING 标志、记录事件时间并调用 linkwatch_schedule_work 安排处理。
// 名称：linkwatch_fire_event
// 地址：0xc06368e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void linkwatch_fire_event(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  iVar2 = linkwatch_urgent_event();
  disableIRQinterrupts();
  uVar4 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar4 | 8;
  iVar5 = uVar4 << 0x1c;
  if (iVar5 >= 0) {
    disableIRQinterrupts();
    piVar3 = *(int **)(param_1 + 0x2a8);
    piVar6 = (int *)(param_1 + 0x2a8);
    if (piVar6 == piVar3) {
      *(undefined4 **)(param_1 + 0x2a8) = &DAT_c082effc;
      piVar3 = DAT_c082f000;
      piVar1 = piVar6;
      *(int **)(param_1 + 0x2ac) = DAT_c082f000;
      DAT_c082f000 = piVar1;
      *piVar3 = (int)piVar6;
      disableIRQinterrupts();
      piVar3 = *(int **)(param_1 + 0x29c);
      *piVar3 = *piVar3 + 1;
    }
    linkwatch_schedule_work
              (iVar2,piVar3,
               (uint)(byte)((iVar5 < 0) << 4 | (iVar5 == 0) << 3 | ((uVar4 & 0x10) != 0) << 2 |
                            ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b,
               param_4);
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  linkwatch_schedule_work
            (iVar2,uVar4 | 8,
             (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,param_4)
  ;
  return;
}
