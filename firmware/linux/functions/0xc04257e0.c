// 功能：完成信号投递：选择目标线程、唤醒进程或线程，必要时向整个线程组广播，并处理 stop 与 kill 特殊信号及 jobctl 状态。
// 名称：complete_signal
// 地址：0xc04257e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void complete_signal(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar6 = param_1 - 1;
  uVar7 = uVar6 & 0x1f;
  uVar5 = uVar6 >> 5;
  uVar8 = param_2[0xce];
  if (((int)((param_2[uVar5 + 0xd0] >> uVar7) << 0x1f) < 0) || ((int)(param_2[3] << 0x1d) < 0)) {
LAB_c042581e:
    if ((param_3 != 0) && (param_2 + 0x90 != (uint *)param_2[0x90])) {
      puVar3 = *(uint **)(uVar8 + 0x1c);
      puVar4 = puVar3;
      do {
        if (((1 << uVar7 & puVar4[uVar5 + 0xd0]) == 0) && (-1 < (int)(puVar4[3] << 0x1d))) {
          if (param_1 == 9) {
LAB_c0425864:
            *(uint **)(uVar8 + 0x1c) = puVar4;
            goto LAB_c0425868;
          }
          if ((*puVar4 & 0xc) == 0) {
            iVar1 = task_curr(puVar4);
            if ((iVar1 != 0) || (-1 < *(int *)puVar4[1] << 0x1f)) goto LAB_c0425864;
            puVar3 = *(uint **)(uVar8 + 0x1c);
          }
        }
        puVar4 = (uint *)(puVar4[0x90] - 0x240);
      } while (puVar3 != puVar4);
    }
    return;
  }
  puVar4 = param_2;
  if (param_1 == 9) {
    if ((*(int *)(param_2[0xcf] + 0xa4) != 0) || (*(int *)(uVar8 + 0x40) << 0x1d < 0)) {
      uVar2 = 0x80;
      goto LAB_c0425882;
    }
LAB_c0425894:
    if ((puVar4[uVar5 + 0xd2] >> uVar7 & 1) == 0) {
      if (param_1 == 9) {
LAB_c04258b2:
        *(int *)(uVar8 + 0x30) = param_1;
        *(undefined4 *)(uVar8 + 0x3c) = 0;
        *(undefined4 *)(uVar8 + 0x40) = 4;
        puVar4 = param_2;
        do {
          task_clear_jobctl_pending(puVar4,0x1a0000);
          puVar4[0xd8] = puVar4[0xd8] | 0x100;
          signal_wake_up_state(puVar4,0x80);
          puVar4 = (uint *)(puVar4[0x90] - 0x240);
        } while (param_2 != puVar4);
        return;
      }
      if (param_2[4] == 0) {
        if (param_1 < 0x20) {
          uVar2 = 0;
          if ((int)((0x418004fcU >> (uVar6 & 0xff)) << 0x1f) < 0) goto LAB_c0425882;
        }
        goto LAB_c04258b2;
      }
      uVar2 = 0;
      goto LAB_c0425882;
    }
  }
  else {
    if (((*param_2 & 0xc) != 0) ||
       ((iVar1 = task_curr(param_2), iVar1 == 0 && (*(int *)param_2[1] << 0x1f < 0))))
    goto LAB_c042581e;
LAB_c0425868:
    if ((((0x1f < param_1) || (-1 < (int)((0x87f0000U >> (uVar6 & 0xff)) << 0x1f))) &&
        (*(int *)(uVar6 * 0x14 + param_2[0xcf] + 4) == 0)) && (-1 < *(int *)(uVar8 + 0x40) << 0x1d))
    goto LAB_c0425894;
  }
  if (param_1 == 9) {
    uVar2 = 0x80;
  }
  else {
    uVar2 = 0;
  }
LAB_c0425882:
  signal_wake_up_state(puVar4,uVar2);
  return;
}
