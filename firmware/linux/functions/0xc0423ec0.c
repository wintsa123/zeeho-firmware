// 功能：解除 ptrace 关联：清空被追踪任务 ptrace 指针、断开 ptraced 链表、释放 cred，处理 jobctl pending/trapping 并唤醒任务。
// 名称：__ptrace_unlink
// 地址：0xc0423ec0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ptrace_unlink(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;

  if (param_1[4] == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0423f84);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  *(uint *)param_1[1] = *(uint *)param_1[1] & 0xffffffef;
  piVar4 = (int *)param_1[0x86];
  iVar3 = param_1[0x85];
  param_1[0x7d] = param_1[0x7c];
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  param_1[0x85] = (int)(param_1 + 0x85);
  piVar4 = (int *)param_1[0xc0];
  param_1[0x86] = (int)(param_1 + 0x85);
  param_1[0xc0] = 0;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_cred();
  }
  param_1[4] = 0;
  task_clear_jobctl_pending(param_1,0x180000);
  task_clear_jobctl_trapping(param_1);
  if ((param_1[3] << 0x1d < 0) ||
     ((-1 < *(int *)(param_1[0xce] + 0x40) << 0x1f && (*(int *)(param_1[0xce] + 0x3c) == 0)))) {
    if (-1 < param_1[0x6a] << 0xe) {
      if (*param_1 << 0x1c < 0) {
        signal_wake_up_state(param_1,8);
        return;
      }
      return;
    }
  }
  else {
    uVar5 = param_1[0x6a];
    uVar6 = uVar5 | 0x20000;
    if ((uVar5 & 0xffff) == 0) {
      uVar6 = uVar5 | 0x20013;
    }
    param_1[0x6a] = uVar6;
  }
  signal_wake_up_state(param_1,8);
  return;
}
