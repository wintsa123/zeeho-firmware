// 功能：设置 tty 异步通知链表：fasync_helper 增删 fasync 项，新增时取 pgrp 并设置 TTY_DO_WRITE_WAKEUP 等标志，失败回滚
// 名称：__tty_fasync
// 地址：0xc0551dd4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __tty_fasync(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  iVar5 = **(int **)(param_2 + 0x78);
  iVar2 = tty_paranoia_check(iVar5,*(undefined4 *)(param_2 + 0x10),"tty_fasync");
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = fasync_helper(param_1,param_2,param_3,iVar5 + 0x13c);
  if (param_3 == 0 || iVar2 < 1) {
    return iVar2;
  }
  disableIRQinterrupts();
  piVar4 = *(int **)(iVar5 + 0x10c);
  uVar3 = 1;
  if (piVar4 == (int *)0x0) {
    piVar4 = *(int **)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x224);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) {
      uVar3 = 0;
      goto LAB_c0551e44;
    }
  }
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
LAB_c0551e44:
  __f_setown(param_2,piVar4,uVar3,0);
  put_pid(piVar4);
  return 0;
}
