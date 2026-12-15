// 功能：向任务或进程发送信号：准备信号、检查 pending 位、分配 sigqueue、填充 siginfo、更新 pending 位图、调用 complete_signal 并唤醒等待者。
// 名称：__send_signal.constprop.0
// 地址：0xc0425960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __send_signal_constprop_0(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_30 [4];
  int *piStack_2c;

  iVar1 = prepare_signal(param_1,param_3,(int)param_2 - 1U < 2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_3 + 0x358;
  if (param_4 != 0) {
    iVar1 = *(int *)(param_3 + 0x338) + 0x20;
  }
  if (param_1 < 0x20) {
    uVar10 = param_1 - 1U & 0x1f;
    iVar8 = (param_1 - 1U >> 5) * 4;
    if ((int)((*(uint *)(iVar1 + iVar8 + 8) >> uVar10) << 0x1f) < 0) {
      return 0;
    }
    if (param_2 == (int *)0x2) goto LAB_c0425a1e;
    if (param_2 < (int *)0x3) {
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)~param_2[2] >> 0x1f;
    }
    piVar2 = (int *)__sigqueue_alloc(param_1,param_3,0x2280020,uVar7);
    if (piVar2 == (int *)0x0) goto LAB_c0425a1e;
LAB_c04259cc:
    piVar5 = *(int **)(iVar1 + 4);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    piVar2[1] = (int)piVar5;
    *piVar5 = (int)piVar2;
    if (param_2 == (int *)0x0) {
      piVar2[3] = param_1;
      piVar2[4] = 0;
      piVar2[5] = 0;
      uVar9 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
      piStack_2c = piVar2;
      uVar3 = task_active_pid_ns(param_3);
      iVar4 = __task_pid_nr_ns(uVar9,4,uVar3);
      piStack_2c[6] = iVar4;
      iVar4 = *(int *)(*(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x308) + 4);
      if (iVar4 == -1) {
        iVar4 = 0xfffe;
      }
      piStack_2c[7] = iVar4;
    }
    else if (param_2 == (int *)0x1) {
      piVar2[3] = param_1;
      piVar2[4] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      piVar2[5] = 0x80;
    }
    else if (param_2[2] < 0) {
      mmiocpy(piVar2 + 3,param_2,0x80);
    }
    else {
      iVar11 = param_2[1];
      iVar4 = param_2[2];
      iVar6 = param_2[3];
      piVar2[3] = *param_2;
      piVar2[4] = iVar11;
      piVar2[5] = iVar4;
      piVar2[6] = iVar6;
      iVar11 = param_2[5];
      iVar4 = param_2[6];
      iVar6 = param_2[7];
      piVar2[7] = param_2[4];
      piVar2[8] = iVar11;
      piVar2[9] = iVar4;
      piVar2[10] = iVar6;
    }
  }
  else {
    if (param_2 != (int *)0x2) {
      piVar2 = (int *)__sigqueue_alloc(param_1,param_3,0x2280020,0);
      if (piVar2 != (int *)0x0) {
        uVar10 = param_1 - 1U & 0x1f;
        iVar8 = (param_1 - 1U >> 5) << 2;
        goto LAB_c04259cc;
      }
      if (((int *)0x2 < param_2) && (param_2[2] != 0)) {
        return 0xfffffff5;
      }
    }
    uVar10 = param_1 - 1U & 0x1f;
    iVar8 = (param_1 - 1U >> 5) << 2;
  }
LAB_c0425a1e:
  iVar4 = *(int *)(param_3 + 0x33c) + 0x504;
  if (iVar4 != *(int *)(*(int *)(param_3 + 0x33c) + 0x504)) {
    __wake_up(iVar4,3,1,0);
  }
  *(uint *)(iVar1 + iVar8 + 8) = *(uint *)(iVar1 + iVar8 + 8) | 1 << uVar10;
  complete_signal(param_1,param_3,param_4);
  return 0;
}
