// 功能：多点触控单点指针模拟：选最老的活动槽位上报 ABS_X/ABS_Y 与按压值，更新 BTN_TOUCH 并调用 input_mt_report_finger_count 报告手指数。
// 名称：input_mt_report_pointer_emulation
// 地址：0xc05e7198
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_mt_report_pointer_emulation(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;

  piVar3 = *(int **)(param_1 + 0xe8);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar7 = *piVar3;
  if (piVar3[1] < 1) {
    input_event(param_1,1,0x14a,0);
    if (param_2 == 0) goto LAB_c05e723e;
    piVar6 = (int *)0x0;
LAB_c05e725a:
    if (*(int *)(param_1 + 0x84) << 4 < 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*(uint *)(param_1 + 0x80) & 0x3ffffff) >> 0x19;
      if ((int)(*(uint *)(param_1 + 0x80) << 6) < 0) {
        uVar5 = 0;
        if (*(int *)(param_1 + 0xec) != 0) {
          uVar5 = (uint)(*(int *)(*(int *)(param_1 + 0xec) + 600) != 0);
        }
      }
    }
LAB_c05e71f8:
    input_mt_report_finger_count(param_1,uVar5);
  }
  else {
    iVar1 = 0;
    piVar4 = piVar3 + 6;
    uVar5 = 0;
    piVar6 = (int *)0x0;
    do {
      iVar2 = piVar4[9];
      iVar1 = iVar1 + 1;
      if ((-1 < iVar2) && (uVar5 = uVar5 + 1, (iVar2 - iVar7 & 0x8000U) != 0)) {
        piVar6 = piVar4;
        iVar7 = iVar2;
      }
      piVar4 = piVar4 + 0x10;
    } while (iVar1 != piVar3[1]);
    input_event(param_1,1,0x14a,0 < (int)uVar5);
    if (param_2 != 0) {
      if (uVar5 == 0) goto LAB_c05e725a;
      goto LAB_c05e71f8;
    }
  }
  if (piVar6 != (int *)0x0) {
    iVar7 = piVar6[6];
    input_event(param_1,3,0,piVar6[5]);
    input_event(param_1,3,1,iVar7);
    if (*(int *)(param_1 + 0x84) << 5 < 0) {
      input_event(param_1,3,0x18,piVar6[10]);
      return;
    }
    return;
  }
LAB_c05e723e:
  if (*(int *)(param_1 + 0x84) << 5 < 0) {
    input_event(param_1,3,0x18,0);
    return;
  }
  return;
}
