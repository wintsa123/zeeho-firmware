// 功能：为进程设置控制 tty：更新 tty 的 session/pgrp pid 引用与进程 signal->tty，处理进程组和会话关联
// 名称：__proc_set_tty
// 地址：0xc0551858
// 组件：Linux
// 反编译器：Ghidra 12.2

void __proc_set_tty(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_90 [128];

  puVar5 = auStack_90 + 0x80;
  disableIRQinterrupts();
  put_pid(*(undefined4 *)(param_1 + 0x110));
  put_pid(*(undefined4 *)(param_1 + 0x10c));
  piVar3 = *(int **)(*(int *)(*(int *)(((uint)puVar5 & 0xffffe000) + 0xc) + 0x208) + 0x230);
  if (piVar3 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(int **)(param_1 + 0x10c) = piVar3;
  piVar3 = *(int **)(*(int *)(*(int *)(((uint)puVar5 & 0xffffe000) + 0xc) + 0x208) + 0x23c);
  if (piVar3 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(int **)(param_1 + 0x110) = piVar3;
  iVar4 = *(int *)(*(int *)(((uint)puVar5 & 0xffffe000) + 0xc) + 0x338);
  if (*(int *)(iVar4 + 0x120) != 0) {
    tty_kref_put();
    iVar4 = *(int *)(*(int *)(((uint)puVar5 & 0xffffe000) + 0xc) + 0x338);
  }
  put_pid(*(undefined4 *)(iVar4 + 0x118));
  iVar4 = *(int *)(*(int *)(((uint)puVar5 & 0xffffe000) + 0xc) + 0x338);
  if (param_1 != 0) {
    piVar3 = (int *)(param_1 + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347e6 == '\0')) {
      DAT_c08347e6 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  *(int *)(iVar4 + 0x120) = param_1;
  *(undefined4 *)(*(int *)(*(int *)(((uint)puVar5 & 0xffffe000) + 0xc) + 0x338) + 0x118) = 0;
  return;
}
