// 功能：处理组停止信号：为当前线程组设置 group_stop 请求并标记线程、参与组停止计数，通知父进程后调度等待信号恢复。
// 名称：do_signal_stop
// 地址：0xc0425e64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_signal_stop(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  piVar4 = *(int **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  uVar2 = piVar4[0x6a];
  if (-1 < (int)(uVar2 << 0xe)) {
    iVar5 = piVar4[0xce];
    if (((param_1 & 0xffff0000) != 0) && (DAT_c08346d7 == '\0')) {
      DAT_c08346d7 = '\x01';
      warn_slowpath_null("kernel/signal.c",0x7ea);
      uVar2 = *(uint *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x1a8);
    }
    if ((uVar2 & 0x10000) == 0) {
      return 0;
    }
    if ((*(uint *)(iVar5 + 0x40) & 4) != 0) {
      return 0;
    }
    if (*(int *)(iVar5 + 0x38) != 0) {
      return 0;
    }
    if (-1 < (int)(*(uint *)(iVar5 + 0x40) << 0x1f)) {
      *(uint *)(iVar5 + 0x30) = param_1;
    }
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    iVar1 = task_set_jobctl_pending
                      (*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc),
                       param_1 | 0x60000);
    if (iVar1 != 0) {
      *(int *)(iVar5 + 0x3c) = *(int *)(iVar5 + 0x3c) + 1;
    }
    piVar3 = *(int **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    piVar4 = (int *)(piVar3[0x90] + -0x240);
    if (piVar4 != piVar3) {
      do {
        if ((-1 < *piVar4 << 0x1d) &&
           (iVar1 = task_set_jobctl_pending(piVar4,param_1 | 0x60000), iVar1 != 0)) {
          *(int *)(iVar5 + 0x3c) = *(int *)(iVar5 + 0x3c) + 1;
          if ((piVar4[4] & 0x10000U) == 0) {
            signal_wake_up_state();
          }
          else {
            ptrace_trap_notify(piVar4);
          }
        }
        piVar4 = (int *)(piVar4[0x90] + -0x240);
      } while (*(int **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) != piVar4);
    }
  }
  if (piVar4[4] != 0) {
    task_set_jobctl_pending(piVar4,0x80000);
    return 0;
  }
  iVar5 = task_participate_group_stop();
  if (iVar5 == 0) {
    **(undefined4 **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) = 0x84;
    enableIRQinterrupts();
  }
  else {
    **(undefined4 **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) = 0x84;
    enableIRQinterrupts();
    do_notify_parent_cldstop
              (*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc),0,0x40005);
  }
  iVar5 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) | 0x40000000;
  schedule();
  iVar5 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0xbfffffff;
  if ((_DAT_c083fdc0 == 0) ||
     (iVar5 = freezing_slow_path(*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc)),
     iVar5 == 0)) {
    iVar5 = 1;
  }
  else {
    __refrigerator(0);
  }
  return iVar5;
}
